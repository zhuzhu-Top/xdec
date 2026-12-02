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
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t96;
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
  uint64_t t373, t374, t375, t376, t377, t378, t379, t380, t381, t382, t383, t384;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse37, _cse36, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71;
  uint64_t _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83;
  uint64_t _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95;
  uint64_t _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse108;
  uint64_t _cse107, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118, _cse119;
  uint64_t _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130, _cse131;
  uint64_t _cse132, _cse133;
  uint8_t t95;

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
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30 | t31;
  // b2 @0x10000010
  _cse9 = __entry_x25 + 0xc0;
  t32 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t30 | t32;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b3 @0x10000020
  if ((t30 | t32) == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((t30 | t31) == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc9f0;
    t0 = 0x29;
    t1 = 0x9;
    t2 = 0x292;
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    if (t47 != 0x0) {
      // b14 @0x100000d0
      // b16 @0x100000f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t30 | (t30 | t32);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t30 | t47;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc7f0;
      // b17 @0x10000100
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t30;
      t48 = sub_16e220(__entry_x27, 0x0, t30, t30, t30, 0x0, t30, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bc7f0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb370;
      // b18 @0x10000110
      _cse10 = __entry_x25 + 0x70;
      t49 = (*(uint64_t*)((uint64_t*)(_cse10)));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t49 - 0xd0;
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t49 + 0x8)))) = t50;
      t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t49 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t49 + 0x18)))) = t51;
      t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t49 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t49 + 0x28)))) = t52;
      t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t49 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t49 + 0x38)))) = t53;
      _cse11 = __entry_x25 + 0xc8;
      t54 = (*(uint64_t*)((uint64_t*)(_cse11)));
      _cse12 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t49 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)((t49 + 0x48)))) = t54;
      _cse13 = __entry_x25 + 0xd8;
      t55 = (*(uint64_t*)((uint64_t*)(_cse13)));
      _cse14 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t49 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((t49 + 0x58)))) = t55;
      _cse15 = __entry_x25 + 0xe8;
      t56 = (*(uint64_t*)((uint64_t*)(_cse15)));
      _cse16 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t49 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)((t49 + 0x68)))) = t56;
      _cse17 = __entry_x25 + 0xf8;
      t57 = (*(uint64_t*)((uint64_t*)(_cse17)));
      _cse18 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t49 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((t49 + 0x78)))) = t57;
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t58;
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t59;
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t60;
      (*(uint64_t*)((uint64_t*)(_cse18))) = t49;
      (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620bc7f0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t61 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b19 @0x10000120
      t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      _cse19 = __entry_x25 + 0xc0;
      t63 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t62 | t63;
      (*(uint64_t*)((uint64_t*)(_cse19))) = 0x0;
      // b20 @0x10000130
      if ((t62 | t63) != 0x0) {
        // b21 @0x10000140
        // b23 @0x10000160
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
          // b25 @0x10000180
          // b27 @0x100001a0
          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
            // b29 @0x100001c0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb850;
            t3 = 0x47;
            t4 = 0x1a;
            t5 = 0x292;
            goto L_0x10000170;
          }
          goto L_0x100001b0;
        }
        // b26 @0x10000190
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb850;
        t3 = 0x49;
        t4 = 0x19;
        t5 = 0x292;
        goto L_0x10000170;
      }
      goto L_0x10000150;
    }
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc9f0;
    t0 = 0x25;
    t1 = 0x1b;
    t2 = 0x292;
    goto L_0x10000060;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc9f0;
  t0 = 0x27;
  t1 = 0x1a;
  t2 = 0x292;
  goto L_0x10000060;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc9f0;
  t0 = 0x2b;
  t1 = 0x19;
  t2 = t32;
L_0x10000060:
  // b7 @0x10000060
  _cse20 = __entry_x25 + 0xf0;
  t33 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse21 = t30 | t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse21;
  _cse22 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t34;
  _cse24 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t35;
  _cse26 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t33 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t33 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t33 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t33 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t33 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t33 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t33 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t33 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t33 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t33 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t33 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t33;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, 0x292, t1, _cse21, t2);
  _cse27 = t36 + 0x10;
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %196 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%194)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb850;
  t3 = 0x4b;
  t4 = 0x1c;
  t5 = t63;
