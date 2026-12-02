#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t146;
  uint64_t t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t162, t163, t165, t166, t167, t168, t169, t170, t172;
  uint64_t t175, t177, t178, t180, t182, t184, t186, t188, t191, t192, t193, t194;
  uint64_t t197, t199, t201, t203, t204, t206, t209, t211, t215, t217, t219, t223;
  uint64_t t225, t228, t230, t232, t233, t235, t239, t242, t244, t246, t247, t249;
  uint64_t t254, t257, t258, t259, t260, t261, t262, t263, t264, t265, t266, t267;
  uint64_t t268, t269, t270, t271, t272, t273, t275, t280, t282, t286, t288, t290;
  uint64_t t291, t293, t294, t297, t299, t305, t311, t312, t313, t314, t315, t316;
  uint64_t t317, t318, t319, t320, t321, t322, t323, t324, t325, t326, t327, t329;
  uint64_t t331, t334, t336, t340, t343, t344, t347, t356, t357, t359, t362, t372;
  uint64_t t374, t381, t383, t387, t388, t390, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65;
  uint64_t _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77;
  uint64_t _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89;
  uint64_t _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101;
  uint64_t _cse102;
  uint8_t t104, t124, t145, t164, t183, t185, t190, t195, t196, t205, t212, t213;
  uint8_t t218, t220, t221, t222, t227, t229, t234, t236, t237, t238, t240, t241;
  uint8_t t248, t251, t252, t253, t255, t256, t274, t276, t277, t278, t279, t283;
  uint8_t t284, t285, t287, t292, t295, t296, t298, t300, t301, t304, t307, t308;
  uint8_t t309, t310, t328, t332, t333, t337, t338, t339, t341, t342, t345, t346;
  uint8_t t353, t354, t355, t360, t361, t363, t364, t370, t371, t373, t375, t377;
  uint8_t t380, t382, t384, t386, t389;
  uint32_t t171, t173, t174, t176, t179, t181, t187, t189, t198, t200, t202, t207;
  uint32_t t208, t210, t214, t216, t224, t226, t231, t243, t245, t250, t281, t289;
  uint32_t t302, t303, t306, t330, t335, t348, t349, t350, t351, t352, t358, t365;
  uint32_t t366, t367, t368, t369, t376, t378, t379, t385;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t23 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t23 - 0xb0;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x18)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x28)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x38)))) = t27;
  _cse1 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x48)))) = t28;
  _cse3 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x58)))) = t29;
  _cse5 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x68)))) = t30;
  _cse7 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t36;
  // b2 @0x10000010
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if (0x10 > (uint32_t)(t37)) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t38 == 0x0) {
    // b8 @0x10000070
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0xb;
    t2 = t36;
    t3 = 0x18;
    t4 = 0x181aa8;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t53) != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t54 == 0x0) {
      // b15 @0x100000e0
      t0 = 0x0; /* t0: never set up on this edge */
      t1 = 0x7;
      t2 = 0x0;
      t3 = 0x1a;
      t4 = 0x173;
      goto L_0x10000050;
    }
    goto L_0x100000d0;
  }
  // b12 @0x100000b0
  t0 = 0x221;
  t1 = 0x9;
  t2 = 0x0;
  t3 = 0x179d00;
  t4 = 0x173;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x1b;
  t2 = t36;
  t3 = 0x10;
  t4 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620020a0;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0xf0;
  t39 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40;
  _cse11 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t37;
  _cse12 = __entry_x25 + 0xe8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t41;
  _cse13 = __entry_x25 + 0xf8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t39 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t39 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t39 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t39 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t39 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t39 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t39 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t39 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t39 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t39 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t39;
  t51 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t36, t4);
  _cse14 = t42 + 0x10;
  t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %191 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%189)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
  // b14 @0x100000d0
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (uint64_t)((uint32_t)(t53)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36 | t38;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62002060;
  // b17 @0x10000100
  _cse15 = t36 | t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse15;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e220(__entry_x27, 0x0, _cse15, t36, _cse15, t36, /*undef*/0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62002060;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620012a0;
  // b18 @0x10000110
  _cse16 = __entry_x25 + 0x70;
  t56 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t56 - 0x110;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x18)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x28)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x38)))) = t60;
  _cse17 = __entry_x25 + 0xc8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x48)))) = t61;
  _cse19 = __entry_x25 + 0xd8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x58)))) = t62;
  _cse21 = __entry_x25 + 0xe8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x68)))) = t63;
  _cse23 = __entry_x25 + 0xf8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x78)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t67;
  (*(uint64_t*)((uint64_t*)(_cse24))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse23))) = 0x62002060;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t68 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffef0, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b19 @0x10000120
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t69 != 0x0) {
    // b20 @0x10000130
    // b22 @0x10000150
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001f90;
      t5 = 0xcc;
      t6 = 0x1a;
      t7 = 0x292;
      goto L_0x10000160;
    }
    // b24 @0x10000170
    // b26 @0x10000190
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t85 != 0x0) {
      // b28 @0x100001b0
      // b30 @0x100001d0
      // b32 @0x100001f0
      // b34 @0x10000210
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t102 - 0x60)))) = 0xefcdab8967452301;
      // b36 @0x10000230
      // b39 @0x10000260
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((t102 - 0x58)))) = 0x1032547698badcfe;
      // b45 @0x100002c0
      // b48 @0x100002f0
      (*(uint32_t*)((uint32_t*)((t102 - 0x50)))) = (uint32_t)(((uint64_t)(((uint32_t)(t85) << 0x3)) & 0xffffffff));
      // b52 @0x10000330
      // b56 @0x10000370
      (*(uint32_t*)((uint32_t*)((t102 - 0x4c)))) = (uint32_t)(((uint64_t)(((uint32_t)(t85) >> 0x1d)) & 0xffffffff));
      // b60 @0x100003b0
      t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t122;
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t102 - 0x60;
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t122;
      // b70 @0x10000450
      if (0x40 > (uint32_t)(t85)) {
        // b74 @0x10000490
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x40;
        // b82 @0x10000510
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t102 - 0x48;
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((uint32_t)(t122)) & 0xffffffff;
        // b92 @0x100005b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t69 + ((uint64_t)((uint32_t)(t122)) & 0xffffffff);
        // b95 @0x100005e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t85 - t122;
        // b100 @0x10000630
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)((t85 - t122))) & 0xffffffff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t122 | (t102 - 0x48);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001660;
        // b105 @0x10000680
        t143 = sub_16e220(__entry_x27, 0x8, 0x170cd4, t122 | (t102 - 0x48), 0x0, t122, 0x1849ac, 0xa);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62001660;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052540;
        // b109 @0x100006c0
        _cse25 = __entry_x25 + 0x70;
        t146 = (*(uint64_t*)((uint64_t*)(_cse25)));
        (*(uint64_t*)((uint64_t*)(_cse25))) = t146 - 0x80;
        t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t146))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t146 + 0x8)))) = t147;
        t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t146 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t146 + 0x18)))) = t148;
        t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t146 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t146 + 0x28)))) = t149;
        t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t146 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t146 + 0x38)))) = t150;
        _cse26 = __entry_x25 + 0xc8;
        t151 = (*(uint64_t*)((uint64_t*)(_cse26)));
        _cse27 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t146 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)((t146 + 0x48)))) = t151;
        _cse28 = __entry_x25 + 0xd8;
        t152 = (*(uint64_t*)((uint64_t*)(_cse28)));
        _cse29 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t146 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)((t146 + 0x58)))) = t152;
        _cse30 = __entry_x25 + 0xe8;
        t153 = (*(uint64_t*)((uint64_t*)(_cse30)));
        _cse31 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t146 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)((t146 + 0x68)))) = t153;
        _cse32 = __entry_x25 + 0xf8;
        t154 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t146 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((t146 + 0x78)))) = t154;
        t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = t155;
        t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = t156;
        t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = t157;
        (*(uint64_t*)((uint64_t*)(_cse33))) = t146;
        (*(uint64_t*)((uint64_t*)(_cse32))) = 0x62001660;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t158 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
        // b115 @0x10000720
        t159 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t159 | t160;
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
          // b120 @0x10000770
          // b129 @0x10000800
          t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          // b136 @0x10000870
          if ((t165 & 0x3) != 0x0) {
            // b144 @0x100008f0
            // b156 @0x100009b0
            goto L_0x10000a70;
          }
          // b145 @0x10000900
          t12 = 0xf;
          goto L_0x10000810;
        }
        // b121 @0x10000780
        t12 = 0x13;
