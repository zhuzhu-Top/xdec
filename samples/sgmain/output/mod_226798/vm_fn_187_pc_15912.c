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
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t16, t17, t20, t21, t22, t23, t24, t25, t26, t27;
  uint64_t t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38, t39;
  uint64_t t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t116, t117, t118, t119, t120, t121, t122, t123, t124;
  uint64_t t125, t126, t127, t128, t129, t130, t131, t132, t134, t135, t137, t138;
  uint64_t t139, t140, t141, t142, t143, t144, t145, t146, t147, t148, t149, t150;
  uint64_t t151, t152, t153, t154, t155, t157, t159, t160, t161, t162, t163, t164;
  uint64_t t165, t166, t167, t168, t169, t170, t171, t172, t173, t174, t175, t176;
  uint64_t t177, t178, t179, t181, t182, t183, t184, t185, t186, t187, t188, t189;
  uint64_t t190, t191, t192, t193, t194, t195, t196, t197, t198, t199, t200, t201;
  uint64_t t202, t203, t204, t205, t206, t207, t208, t209, t210, t211, t212, t213;
  uint64_t t214, t215, t216, t217, t218, t219, t220, t221, t222, t223, t224, t225;
  uint64_t t226, t228, t229, t230, t231, t232, t233, t234, t235, t236, t237, t238;
  uint64_t t239, t240, t241, t242, t243, t244, t245, t246, t247, t248, t250, t251;
  uint64_t t252, t253, t254, t255, t256, t257, t258, t259, t260, t261, t262, t263;
  uint64_t t264, t265, t266, t268, t270, t271, t272, t273, t274, t275, t276, t277;
  uint64_t t278, t279, t280, t281, t282, t283, t284, t285, t286, t287, t288, t289;
  uint64_t t290, t291, t292, t293, t294, t295, t296, t297, t298, t299, t300, t301;
  uint64_t t302, t303, t304, t305, t306, t307, t308, t309, t310, t311, t312, t314;
  uint64_t t316, t317, t318, t319, t320, t321, t322, t323, t324, t325, t326, t327;
  uint64_t t328, t329, t330, t331, t332, t333, t334, t335, t336, t337, t338, t339;
  uint64_t t340, t341, t342, t343, t344, t345, t346, t347, t348, t350, t351, t352;
  uint64_t t354, t355, t356, t357, t358, t359, t360, t361, t362, t363, t364, t365;
  uint64_t t367, t368, t369, t370, t371, t372, t373, t374, t375, t376, t377, t378;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse30, _cse29, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71;
  uint64_t _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83;
  uint64_t _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95;
  uint64_t _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107;
  uint64_t _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse118, _cse117, _cse119;
  uint64_t _cse120, _cse121, _cse122;
  uint16_t* t14, t15, t18, t19;
  uint8_t t115, t133, t158, t267, t269, t313, t315, t349;
  uint32_t t136, t156, t180, t227, t249, t353, t366;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t20 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t20 - 0x280;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x8)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x18)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x28)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x38)))) = t24;
  _cse1 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x48)))) = t25;
  _cse3 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x58)))) = t26;
  _cse5 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x68)))) = t27;
  _cse7 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffd80);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e290;
  // b1 @0x10000000
  t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse9 = t33 | t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e220(__entry_x27, 0x0, _cse9, t33, _cse9, /*undef*/0x0, /*undef*/0x0, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203e290;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037150;
  // b2 @0x10000010
  _cse10 = __entry_x25 + 0x70;
  t36 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t36 - 0xe0;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x18)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x28)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x38)))) = t40;
  _cse11 = __entry_x25 + 0xc8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x48)))) = t41;
  _cse13 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x58)))) = t42;
  _cse15 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x68)))) = t43;
  _cse17 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t47;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6203e290;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b4 @0x10000030
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620371a0;
  // b7 @0x10000060
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x17724, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49;
  // b9 @0x10000080
  t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t52 = (*(uint64_t*)((uint64_t*)((t49 + t51))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t52;
  // b11 @0x100000a0
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51 | t55;
  if (t52 == 0x0) {
    goto L_0x100000d0;
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037200;
  // b17 @0x10000100
  t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x176fc, 0x1c, t51 | t55, 0x1a, 0x21b, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037220;
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037220;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t60 != 0x0) {
    // b25 @0x10000180
    t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t60)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t60;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %399 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%397)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620372f0;
    t0 = 0x1c;
    t1 = t51 | t55;
    t2 = 0x1a;
    t3 = 0x0; /* t3: never set up on this edge */
    goto L_0x10000070;
  }
  // b24 @0x10000170
  // b27 @0x100001a0
  t77 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t78 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t77))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t78;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037240;
  // b30 @0x100001d0
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse19 = t77 | t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse19;
  t80 = sub_16e220(__entry_x27, 0x0, _cse19, t77, _cse19, t78, 0x62037220, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037240;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005410;
  // b33 @0x10000200
  _cse20 = __entry_x25 + 0x70;
  t85 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t85 - 0xb0;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t85))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t85 + 0x8)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t85 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t85 + 0x18)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t85 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t85 + 0x28)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t85 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t85 + 0x38)))) = t89;
  _cse21 = __entry_x25 + 0xc8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t85 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t85 + 0x48)))) = t90;
  _cse23 = __entry_x25 + 0xd8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t85 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t85 + 0x58)))) = t91;
  _cse25 = __entry_x25 + 0xe8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t85 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t85 + 0x68)))) = t92;
  _cse27 = __entry_x25 + 0xf8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t85 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t85 + 0x78)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t96;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t85;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x62037240;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t97 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b36 @0x10000230
  t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t114 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t115 = (*(uint8_t*)((uint8_t*)((t113 + t114))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t115;
  // b39 @0x10000260
  t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t114 | t116;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1505;
  // b42 @0x10000290
  if (t115 != 0x0) {
    // b45 @0x100002c0
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t113 + 0x1;
    // b54 @0x10000350
    goto L_0x100003b0;
  }
  goto L_0x100002d0;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620372f0;
  t0 = 0x17;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x18;
  t3 = 0x0;
L_0x10000070:
  // b8 @0x10000070
  t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x175f4, t0, t1, t2, t3, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t50;
  // b10 @0x10000090
  t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t54 = (*(uint64_t*)((uint64_t*)((t50 + t53))));
  // b12 @0x100000b0
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t56 | t54;
  if ((t56 | t54) != 0x0) {
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037350;
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037350;
    t58 = sub_161474(__entry_x28, __entry_x27, 0x6, 0x19, t56 | t54, 0x19, 0x11, 0x1b);
    if (t58 == 0x0) {
      // b21 @0x10000140
      // b26 @0x10000190
      t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t76 == 0x0) {
        goto L_0x100001c0;
      }
      // b28 @0x100001b0
      // b31 @0x100001e0
      t81 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81 | t76;
      t82 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t81))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t82;
      // b34 @0x10000210
      if (t82 != 0x0) {
        // b37 @0x10000240
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620373c0;
        // b40 @0x10000270
        _cse30 = t81 | t76;
        _cse29 = t81 | _cse30;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
        t117 = sub_16e220(__entry_x27, 0x0, _cse29, t81, _cse29, 0x9, 0x0, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620373c0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036bf0;
        // b43 @0x100002a0
        _cse31 = __entry_x25 + 0x70;
        t119 = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)(_cse31))) = t119 - 0xc0;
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
        _cse32 = __entry_x25 + 0xc8;
        t124 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t119 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((t119 + 0x48)))) = t124;
        _cse34 = __entry_x25 + 0xd8;
        t125 = (*(uint64_t*)((uint64_t*)(_cse34)));
        _cse35 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t119 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
        (*(uint64_t*)((uint64_t*)((t119 + 0x58)))) = t125;
        _cse36 = __entry_x25 + 0xe8;
        t126 = (*(uint64_t*)((uint64_t*)(_cse36)));
        _cse37 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t119 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
        (*(uint64_t*)((uint64_t*)((t119 + 0x68)))) = t126;
        _cse38 = __entry_x25 + 0xf8;
        t127 = (*(uint64_t*)((uint64_t*)(_cse38)));
        _cse39 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t119 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
        (*(uint64_t*)((uint64_t*)((t119 + 0x78)))) = t127;
        t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = t128;
        t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = t129;
        t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse36))) = t130;
        (*(uint64_t*)((uint64_t*)(_cse39))) = t119;
        (*(uint64_t*)((uint64_t*)(_cse38))) = 0x620373c0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t131 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b47 @0x100002e0
        t134 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        _cse40 = __entry_x25 + 0xc0;
        t135 = (*(uint64_t*)((uint64_t*)(_cse40)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t134 | t135;
        (*(uint64_t*)((uint64_t*)(_cse40))) = 0x0;
        // b51 @0x10000320
        t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if (t137 == 0x0) {
          // b57 @0x10000380
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037140;
          // b63 @0x100003e0
          _cse41 = __entry_x25 + 0xf0;
          t141 = (*(uint64_t*)((uint64_t*)(_cse41)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t137;
          _cse42 = __entry_x25 + 0xd8;
          t142 = (*(uint64_t*)((uint64_t*)(_cse42)));
          _cse43 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t142;
          _cse44 = __entry_x25 + 0xe8;
          t143 = (*(uint64_t*)((uint64_t*)(_cse44)));
          _cse45 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t143;
          _cse46 = __entry_x25 + 0xf8;
          t144 = (*(uint64_t*)((uint64_t*)(_cse46)));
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
          (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t141 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse42))) = t150;
          t151 = (*(uint64_t*)((uint64_t*)((t141 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t141 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse44))) = t151;
          t152 = (*(uint64_t*)((uint64_t*)((t141 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t141 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse46))) = t152;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t141;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t153 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x52, 0x292, 0x19, t134 | t135, t135);
          _cse47 = t144 + 0x10;
          t154 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %936 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%934)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000250:
          // b38 @0x10000250
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620373e0;
          // b41 @0x10000280
          t118 = sub_16e2dc(__entry_x26, __entry_x27, 0x1772c, 0x4, 0x0, 0x9, 0x0, t81 | t76);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t118;
          // b44 @0x100002b0
          t132 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t133 = (*(uint8_t*)((uint8_t*)((t118 + t132))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t133;
          // b48 @0x100002f0
          if (t133 != 0x0) {
            // b53 @0x10000340
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620375f0;
            // b59 @0x100003a0
            t138 = sub_16e2dc(__entry_x26, __entry_x27, 0x17730, (uint64_t)(t133), 0x1a, 0x1e);
            // b65 @0x10000400
            t155 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t156 = (*(uint32_t*)((uint32_t*)((t138 + t155))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t156;
            // b71 @0x10000460
            t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t155 | t161;
            // b78 @0x100004d0
            if (0x1 <= (int32_t)(t156)) {
              goto L_0x10000520;
            }
            // b84 @0x10000530
            t4 = t156;
            t5 = 0x18;
            t6 = 0x1;
            goto L_0x100001f0;
          }
          // b52 @0x10000330
          // b58 @0x10000390
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
          // b64 @0x100003f0
          (*(uint8_t*)((uint8_t*)((t118 + t132)))) = 0x1;
          // b70 @0x10000450
          t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t160 - 0x28)))) = t132;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037460;
          // b77 @0x100004c0
          t179 = sub_16e2dc(__entry_x26, __entry_x27, 0x16b22, 0x21b, 0x1a, 0x1, t160, 0x1e);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t179;
          // b82 @0x10000510
          t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t181 - 0x20)))) = t179;
          t182 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((t181 - 0x18)))) = t182;
          (*(uint64_t*)((uint64_t*)((t181 - 0x10)))) = t182;
          // b88 @0x10000570
          (*(uint64_t*)((uint64_t*)((t181 - 0x8)))) = t182;
          // b94 @0x100005d0
          (*(uint32_t*)((uint32_t*)((t181 - 0x2c)))) = (uint32_t)(t182);
          // b101 @0x10000640
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
          // b106 @0x10000690
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x20;
          // b112 @0x100006f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xc;
          // b118 @0x10000750
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
          // b124 @0x100007b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t181 - 0x28;
          // b130 @0x10000810
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t181 - 0x2c;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037530;
          // b134 @0x10000850
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037530;
          t245 = sub_161474(__entry_x28, __entry_x27, 0x2, 0xd, 0x11, 0x18c870, t181, 0x1e);
          if (t245 != 0x0) {
            // b139 @0x100008a0
            t247 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t245)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t245;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1685 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1683)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b138 @0x10000890
          // b143 @0x100008e0
          t249 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x2c))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t249;
          // b147 @0x10000920
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          goto L_0x10000970;
        }
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036c40;
        // b62 @0x100003d0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t140 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, /*undef*/0x0, 0x292, 0x19, t134 | t135, 0x21b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t140;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036c60;
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036c60;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t159 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
        if (t159 != 0x0) {
          t14 = t159;
          goto L_0x100004b0;
        }
        goto L_0x100004a0;
      }
      goto L_0x10000250;
    }
    // b22 @0x10000150
    t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t58)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t58;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %304 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%302)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b16 @0x100000f0
  // b19 @0x10000120
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620376a0;
  // b23 @0x10000160
  _cse48 = __entry_x25 + 0xf0;
  t62 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t53 | t59;
  _cse49 = t56 | t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t56;
  _cse50 = __entry_x25 + 0xe8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t63;
  _cse52 = __entry_x25 + 0xf8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t62 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t62 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t62 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t62 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t62 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t62 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t62 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t62 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t62 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t62 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t62;
  t73 = sub_16e25c(__entry_x27, 0x37, 0x0, 0x19, _cse49, 0x19, t59, 0x1b);
  _cse53 = t64 + 0x10;
  t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %389 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%387)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x33;
  t6 = 0x8;