L_0x10000170:
  // b24 @0x10000170
  _cse28 = __entry_x25 + 0xf0;
  t64 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65;
  _cse30 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66;
  _cse32 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = t62 | t63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
  _cse34 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t64 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t64 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t64 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t64 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t64 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t77 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t3, 0x292, t4, _cse33, t5);
  _cse35 = t68 + 0x10;
  t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %450 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%448)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001b0:
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb400;
  // b30 @0x100001d0
  _cse37 = t62 | t63;
  _cse36 = t62 | _cse37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse36;
  t79 = sub_16e220(__entry_x27, 0x0, _cse36, t62, _cse36, 0x1a, _cse37, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb400;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9750;
  // b31 @0x100001e0
  _cse38 = __entry_x25 + 0x70;
  t80 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t80 - 0xd0;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t80))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t80 + 0x8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t80 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t80 + 0x18)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t80 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t80 + 0x28)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t80 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t80 + 0x38)))) = t84;
  _cse39 = __entry_x25 + 0xc8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t80 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t80 + 0x48)))) = t85;
  _cse41 = __entry_x25 + 0xd8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t80 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t80 + 0x58)))) = t86;
  _cse43 = __entry_x25 + 0xe8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t80 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t80 + 0x68)))) = t87;
  _cse45 = __entry_x25 + 0xf8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t80 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t80 + 0x78)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t91;
  (*(uint64_t*)((uint64_t*)(_cse46))) = t80;
  (*(uint64_t*)((uint64_t*)(_cse45))) = 0x620bb400;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t92 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9760;
  // b32 @0x100001f0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t93 = sub_16e2dc(__entry_x26, __entry_x27, 0x495f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t93;
  // b33 @0x10000200
  t94 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t95 = (*(uint8_t*)((uint8_t*)((t93 + t94))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t95;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b34 @0x10000210
  if (t95 == 0x0) {
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b97c0;
    // b37 @0x10000240
    t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x495dc, (uint64_t)(t95), 0x19, 0x1e7, 0x17a1f4, t94);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t96;
    // b39 @0x10000260
    t98 = (*(uint64_t*)((uint64_t*)((t96 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98;
    // b41 @0x10000280
    if (t98 == 0x0) {
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9810;
      // b44 @0x100002b0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t114 = sub_16e2dc(__entry_x26, __entry_x27, 0x437b3, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t114;
      t115 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t115 | t116;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9840;
      // b46 @0x100002d0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t118 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t115 | t116, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9840;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x100002f0;
    }
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9860;
    // b45 @0x100002c0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t117 = sub_16e2dc(__entry_x26, __entry_x27, 0x495ec, /*undef*/0x0, 0x7, t98);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t117;
    // b47 @0x100002e0
    t119 = (*(uint64_t*)((uint64_t*)((t117 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t119;
    // b49 @0x10000300
    if (t119 != 0x0) {
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9900;
      // b55 @0x10000360
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t139 = sub_16e2dc(__entry_x26, __entry_x27, 0x495fc, /*undef*/0x0, 0x7, t119);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t139;
      // b58 @0x10000390
      t141 = (*(uint64_t*)((uint64_t*)((t139 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t141;
      // b61 @0x100003c0
      if (t141 != 0x0) {
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
        // b69 @0x10000440
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t159 = sub_16e2dc(__entry_x26, __entry_x27, 0x495e4, /*undef*/0x0, 0x7, t141);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t159;
        // b72 @0x10000470
        t162 = (*(uint64_t*)((uint64_t*)((t159 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t162;
        // b74 @0x10000490
        if (t162 != 0x0) {
          // b77 @0x100004c0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a40;
          // b80 @0x100004f0
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t169 = sub_16e2dc(__entry_x26, __entry_x27, 0x49604, /*undef*/0x0, 0x7, t162);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t169;
          // b84 @0x10000530
          t173 = (*(uint64_t*)((uint64_t*)((t169 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t173;
          // b85 @0x10000540
          if (t173 != 0x0) {
            // b87 @0x10000560
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ae0;
            // b89 @0x10000580
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t177 = sub_16e2dc(__entry_x26, __entry_x27, 0x4960c, /*undef*/0x0, 0x7, t173);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t177;
            // b91 @0x100005a0
            t179 = (*(uint64_t*)((uint64_t*)((t177 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t179;
            // b92 @0x100005b0
            if (t179 != 0x0) {
              // b94 @0x100005d0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b80;
              // b96 @0x100005f0
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t183 = sub_16e2dc(__entry_x26, __entry_x27, 0x49614, /*undef*/0x0, 0x7, t179);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t183;
              // b98 @0x10000610
              t185 = (*(uint64_t*)((uint64_t*)((t183 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t185;
              // b99 @0x10000620
              if (t185 != 0x0) {
                // b101 @0x10000640
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c30;
                // b103 @0x10000660
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t189 = sub_16e2dc(__entry_x26, __entry_x27, 0x4961c, /*undef*/0x0, 0x8, t185);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t189;
                // b105 @0x10000680
                t191 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t192 = (*(uint64_t*)((uint64_t*)((t189 + t191))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t192;
                // b106 @0x10000690
                if (t192 != 0x0) {
                  // b108 @0x100006b0
                  // b110 @0x100006d0
                  t196 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t191))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t196;
                  // b112 @0x100006f0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t191;
                  // b113 @0x10000700
                  if (t196 != 0x0) {
                    // b114 @0x10000710
                    // b116 @0x10000730
                    t198 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t191))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t198;
                    // b117 @0x10000740
                    if (t198 != 0x0) {
                      // b118 @0x10000750
                      // b120 @0x10000770
                      t199 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t191))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t199;
                      // b121 @0x10000780
                      if (t199 != 0x0) {
                        // b122 @0x10000790
                        // b124 @0x100007b0
                        t200 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t191))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t200;
                        // b125 @0x100007c0
                        if (t200 != 0x0) {
                          // b126 @0x100007d0
                          // b128 @0x100007f0
                          t201 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t191))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t201;
                          // b129 @0x10000800
                          if (t201 != 0x0) {
                            // b130 @0x10000810
                            // b132 @0x10000830
                            t202 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t191))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t202;
                            // b133 @0x10000840
                            if (t202 != 0x0) {
                              // b134 @0x10000850
                              // b136 @0x10000870
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b137 @0x10000880
                                // b139 @0x100008a0
                                if (t192 != 0x0) {
                                  // b140 @0x100008b0
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e50;
                                  // b142 @0x100008d0
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t203 = sub_16e2dc(__entry_x26, __entry_x27, 0x49624, 0x292, t191, 0x8, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t203;
                                  // b143 @0x100008e0
                                  t204 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t205 = (*(uint64_t*)((uint64_t*)((t203 + t204))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t205;
                                  // b144 @0x100008f0
                                  if (t205 == 0x0) {
                                    // b145 @0x10000900
                                    // b147 @0x10000920
                                    t206 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t204))));
                                    // b149 @0x10000940
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t206 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ec0;
                                    // b151 @0x10000960
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t210 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x2, /*undef*/0x0, 0x108);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t210;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ee0;
                                    // b153 @0x10000980
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t211 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t211;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f00;
                                    // b156 @0x100009b0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t212 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff21, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t212;
                                    t213 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t213 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                                    // b159 @0x100009e0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9f30;
                                    _cse47 = __entry_x25 + 0x10;
                                    t216 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse47))) + t213, (*(uint64_t*)((uint64_t*)(_cse47))), 0x0, t213, 0xb, 0x8);
                                    if (t216 == 0x0) {
                                      // b162 @0x10000a10
                                      _cse48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t220 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1602 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1600)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b163 @0x10000a20
                                    t221 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t216)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t216;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1610 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1608)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000910:
                                    // b146 @0x10000910
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f50;
                                    // b148 @0x10000930
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t207 = sub_16e2dc(__entry_x26, __entry_x27, 0x4962c, /*undef*/0x0, 0xd, t205);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t207;
                                    // b150 @0x10000950
                                    t208 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t209 = (*(uint64_t*)((uint64_t*)((t207 + t208))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t209;
                                    // b152 @0x10000970
                                    if (t209 != 0x0) {
                                      goto L_0x100009a0;
                                    }
                                    // b154 @0x10000990
                                    // b157 @0x100009c0
                                    t214 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t208))));
                                    // b160 @0x100009f0
                                    t217 = (*(uint64_t*)((uint64_t*)((t214 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t217;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t208))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
                                    // b164 @0x10000a30
                                    t222 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t214, 0x2, t217);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t222;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ff0;
                                    // b166 @0x10000a50
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t223 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ea6c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t223;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba010;
                                    // b169 @0x10000a80
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t224 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d67d, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t224;
                                    t225 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t225 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba040;
                                    // b172 @0x10000ab0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba040;
                                    _cse49 = __entry_x25 + 0x10;
                                    t228 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse49))) + t225, (*(uint64_t*)((uint64_t*)(_cse49))), 0x0, t225, 0xb, 0x8);
                                    if (t228 == 0x0) {
                                      // b175 @0x10000ae0
                                      _cse50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t232 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1717 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1715)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b176 @0x10000af0
                                    t233 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t228)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t228;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1725 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1723)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009a0:
                                    // b155 @0x100009a0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba060;
                                    // b158 @0x100009d0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t215 = sub_16e2dc(__entry_x26, __entry_x27, 0x49634, /*undef*/0x0, 0xe, t209);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t215;
                                    // b161 @0x10000a00
                                    t218 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t219 = (*(uint64_t*)((uint64_t*)((t215 + t218))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t219;
                                    // b165 @0x10000a40
                                    if (t219 != 0x0) {
                                      goto L_0x10000a70;
                                    }
                                    // b167 @0x10000a60
                                    // b170 @0x10000a90
                                    t226 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t218))));
                                    // b173 @0x10000ac0
                                    t229 = (*(uint64_t*)((uint64_t*)((t226 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t229;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t218))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba0e0;
                                    // b177 @0x10000b00
                                    t234 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t226, 0x2, t229);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t234;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba100;
                                    // b179 @0x10000b20
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t235 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff62, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t235;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba120;
                                    // b182 @0x10000b50
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t236 = sub_16e2dc(__entry_x26, __entry_x27, 0x434bd, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t236;
                                    t237 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t237 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba150;
                                    // b185 @0x10000b80
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba150;
                                    _cse51 = __entry_x25 + 0x10;
                                    t240 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse51))) + t237, (*(uint64_t*)((uint64_t*)(_cse51))), 0x0, t237, 0xb, 0x8);
                                    if (t240 == 0x0) {
                                      // b188 @0x10000bb0
                                      _cse52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t244 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1832 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1830)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b189 @0x10000bc0
                                    t245 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t240)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t240;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1840 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1838)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a70:
                                    // b168 @0x10000a70
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba170;
                                    // b171 @0x10000aa0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t227 = sub_16e2dc(__entry_x26, __entry_x27, 0x4963c, /*undef*/0x0, 0xe, t219);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t227;
                                    // b174 @0x10000ad0
                                    t230 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t231 = (*(uint64_t*)((uint64_t*)((t227 + t230))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t231;
                                    // b178 @0x10000b10
                                    if (t231 != 0x0) {
                                      goto L_0x10000b40;
                                    }
                                    // b180 @0x10000b30
                                    // b183 @0x10000b60
                                    t238 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t230))));
                                    // b186 @0x10000b90
                                    t241 = (*(uint64_t*)((uint64_t*)((t238 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t241;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t230))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba1f0;
                                    // b190 @0x10000bd0
                                    t246 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t238, 0x2, t241);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t246;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba210;
                                    // b192 @0x10000bf0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t247 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t247;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba230;
                                    // b195 @0x10000c20
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t248 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ef, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t248;
                                    t249 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t249 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba260;
                                    // b198 @0x10000c50
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba260;
                                    _cse53 = __entry_x25 + 0x10;
                                    t252 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse53))) + t249, (*(uint64_t*)((uint64_t*)(_cse53))), 0x0, t249, 0xb, 0x8);
                                    if (t252 == 0x0) {
                                      // b201 @0x10000c80
                                      _cse54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t256 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1947 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1945)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b202 @0x10000c90
                                    t257 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t252)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t252;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1955 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1953)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b40:
                                    // b181 @0x10000b40
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba280;
                                    // b184 @0x10000b70
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t239 = sub_16e2dc(__entry_x26, __entry_x27, 0x49644, /*undef*/0x0, 0xe, t231);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t239;
                                    // b187 @0x10000ba0
                                    t242 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t243 = (*(uint64_t*)((uint64_t*)((t239 + t242))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t243;
                                    // b191 @0x10000be0
                                    if (t243 != 0x0) {
                                      goto L_0x10000c10;
                                    }
                                    // b193 @0x10000c00
                                    // b196 @0x10000c30
                                    t250 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t242))));
                                    // b199 @0x10000c60
                                    t253 = (*(uint64_t*)((uint64_t*)((t250 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t253;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t242))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba300;
                                    // b203 @0x10000ca0
                                    t258 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t250, 0x2, t253);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t258;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba320;
                                    // b205 @0x10000cc0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t259 = sub_16e2dc(__entry_x26, __entry_x27, 0x43afd, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t259;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba340;
                                    // b208 @0x10000cf0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t260 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed08, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t260;
                                    t261 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t261 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba370;
                                    // b211 @0x10000d20
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba370;
                                    _cse55 = __entry_x25 + 0x10;
                                    t264 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse55))) + t261, (*(uint64_t*)((uint64_t*)(_cse55))), 0x0, t261, 0xb, 0x8);
                                    if (t264 == 0x0) {
                                      // b214 @0x10000d50
                                      _cse56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t266 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2045 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2043)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b215 @0x10000d60
                                    t267 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t264)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t264;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2053 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2051)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c10:
                                    // b194 @0x10000c10
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba390;
                                    // b197 @0x10000c40
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t251 = sub_16e2dc(__entry_x26, __entry_x27, 0x4964c, /*undef*/0x0, 0xe, t243);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t251;
                                    // b200 @0x10000c70
                                    t254 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t255 = (*(uint64_t*)((uint64_t*)((t251 + t254))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t255;
                                    // b204 @0x10000cb0
                                    if (t255 != 0x0) {
                                      // b207 @0x10000ce0
                                      // b210 @0x10000d10
                                      t263 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t254))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t263;
                                      // b213 @0x10000d40
                                      if (t263 != 0x0) {
                                        // b217 @0x10000d80
                                        // b220 @0x10000db0
                                        t272 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t254))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t272;
                                        // b222 @0x10000dd0
                                        if (t272 == 0x0) {
                                          // b225 @0x10000e00
                                          t6 = 0x3;
                                          t7 = 0x1f9;
                                          goto L_0x10000250;
                                        }
                                        // b224 @0x10000df0
                                        // b227 @0x10000e20
                                        t289 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t254))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t289;
                                        // b230 @0x10000e50
                                        if (t289 != 0x0) {
                                          // b233 @0x10000e80
                                          // b237 @0x10000ec0
                                          t305 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t254))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t305;
                                          // b239 @0x10000ee0
                                          if (t305 != 0x0) {
                                            // b242 @0x10000f10
                                            // b245 @0x10000f40
                                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
                                              // b248 @0x10000f70
                                              // b251 @0x10000fa0
                                              if (t255 != 0x0) {
                                                // b253 @0x10000fc0
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba650;
                                                // b256 @0x10000ff0
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t308 = sub_16e2dc(__entry_x26, __entry_x27, 0x49654, /*undef*/0x0, 0x19, 0x2, /*undef*/0x0, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t308;
                                                // b258 @0x10001010
                                                t310 = (*(uint64_t*)((uint64_t*)((t308 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t310;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba680;
                                                // b260 @0x10001030
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t312 = sub_16e2dc(__entry_x26, __entry_x27, 0x4965c, /*undef*/0x0, /*undef*/0x0, t310);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t312;
                                                // b263 @0x10001060
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
                                                  // b265 @0x10001080
                                                  // b267 @0x100010a0
                                                  t317 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t318 = (*(uint64_t*)((uint64_t*)((t312 + t317))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t318;
                                                  // b269 @0x100010c0
                                                  if (t318 != 0x0) {
                                                    // b272 @0x100010f0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb020;
                                                    // b275 @0x10001120
                                                    t337 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    _cse57 = t317 | t337;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse57;
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t338 = sub_16e220(__entry_x27, 0x0, _cse57, t317, _cse57, t318, /*undef*/0x0, 0x18);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb020;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bded0;
                                                    // b278 @0x10001150
                                                    _cse58 = __entry_x25 + 0x70;
                                                    t345 = (*(uint64_t*)((uint64_t*)(_cse58)));
                                                    (*(uint64_t*)((uint64_t*)(_cse58))) = t345 - 0xb0;
                                                    t346 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t345))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t345 + 0x8)))) = t346;
                                                    t347 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t345 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t345 + 0x18)))) = t347;
                                                    t348 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t345 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t345 + 0x28)))) = t348;
                                                    t349 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t345 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t345 + 0x38)))) = t349;
                                                    _cse59 = __entry_x25 + 0xc8;
                                                    t350 = (*(uint64_t*)((uint64_t*)(_cse59)));
                                                    _cse60 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t345 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
                                                    (*(uint64_t*)((uint64_t*)((t345 + 0x48)))) = t350;
                                                    _cse61 = __entry_x25 + 0xd8;
                                                    t351 = (*(uint64_t*)((uint64_t*)(_cse61)));
                                                    _cse62 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t345 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
                                                    (*(uint64_t*)((uint64_t*)((t345 + 0x58)))) = t351;
                                                    _cse63 = __entry_x25 + 0xe8;
                                                    t352 = (*(uint64_t*)((uint64_t*)(_cse63)));
                                                    _cse64 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t345 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
                                                    (*(uint64_t*)((uint64_t*)((t345 + 0x68)))) = t352;
                                                    _cse65 = __entry_x25 + 0xf8;
                                                    t353 = (*(uint64_t*)((uint64_t*)(_cse65)));
                                                    _cse66 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t345 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
                                                    (*(uint64_t*)((uint64_t*)((t345 + 0x78)))) = t353;
                                                    t354 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse59))) = t354;
                                                    t355 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse61))) = t355;
                                                    t356 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse63))) = t356;
                                                    (*(uint64_t*)((uint64_t*)(_cse66))) = t345;
                                                    (*(uint64_t*)((uint64_t*)(_cse65))) = 0x620bb020;
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t357 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                                    // b281 @0x10001180
                                                    t359 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                    // b284 @0x100011b0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t359 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf00;
                                                    // b287 @0x100011e0
                                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t374 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cb6, 0x19, /*undef*/0x0, 0x78, /*undef*/0x0, 0x17b6c0);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t374;
                                                    t375 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t375 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf30;
                                                    // b290 @0x10001210
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdf30;
                                                    _cse67 = __entry_x25 + 0xc8;
                                                    t376 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse67))) + t375, (*(uint64_t*)((uint64_t*)(_cse67))), 0x0, t375, 0x6, 0x8);
                                                    if (t376 == 0x0) {
                                                      // b292 @0x10001230
                                                      _cse68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t378 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3038 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3036)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b293 @0x10001240
                                                    t379 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t376)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t376;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3046 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3044)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100010e0:
                                                    // b271 @0x100010e0
                                                    // b274 @0x10001110
                                                    t336 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                    (*(uint64_t*)((uint64_t*)((t336 - 0x10)))) = t317;
                                                    (*(uint64_t*)((uint64_t*)((t336 - 0x18)))) = t317;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab30;
                                                    // b277 @0x10001140
                                                    t342 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, t336, 0x0, 0x17698c, t336);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t342;
                                                    t343 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t344 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t343 | t344;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                                                    // b280 @0x10001170
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t358 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t343 | t344, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bab60;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
L_0x10001100:
                                                    // b273 @0x10001100
                                                    _cse69 = __entry_x25 + 0x70;
                                                    t323 = (*(uint64_t*)((uint64_t*)(_cse69)));
                                                    (*(uint64_t*)((uint64_t*)(_cse69))) = t323 - 0xb0;
                                                    t324 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t323))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t323 + 0x8)))) = t324;
                                                    t325 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t323 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t323 + 0x18)))) = t325;
                                                    t326 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t323 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t323 + 0x28)))) = t326;
                                                    t327 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t323 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t323 + 0x38)))) = t327;
                                                    _cse70 = __entry_x25 + 0xc8;
                                                    t328 = (*(uint64_t*)((uint64_t*)(_cse70)));
                                                    _cse71 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t323 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
                                                    (*(uint64_t*)((uint64_t*)((t323 + 0x48)))) = t328;
                                                    _cse72 = __entry_x25 + 0xd8;
                                                    t329 = (*(uint64_t*)((uint64_t*)(_cse72)));
                                                    _cse73 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t323 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
                                                    (*(uint64_t*)((uint64_t*)((t323 + 0x58)))) = t329;
                                                    _cse74 = __entry_x25 + 0xe8;
                                                    t330 = (*(uint64_t*)((uint64_t*)(_cse74)));
                                                    _cse75 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t323 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
                                                    (*(uint64_t*)((uint64_t*)((t323 + 0x68)))) = t330;
                                                    _cse76 = __entry_x25 + 0xf8;
                                                    t331 = (*(uint64_t*)((uint64_t*)(_cse76)));
                                                    _cse77 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t323 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
                                                    (*(uint64_t*)((uint64_t*)((t323 + 0x78)))) = t331;
                                                    t332 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse70))) = t332;
                                                    t333 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse72))) = t333;
                                                    t334 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse74))) = t334;
                                                    (*(uint64_t*)((uint64_t*)(_cse77))) = t323;
                                                    (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t335 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b276 @0x10001130
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
                                                    t339 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    _cse78 = __entry_x25 + 0xc8;
                                                    t340 = (*(uint64_t*)((uint64_t*)(_cse78)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t339 | t340;
                                                    t341 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)(_cse78))) = t339 | t341;
                                                    // b279 @0x10001160
                                                    if ((t339 | t341) == 0x0) {
                                                      goto L_0x100011a0;
                                                    }
                                                    // b282 @0x10001190
                                                    // b285 @0x100011c0
                                                    if ((t339 | t340) != 0x0) {
                                                      // b288 @0x100011f0
                                                      // b291 @0x10001220
                                                      t377 = (*(uint64_t*)((uint64_t*)(((t339 | t341) + t339))));
                                                      // b294 @0x10001250
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t377 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c02d0;
                                                      // b295 @0x10001260
                                                      t380 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t339, 0x538, 0x1f9, 0x0);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t380;
                                                      t381 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t381 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0300;
                                                      // b296 @0x10001270
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c0300;
                                                      _cse79 = __entry_x25 + 0xc0;
                                                      t382 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse79))) + t381, (*(uint64_t*)((uint64_t*)(_cse79))), 0x0, t381, 0x6, 0x8);
                                                      if (t382 == 0x0) {
                                                        // b297 @0x10001280
                                                        _cse80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t383 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse80)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse80;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3095 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3093)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b298 @0x10001290
                                                      t384 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t382)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t382;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3103 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3101)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001200:
                                                      // b289 @0x10001200
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
                                                      t14 = 0x1d;
                                                      t15 = 0x9;
                                                      t16 = 0x237;
                                                      goto L_0x100011d0;
                                                    }
                                                    goto L_0x10001200;
                                                  }
                                                  goto L_0x100010e0;
                                                }
                                                // b264 @0x10001070
                                                // b266 @0x10001090
                                                t315 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                t316 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                (*(uint64_t*)((uint64_t*)((t315 - 0x10)))) = t316;
                                                (*(uint64_t*)((uint64_t*)((t315 - 0x18)))) = t316;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba6e0;
                                                // b268 @0x100010b0
                                                t319 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f44, t315, 0x0, 0x17698c, t315);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t319;
                                                t320 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t321 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t320 | t321;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba710;
                                                // b270 @0x100010d0
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t322 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t320 | t321, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba710;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
                                                goto L_0x10001100;
                                              }
                                              // b254 @0x10000fd0
                                              t6 = 0x2;
                                              t7 = 0x292;
                                              goto L_0x10000250;
                                            }
                                            // b249 @0x10000f80
                                            t6 = 0x8;
                                            t7 = 0x292;
                                            goto L_0x10000250;
                                          }
                                          // b243 @0x10000f20
                                          t6 = 0x3;
                                          t7 = 0x1f9;
                                          goto L_0x10000250;
                                        }
                                        // b234 @0x10000e90
                                        t6 = 0x3;
                                        t7 = 0x1f9;
                                        goto L_0x10000250;
                                      } else {
                                        // b218 @0x10000d90
                                        t6 = 0x3;
                                        t7 = 0x0; /* t7: never set up on this edge */
                                        goto L_0x10000250;
                                      }
                                    }
                                    // b206 @0x10000cd0
                                    // b209 @0x10000d00
                                    t262 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t254))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t262;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba3f0;
                                    // b212 @0x10000d30
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t265 = sub_16e2dc(__entry_x26, __entry_x27, 0x434f7, /*undef*/0x0, /*undef*/0x0, t262);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t265;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba410;
                                    // b216 @0x10000d70
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t268 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dcd8, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t268;
                                    t269 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t270 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t269 | t270;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba440;
                                    // b219 @0x10000da0
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t271 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t269 | t270, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba440;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2390;
                                    // b221 @0x10000dc0
                                    _cse81 = __entry_x25 + 0x70;
                                    t273 = (*(uint64_t*)((uint64_t*)(_cse81)));
                                    (*(uint64_t*)((uint64_t*)(_cse81))) = t273 - 0xb0;
                                    t274 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t273))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t273 + 0x8)))) = t274;
                                    t275 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t273 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t273 + 0x18)))) = t275;
                                    t276 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t273 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t273 + 0x28)))) = t276;
                                    t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t273 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t273 + 0x38)))) = t277;
                                    _cse82 = __entry_x25 + 0xc8;
                                    t278 = (*(uint64_t*)((uint64_t*)(_cse82)));
                                    _cse83 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t273 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
                                    (*(uint64_t*)((uint64_t*)((t273 + 0x48)))) = t278;
                                    _cse84 = __entry_x25 + 0xd8;
                                    t279 = (*(uint64_t*)((uint64_t*)(_cse84)));
                                    _cse85 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t273 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
                                    (*(uint64_t*)((uint64_t*)((t273 + 0x58)))) = t279;
                                    _cse86 = __entry_x25 + 0xe8;
                                    t280 = (*(uint64_t*)((uint64_t*)(_cse86)));
                                    _cse87 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t273 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
                                    (*(uint64_t*)((uint64_t*)((t273 + 0x68)))) = t280;
                                    _cse88 = __entry_x25 + 0xf8;
                                    t281 = (*(uint64_t*)((uint64_t*)(_cse88)));
                                    _cse89 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t273 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
                                    (*(uint64_t*)((uint64_t*)((t273 + 0x78)))) = t281;
                                    t282 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse82))) = t282;
                                    t283 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse84))) = t283;
                                    t284 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse86))) = t284;
                                    (*(uint64_t*)((uint64_t*)(_cse89))) = t273;
                                    (*(uint64_t*)((uint64_t*)(_cse88))) = 0x620ba440;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t285 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b223 @0x10000de0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                    t286 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    _cse90 = __entry_x25 + 0xd0;
                                    t287 = (*(uint64_t*)((uint64_t*)(_cse90)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t286 | t287;
                                    t288 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)(_cse90))) = t286 | t288;
                                    // b226 @0x10000e10
                                    if ((t286 | t288) != 0x0) {
                                      // b228 @0x10000e30
                                      // b231 @0x10000e60
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b235 @0x10000ea0
                                        // b238 @0x10000ed0
                                        if ((t286 | t287) != 0x0) {
                                          // b240 @0x10000ef0
                                          // b244 @0x10000f30
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b246 @0x10000f50
                                            // b250 @0x10000f90
                                            t306 = (*(uint64_t*)((uint64_t*)(((t286 | t288) + t286))));
                                            // b252 @0x10000fb0
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t306 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24b0;
                                            // b255 @0x10000fe0
                                            t307 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cd7, 0x18, t286, 0x480, 0x1f9, 0x0);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t307;
                                            // b257 @0x10001000
                                            t309 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t309 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t309 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t309 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24f0;
                                            // b259 @0x10001020
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c24f0;
                                            _cse91 = __entry_x25 + 0xc0;
                                            t311 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse91))) + t309, (*(uint64_t*)((uint64_t*)(_cse91))), 0x0, t309, 0x0, 0x1a);
                                            if (t311 == 0x0) {
                                              // b261 @0x10001040
                                              _cse92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t313 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse92)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse92;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2519 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2517)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b262 @0x10001050
                                            t314 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t311)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t311;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2527 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2525)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000f60:
                                            // b247 @0x10000f60
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                            t11 = 0x36;
                                            t12 = 0x1b;
                                            t13 = 0x237;
                                            goto L_0x10000e70;
                                          }
                                          goto L_0x10000f60;
                                        }
                                        // b241 @0x10000f00
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                        t11 = 0x39;
                                        t12 = 0xa;
                                        t13 = 0x237;
                                        goto L_0x10000e70;
                                      }
                                      // b236 @0x10000eb0
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                      t11 = 0x3c;
                                      t12 = 0x19;
                                      t13 = 0x237;
                                      goto L_0x10000e70;
                                    }
                                    goto L_0x10000e40;
                                  }
                                  goto L_0x10000910;
                                }
                                // b141 @0x100008c0
                                t6 = 0x8;
                                t7 = 0x292;
                                goto L_0x10000250;
                              }
                              // b138 @0x10000890
                              t6 = 0x19;
                              t7 = 0x292;
                              goto L_0x10000250;
                            }
                            // b135 @0x10000860
                            t6 = 0x2;
                            t7 = 0x1f9;
                            goto L_0x10000250;
                          }
                          // b131 @0x10000820
                          t6 = 0x2;
                          t7 = 0x1f9;
                          goto L_0x10000250;
                        }
                        // b127 @0x100007e0
                        t6 = 0x2;
                        t7 = 0x1f9;
                        goto L_0x10000250;
                      }
                      // b123 @0x100007a0
                      t6 = 0x2;
                      t7 = 0x1f9;
                      goto L_0x10000250;
                    }
                    // b119 @0x10000760
                    t6 = 0x2;
                    t7 = 0x1f9;
                    goto L_0x10000250;
                  }
                  // b115 @0x10000720
                  t6 = 0x9;
                  t7 = 0x0; /* t7: never set up on this edge */
                  goto L_0x10000250;
                }
                // b107 @0x100006a0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
                // b109 @0x100006c0
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t193 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2c8, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t193;
                t194 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t194 | t195;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9cb0;
                // b111 @0x100006e0
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t197 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t194 | t195, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9cb0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
                goto L_0x100002f0;
              }
              // b100 @0x10000630
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9bd0;
              // b102 @0x10000650
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t186 = sub_16e2dc(__entry_x26, __entry_x27, 0x431cc, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t186;
              t187 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t187 | t188;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c00;
              // b104 @0x10000670
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t190 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t187 | t188, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
              goto L_0x100002f0;
            }
            // b93 @0x100005c0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b30;
            // b95 @0x100005e0
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t180 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f8f7, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t180;
            t181 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t181 | t182;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b60;
            // b97 @0x10000600
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t184 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t181 | t182, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9b60;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
            goto L_0x100002f0;
          }
          // b86 @0x10000550
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a90;
          // b88 @0x10000570
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t174 = sub_16e2dc(__entry_x26, __entry_x27, 0x43ae4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t174;
          t175 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t175 | t176;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ac0;
          // b90 @0x10000590
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t178 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t175 | t176, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9ac0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
          goto L_0x100002f0;
        }
        // b76 @0x100004b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99f0;
        // b79 @0x100004e0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t166 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t166;
        t167 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t167 | t168;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a20;
        // b83 @0x10000520
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t172 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t167 | t168, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9a20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
        goto L_0x100002f0;
      }
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9950;
      // b68 @0x10000430
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t156 = sub_16e2dc(__entry_x26, __entry_x27, 0x431b9, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t156;
      t157 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t157 | t158;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9980;
      // b71 @0x10000460
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t161 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t157 | t158, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9980;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x100002f0;
    }
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
    // b54 @0x10000350
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t136 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t136;
    t137 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t137 | t138;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98e0;
    // b57 @0x10000380
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t140 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t137 | t138, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b98e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
L_0x100002f0:
    // b48 @0x100002f0
    _cse93 = __entry_x25 + 0x70;
    t120 = (*(uint64_t*)((uint64_t*)(_cse93)));
    (*(uint64_t*)((uint64_t*)(_cse93))) = t120 - 0xb0;
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t120))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t120 + 0x8)))) = t121;
    t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t120 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t120 + 0x18)))) = t122;
    t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t120 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t120 + 0x28)))) = t123;
    t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t120 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t120 + 0x38)))) = t124;
    _cse94 = __entry_x25 + 0xc8;
    t125 = (*(uint64_t*)((uint64_t*)(_cse94)));
    _cse95 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t120 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
    (*(uint64_t*)((uint64_t*)((t120 + 0x48)))) = t125;
    _cse96 = __entry_x25 + 0xd8;
    t126 = (*(uint64_t*)((uint64_t*)(_cse96)));
    _cse97 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t120 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse97)));
    (*(uint64_t*)((uint64_t*)((t120 + 0x58)))) = t126;
    _cse98 = __entry_x25 + 0xe8;
    t127 = (*(uint64_t*)((uint64_t*)(_cse98)));
    _cse99 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t120 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
    (*(uint64_t*)((uint64_t*)((t120 + 0x68)))) = t127;
    _cse100 = __entry_x25 + 0xf8;
    t128 = (*(uint64_t*)((uint64_t*)(_cse100)));
    _cse101 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t120 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
    (*(uint64_t*)((uint64_t*)((t120 + 0x78)))) = t128;
    t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse94))) = t129;
    t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse96))) = t130;
    t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse98))) = t131;
    (*(uint64_t*)((uint64_t*)(_cse101))) = t120;
    (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t132 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b50 @0x10000310
    t133 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t133 | t134;
    // b53 @0x10000340
    _cse102 = __entry_x25 + 0xc0;
    t135 = (*(uint64_t*)((uint64_t*)(_cse102)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t133 | t135;
    (*(uint64_t*)((uint64_t*)(_cse102))) = 0x0;
    // b56 @0x10000370
    if ((t133 | t135) == 0x0) {
      goto L_0x100003b0;
    }
    // b59 @0x100003a0
    // b62 @0x100003d0
    if ((t133 | t134) != 0x0) {
      // b66 @0x10000410
      // b70 @0x10000450
      t160 = (*(uint64_t*)((uint64_t*)(((t133 | t135) + t133))));
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t160 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea90;
      // b75 @0x100004a0
      t163 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x1a, 0x292, 0x30, t133 | t135, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t163;
      t164 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t164 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620beac0;
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620beac0;
      _cse103 = __entry_x25 + 0xd0;
      t165 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse103))) + t164, (*(uint64_t*)((uint64_t*)(_cse103))), 0x0, t164, 0x6, 0x8);
      if (t165 == 0x0) {
        // b81 @0x10000500
        _cse104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t170 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse104)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse104;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1128 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1126)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b82 @0x10000510
      t171 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t165)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t165;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1136 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1134)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000420:
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
      t8 = 0x40;
      t9 = 0x9;
      t10 = 0x292;
      goto L_0x100003e0;
    }
    goto L_0x10000420;
  }
  // b36 @0x10000230
  t6 = 0x192;
  t7 = t94;