L_0x10000810:
        // b130 @0x10000810
        t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        // b137 @0x10000880
        if ((t166 & 0x3) != 0x0) {
          // b147 @0x10000920
          // b158 @0x100009d0
          t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          if (0x20 <= t178) {
            // b171 @0x10000aa0
            // b185 @0x10000b80
            if ((t166 & 0x3) == 0x3) {
              // b203 @0x10000ca0
              // b222 @0x10000dd0
              t209 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t210 = (*(uint32_t*)((uint32_t*)((t209 + t159))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t210;
              // b242 @0x10000f10
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t166 + 0x1;
              // b264 @0x10001070
              (*(uint8_t*)((uint8_t*)((t166 + t159)))) = (uint8_t)(t210);
              // b288 @0x100011f0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t178 - 0x1;
              // b310 @0x10001350
              // b334 @0x100014d0
              // b357 @0x10001640
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t209 + 0x10;
              goto L_0x100017b0;
            }
            // b202 @0x10000c90
            // b221 @0x10000dc0
            if ((t166 & 0x3) != 0x2) {
              // b240 @0x10000ef0
              // b262 @0x10001050
              if ((t166 & 0x3) == 0x1) {
                // b285 @0x100011c0
                // b308 @0x10001330
                t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                t245 = (*(uint32_t*)((uint32_t*)((t244 + t159))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t245;
                // b332 @0x100014b0
                t255 = (*(uint8_t*)((uint8_t*)((t244 + 0x1))));
                // b355 @0x10001620
                t276 = (*(uint8_t*)((uint8_t*)((t244 + 0x2))));
                // b378 @0x10001790
                (*(uint8_t*)((uint8_t*)((t166 + t159)))) = (uint8_t)(t245);
                // b399 @0x100018e0
                (*(uint8_t*)((uint8_t*)((t166 + 0x1)))) = t255;
                // b419 @0x10001a20
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t166 + 0x3;
                // b437 @0x10001b40
                (*(uint8_t*)((uint8_t*)((t166 + 0x2)))) = t276;
                // b454 @0x10001c50
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t178 - 0x3;
                // b471 @0x10001d60
                // b487 @0x10001e60
                // b499 @0x10001f20
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t244 + 0x10;
                goto L_0x10001fe0;
              }
              // b286 @0x100011d0
              goto L_0x10000b90;
            }
            // b241 @0x10000f00
            // b263 @0x10001060
            t225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t226 = (*(uint32_t*)((uint32_t*)((t225 + t159))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t226;
            // b287 @0x100011e0
            t236 = (*(uint8_t*)((uint8_t*)((t225 + 0x1))));
            // b309 @0x10001340
            (*(uint8_t*)((uint8_t*)((t166 + t159)))) = (uint8_t)(t226);
            // b333 @0x100014c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t166 + 0x2;
            // b356 @0x10001630
            (*(uint8_t*)((uint8_t*)((t166 + 0x1)))) = t236;
            // b379 @0x100017a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t178 - 0x2;
            // b400 @0x100018f0
            // b420 @0x10001a30
            // b438 @0x10001b50
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t225 + 0x10;
            goto L_0x10001c60;
          }
          // b172 @0x10000ab0
L_0x10000b90:
          // b186 @0x10000b90
          t193 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          goto L_0x10000cb0;
        }
        // b146 @0x10000910
        // b157 @0x100009c0
        t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t159 | t177;
        if (0x10 > t177) {
          // b170 @0x10000a90
          t12 = 0x10;
L_0x10000b70:
          // b184 @0x10000b70
          t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
          goto L_0x10000c80;
        }
        // b169 @0x10000a80
        // b183 @0x10000b60
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t177 - 0x10;
        goto L_0x10000c70;
      }
      // b73 @0x10000480
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t102 - 0x48;
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x40;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t122 | (t102 - 0x48);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t122 | t69;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620014d0;
      // b87 @0x10000560
      _cse34 = t122 | 0x40;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse34;
      t125 = sub_16e220(__entry_x27, 0x0, _cse34, t122, _cse34, 0x0, t122, 0x1d);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620014d0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052540;
      // b91 @0x100005a0
      _cse35 = __entry_x25 + 0x70;
      t126 = (*(uint64_t*)((uint64_t*)(_cse35)));
      (*(uint64_t*)((uint64_t*)(_cse35))) = t126 - 0x80;
      t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t126))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t126 + 0x8)))) = t127;
      t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t126 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t126 + 0x18)))) = t128;
      t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t126 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t126 + 0x28)))) = t129;
      t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t126 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t126 + 0x38)))) = t130;
      _cse36 = __entry_x25 + 0xc8;
      t131 = (*(uint64_t*)((uint64_t*)(_cse36)));
      _cse37 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t126 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
      (*(uint64_t*)((uint64_t*)((t126 + 0x48)))) = t131;
      _cse38 = __entry_x25 + 0xd8;
      t132 = (*(uint64_t*)((uint64_t*)(_cse38)));
      _cse39 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t126 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
      (*(uint64_t*)((uint64_t*)((t126 + 0x58)))) = t132;
      _cse40 = __entry_x25 + 0xe8;
      t133 = (*(uint64_t*)((uint64_t*)(_cse40)));
      _cse41 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t126 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
      (*(uint64_t*)((uint64_t*)((t126 + 0x68)))) = t133;
      _cse42 = __entry_x25 + 0xf8;
      t134 = (*(uint64_t*)((uint64_t*)(_cse42)));
      _cse43 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t126 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
      (*(uint64_t*)((uint64_t*)((t126 + 0x78)))) = t134;
      t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse36))) = t135;
      t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse38))) = t136;
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse40))) = t137;
      (*(uint64_t*)((uint64_t*)(_cse43))) = t126;
      (*(uint64_t*)((uint64_t*)(_cse42))) = 0x620014d0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t138 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b94 @0x100005d0
      t139 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t139 | t140;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
        // b98 @0x10000610
        // b103 @0x10000660
        t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        // b107 @0x100006a0
        if ((t141 & 0x3) != 0x0) {
          // b111 @0x100006e0
          // b117 @0x10000740
          goto L_0x100007b0;
        }
        // b112 @0x100006f0
        t11 = 0xf;
        goto L_0x10000670;
      }
      // b99 @0x10000620
      t11 = 0x13;