L_0x100001f0:
  // b32 @0x100001f0
  t83 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620376a0;
  // b35 @0x10000220
  _cse54 = __entry_x25 + 0xf0;
  t98 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xc8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t83 | t84;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t99;
  _cse56 = __entry_x25 + 0xd8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t84;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t100;
  _cse57 = __entry_x25 + 0xe8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t101;
  _cse59 = __entry_x25 + 0xf8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse59)));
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
  (*(uint64_t*)((uint64_t*)(_cse55))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t98 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t98 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t98 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t98 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t98 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t110;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t98;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t111 = sub_16e25c(__entry_x27, t4, 0x0, t5, /*undef*/0x0, t6, t84);
  _cse60 = t102 + 0x10;
  t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse60)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse60;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %634 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%632)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000520:
  // b83 @0x10000520
  // b89 @0x10000580
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t155 | t161;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037660;
  // b95 @0x100005e0
  t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse61 = t155 | t184;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse61;
  t185 = sub_16e220(__entry_x27, 0x0, _cse61, t155, _cse61, 0x1, t161, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037660;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036bf0;
L_0x10000650:
  // b102 @0x10000650
  _cse62 = __entry_x25 + 0x70;
  t188 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t188 - 0xc0;
  t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t188))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t188 + 0x8)))) = t189;
  t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t188 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t188 + 0x18)))) = t190;
  t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t188 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t188 + 0x28)))) = t191;
  t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t188 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t188 + 0x38)))) = t192;
  _cse63 = __entry_x25 + 0xc8;
  t193 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t188 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((t188 + 0x48)))) = t193;
  _cse65 = __entry_x25 + 0xd8;
  t194 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t188 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((t188 + 0x58)))) = t194;
  _cse67 = __entry_x25 + 0xe8;
  t195 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t188 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((t188 + 0x68)))) = t195;
  _cse69 = __entry_x25 + 0xf8;
  t196 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t188 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((t188 + 0x78)))) = t196;
  t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t197;
  t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t198;
  t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t199;
  (*(uint64_t*)((uint64_t*)(_cse70))) = t188;
  (*(uint64_t*)((uint64_t*)(_cse69))) = 0x62037660;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t200 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b107 @0x100006a0
  t204 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse71 = __entry_x25 + 0xc0;
  t205 = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t204 | t205;
  (*(uint64_t*)((uint64_t*)(_cse71))) = 0x0;
  // b113 @0x10000700
  t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t208 != 0x0) {
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036c40;
    // b125 @0x100007c0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t211 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, /*undef*/0x0, 0x292, 0x19, t204 | t205, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t211;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036c60;
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036c60;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t244 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t244 == 0x0) {
      goto L_0x100004a0;
    } else {
      t14 = t244;
    }
    goto L_0x100004b0;
  }
  // b120 @0x10000770
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037140;
  // b126 @0x100007d0
  _cse72 = __entry_x25 + 0xf0;
  t212 = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t208;
  _cse73 = __entry_x25 + 0xd8;
  t213 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t213;
  _cse75 = __entry_x25 + 0xe8;
  t214 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t214;
  _cse77 = __entry_x25 + 0xf8;
  t215 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t215;
  t216 = (*(uint64_t*)((uint64_t*)((t212 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t212)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t216;
  t217 = (*(uint64_t*)((uint64_t*)((t212 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t212 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t217;
  t218 = (*(uint64_t*)((uint64_t*)((t212 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t212 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t218;
  t219 = (*(uint64_t*)((uint64_t*)((t212 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t212 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t219;
  t220 = (*(uint64_t*)((uint64_t*)((t212 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t212 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t220;
  t221 = (*(uint64_t*)((uint64_t*)((t212 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t212 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t221;
  t222 = (*(uint64_t*)((uint64_t*)((t212 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t212 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t222;
  t223 = (*(uint64_t*)((uint64_t*)((t212 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t212 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t223;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t212;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t224 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x52, 0x292, 0x19, t204 | t205, t205);
  _cse78 = t215 + 0x10;
  t225 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1539 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1537)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000970:
  // b152 @0x10000970
  if (t249 == 0x0) {
    // b157 @0x100009c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    t16 = 0x8;
    t17 = 0x1c;
  } else {
    t16 = 0x1a2;
    t17 = 0x0;
  }
  // b156 @0x100009b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037580;
  // b160 @0x100009f0
  t273 = sub_16e2dc(__entry_x26, __entry_x27, 0x17730, t16, 0x0, t17, 0xc0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t273;
  // b164 @0x10000a30
  t274 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t275 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint32_t*)((uint32_t*)((t273 + t274)))) = (uint32_t)(t275);
  // b168 @0x10000a70
  t278 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t274 | t278;
  // b172 @0x10000ab0
  if (0x1 > (int32_t)((uint32_t)(t275))) {
    goto L_0x10000b10;
  }
  // b177 @0x10000b00
  // b181 @0x10000b40
  // b186 @0x10000b90
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t274 | t278;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037660;
  // b190 @0x10000bd0
  t317 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse79 = t274 | t317;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse79;
  t318 = sub_16e220(__entry_x27, 0x0, _cse79, t274, _cse79, 0x1, t278, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037660;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036bf0;
  goto L_0x10000650;
L_0x10000b10:
  // b178 @0x10000b10
  // b182 @0x10000b50
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620376a0;
  // b187 @0x10000ba0
  _cse80 = __entry_x25 + 0xf0;
  t298 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = t274 | t278;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t274 | _cse81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t278;
  _cse82 = __entry_x25 + 0xd8;
  t299 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t299;
  _cse83 = __entry_x25 + 0xe8;
  t300 = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t275;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t300;
  _cse84 = __entry_x25 + 0xf8;
  t301 = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t301;
  t302 = (*(uint64_t*)((uint64_t*)((t298 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t298)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t302;
  t303 = (*(uint64_t*)((uint64_t*)((t298 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t298 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t303;
  t304 = (*(uint64_t*)((uint64_t*)((t298 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t298 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t304;
  t305 = (*(uint64_t*)((uint64_t*)((t298 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t298 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t305;
  t306 = (*(uint64_t*)((uint64_t*)((t298 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t298 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t306;
  t307 = (*(uint64_t*)((uint64_t*)((t298 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t298 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t307;
  t308 = (*(uint64_t*)((uint64_t*)((t298 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t298 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t308;
  t309 = (*(uint64_t*)((uint64_t*)((t298 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t298 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t309;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t298;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t310 = sub_16e25c(__entry_x27, t275, 0x0, 0x1c, /*undef*/0x0, 0x1, _cse81, 0x0);
  _cse85 = t301 + 0x10;
  t311 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse85)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse85;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2262 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2260)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004b0:
  // b76 @0x100004b0
  t178 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t14))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t14;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1101 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1099)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004a0:
  // b75 @0x100004a0
  // b81 @0x10000500
  t180 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t180;
  // b87 @0x10000560
  if (0x1 <= (int32_t)(t180)) {
    // b92 @0x100005b0
    // b99 @0x10000620
    t186 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t186;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036cb0;
    // b104 @0x10000670
    t202 = sub_16e2dc(__entry_x26, __entry_x27, 0x17174, 0x21b, t186, 0x0, 0x240, 0x179b24);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t202;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036cd0;
    // b109 @0x100006c0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t206 = sub_16e2dc(__entry_x26, __entry_x27, 0x16a0f, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t206;
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x3;
    // b122 @0x10000790
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036d10;
    // b128 @0x100007f0
    t228 = sub_16e2dc(__entry_x26, __entry_x27, 0x1716b, 0x1c, 0x206, 0x3);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t228;
    // b133 @0x10000840
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x5f;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036d40;
    // b137 @0x10000880
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t246 = sub_16e2dc(__entry_x26, __entry_x27, 0x17114, /*undef*/0x0, /*undef*/0x0, 0x5f);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t246;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036d60;
    // b142 @0x100008d0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t248 = sub_16e2dc(__entry_x26, __entry_x27, 0x17188, /*undef*/0x0, /*undef*/0x0, 0x21b);
    // b146 @0x10000910
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x10)))) = t248;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1;
    // b151 @0x10000960
    // b155 @0x100009a0
    t270 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t271 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t270))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t271;
    // b159 @0x100009e0
    t272 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b163 @0x10000a20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)((uint32_t)(t272))) << 0x3;
    // b167 @0x10000a60
    t277 = (*(uint64_t*)((uint64_t*)((t271 + ((int64_t)((int32_t)((uint32_t)(t272))) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t277;
    // b171 @0x10000aa0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint32_t*)((uint32_t*)((t277 + t270))));
    // b176 @0x10000af0
    t294 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t270 | t294;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t270 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t270 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036eb0;
    // b180 @0x10000b30
    t295 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse86 = t270 | t295;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse86;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036eb0;
    t296 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x0, t270, t270 | t294, 0x0, _cse86);
    if (t296 == 0x0) {
      goto L_0x10000b70;
    } else {
      t18 = t296;
    }
    goto L_0x10000b80;
  }
  // b93 @0x100005c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036df0;
  // b100 @0x10000630
  t187 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, 0x18, 0x185, 0x1, 0xc0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t187;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036e10;
  // b105 @0x10000680
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036e10;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t203 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t203 == 0x0) {
    goto L_0x100006d0;
  } else {
    t15 = t203;
  }
  goto L_0x100006e0;
  while (true) {
L_0x10000b70:
    // b184 @0x10000b70
    // b189 @0x10000bc0
    t316 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t316))));
    // b192 @0x10000bf0
    t319 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    t320 = (*(uint64_t*)((uint64_t*)((t319 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t320;
    // b195 @0x10000c20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x3))));
    // b197 @0x10000c40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t316 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    // b199 @0x10000c60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t316 | t319;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036f20;
    // b201 @0x10000c80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036f20;
    t321 = sub_1618dc(__entry_x28, __entry_x27, t320 + t316, t320, 0x0, t316, t319);
    if (t321 == 0x0) {
      // b203 @0x10000ca0
      // b207 @0x10000ce0
      if (0x10 <= (int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))))))) {
        // b208 @0x10000cf0
        // b210 @0x10000d10
        t323 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        t324 = (*(uint64_t*)((uint64_t*)((t323 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t324;
        // b212 @0x10000d30
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x2))));
        // b214 @0x10000d50
        t328 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t328 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        // b216 @0x10000d70
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t328 | t323;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036f90;
        // b219 @0x10000da0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036f90;
        t331 = sub_1618dc(__entry_x28, __entry_x27, t324 + t328, t324, 0x0, t328, t323, 0x17f670);
        if (t331 == 0x0) {
          // b221 @0x10000dc0
          // b224 @0x10000df0
          t337 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          t338 = (*(uint64_t*)((uint64_t*)((t337 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t338;
          // b226 @0x10000e10
          t339 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t339 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t339 | t337;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t339 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036fd0;
          // b228 @0x10000e30
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036fd0;
          t340 = sub_1618dc(__entry_x28, __entry_x27, t338 + t339, t338, 0x0, t339, 0x0, 0x13);
          if (t340 == 0x0) {
            goto L_0x10000d80;
          } else {
            t19 = t340;
            goto L_0x10000d90;
          }
        }
        // b222 @0x10000dd0
        t335 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t331)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t331;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2548 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2546)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b209 @0x10000d00
      // b211 @0x10000d20
      t325 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      t326 = (*(uint64_t*)((uint64_t*)((t325 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t326;
      // b213 @0x10000d40
      t327 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t327 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t327 | t325;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t327 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036fd0;
      // b215 @0x10000d60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036fd0;
      t329 = sub_1618dc(__entry_x28, __entry_x27, t326 + t327, t326, 0x0, t327, 0x0, 0x13);
      if (t329 != 0x0) {
        t19 = t329;
        goto L_0x10000d90;
      }
    } else {
      goto L_0x10000cb0;
    }
L_0x10000d80:
    // b217 @0x10000d80
    // b220 @0x10000db0
    t332 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t332;
    t333 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    t334 = (*(uint64_t*)((uint64_t*)((t333 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t334;
    // b223 @0x10000de0
    t336 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t332 + t336))));
    // b225 @0x10000e00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint32_t*)((uint32_t*)((t332 + 0x8))));
    // b227 @0x10000e20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t336 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    // b229 @0x10000e40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t336 | t333;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037040;
    // b230 @0x10000e50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037040;
    t341 = sub_1618dc(__entry_x28, __entry_x27, t334 + t336, t334, 0x0, t336, t333, 0xa);
    if (t341 == 0x0) {
      // b231 @0x10000e60
      // b233 @0x10000e80
      t343 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      t344 = (*(uint64_t*)((uint64_t*)((t343 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t344;
      // b234 @0x10000e90
      t345 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t345 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t345 | t343;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t345 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037080;
      // b235 @0x10000ea0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037080;
      t346 = sub_1618dc(__entry_x28, __entry_x27, t344 + t345, t344, 0x0, t345, 0x0, 0x13);
      if (t346 == 0x0) {
        // b236 @0x10000eb0
        // b238 @0x10000ed0
        t348 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        t349 = (*(uint8_t*)((uint8_t*)((t348 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t349;
        // b239 @0x10000ee0
        if (t349 == 0x0) {
          // b240 @0x10000ef0
          // b242 @0x10000f10
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t348 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620370d0;
          // b244 @0x10000f30
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620370d0;
          t351 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x16, 0x2, 0x8, 0x17f670, 0x17661c);
          if (t351 == 0x0) {
            // b246 @0x10000f50
            // b249 @0x10000f80
            t355 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t356 = (*(uint64_t*)((uint64_t*)((t355 + 0x20))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t356;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x10))));
            // b252 @0x10000fb0
            t357 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t357 | t355;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t357 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t357 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037120;
            // b255 @0x10000fe0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037120;
            t361 = sub_1618dc(__entry_x28, __entry_x27, t356 + t357, t356, 0x0, t357, 0x0, 0x19);
            if (t361 == 0x0) {
              // b258 @0x10001010
              // b261 @0x10001040
              // b263 @0x10001060
              t365 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t366 = (*(uint32_t*)((uint32_t*)((t365 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t366;
              // b265 @0x10001080
              t367 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              if ((int32_t)(t366) <= (int32_t)((uint32_t)(t367))) {
                // b267 @0x100010a0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036df0;
                // b270 @0x100010d0
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t371 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, 0x180cac, 0x186, /*undef*/0x0, 0x10, 0x2);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t371;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036e10;
                // b272 @0x100010f0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036e10;
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t374 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
                if (t374 == 0x0) {
                  goto L_0x100006d0;
                } else {
                  t15 = t374;
                  goto L_0x100006e0;
                }
              }
              // b268 @0x100010b0
              // b271 @0x100010e0
              t372 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t373 = (*(uint64_t*)((uint64_t*)((t365 + t372))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t373;
              // b273 @0x10001100
              // b274 @0x10001110
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)((uint32_t)(t367))) << 0x3;
              // b275 @0x10001120
              t375 = (*(uint64_t*)((uint64_t*)((t373 + ((int64_t)((int32_t)((uint32_t)(t367))) << 0x3)))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t375;
              // b276 @0x10001130
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint32_t*)((uint32_t*)((t375 + t372))));
              // b277 @0x10001140
              t376 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t372 | t376;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t372 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t372 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036eb0;
              // b278 @0x10001150
              t377 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
              _cse87 = t372 | t377;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse87;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036eb0;
              t378 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x0, t372, t372 | t376, 0x0, _cse87);
              if (t378 == 0x0) {
                continue;
              } else {
                t18 = t378;
                goto L_0x10000b80;
              }
            }
            // b259 @0x10001020
            t363 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t361)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t361;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2891 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2889)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b247 @0x10000f60
          t354 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t351)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t351;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2776 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2774)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b241 @0x10000f00
        // b243 @0x10000f20
        _cse88 = __entry_x25 + 0xd0;
        t350 = (*(uint64_t*)((uint64_t*)(_cse88)));
        (*(uint64_t*)((uint64_t*)(_cse88))) = t350 + 0x1;
        // b245 @0x10000f40
        t352 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t353 = (*(uint32_t*)((uint32_t*)((t352 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t353;
        // b248 @0x10000f70
        if ((int32_t)(t353) <= (int32_t)((uint32_t)((t350 + 0x1)))) {
          // b250 @0x10000f90
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036df0;
          // b253 @0x10000fc0
          t358 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, 0x180cac, 0x186, 0x17eac8, 0x10, 0x2);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t358;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036e10;
          // b256 @0x10000ff0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036e10;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t362 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
          if (t362 == 0x0) {
            goto L_0x100006d0;
          } else {
            t15 = t362;
            goto L_0x100006e0;
          }
        }
        // b251 @0x10000fa0
        // b254 @0x10000fd0
        t359 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t360 = (*(uint64_t*)((uint64_t*)((t352 + t359))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t360;
        // b257 @0x10001000
        // b260 @0x10001030
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)((uint32_t)((t350 + 0x1)))) << 0x3;
        // b262 @0x10001050
        t364 = (*(uint64_t*)((uint64_t*)((t360 + ((int64_t)((int32_t)((uint32_t)((t350 + 0x1)))) << 0x3)))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t364;
        // b264 @0x10001070
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint32_t*)((uint32_t*)((t364 + t359))));
        // b266 @0x10001090
        t368 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t359 | t368;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t359 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t359 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036eb0;
        // b269 @0x100010c0
        t369 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        _cse89 = t359 | t369;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse89;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036eb0;
        t370 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x0, t359, t359 | t368, 0x0, _cse89);
        if (t370 == 0x0) {
          continue;
        } else {
          t18 = t370;
          goto L_0x10000b80;
        }
      }
      // b237 @0x10000ec0
      t347 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t346)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t346;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2727 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2725)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b232 @0x10000e70
    t342 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t341)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t341;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2661 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2659)), const:i64(0x3)), const:i64(0x63000000))");
  }
L_0x10000cb0:
  // b204 @0x10000cb0
  t322 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t321)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t321;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2402 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2400)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d90:
  // b218 @0x10000d90
  t330 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t19))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t19;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2508 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2506)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b80:
  // b185 @0x10000b80
  t297 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t18))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t18;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %2168 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2166)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006e0:
  // b111 @0x100006e0
  t207 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t15))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t15;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1403 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1401)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006d0:
  // b110 @0x100006d0
  // b117 @0x10000740
  t209 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  // b123 @0x100007a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037140;
  // b129 @0x10000800
  _cse90 = __entry_x25 + 0xf0;
  t229 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xc8;
  t230 = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t209 | t210;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t230;
  _cse92 = __entry_x25 + 0xd8;
  t231 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t231;
  _cse94 = __entry_x25 + 0xe8;
  t232 = (*(uint64_t*)((uint64_t*)(_cse94)));
  _cse95 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t232;
  _cse96 = __entry_x25 + 0xf8;
  t233 = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t233;
  t234 = (*(uint64_t*)((uint64_t*)((t229 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t229)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t234;
  t235 = (*(uint64_t*)((uint64_t*)((t229 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t229 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t235;
  t236 = (*(uint64_t*)((uint64_t*)((t229 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t229 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t236;
  t237 = (*(uint64_t*)((uint64_t*)((t229 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t229 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t237;
  t238 = (*(uint64_t*)((uint64_t*)((t229 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t229 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t238;
  t239 = (*(uint64_t*)((uint64_t*)((t229 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t229 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t239;
  t240 = (*(uint64_t*)((uint64_t*)((t229 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t229 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t240;
  t241 = (*(uint64_t*)((uint64_t*)((t229 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t229 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t241;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t229;
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t242 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x31);
  _cse97 = t233 + 0x10;
  t243 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse97)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse97;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1640 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1638)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002d0:
  // b46 @0x100002d0
L_0x10000310:
  // b50 @0x10000310
  t136 = (*(uint32_t*)((uint32_t*)(((t114 | t116) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t136;
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b61 @0x100003c0
  if (t136 != 0x0) {
    // b67 @0x10000420
    // b73 @0x10000480
    t163 = (*(uint64_t*)((uint64_t*)(((t114 | t116) + t114))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t163;
    // b80 @0x100004f0
    // b86 @0x10000550
    t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b91 @0x100005a0
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)((uint32_t)(((((uint64_t)(t136) - 0x1) & 0xffffffff) & t183)))) << 0x3;
    // b103 @0x10000660
    t201 = (*(uint64_t*)((uint64_t*)((t163 + ((int64_t)((int32_t)((uint32_t)(((((uint64_t)(t136) - 0x1) & 0xffffffff) & t183)))) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t201;
    // b108 @0x100006b0
    if (t201 == 0x0) {
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620056d0;
      t7 = (int64_t)((int32_t)((uint32_t)(((((uint64_t)(t136) - 0x1) & 0xffffffff) & t183)))) << 0x3;
      t8 = 0x0;
      t9 = 0x13;
      t10 = 0x1d;
      t11 = 0x1a;
      t12 = 0xe8;
      t13 = 0x1a;
      goto L_0x10000490;
    }
    // b114 @0x10000710
    // b121 @0x10000780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t163 + ((int64_t)((int32_t)((uint32_t)(((((uint64_t)(t136) - 0x1) & 0xffffffff) & t183)))) << 0x3);
    goto L_0x100007e0;
  }
  // b68 @0x10000430
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620056d0;
  t7 = 0x249;
  t8 = 0x173;
  t9 = 0x1b;
  t10 = 0x0;
  t11 = 0x187594;
  t12 = 0xe8;
  t13 = 0x1d;
L_0x10000490:
  // b74 @0x10000490
  _cse98 = __entry_x25 + 0xf0;
  t164 = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t113;
  _cse99 = __entry_x25 + 0xd8;
  t165 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t165;
  _cse101 = __entry_x25 + 0xe8;
  t166 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t166;
  _cse103 = __entry_x25 + 0xf8;
  t167 = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t167;
  t168 = (*(uint64_t*)((uint64_t*)((t164 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t164)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t168;
  t169 = (*(uint64_t*)((uint64_t*)((t164 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t164 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t169;
  t170 = (*(uint64_t*)((uint64_t*)((t164 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t164 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((t164 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t164 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)((t164 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t164 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t172;
  t173 = (*(uint64_t*)((uint64_t*)((t164 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((t164 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t164 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t164 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t164 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t164 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t175;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t164;
  t176 = sub_16e25c(__entry_x27, t7, t8, t9, t10, t11, t12, t13);
  _cse104 = t167 + 0x10;
  t177 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse104)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse104;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1091 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1089)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003b0:
    // b60 @0x100003b0
    t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b66 @0x10000410
    t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t158 = (*(uint8_t*)((uint8_t*)((t157 + t114))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t158;
    // b72 @0x10000470
    t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((t162 * 0x21) ^ (t139 & 0xff)) & 0xffffffff;
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t157 + 0x1;
    // b90 @0x10000590
    if (t158 == 0x0) {
      // b96 @0x100005f0
      goto L_0x10000310;
    } else {
      // b97 @0x10000600
      continue;
    }
  }
  while (true) {
L_0x100007e0:
    // b127 @0x100007e0
    t226 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t227 = (*(uint32_t*)((uint32_t*)((t226 + t114))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t227;
    // b132 @0x10000830
    if (t227 == (uint32_t)(t183)) {
      goto L_0x10000860;
    } else {
      // b136 @0x10000870
      // b141 @0x100008c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t226 + 0x10;
      // b145 @0x10000900
      t251 = (*(uint64_t*)((uint64_t*)((t226 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t251;
      if (t251 != 0x0) {
        // b149 @0x10000940
        // b154 @0x10000990
        continue;
      } else {
        // b150 @0x10000950
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620056d0;
        t7 = 0x1a;
        t8 = 0x0;
        t9 = 0x10;
        t10 = t226;
        t11 = t251;
        t12 = 0x1a;
        t13 = 0x1f1;
        goto L_0x10000490;
      }
    }
  }
L_0x10000860:
  // b135 @0x10000860
  // b140 @0x100008b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t226 + 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005610;
  // b144 @0x100008f0
  _cse105 = t114 | t113;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse105;
  t250 = sub_16e220(__entry_x27, 0x0, _cse105, t114, _cse105, t226 + 0x18, 0x8, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005610;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b148 @0x10000930
  _cse106 = __entry_x25 + 0x70;
  t252 = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t252 - 0x80;
  t253 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t252))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t252 + 0x8)))) = t253;
  t254 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t252 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t252 + 0x18)))) = t254;
  t255 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t252 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t252 + 0x28)))) = t255;
  t256 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t252 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t252 + 0x38)))) = t256;
  _cse107 = __entry_x25 + 0xc8;
  t257 = (*(uint64_t*)((uint64_t*)(_cse107)));
  _cse108 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t252 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((t252 + 0x48)))) = t257;
  _cse109 = __entry_x25 + 0xd8;
  t258 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t252 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((t252 + 0x58)))) = t258;
  _cse111 = __entry_x25 + 0xe8;
  t259 = (*(uint64_t*)((uint64_t*)(_cse111)));
  _cse112 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t252 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((t252 + 0x68)))) = t259;
  _cse113 = __entry_x25 + 0xf8;
  t260 = (*(uint64_t*)((uint64_t*)(_cse113)));
  _cse114 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t252 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse114)));
  (*(uint64_t*)((uint64_t*)((t252 + 0x78)))) = t260;
  t261 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t261;
  t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t262;
  t263 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t263;
  (*(uint64_t*)((uint64_t*)(_cse114))) = t252;
  (*(uint64_t*)((uint64_t*)(_cse113))) = 0x62005610;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t264 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b153 @0x10000980
  t265 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t266 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t267 = (*(uint8_t*)((uint8_t*)((t265 + t266))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t267;
  t268 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t269 = (*(uint8_t*)((uint8_t*)((t268 + t266))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t269;
  // b158 @0x100009d0
  if (t267 != 0x0) {
    // b161 @0x10000a00
    // b165 @0x10000a40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t269) & 0xff;
    // b169 @0x10000a80
    if ((uint32_t)(t267) != (uint32_t)(((uint64_t)(t269) & 0xff))) {
      // b174 @0x10000ad0
      goto L_0x10000a50;
    }
    // b173 @0x10000ac0
    // b179 @0x10000b20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t268 + 0x1;
    // b183 @0x10000b60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t265 + 0x1;
    goto L_0x10000bb0;
  }
  // b162 @0x10000a10
L_0x10000a50:
  // b166 @0x10000a50
  t276 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b170 @0x10000a90
  t279 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b175 @0x10000ae0
  _cse115 = __entry_x25 + 0xf0;
  t280 = (*(uint64_t*)((uint64_t*)(_cse115)));
  _cse116 = __entry_x25 + 0xc8;
  t281 = (*(uint64_t*)((uint64_t*)(_cse116)));
  _cse118 = t276 & 0xff;
  _cse117 = t279 - _cse118;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t281;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t279;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t276;
  _cse119 = __entry_x25 + 0xe8;
  t282 = (*(uint64_t*)((uint64_t*)(_cse119)));
  _cse120 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse120)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t282;
  _cse121 = __entry_x25 + 0xf8;
  t283 = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t283;
  t284 = (*(uint64_t*)((uint64_t*)((t280 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t280)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t284;
  t285 = (*(uint64_t*)((uint64_t*)((t280 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t280 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t285;
  t286 = (*(uint64_t*)((uint64_t*)((t280 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t280 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t286;
  t287 = (*(uint64_t*)((uint64_t*)((t280 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t280 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t287;
  t288 = (*(uint64_t*)((uint64_t*)((t280 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t280 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t288;
  t289 = (*(uint64_t*)((uint64_t*)((t280 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t280 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t289;
  t290 = (*(uint64_t*)((uint64_t*)((t280 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = (*(uint64_t*)((uint64_t*)((t280 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = t290;
  t291 = (*(uint64_t*)((uint64_t*)((t280 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = (*(uint64_t*)((uint64_t*)((t280 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = t291;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t280;
  t292 = sub_16e25c(__entry_x27, t276, _cse118, _cse117, 0xff, 0x18, 0x18, 0x187594);
  _cse122 = t283 + 0x10;
  t293 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse122)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse122;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2077 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2075)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000bb0:
    // b188 @0x10000bb0
    t312 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t313 = (*(uint8_t*)((uint8_t*)((t312 + t266))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t313;
    t314 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t315 = (*(uint8_t*)((uint8_t*)((t314 + t266))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t315;
    // b191 @0x10000be0
    if (t313 != 0x0) {
      // b193 @0x10000c00
      // b196 @0x10000c30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t314 + 0x1;
      // b198 @0x10000c50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t315) & 0xff;
      // b200 @0x10000c70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t312 + 0x1;
      // b202 @0x10000c90
      if ((uint32_t)(t313) != (uint32_t)(((uint64_t)(t315) & 0xff))) {
        // b205 @0x10000cc0
        goto L_0x10000a50;
      } else {
        // b206 @0x10000cd0
        continue;
      }
    } else {
      // b194 @0x10000c10
      goto L_0x10000a50;
    }
  }
}