L_0x10000250:
  // b38 @0x10000250
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0d0;
  // b40 @0x10000270
  _cse105 = __entry_x25 + 0xf0;
  t99 = (*(uint64_t*)((uint64_t*)(_cse105)));
  _cse106 = __entry_x25 + 0xc8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse108 = (uint32_t)(t97);
  _cse107 = _cse108 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t100;
  _cse109 = __entry_x25 + 0xd8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t101;
  _cse111 = __entry_x25 + 0xe8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t97;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t102;
  _cse112 = __entry_x25 + 0xf8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t99 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t99 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t99 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t99 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t99 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t99 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((t99 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t99 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t99 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((t99 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = t111;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t99;
  t112 = sub_16e25c(__entry_x27, _cse107, 0x249, 0x1c, 0x0, t6, 0x187594, t7);
  _cse113 = t103 + 0x10;
  t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse113)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse113;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %694 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%692)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100011a0:
  // b283 @0x100011a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
  t14 = 0x20;
  t15 = 0x19;
  t16 = t339;
L_0x100011d0:
  // b286 @0x100011d0
  _cse114 = __entry_x25 + 0xf0;
  t360 = (*(uint64_t*)((uint64_t*)(_cse114)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t339;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t339 | t341;
  _cse115 = __entry_x25 + 0xd8;
  t361 = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t361;
  _cse116 = __entry_x25 + 0xe8;
  t362 = (*(uint64_t*)((uint64_t*)(_cse116)));
  _cse117 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse117)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t362;
  _cse118 = __entry_x25 + 0xf8;
  t363 = (*(uint64_t*)((uint64_t*)(_cse118)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t363;
  t364 = (*(uint64_t*)((uint64_t*)((t360 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t360)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t364;
  t365 = (*(uint64_t*)((uint64_t*)((t360 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t360 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t365;
  t366 = (*(uint64_t*)((uint64_t*)((t360 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t360 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t366;
  t367 = (*(uint64_t*)((uint64_t*)((t360 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t360 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t367;
  t368 = (*(uint64_t*)((uint64_t*)((t360 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t360 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t368;
  t369 = (*(uint64_t*)((uint64_t*)((t360 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t360 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = t369;
  t370 = (*(uint64_t*)((uint64_t*)((t360 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = (*(uint64_t*)((uint64_t*)((t360 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t370;
  t371 = (*(uint64_t*)((uint64_t*)((t360 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((t360 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = t371;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t360;
  t372 = sub_16e25c(__entry_x27, t14, 0x187594, t15, t339, 0x1a, t16, 0x0);
  _cse119 = t363 + 0x10;
  t373 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse119)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse119;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2984 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2982)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e40:
  // b229 @0x10000e40
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
  t11 = 0x3f;
  t12 = 0x1a;
  t13 = t286;
L_0x10000e70:
  // b232 @0x10000e70
  _cse120 = __entry_x25 + 0xf0;
  t290 = (*(uint64_t*)((uint64_t*)(_cse120)));
  _cse121 = __entry_x25 + 0xc8;
  t291 = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t286;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t291;
  _cse122 = __entry_x25 + 0xd8;
  t292 = (*(uint64_t*)((uint64_t*)(_cse122)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t286 | t288;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t292;
  _cse123 = __entry_x25 + 0xe8;
  t293 = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t293;
  _cse124 = __entry_x25 + 0xf8;
  t294 = (*(uint64_t*)((uint64_t*)(_cse124)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t294;
  t295 = (*(uint64_t*)((uint64_t*)((t290 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t290)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t295;
  t296 = (*(uint64_t*)((uint64_t*)((t290 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t290 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t296;
  t297 = (*(uint64_t*)((uint64_t*)((t290 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t290 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t297;
  t298 = (*(uint64_t*)((uint64_t*)((t290 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t290 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t298;
  t299 = (*(uint64_t*)((uint64_t*)((t290 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t290 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = t299;
  t300 = (*(uint64_t*)((uint64_t*)((t290 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t290 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = t300;
  t301 = (*(uint64_t*)((uint64_t*)((t290 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t290 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = t301;
  t302 = (*(uint64_t*)((uint64_t*)((t290 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = (*(uint64_t*)((uint64_t*)((t290 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t302;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t290;
  t303 = sub_16e25c(__entry_x27, t11, 0x187594, t12, t286, 0x1c, t13, 0x0);
  _cse125 = t294 + 0x10;
  t304 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse125)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse125;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2343 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2341)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003b0:
  // b60 @0x100003b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
  t8 = 0x42;
  t9 = 0x19;
  t10 = t135;
L_0x100003e0:
  // b63 @0x100003e0
  _cse126 = __entry_x25 + 0xf0;
  t142 = (*(uint64_t*)((uint64_t*)(_cse126)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse127 = t133 | t135;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse127;
  _cse128 = __entry_x25 + 0xd8;
  t143 = (*(uint64_t*)((uint64_t*)(_cse128)));
  _cse129 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse129)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t143;
  _cse130 = __entry_x25 + 0xe8;
  t144 = (*(uint64_t*)((uint64_t*)(_cse130)));
  _cse131 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse131)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t144;
  _cse132 = __entry_x25 + 0xf8;
  t145 = (*(uint64_t*)((uint64_t*)(_cse132)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t142 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t142)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t142 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t142 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t142 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t142 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t142 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = (*(uint64_t*)((uint64_t*)((t142 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t142 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = (*(uint64_t*)((uint64_t*)((t142 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t142 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = (*(uint64_t*)((uint64_t*)((t142 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse132))) = t153;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t142;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t154 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t8, 0x292, t9, _cse127, t10);
  _cse133 = t145 + 0x10;
  t155 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse133)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse133;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %992 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%990)), const:i64(0x3)), const:i64(0x63000000))");
}