L_0x10000670:
      // b104 @0x10000670
      t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b108 @0x100006b0
      if ((t142 & 0x3) != 0x0) {
        // b114 @0x10000710
        // b119 @0x10000760
        t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (0x20 <= t162) {
          // b127 @0x100007e0
          // b134 @0x10000850
          if ((t142 & 0x3) == 0x3) {
            // b142 @0x100008d0
            // b153 @0x10000980
            t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t176 = (*(uint32_t*)((uint32_t*)((t175 + t139))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t176;
            // b165 @0x10000a40
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t142 + 0x1;
            // b179 @0x10000b20
            (*(uint8_t*)((uint8_t*)((t142 + t139)))) = (uint8_t)(t176);
            // b195 @0x10000c20
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t162 - 0x1;
            // b213 @0x10000d40
            // b232 @0x10000e70
            // b253 @0x10000fc0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t175 + 0x10;
            goto L_0x10001120;
          }
          // b141 @0x100008c0
          // b152 @0x10000970
          if ((t142 & 0x3) != 0x2) {
            // b163 @0x10000a20
            // b177 @0x10000b00
            if ((t142 & 0x3) == 0x1) {
              // b192 @0x10000bf0
              // b211 @0x10000d20
              t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t202 = (*(uint32_t*)((uint32_t*)((t201 + t139))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t202;
              // b230 @0x10000e50
              t212 = (*(uint8_t*)((uint8_t*)((t201 + 0x1))));
              // b251 @0x10000fa0
              t220 = (*(uint8_t*)((uint8_t*)((t201 + 0x2))));
              // b273 @0x10001100
              (*(uint8_t*)((uint8_t*)((t142 + t139)))) = (uint8_t)(t202);
              // b295 @0x10001260
              (*(uint8_t*)((uint8_t*)((t142 + 0x1)))) = t212;
              // b319 @0x100013e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t142 + 0x3;
              // b341 @0x10001540
              (*(uint8_t*)((uint8_t*)((t142 + 0x2)))) = t220;
              // b364 @0x100016b0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t162 - 0x3;
              // b387 @0x10001820
              // b407 @0x10001960
              // b427 @0x10001aa0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t201 + 0x10;
              goto L_0x10001bc0;
            }
            // b193 @0x10000c00
            goto L_0x10000860;
          }
          // b164 @0x10000a30
          // b178 @0x10000b10
          t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t189 = (*(uint32_t*)((uint32_t*)((t188 + t139))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t189;
          // b194 @0x10000c10
          t195 = (*(uint8_t*)((uint8_t*)((t188 + 0x1))));
          // b212 @0x10000d30
          (*(uint8_t*)((uint8_t*)((t142 + t139)))) = (uint8_t)(t189);
          // b231 @0x10000e60
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t142 + 0x2;
          // b252 @0x10000fb0
          (*(uint8_t*)((uint8_t*)((t142 + 0x1)))) = t195;
          // b274 @0x10001110
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t162 - 0x2;
          // b296 @0x10001270
          // b320 @0x100013f0
          // b342 @0x10001550
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t188 + 0x10;
          goto L_0x100016c0;
        }
        // b128 @0x100007f0
L_0x10000860:
        // b135 @0x10000860
        t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        goto L_0x100008e0;
      }
      // b113 @0x10000700
      // b118 @0x10000750
      t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t139 | t161;
      if (0x10 > t161) {
        // b126 @0x100007d0
        t11 = 0x10;
L_0x10000840:
        // b133 @0x10000840
        t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        goto L_0x100008b0;
      }
      // b125 @0x100007c0
      // b132 @0x10000830
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t161 - 0x10;
      goto L_0x100008a0;
    }
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001310;
    // b29 @0x100001c0
    t86 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse44 = t86 | t69;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse44;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t87 = sub_16e220(__entry_x27, 0x0, _cse44, t86, _cse44, 0x17ca50, /*undef*/0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62001310;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054370;
    // b31 @0x100001e0
    _cse45 = __entry_x25 + 0x70;
    t88 = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)(_cse45))) = t88 - 0x80;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t88 + 0x8)))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t88 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t88 + 0x18)))) = t90;
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t88 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t88 + 0x28)))) = t91;
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t88 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t88 + 0x38)))) = t92;
    _cse46 = __entry_x25 + 0xc8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse46)));
    _cse47 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t88 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
    (*(uint64_t*)((uint64_t*)((t88 + 0x48)))) = t93;
    _cse48 = __entry_x25 + 0xd8;
    t94 = (*(uint64_t*)((uint64_t*)(_cse48)));
    _cse49 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t88 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)((t88 + 0x58)))) = t94;
    _cse50 = __entry_x25 + 0xe8;
    t95 = (*(uint64_t*)((uint64_t*)(_cse50)));
    _cse51 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t88 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
    (*(uint64_t*)((uint64_t*)((t88 + 0x68)))) = t95;
    _cse52 = __entry_x25 + 0xf8;
    t96 = (*(uint64_t*)((uint64_t*)(_cse52)));
    _cse53 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t88 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
    (*(uint64_t*)((uint64_t*)((t88 + 0x78)))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = t99;
    (*(uint64_t*)((uint64_t*)(_cse53))) = t88;
    (*(uint64_t*)((uint64_t*)(_cse52))) = 0x62001310;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t100 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b33 @0x10000200
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b35 @0x10000220
    t103 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t103 | t101;
    if ((t101 & 0x7) == 0x0) {
      // b38 @0x10000250
L_0x10000280:
      // b41 @0x10000280
      _cse54 = (__entry_x25 + 0xc8);
      (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)(_cse54))) - 0x8;
      goto L_0x100002b0;
    }
    // b37 @0x10000240
    // b40 @0x10000270
    t104 = (*(uint8_t*)((uint8_t*)((t101 + t103))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t104;
    // b43 @0x100002a0
    // b46 @0x100002d0
    if (t104 != 0x0) {
      // b49 @0x10000300
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101 + 0x1;
      // b57 @0x10000380
      goto L_0x100003c0;
    }
    goto L_0x10000310;
  }
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001f90;
  t5 = 0xce;
  t6 = 0x18;
  t7 = 0x181aa8;
L_0x10000160:
  // b23 @0x10000160
  _cse55 = __entry_x25 + 0xf0;
  t70 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xc8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71;
  _cse57 = __entry_x25 + 0xd8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t72;
  _cse59 = __entry_x25 + 0xe8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t73;
  _cse61 = __entry_x25 + 0xf8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t70 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t70 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t70 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t70 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t70 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t70 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t70 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t70 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t70 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t70 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t70 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t82;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t70;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t83 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t5, /*undef*/0x0, t6, /*undef*/0x0, t7);
  _cse62 = t74 + 0x10;
  t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse62)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse62;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %416 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%414)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000a70:
    // b168 @0x10000a70
    t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t185 = (*(uint8_t*)((uint8_t*)((t184 + t159))));
    // b182 @0x10000b50
    t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t159 | t191;
    // b199 @0x10000c60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184 + 0x1;
    // b217 @0x10000d80
    t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t206 + t159)))) = t185;
    // b236 @0x10000eb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t206 + 0x1;
    // b258 @0x10001010
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t191 - 0x1;
    // b280 @0x10001170
    if ((t159 | t191) != 0x1) {
      // b302 @0x100012d0
      // b327 @0x10001460
      // b349 @0x100015c0
      if (((t184 + 0x1) & 0x3) == 0x0) {
        // b372 @0x10001730
        t12 = 0xe0;
        goto L_0x10000810;
      } else {
        // b373 @0x10001740
        continue;
      }
    } else {
      // b303 @0x100012e0
      t12 = 0xe0;
      goto L_0x10000810;
    }
  }
  while (true) {
L_0x100017b0:
    // b380 @0x100017b0
    t288 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t289 = (*(uint32_t*)((uint32_t*)((t288 - 0xc))));
    // b401 @0x10001900
    t299 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b421 @0x10001a40
    t306 = (*(uint32_t*)((uint32_t*)((t288 - 0x8))));
    // b439 @0x10001b60
    // b456 @0x10001c70
    t336 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t336 + t159)))) = (uint32_t)((((uint64_t)((t289 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t299) >> 0x8)) & 0xffffffff)));
    // b473 @0x10001d80
    // b489 @0x10001e80
    t352 = (*(uint32_t*)((uint32_t*)((t288 - 0x4))));
    // b501 @0x10001f40
    // b513 @0x10002000
    (*(uint32_t*)((uint32_t*)((t336 + 0x4)))) = (uint32_t)((((uint64_t)((t306 << 0x18)) & 0xffffffff) | ((uint64_t)((t289 >> 0x8)) & 0xffffffff)));
    // b525 @0x100020c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t352 << 0x18)) & 0xffffffff;
    // b537 @0x10002180
    t369 = (*(uint32_t*)((uint32_t*)((t288 + t159))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t369;
    // b547 @0x10002220
    // b556 @0x100022b0
    (*(uint32_t*)((uint32_t*)((t336 + 0x8)))) = (uint32_t)((((uint64_t)((t352 << 0x18)) & 0xffffffff) | ((uint64_t)((t306 >> 0x8)) & 0xffffffff)));
    // b565 @0x10002340
    _cse63 = (uint64_t)((t369 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse63;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse63 | ((uint64_t)((t352 >> 0x8)) & 0xffffffff);
    // b574 @0x100023d0
    (*(uint32_t*)((uint32_t*)((t336 + 0xc)))) = (uint32_t)((((uint64_t)((t369 << 0x18)) & 0xffffffff) | ((uint64_t)((t352 >> 0x8)) & 0xffffffff)));
    // b584 @0x10002470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t336 + 0x10;
    // b592 @0x100024f0
    _cse64 = __entry_x25 + 0xe8;
    t383 = (*(uint64_t*)((uint64_t*)(_cse64)));
    (*(uint64_t*)((uint64_t*)(_cse64))) = t383 - 0x10;
    // b600 @0x10002570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t288 + 0x10;
    // b608 @0x100025f0
    if ((t383 - 0x10) <= 0x12) {
      // b617 @0x10002680
      // b626 @0x10002710
      // b633 @0x10002780
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t178 - ((t178 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b639 @0x100027e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t288 + 0x1;
      // b646 @0x10002850
L_0x100028a0:
      // b651 @0x100028a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t159 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t12 = 0x17d424;
      goto L_0x10000b90;
    } else {
      // b618 @0x10002690
      continue;
    }
  }
  while (true) {
L_0x10001c60:
    // b455 @0x10001c60
    t334 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t335 = (*(uint32_t*)((uint32_t*)((t334 - 0xc))));
    // b472 @0x10001d70
    t344 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b488 @0x10001e70
    t351 = (*(uint32_t*)((uint32_t*)((t334 - 0x8))));
    // b500 @0x10001f30
    // b512 @0x10001ff0
    t359 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t359 + t159)))) = (uint32_t)((((uint64_t)((t335 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t344) >> 0x10)) & 0xffffffff)));
    // b524 @0x100020b0
    // b536 @0x10002170
    t368 = (*(uint32_t*)((uint32_t*)((t334 - 0x4))));
    // b546 @0x10002210
    // b555 @0x100022a0
    (*(uint32_t*)((uint32_t*)((t359 + 0x4)))) = (uint32_t)((((uint64_t)((t351 << 0x10)) & 0xffffffff) | ((uint64_t)((t335 >> 0x10)) & 0xffffffff)));
    // b564 @0x10002330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t368 << 0x10)) & 0xffffffff;
    // b573 @0x100023c0
    t379 = (*(uint32_t*)((uint32_t*)((t334 + t159))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t379;
    // b583 @0x10002460
    // b591 @0x100024e0
    (*(uint32_t*)((uint32_t*)((t359 + 0x8)))) = (uint32_t)((((uint64_t)((t368 << 0x10)) & 0xffffffff) | ((uint64_t)((t351 >> 0x10)) & 0xffffffff)));
    // b599 @0x10002560
    _cse65 = (uint64_t)((t379 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse65;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse65 | ((uint64_t)((t368 >> 0x10)) & 0xffffffff);
    // b607 @0x100025e0
    (*(uint32_t*)((uint32_t*)((t359 + 0xc)))) = (uint32_t)((((uint64_t)((t379 << 0x10)) & 0xffffffff) | ((uint64_t)((t368 >> 0x10)) & 0xffffffff)));
    // b616 @0x10002670
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t359 + 0x10;
    // b625 @0x10002700
    _cse66 = __entry_x25 + 0xe8;
    t388 = (*(uint64_t*)((uint64_t*)(_cse66)));
    (*(uint64_t*)((uint64_t*)(_cse66))) = t388 - 0x10;
    // b632 @0x10002770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t334 + 0x10;
    // b638 @0x100027d0
    if ((t388 - 0x10) <= 0x11) {
      // b644 @0x10002830
      // b650 @0x10002890
      // b655 @0x100028e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t178 - ((t178 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b659 @0x10002920
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t334 + 0x2;
      goto L_0x100028a0;
    } else {
      // b645 @0x10002840
      continue;
    }
  }
  while (true) {
L_0x10001fe0:
    // b511 @0x10001fe0
    t357 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t358 = (*(uint32_t*)((uint32_t*)((t357 - 0xc))));
    // b523 @0x100020a0
    t362 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b535 @0x10002160
    t367 = (*(uint32_t*)((uint32_t*)((t357 - 0x8))));
    // b545 @0x10002200
    // b554 @0x10002290
    t374 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t374 + t159)))) = (uint32_t)((((uint64_t)((t358 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t362) >> 0x18)) & 0xffffffff)));
    // b563 @0x10002320
    // b572 @0x100023b0
    t378 = (*(uint32_t*)((uint32_t*)((t357 - 0x4))));
    // b582 @0x10002450
    // b590 @0x100024d0
    (*(uint32_t*)((uint32_t*)((t374 + 0x4)))) = (uint32_t)((((uint64_t)((t367 << 0x8)) & 0xffffffff) | ((uint64_t)((t358 >> 0x18)) & 0xffffffff)));
    // b598 @0x10002550
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t378 << 0x8)) & 0xffffffff;
    // b606 @0x100025d0
    t385 = (*(uint32_t*)((uint32_t*)((t357 + t159))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t385;
    // b615 @0x10002660
    // b624 @0x100026f0
    (*(uint32_t*)((uint32_t*)((t374 + 0x8)))) = (uint32_t)((((uint64_t)((t378 << 0x8)) & 0xffffffff) | ((uint64_t)((t367 >> 0x18)) & 0xffffffff)));
    // b631 @0x10002760
    _cse67 = (uint64_t)((t385 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse67;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse67 | ((uint64_t)((t378 >> 0x18)) & 0xffffffff);
    // b637 @0x100027c0
    (*(uint32_t*)((uint32_t*)((t374 + 0xc)))) = (uint32_t)((((uint64_t)((t385 << 0x8)) & 0xffffffff) | ((uint64_t)((t378 >> 0x18)) & 0xffffffff)));
    // b643 @0x10002820
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t374 + 0x10;
    // b649 @0x10002880
    _cse68 = __entry_x25 + 0xe8;
    t390 = (*(uint64_t*)((uint64_t*)(_cse68)));
    (*(uint64_t*)((uint64_t*)(_cse68))) = t390 - 0x10;
    // b654 @0x100028d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t357 + 0x10;
    // b658 @0x10002910
    if ((t390 - 0x10) <= 0x10) {
      // b661 @0x10002940
      // b663 @0x10002960
      // b664 @0x10002970
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t178 - ((t178 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b665 @0x10002980
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t357 + 0x3;
      // b666 @0x10002990
      goto L_0x100028a0;
    } else {
      // b662 @0x10002950
      continue;
    }
  }
L_0x10000cb0:
  // b204 @0x10000cb0
  if ((t193 & 0x10) != 0x0) {
    // b223 @0x10000de0
    // b243 @0x10000f20
    t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t218 = (*(uint8_t*)((uint8_t*)((t217 + t159))));
    // b265 @0x10001080
    t227 = (*(uint8_t*)((uint8_t*)((t217 + 0x1))));
    // b289 @0x10001200
    t237 = (*(uint8_t*)((uint8_t*)((t217 + 0x2))));
    // b311 @0x10001360
    t246 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t246 + t159)))) = t218;
    // b335 @0x100014e0
    (*(uint8_t*)((uint8_t*)((t246 + 0x1)))) = t227;
    // b358 @0x10001650
    t277 = (*(uint8_t*)((uint8_t*)((t217 + 0x3))));
    // b381 @0x100017c0
    (*(uint8_t*)((uint8_t*)((t246 + 0x2)))) = t237;
    // b402 @0x10001910
    t300 = (*(uint8_t*)((uint8_t*)((t217 + 0x4))));
    // b422 @0x10001a50
    t307 = (*(uint8_t*)((uint8_t*)((t217 + 0x5))));
    // b440 @0x10001b70
    (*(uint8_t*)((uint8_t*)((t246 + 0x3)))) = t277;
    // b457 @0x10001c80
    t337 = (*(uint8_t*)((uint8_t*)((t217 + 0x6))));
    // b474 @0x10001d90
    (*(uint8_t*)((uint8_t*)((t246 + 0x4)))) = t300;
    (*(uint8_t*)((uint8_t*)((t246 + 0x5)))) = t307;
    // b490 @0x10001e90
    t353 = (*(uint8_t*)((uint8_t*)((t217 + 0x7))));
    // b502 @0x10001f50
    (*(uint8_t*)((uint8_t*)((t246 + 0x6)))) = t337;
    // b514 @0x10002010
    t360 = (*(uint8_t*)((uint8_t*)((t217 + 0x8))));
    // b526 @0x100020d0
    t363 = (*(uint8_t*)((uint8_t*)((t217 + 0x9))));
    // b538 @0x10002190
    (*(uint8_t*)((uint8_t*)((t246 + 0x7)))) = t353;
    // b548 @0x10002230
    t371 = (*(uint8_t*)((uint8_t*)((t217 + 0xa))));
    // b557 @0x100022c0
    (*(uint8_t*)((uint8_t*)((t246 + 0x8)))) = t360;
    (*(uint8_t*)((uint8_t*)((t246 + 0x9)))) = t363;
    // b566 @0x10002350
    t375 = (*(uint8_t*)((uint8_t*)((t217 + 0xb))));
    // b575 @0x100023e0
    (*(uint8_t*)((uint8_t*)((t246 + 0xa)))) = t371;
    // b585 @0x10002480
    t380 = (*(uint8_t*)((uint8_t*)((t217 + 0xc))));
    // b593 @0x10002500
    t384 = (*(uint8_t*)((uint8_t*)((t217 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t384;
    // b601 @0x10002580
    (*(uint8_t*)((uint8_t*)((t246 + 0xb)))) = t375;
    // b609 @0x10002600
    t386 = (*(uint8_t*)((uint8_t*)((t217 + 0xe))));
    // b619 @0x100026a0
    (*(uint8_t*)((uint8_t*)((t246 + 0xc)))) = t380;
    (*(uint8_t*)((uint8_t*)((t246 + 0xd)))) = t384;
    // b627 @0x10002720
    t389 = (*(uint8_t*)((uint8_t*)((t217 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t389;
    // b634 @0x10002790
    (*(uint8_t*)((uint8_t*)((t246 + 0xe)))) = t386;
    // b640 @0x100027f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t217 + 0x10;
    // b647 @0x10002860
    // b652 @0x100028b0
    (*(uint8_t*)((uint8_t*)((t246 + 0xf)))) = t389;
    // b656 @0x100028f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t159 | (t246 + 0x10);
    t12 = t389;
  } else {
    // b224 @0x10000df0
  }
  // b244 @0x10000f30
  // b266 @0x10001090
  if ((t193 & 0x8) != 0x0) {
    // b290 @0x10001210
    // b312 @0x10001370
    t247 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t248 = (*(uint8_t*)((uint8_t*)((t247 + t159))));
    // b336 @0x100014f0
    t256 = (*(uint8_t*)((uint8_t*)((t247 + 0x1))));
    // b359 @0x10001660
    t278 = (*(uint8_t*)((uint8_t*)((t247 + 0x2))));
    // b382 @0x100017d0
    t290 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t290 + t159)))) = t248;
    // b403 @0x10001920
    (*(uint8_t*)((uint8_t*)((t290 + 0x1)))) = t256;
    // b423 @0x10001a60
    t308 = (*(uint8_t*)((uint8_t*)((t247 + 0x3))));
    // b441 @0x10001b80
    (*(uint8_t*)((uint8_t*)((t290 + 0x2)))) = t278;
    // b458 @0x10001c90
    t338 = (*(uint8_t*)((uint8_t*)((t247 + 0x4))));
    // b475 @0x10001da0
    t345 = (*(uint8_t*)((uint8_t*)((t247 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t345;
    // b491 @0x10001ea0
    (*(uint8_t*)((uint8_t*)((t290 + 0x3)))) = t308;
    // b503 @0x10001f60
    t355 = (*(uint8_t*)((uint8_t*)((t247 + 0x6))));
    // b515 @0x10002020
    (*(uint8_t*)((uint8_t*)((t290 + 0x4)))) = t338;
    (*(uint8_t*)((uint8_t*)((t290 + 0x5)))) = t345;
    // b527 @0x100020e0
    t364 = (*(uint8_t*)((uint8_t*)((t247 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t364;
    // b539 @0x100021a0
    (*(uint8_t*)((uint8_t*)((t290 + 0x6)))) = t355;
    // b549 @0x10002240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t247 + 0x8;
    // b558 @0x100022d0
    // b567 @0x10002360
    (*(uint8_t*)((uint8_t*)((t290 + 0x7)))) = t364;
    // b576 @0x100023f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t159 | (t290 + 0x8);
    t12 = t364;
  } else {
    // b291 @0x10001220
  }
  // b313 @0x10001380
  // b337 @0x10001500
  if ((t193 & 0x4) != 0x0) {
    // b360 @0x10001670
    // b383 @0x100017e0
    t291 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t292 = (*(uint8_t*)((uint8_t*)((t291 + t159))));
    // b404 @0x10001930
    t301 = (*(uint8_t*)((uint8_t*)((t291 + 0x1))));
    // b424 @0x10001a70
    t309 = (*(uint8_t*)((uint8_t*)((t291 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t309;
    // b442 @0x10001b90
    t326 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t326 + t159)))) = t292;
    // b459 @0x10001ca0
    (*(uint8_t*)((uint8_t*)((t326 + 0x1)))) = t301;
    // b476 @0x10001db0
    t346 = (*(uint8_t*)((uint8_t*)((t291 + 0x3))));
    // b492 @0x10001eb0
    (*(uint8_t*)((uint8_t*)((t326 + 0x2)))) = t309;
    // b504 @0x10001f70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t291 + 0x4;
    // b516 @0x10002030
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t326 + 0x4;
    // b528 @0x100020f0
    (*(uint8_t*)((uint8_t*)((t326 + 0x3)))) = t346;
    // b540 @0x100021b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t159 | (t326 + 0x4);
    t12 = t346;
  } else {
    // b361 @0x10001680
  }
  // b384 @0x100017f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t193 & 0x2;
  // b405 @0x10001940
  if ((t193 & 0x2) != 0x0) {
    // b425 @0x10001a80
    // b443 @0x10001ba0
    t327 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t328 = (*(uint8_t*)((uint8_t*)((t327 + t159))));
    // b460 @0x10001cb0
    t339 = (*(uint8_t*)((uint8_t*)((t327 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t339;
    // b477 @0x10001dc0
    t347 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t347 + t159)))) = t328;
    // b493 @0x10001ec0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t327 + 0x2;
    // b505 @0x10001f80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t347 + 0x2;
    // b517 @0x10002040
    (*(uint8_t*)((uint8_t*)((t347 + 0x1)))) = t339;
    // b529 @0x10002100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t159 | (t347 + 0x2);
    t12 = t339;
  } else {
    // b426 @0x10001a90
  }
  // b444 @0x10001bb0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t193 & 0x1;
  // b461 @0x10001cc0
  if ((t193 & 0x1) == 0x0) {
    goto L_0x10001de0;
  }
  // b478 @0x10001dd0
  t22 = 0x1e5;
L_0x10001c40:
  // b453 @0x10001c40
  _cse69 = __entry_x25 + 0xc8;
  t333 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse69))) + t159))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t333;
  // b470 @0x10001d50
  t343 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t343 + t159)))) = t333;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
  t12 = 0xc8;
  t18 = t343;
  t19 = 0x19;
  t20 = 0x273;
  t21 = 0x1b;
  goto L_0x10001b30;
L_0x10001de0:
  // b479 @0x10001de0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
  t18 = 0x4;
  t19 = 0x1a;
  t20 = 0x1a;
  t21 = 0x1;
  t22 = 0x292;
L_0x10001b30:
  // b436 @0x10001b30
  _cse70 = __entry_x25 + 0xf0;
  t311 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc8;
  t312 = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t160;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t312;
  _cse72 = __entry_x25 + 0xd8;
  t313 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t313;
  _cse74 = __entry_x25 + 0xe8;
  t314 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t314;
  _cse76 = __entry_x25 + 0xf8;
  t315 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t315;
  t316 = (*(uint64_t*)((uint64_t*)((t311 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t311)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t316;
  t317 = (*(uint64_t*)((uint64_t*)((t311 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t311 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t317;
  t318 = (*(uint64_t*)((uint64_t*)((t311 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t311 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t318;
  t319 = (*(uint64_t*)((uint64_t*)((t311 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t311 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t319;
  t320 = (*(uint64_t*)((uint64_t*)((t311 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t311 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t320;
  t321 = (*(uint64_t*)((uint64_t*)((t311 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t311 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t321;
  t322 = (*(uint64_t*)((uint64_t*)((t311 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t311 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t322;
  t323 = (*(uint64_t*)((uint64_t*)((t311 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t311 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t323;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t311;
  t324 = sub_16e25c(__entry_x27, t12, 0x0, t18, t19, t20, t21, t22);
  _cse77 = t315 + 0x10;
  t325 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %3377 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3375)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000c70:
    // b200 @0x10000c70
    t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t198 = (*(uint32_t*)((uint32_t*)((t197 + t159))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t198;
    // b218 @0x10000d90
    t207 = (*(uint32_t*)((uint32_t*)((t197 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t207;
    t208 = (*(uint32_t*)((uint32_t*)((t197 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t208;
    // b237 @0x10000ec0
    t214 = (*(uint32_t*)((uint32_t*)((t197 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t214;
    // b259 @0x10001020
    t223 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t223 + t159)))) = t198;
    // b281 @0x10001180
    (*(uint32_t*)((uint32_t*)((t223 + 0x4)))) = t207;
    (*(uint32_t*)((uint32_t*)((t223 + 0x8)))) = t208;
    // b304 @0x100012f0
    (*(uint32_t*)((uint32_t*)((t223 + 0xc)))) = t214;
    // b328 @0x10001470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t197 + 0x10;
    // b350 @0x100015d0
    _cse78 = __entry_x25 + 0xd0;
    t275 = (*(uint64_t*)((uint64_t*)(_cse78)));
    (*(uint64_t*)((uint64_t*)(_cse78))) = t275 - 0x10;
    // b374 @0x10001750
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t223 + 0x10;
    // b396 @0x100018b0
    if ((t275 - 0x10) <= 0xf) {
      // b414 @0x100019d0
      t12 = 0x17d424;
      goto L_0x10000b70;
    } else {
      // b415 @0x100019e0
      continue;
    }
  }
L_0x10000c80:
  // b201 @0x10000c80
  if ((t192 & 0x8) != 0x0) {
    // b219 @0x10000da0
    // b238 @0x10000ed0
    t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t216 = (*(uint32_t*)((uint32_t*)((t215 + t159))));
    // b260 @0x10001030
    t224 = (*(uint32_t*)((uint32_t*)((t215 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t224;
    // b282 @0x10001190
    t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t235 + t159)))) = t216;
    // b305 @0x10001300
    (*(uint32_t*)((uint32_t*)((t235 + 0x4)))) = t224;
    // b329 @0x10001480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t235 + 0x8;
    // b351 @0x100015e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t215 + 0x8;
    t12 = 0x17d424;
  } else {
    // b220 @0x10000db0
  }
  // b239 @0x10000ee0
  // b261 @0x10001040
  if ((t192 & 0x4) != 0x0) {
    // b283 @0x100011a0
    // b306 @0x10001310
    t242 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t243 = (*(uint32_t*)((uint32_t*)((t242 + t159))));
    // b330 @0x10001490
    t254 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t254 + t159)))) = t243;
    // b352 @0x100015f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t254 + 0x4;
    // b375 @0x10001760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t242 + 0x4;
    t12 = t243;
  } else {
    // b284 @0x100011b0
  }
  // b307 @0x10001320
  // b331 @0x100014a0
  if ((t192 & 0x2) != 0x0) {
    // b353 @0x10001600
    // b376 @0x10001770
    t286 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t287 = (*(uint8_t*)((uint8_t*)((t286 + t159))));
    // b397 @0x100018c0
    t298 = (*(uint8_t*)((uint8_t*)((t286 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t298;
    // b416 @0x100019f0
    t305 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t305 + t159)))) = t287;
    // b434 @0x10001b10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t286 + 0x2;
    // b452 @0x10001c30
    // b469 @0x10001d40
    (*(uint8_t*)((uint8_t*)((t305 + 0x1)))) = t298;
    // b486 @0x10001e50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t159 | (t305 + 0x2);
    t12 = t298;
  } else {
    // b354 @0x10001610
  }
  // b377 @0x10001780
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t192 & 0x1;
  // b398 @0x100018d0
  if ((t192 & 0x1) == 0x0) {
    // b418 @0x10001a10
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
    t18 = 0xd6;
    t19 = 0x1c;
    t20 = 0x1a;
    t21 = 0x1;
    t22 = 0x292;
    goto L_0x10001b30;
  }
  // b417 @0x10001a00
  // b435 @0x10001b20
  t22 = 0xe;
  goto L_0x10001c40;
  while (true) {
L_0x100007b0:
    // b124 @0x100007b0
    t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t164 = (*(uint8_t*)((uint8_t*)((t163 + t139))));
    // b131 @0x10000820
    t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t139 | t167;
    // b138 @0x10000890
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t163 + 0x1;
    // b148 @0x10000930
    t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t172 + t139)))) = t164;
    // b159 @0x100009e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t172 + 0x1;
    // b173 @0x10000ac0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t167 - 0x1;
    // b187 @0x10000ba0
    if ((t139 | t167) != 0x1) {
      // b205 @0x10000cc0
      // b225 @0x10000e00
      // b245 @0x10000f40
      if (((t163 + 0x1) & 0x3) == 0x0) {
        // b267 @0x100010a0
        t11 = 0xe0;
        goto L_0x10000670;
      } else {
        // b268 @0x100010b0
        continue;
      }
    } else {
      // b206 @0x10000cd0
      t11 = 0xe0;
      goto L_0x10000670;
    }
  }
  while (true) {
L_0x10001120:
    // b275 @0x10001120
    t230 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t231 = (*(uint32_t*)((uint32_t*)((t230 - 0xc))));
    // b297 @0x10001280
    t239 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b321 @0x10001400
    t250 = (*(uint32_t*)((uint32_t*)((t230 - 0x8))));
    // b343 @0x10001560
    // b366 @0x100016d0
    t282 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t282 + t139)))) = (uint32_t)((((uint64_t)((t231 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t239) >> 0x8)) & 0xffffffff)));
    // b389 @0x10001840
    // b409 @0x10001980
    t303 = (*(uint32_t*)((uint32_t*)((t230 - 0x4))));
    // b429 @0x10001ac0
    // b447 @0x10001be0
    (*(uint32_t*)((uint32_t*)((t282 + 0x4)))) = (uint32_t)((((uint64_t)((t250 << 0x18)) & 0xffffffff) | ((uint64_t)((t231 >> 0x8)) & 0xffffffff)));
    // b464 @0x10001cf0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t303 << 0x18)) & 0xffffffff;
    // b482 @0x10001e10
    t350 = (*(uint32_t*)((uint32_t*)((t230 + t139))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t350;
    // b496 @0x10001ef0
    // b508 @0x10001fb0
    (*(uint32_t*)((uint32_t*)((t282 + 0x8)))) = (uint32_t)((((uint64_t)((t303 << 0x18)) & 0xffffffff) | ((uint64_t)((t250 >> 0x8)) & 0xffffffff)));
    // b520 @0x10002070
    _cse79 = (uint64_t)((t350 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse79;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse79 | ((uint64_t)((t303 >> 0x8)) & 0xffffffff);
    // b532 @0x10002130
    (*(uint32_t*)((uint32_t*)((t282 + 0xc)))) = (uint32_t)((((uint64_t)((t350 << 0x18)) & 0xffffffff) | ((uint64_t)((t303 >> 0x8)) & 0xffffffff)));
    // b543 @0x100021e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t282 + 0x10;
    // b552 @0x10002270
    _cse80 = __entry_x25 + 0xe8;
    t372 = (*(uint64_t*)((uint64_t*)(_cse80)));
    (*(uint64_t*)((uint64_t*)(_cse80))) = t372 - 0x10;
    // b561 @0x10002300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t230 + 0x10;
    // b570 @0x10002390
    if ((t372 - 0x10) <= 0x12) {
      // b579 @0x10002420
      // b588 @0x100024b0
      // b596 @0x10002530
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t162 - ((t162 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b604 @0x100025b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t230 + 0x1;
      // b613 @0x10002640
L_0x100026d0:
      // b622 @0x100026d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t139 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t11 = 0x17d424;
      goto L_0x10000860;
    } else {
      // b580 @0x10002430
      continue;
    }
  }
  while (true) {
L_0x100016c0:
    // b365 @0x100016c0
    t280 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t281 = (*(uint32_t*)((uint32_t*)((t280 - 0xc))));
    // b388 @0x10001830
    t294 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b408 @0x10001970
    t302 = (*(uint32_t*)((uint32_t*)((t280 - 0x8))));
    // b428 @0x10001ab0
    // b446 @0x10001bd0
    t331 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t331 + t139)))) = (uint32_t)((((uint64_t)((t281 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t294) >> 0x10)) & 0xffffffff)));
    // b463 @0x10001ce0
    // b481 @0x10001e00
    t349 = (*(uint32_t*)((uint32_t*)((t280 - 0x4))));
    // b495 @0x10001ee0
    // b507 @0x10001fa0
    (*(uint32_t*)((uint32_t*)((t331 + 0x4)))) = (uint32_t)((((uint64_t)((t302 << 0x10)) & 0xffffffff) | ((uint64_t)((t281 >> 0x10)) & 0xffffffff)));
    // b519 @0x10002060
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t349 << 0x10)) & 0xffffffff;
    // b531 @0x10002120
    t366 = (*(uint32_t*)((uint32_t*)((t280 + t139))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t366;
    // b542 @0x100021d0
    // b551 @0x10002260
    (*(uint32_t*)((uint32_t*)((t331 + 0x8)))) = (uint32_t)((((uint64_t)((t349 << 0x10)) & 0xffffffff) | ((uint64_t)((t302 >> 0x10)) & 0xffffffff)));
    // b560 @0x100022f0
    _cse81 = (uint64_t)((t366 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse81;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse81 | ((uint64_t)((t349 >> 0x10)) & 0xffffffff);
    // b569 @0x10002380
    (*(uint32_t*)((uint32_t*)((t331 + 0xc)))) = (uint32_t)((((uint64_t)((t366 << 0x10)) & 0xffffffff) | ((uint64_t)((t349 >> 0x10)) & 0xffffffff)));
    // b578 @0x10002410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t331 + 0x10;
    // b587 @0x100024a0
    _cse82 = __entry_x25 + 0xe8;
    t381 = (*(uint64_t*)((uint64_t*)(_cse82)));
    (*(uint64_t*)((uint64_t*)(_cse82))) = t381 - 0x10;
    // b595 @0x10002520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t280 + 0x10;
    // b603 @0x100025a0
    if ((t381 - 0x10) <= 0x11) {
      // b611 @0x10002620
      // b621 @0x100026c0
      // b629 @0x10002740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t162 - ((t162 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b636 @0x100027b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t280 + 0x2;
      goto L_0x100026d0;
    } else {
      // b612 @0x10002630
      continue;
    }
  }
  while (true) {
L_0x10001bc0:
    // b445 @0x10001bc0
    t329 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t330 = (*(uint32_t*)((uint32_t*)((t329 - 0xc))));
    // b462 @0x10001cd0
    t340 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b480 @0x10001df0
    t348 = (*(uint32_t*)((uint32_t*)((t329 - 0x8))));
    // b494 @0x10001ed0
    // b506 @0x10001f90
    t356 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t356 + t139)))) = (uint32_t)((((uint64_t)((t330 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t340) >> 0x18)) & 0xffffffff)));
    // b518 @0x10002050
    // b530 @0x10002110
    t365 = (*(uint32_t*)((uint32_t*)((t329 - 0x4))));
    // b541 @0x100021c0
    // b550 @0x10002250
    (*(uint32_t*)((uint32_t*)((t356 + 0x4)))) = (uint32_t)((((uint64_t)((t348 << 0x8)) & 0xffffffff) | ((uint64_t)((t330 >> 0x18)) & 0xffffffff)));
    // b559 @0x100022e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t365 << 0x8)) & 0xffffffff;
    // b568 @0x10002370
    t376 = (*(uint32_t*)((uint32_t*)((t329 + t139))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t376;
    // b577 @0x10002400
    // b586 @0x10002490
    (*(uint32_t*)((uint32_t*)((t356 + 0x8)))) = (uint32_t)((((uint64_t)((t365 << 0x8)) & 0xffffffff) | ((uint64_t)((t348 >> 0x18)) & 0xffffffff)));
    // b594 @0x10002510
    _cse83 = (uint64_t)((t376 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse83;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse83 | ((uint64_t)((t365 >> 0x18)) & 0xffffffff);
    // b602 @0x10002590
    (*(uint32_t*)((uint32_t*)((t356 + 0xc)))) = (uint32_t)((((uint64_t)((t376 << 0x8)) & 0xffffffff) | ((uint64_t)((t365 >> 0x18)) & 0xffffffff)));
    // b610 @0x10002610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t356 + 0x10;
    // b620 @0x100026b0
    _cse84 = __entry_x25 + 0xe8;
    t387 = (*(uint64_t*)((uint64_t*)(_cse84)));
    (*(uint64_t*)((uint64_t*)(_cse84))) = t387 - 0x10;
    // b628 @0x10002730
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t329 + 0x10;
    // b635 @0x100027a0
    if ((t387 - 0x10) <= 0x10) {
      // b641 @0x10002800
      // b648 @0x10002870
      // b653 @0x100028c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t162 - ((t162 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b657 @0x10002900
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t329 + 0x3;
      // b660 @0x10002930
      goto L_0x100026d0;
    } else {
      // b642 @0x10002810
      continue;
    }
  }
L_0x100008e0:
  // b143 @0x100008e0
  if ((t169 & 0x10) != 0x0) {
    // b154 @0x10000990
    // b166 @0x10000a50
    t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t183 = (*(uint8_t*)((uint8_t*)((t182 + t139))));
    // b180 @0x10000b30
    t190 = (*(uint8_t*)((uint8_t*)((t182 + 0x1))));
    // b196 @0x10000c30
    t196 = (*(uint8_t*)((uint8_t*)((t182 + 0x2))));
    // b214 @0x10000d50
    t203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t203 + t139)))) = t183;
    // b233 @0x10000e80
    (*(uint8_t*)((uint8_t*)((t203 + 0x1)))) = t190;
    // b254 @0x10000fd0
    t221 = (*(uint8_t*)((uint8_t*)((t182 + 0x3))));
    // b276 @0x10001130
    (*(uint8_t*)((uint8_t*)((t203 + 0x2)))) = t196;
    // b298 @0x10001290
    t240 = (*(uint8_t*)((uint8_t*)((t182 + 0x4))));
    // b322 @0x10001410
    t251 = (*(uint8_t*)((uint8_t*)((t182 + 0x5))));
    // b344 @0x10001570
    (*(uint8_t*)((uint8_t*)((t203 + 0x3)))) = t221;
    // b367 @0x100016e0
    t283 = (*(uint8_t*)((uint8_t*)((t182 + 0x6))));
    // b390 @0x10001850
    (*(uint8_t*)((uint8_t*)((t203 + 0x4)))) = t240;
    (*(uint8_t*)((uint8_t*)((t203 + 0x5)))) = t251;
    // b410 @0x10001990
    t304 = (*(uint8_t*)((uint8_t*)((t182 + 0x7))));
    // b430 @0x10001ad0
    (*(uint8_t*)((uint8_t*)((t203 + 0x6)))) = t283;
    // b448 @0x10001bf0
    t332 = (*(uint8_t*)((uint8_t*)((t182 + 0x8))));
    // b465 @0x10001d00
    t341 = (*(uint8_t*)((uint8_t*)((t182 + 0x9))));
    // b483 @0x10001e20
    (*(uint8_t*)((uint8_t*)((t203 + 0x7)))) = t304;
    // b497 @0x10001f00
    t354 = (*(uint8_t*)((uint8_t*)((t182 + 0xa))));
    // b509 @0x10001fc0
    (*(uint8_t*)((uint8_t*)((t203 + 0x8)))) = t332;
    (*(uint8_t*)((uint8_t*)((t203 + 0x9)))) = t341;
    // b521 @0x10002080
    t361 = (*(uint8_t*)((uint8_t*)((t182 + 0xb))));
    // b533 @0x10002140
    (*(uint8_t*)((uint8_t*)((t203 + 0xa)))) = t354;
    // b544 @0x100021f0
    t370 = (*(uint8_t*)((uint8_t*)((t182 + 0xc))));
    // b553 @0x10002280
    t373 = (*(uint8_t*)((uint8_t*)((t182 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t373;
    // b562 @0x10002310
    (*(uint8_t*)((uint8_t*)((t203 + 0xb)))) = t361;
    // b571 @0x100023a0
    t377 = (*(uint8_t*)((uint8_t*)((t182 + 0xe))));
    // b581 @0x10002440
    (*(uint8_t*)((uint8_t*)((t203 + 0xc)))) = t370;
    (*(uint8_t*)((uint8_t*)((t203 + 0xd)))) = t373;
    // b589 @0x100024c0
    t382 = (*(uint8_t*)((uint8_t*)((t182 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t382;
    // b597 @0x10002540
    (*(uint8_t*)((uint8_t*)((t203 + 0xe)))) = t377;
    // b605 @0x100025c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t182 + 0x10;
    // b614 @0x10002650
    // b623 @0x100026e0
    (*(uint8_t*)((uint8_t*)((t203 + 0xf)))) = t382;
    // b630 @0x10002750
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t139 | (t203 + 0x10);
    t11 = t382;
  } else {
    // b155 @0x100009a0
  }
  // b167 @0x10000a60
  // b181 @0x10000b40
  if ((t169 & 0x8) != 0x0) {
    // b197 @0x10000c40
    // b215 @0x10000d60
    t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t205 = (*(uint8_t*)((uint8_t*)((t204 + t139))));
    // b234 @0x10000e90
    t213 = (*(uint8_t*)((uint8_t*)((t204 + 0x1))));
    // b255 @0x10000fe0
    t222 = (*(uint8_t*)((uint8_t*)((t204 + 0x2))));
    // b277 @0x10001140
    t232 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t232 + t139)))) = t205;
    // b299 @0x100012a0
    (*(uint8_t*)((uint8_t*)((t232 + 0x1)))) = t213;
    // b323 @0x10001420
    t252 = (*(uint8_t*)((uint8_t*)((t204 + 0x3))));
    // b345 @0x10001580
    (*(uint8_t*)((uint8_t*)((t232 + 0x2)))) = t222;
    // b368 @0x100016f0
    t284 = (*(uint8_t*)((uint8_t*)((t204 + 0x4))));
    // b391 @0x10001860
    t295 = (*(uint8_t*)((uint8_t*)((t204 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t295;
    // b411 @0x100019a0
    (*(uint8_t*)((uint8_t*)((t232 + 0x3)))) = t252;
    // b431 @0x10001ae0
    t310 = (*(uint8_t*)((uint8_t*)((t204 + 0x6))));
    // b449 @0x10001c00
    (*(uint8_t*)((uint8_t*)((t232 + 0x4)))) = t284;
    (*(uint8_t*)((uint8_t*)((t232 + 0x5)))) = t295;
    // b466 @0x10001d10
    t342 = (*(uint8_t*)((uint8_t*)((t204 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t342;
    // b484 @0x10001e30
    (*(uint8_t*)((uint8_t*)((t232 + 0x6)))) = t310;
    // b498 @0x10001f10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t204 + 0x8;
    // b510 @0x10001fd0
    // b522 @0x10002090
    (*(uint8_t*)((uint8_t*)((t232 + 0x7)))) = t342;
    // b534 @0x10002150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t139 | (t232 + 0x8);
    t11 = t342;
  } else {
    // b198 @0x10000c50
  }
  // b216 @0x10000d70
  // b235 @0x10000ea0
  if ((t169 & 0x4) != 0x0) {
    // b256 @0x10000ff0
    // b278 @0x10001150
    t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t234 = (*(uint8_t*)((uint8_t*)((t233 + t139))));
    // b300 @0x100012b0
    t241 = (*(uint8_t*)((uint8_t*)((t233 + 0x1))));
    // b324 @0x10001430
    t253 = (*(uint8_t*)((uint8_t*)((t233 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t253;
    // b346 @0x10001590
    t272 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t272 + t139)))) = t234;
    // b369 @0x10001700
    (*(uint8_t*)((uint8_t*)((t272 + 0x1)))) = t241;
    // b392 @0x10001870
    t296 = (*(uint8_t*)((uint8_t*)((t233 + 0x3))));
    // b412 @0x100019b0
    (*(uint8_t*)((uint8_t*)((t272 + 0x2)))) = t253;
    // b432 @0x10001af0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t233 + 0x4;
    // b450 @0x10001c10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t272 + 0x4;
    // b467 @0x10001d20
    (*(uint8_t*)((uint8_t*)((t272 + 0x3)))) = t296;
    // b485 @0x10001e40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t139 | (t272 + 0x4);
    t11 = t296;
  } else {
    // b257 @0x10001000
  }
  // b279 @0x10001160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t169 & 0x2;
  // b301 @0x100012c0
  if ((t169 & 0x2) != 0x0) {
    // b325 @0x10001440
    // b347 @0x100015a0
    t273 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t274 = (*(uint8_t*)((uint8_t*)((t273 + t139))));
    // b370 @0x10001710
    t285 = (*(uint8_t*)((uint8_t*)((t273 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t285;
    // b393 @0x10001880
    t297 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t297 + t139)))) = t274;
    // b413 @0x100019c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t273 + 0x2;
    // b433 @0x10001b00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t297 + 0x2;
    // b451 @0x10001c20
    (*(uint8_t*)((uint8_t*)((t297 + 0x1)))) = t285;
    // b468 @0x10001d30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t139 | (t297 + 0x2);
    t11 = t285;
  } else {
    // b326 @0x10001450
  }
  // b348 @0x100015b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t169 & 0x1;
  // b371 @0x10001720
  if ((t169 & 0x1) == 0x0) {
    goto L_0x100018a0;
  }
  // b394 @0x10001890
  t17 = 0x1e5;
L_0x100016a0:
  // b363 @0x100016a0
  _cse85 = __entry_x25 + 0xc8;
  t279 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse85))) + t139))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t279;
  // b386 @0x10001810
  t293 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t293 + t139)))) = t279;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
  t11 = 0xc8;
  t13 = t293;
  t14 = 0x19;
  t15 = 0x273;
  t16 = 0x1b;
  goto L_0x10001530;
L_0x100018a0:
  // b395 @0x100018a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
  t13 = 0x4;
  t14 = 0x1a;
  t15 = 0x1a;
  t16 = 0x1;
  t17 = 0x292;
L_0x10001530:
  // b340 @0x10001530
  _cse86 = __entry_x25 + 0xf0;
  t257 = (*(uint64_t*)((uint64_t*)(_cse86)));
  _cse87 = __entry_x25 + 0xc8;
  t258 = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t140;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t258;
  _cse88 = __entry_x25 + 0xd8;
  t259 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t259;
  _cse90 = __entry_x25 + 0xe8;
  t260 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t260;
  _cse92 = __entry_x25 + 0xf8;
  t261 = (*(uint64_t*)((uint64_t*)(_cse92)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t257 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t266;
  t267 = (*(uint64_t*)((uint64_t*)((t257 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t257 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t267;
  t268 = (*(uint64_t*)((uint64_t*)((t257 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t257 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t268;
  t269 = (*(uint64_t*)((uint64_t*)((t257 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t257 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t269;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t257;
  t270 = sub_16e25c(__entry_x27, t11, 0x0, t13, t14, t15, t16, t17);
  _cse93 = t261 + 0x10;
  t271 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse93)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse93;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2670 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2668)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100008a0:
    // b139 @0x100008a0
    t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t171 = (*(uint32_t*)((uint32_t*)((t170 + t139))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t171;
    // b149 @0x10000940
    t173 = (*(uint32_t*)((uint32_t*)((t170 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t173;
    t174 = (*(uint32_t*)((uint32_t*)((t170 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t174;
    // b160 @0x100009f0
    t179 = (*(uint32_t*)((uint32_t*)((t170 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t179;
    // b174 @0x10000ad0
    t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t186 + t139)))) = t171;
    // b188 @0x10000bb0
    (*(uint32_t*)((uint32_t*)((t186 + 0x4)))) = t173;
    (*(uint32_t*)((uint32_t*)((t186 + 0x8)))) = t174;
    // b207 @0x10000ce0
    (*(uint32_t*)((uint32_t*)((t186 + 0xc)))) = t179;
    // b226 @0x10000e10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t170 + 0x10;
    // b246 @0x10000f50
    _cse94 = __entry_x25 + 0xd0;
    t219 = (*(uint64_t*)((uint64_t*)(_cse94)));
    (*(uint64_t*)((uint64_t*)(_cse94))) = t219 - 0x10;
    // b269 @0x100010c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t186 + 0x10;
    // b292 @0x10001230
    if ((t219 - 0x10) <= 0xf) {
      // b314 @0x10001390
      t11 = 0x17d424;
      goto L_0x10000840;
    } else {
      // b315 @0x100013a0
      continue;
    }
  }
L_0x100008b0:
  // b140 @0x100008b0
  if ((t168 & 0x8) != 0x0) {
    // b150 @0x10000950
    // b161 @0x10000a00
    t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t181 = (*(uint32_t*)((uint32_t*)((t180 + t139))));
    // b175 @0x10000ae0
    t187 = (*(uint32_t*)((uint32_t*)((t180 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t187;
    // b189 @0x10000bc0
    t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t194 + t139)))) = t181;
    // b208 @0x10000cf0
    (*(uint32_t*)((uint32_t*)((t194 + 0x4)))) = t187;
    // b227 @0x10000e20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t194 + 0x8;
    // b247 @0x10000f60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t180 + 0x8;
    t11 = 0x17d424;
  } else {
    // b151 @0x10000960
  }
  // b162 @0x10000a10
  // b176 @0x10000af0
  if ((t168 & 0x4) != 0x0) {
    // b190 @0x10000bd0
    // b209 @0x10000d00
    t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t200 = (*(uint32_t*)((uint32_t*)((t199 + t139))));
    // b228 @0x10000e30
    t211 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t211 + t139)))) = t200;
    // b248 @0x10000f70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t211 + 0x4;
    // b270 @0x100010d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t199 + 0x4;
    t11 = t200;
  } else {
    // b191 @0x10000be0
  }
  // b210 @0x10000d10
  // b229 @0x10000e40
  if ((t168 & 0x2) != 0x0) {
    // b249 @0x10000f80
    // b271 @0x100010e0
    t228 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t229 = (*(uint8_t*)((uint8_t*)((t228 + t139))));
    // b293 @0x10001240
    t238 = (*(uint8_t*)((uint8_t*)((t228 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t238;
    // b316 @0x100013b0
    t249 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t249 + t139)))) = t229;
    // b338 @0x10001510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t228 + 0x2;
    // b362 @0x10001690
    // b385 @0x10001800
    (*(uint8_t*)((uint8_t*)((t249 + 0x1)))) = t238;
    // b406 @0x10001950
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t139 | (t249 + 0x2);
    t11 = t238;
  } else {
    // b250 @0x10000f90
  }
  // b272 @0x100010f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t168 & 0x1;
  // b294 @0x10001250
  if ((t168 & 0x1) == 0x0) {
    // b318 @0x100013d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
    t13 = 0xd6;
    t14 = 0x1c;
    t15 = 0x1a;
    t16 = 0x1;
    t17 = 0x292;
    goto L_0x10001530;
  }
  // b317 @0x100013c0
  // b339 @0x10001520
  t17 = 0xe;
  goto L_0x100016a0;
L_0x10000310:
  // b50 @0x10000310
  t8 = 0x285;
  t9 = 0x0;
  t10 = 0x17b1b0;
L_0x10000350:
  // b54 @0x10000350
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054680;
  // b58 @0x10000390
  _cse95 = __entry_x25 + 0xf0;
  t108 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = t107 - t101;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse96;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t107;
  _cse97 = __entry_x25 + 0xd8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse97)));
  _cse98 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t109;
  _cse99 = __entry_x25 + 0xe8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t110;
  _cse101 = __entry_x25 + 0xf8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t108 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t108 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t108 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t108 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t108 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t108 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t108 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t108 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((t108 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t108 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t108 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t119;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t108;
  t120 = sub_16e25c(__entry_x27, t8, 0x19, 0x18, t9, t10, 0x187594, _cse96);
  _cse102 = t111 + 0x10;
  t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse102)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse102;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %788 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%786)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003c0:
    // b61 @0x100003c0
    t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b64 @0x100003f0
    if ((t123 & 0x7) == 0x0) {
      // b67 @0x10000420
      goto L_0x10000280;
    } else {
      // b68 @0x10000430
      // b71 @0x10000460
      t124 = (*(uint8_t*)((uint8_t*)((t123 + t103))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t124;
      // b75 @0x100004a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t123 + 0x1;
      // b79 @0x100004e0
      if (t124 != 0x0) {
        // b83 @0x10000520
        continue;
      } else {
        // b84 @0x10000530
        // b89 @0x10000580
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t123;
        t8 = 0x0;
        t9 = 0xffffffffffffffff;
        t10 = t123;
        goto L_0x10000350;
      }
    }
  }
  while (true) {
L_0x100002b0:
    // b44 @0x100002b0
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t106 = (*(uint64_t*)((uint64_t*)((t105 + 0x8))));
    // b47 @0x100002e0
    // b51 @0x10000320
    // b55 @0x10000360
    // b59 @0x100003a0
    // b62 @0x100003d0
    // b65 @0x10000400
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t106 & (t106 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105 + 0x8;
    // b80 @0x100004f0
    if (((~t106 & (t106 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b85 @0x10000540
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t106 & 0xff;
      // b93 @0x100005c0
      if ((uint32_t)((t106 & 0xff)) != 0x0) {
        // b96 @0x100005f0
        // b101 @0x10000640
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t103 | (t105 + 0x8);
        goto L_0x10000690;
      } else {
        // b97 @0x10000600
        t8 = 0xe;
        t9 = 0x0;
        t10 = 0x18ac04;
        goto L_0x10000350;
      }
    } else {
      // b86 @0x10000550
      continue;
    }
  }
  while (true) {
L_0x10000690:
    // b106 @0x10000690
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t145 = (*(uint8_t*)((uint8_t*)((t144 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t145;
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144 + 0x1;
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t103 | (t144 + 0x1);
    if (t145 == 0x0) {
      // b122 @0x10000790
      t8 = t145;
      t9 = 0x1b;
      t10 = 0x19;
      goto L_0x10000350;
    } else {
      // b123 @0x100007a0
      continue;
    }
  }
}
