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
  uint64_t t72, t73, t74, t75, t76, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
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
  uint64_t t361, t362, t363, t364, t365, t366, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse31, _cse30, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65;
  uint64_t _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77;
  uint64_t _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89;
  uint64_t _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse102;
  uint64_t _cse101, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113;
  uint64_t _cse114, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125;
  uint64_t _cse126, _cse127;
  uint8_t t77;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0xc0;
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
  t26 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse9)));
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse10 = t27 | t29;
  (*(uint64_t*)((uint64_t*)(_cse9))) = _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
  // b2 @0x10000010
  _cse11 = t27 | t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse11 | t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t27 | _cse11;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27 | t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t27 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd5b0;
  // b3 @0x10000020
  t31 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1b, t27 | t30, t27 | (t27 | t28), 0x0, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bd5b0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bccb0;
  // b4 @0x10000030
  _cse12 = __entry_x25 + 0x70;
  t32 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t32 - 0xd0;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x18)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x28)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x38)))) = t36;
  _cse13 = __entry_x25 + 0xc8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x48)))) = t37;
  _cse15 = __entry_x25 + 0xd8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x58)))) = t38;
  _cse17 = __entry_x25 + 0xe8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x68)))) = t39;
  _cse19 = __entry_x25 + 0xf8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x78)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t43;
  (*(uint64_t*)((uint64_t*)(_cse20))) = t32;
  (*(uint64_t*)((uint64_t*)(_cse19))) = 0x620bd5b0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  // b5 @0x10000040
  t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse21 = __entry_x25 + 0xc0;
  t46 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t45 | t46;
  (*(uint64_t*)((uint64_t*)(_cse21))) = 0x0;
  // b6 @0x10000050
  if ((t45 | t46) == 0x0) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd430;
    t0 = 0x73;
    t1 = 0x19;
    t2 = 0x292;
    goto L_0x10000090;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) == 0x0) {
      // b18 @0x10000110
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd430;
      t0 = 0x6f;
      t1 = 0x1b;
      t2 = 0x292;
      goto L_0x10000090;
    }
    goto L_0x10000100;
  }
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd430;
  t0 = 0x71;
  t1 = 0x1a;
  t2 = 0x292;
  goto L_0x10000090;
L_0x10000070:
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd430;
  t0 = 0x75;
  t1 = 0x1d;
  t2 = t46;
L_0x10000090:
  // b10 @0x10000090
  _cse22 = __entry_x25 + 0xf0;
  t47 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t48;
  _cse24 = __entry_x25 + 0xd8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t49;
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = t45 | t46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse27;
  _cse28 = __entry_x25 + 0xf8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t47 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t47 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t47 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t47 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t47 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t47 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t47 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t47 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t47 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t47 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t47 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t47;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t59 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, 0x292, t1, _cse27, t2);
  _cse29 = t50 + 0x10;
  t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %346 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%344)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bcd60;
  // b19 @0x10000120
  _cse31 = t45 | t46;
  _cse30 = t45 | _cse31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
  t61 = sub_16e220(__entry_x27, 0x0, _cse30, t45, _cse30, 0x1b, _cse31, 0x1d);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bcd60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9750;
  // b20 @0x10000130
  _cse32 = __entry_x25 + 0x70;
  t62 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t62 - 0xd0;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x18)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x28)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t62 + 0x38)))) = t66;
  _cse33 = __entry_x25 + 0xc8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t62 + 0x48)))) = t67;
  _cse35 = __entry_x25 + 0xd8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t62 + 0x58)))) = t68;
  _cse37 = __entry_x25 + 0xe8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t62 + 0x68)))) = t69;
  _cse39 = __entry_x25 + 0xf8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t62 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t62 + 0x78)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t73;
  (*(uint64_t*)((uint64_t*)(_cse40))) = t62;
  (*(uint64_t*)((uint64_t*)(_cse39))) = 0x620bcd60;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t74 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9760;
  // b21 @0x10000140
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x495f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t75;
  // b22 @0x10000150
  t76 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t77 = (*(uint8_t*)((uint8_t*)((t75 + t76))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t77;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b23 @0x10000160
  if (t77 == 0x0) {
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b97c0;
    // b26 @0x10000190
    t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x495dc, (uint64_t)(t77), 0x19, 0x1e7, 0x17a1f4, t76);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t78;
    // b28 @0x100001b0
    t80 = (*(uint64_t*)((uint64_t*)((t78 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80;
    // b30 @0x100001d0
    if (t80 == 0x0) {
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9810;
      // b33 @0x10000200
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x437b3, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t96;
      t97 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t97 | t98;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9840;
      // b35 @0x10000220
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t100 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t97 | t98, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9840;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000240;
    }
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9860;
    // b34 @0x10000210
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t99 = sub_16e2dc(__entry_x26, __entry_x27, 0x495ec, /*undef*/0x0, 0x7, t80);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t99;
    // b36 @0x10000230
    t101 = (*(uint64_t*)((uint64_t*)((t99 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101;
    // b38 @0x10000250
    if (t101 != 0x0) {
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9900;
      // b44 @0x100002b0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t121 = sub_16e2dc(__entry_x26, __entry_x27, 0x495fc, /*undef*/0x0, 0x7, t101);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t121;
      // b47 @0x100002e0
      t123 = (*(uint64_t*)((uint64_t*)((t121 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t123;
      // b50 @0x10000310
      if (t123 != 0x0) {
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
        // b58 @0x10000390
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t141 = sub_16e2dc(__entry_x26, __entry_x27, 0x495e4, /*undef*/0x0, 0x7, t123);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t141;
        // b61 @0x100003c0
        t144 = (*(uint64_t*)((uint64_t*)((t141 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144;
        // b63 @0x100003e0
        if (t144 != 0x0) {
          // b66 @0x10000410
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a40;
          // b69 @0x10000440
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t151 = sub_16e2dc(__entry_x26, __entry_x27, 0x49604, /*undef*/0x0, 0x7, t144);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t151;
          // b73 @0x10000480
          t155 = (*(uint64_t*)((uint64_t*)((t151 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t155;
          // b74 @0x10000490
          if (t155 != 0x0) {
            // b76 @0x100004b0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ae0;
            // b78 @0x100004d0
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t159 = sub_16e2dc(__entry_x26, __entry_x27, 0x4960c, /*undef*/0x0, 0x7, t155);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t159;
            // b80 @0x100004f0
            t161 = (*(uint64_t*)((uint64_t*)((t159 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t161;
            // b81 @0x10000500
            if (t161 != 0x0) {
              // b83 @0x10000520
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b80;
              // b85 @0x10000540
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t165 = sub_16e2dc(__entry_x26, __entry_x27, 0x49614, /*undef*/0x0, 0x7, t161);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t165;
              // b87 @0x10000560
              t167 = (*(uint64_t*)((uint64_t*)((t165 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t167;
              // b88 @0x10000570
              if (t167 != 0x0) {
                // b90 @0x10000590
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c30;
                // b92 @0x100005b0
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t171 = sub_16e2dc(__entry_x26, __entry_x27, 0x4961c, /*undef*/0x0, 0x8, t167);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t171;
                // b94 @0x100005d0
                t173 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t174 = (*(uint64_t*)((uint64_t*)((t171 + t173))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t174;
                // b95 @0x100005e0
                if (t174 != 0x0) {
                  // b97 @0x10000600
                  // b99 @0x10000620
                  t178 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t173))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t178;
                  // b101 @0x10000640
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t173;
                  // b102 @0x10000650
                  if (t178 != 0x0) {
                    // b103 @0x10000660
                    // b105 @0x10000680
                    t180 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t173))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t180;
                    // b106 @0x10000690
                    if (t180 != 0x0) {
                      // b107 @0x100006a0
                      // b109 @0x100006c0
                      t181 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t173))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t181;
                      // b110 @0x100006d0
                      if (t181 != 0x0) {
                        // b111 @0x100006e0
                        // b113 @0x10000700
                        t182 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t173))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t182;
                        // b114 @0x10000710
                        if (t182 != 0x0) {
                          // b115 @0x10000720
                          // b117 @0x10000740
                          t183 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t173))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t183;
                          // b118 @0x10000750
                          if (t183 != 0x0) {
                            // b119 @0x10000760
                            // b121 @0x10000780
                            t184 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t173))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t184;
                            // b122 @0x10000790
                            if (t184 != 0x0) {
                              // b123 @0x100007a0
                              // b125 @0x100007c0
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b126 @0x100007d0
                                // b128 @0x100007f0
                                if (t174 != 0x0) {
                                  // b129 @0x10000800
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e50;
                                  // b131 @0x10000820
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t185 = sub_16e2dc(__entry_x26, __entry_x27, 0x49624, 0x292, t173, 0x8, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t185;
                                  // b132 @0x10000830
                                  t186 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t187 = (*(uint64_t*)((uint64_t*)((t185 + t186))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t187;
                                  // b133 @0x10000840
                                  if (t187 == 0x0) {
                                    // b134 @0x10000850
                                    // b136 @0x10000870
                                    t188 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t186))));
                                    // b138 @0x10000890
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t188 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ec0;
                                    // b140 @0x100008b0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t192 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x2, /*undef*/0x0, 0x108);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t192;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ee0;
                                    // b142 @0x100008d0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t193 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t193;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f00;
                                    // b145 @0x10000900
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t194 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff21, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t194;
                                    t195 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t195 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                                    // b148 @0x10000930
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9f30;
                                    _cse41 = __entry_x25 + 0x10;
                                    t198 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse41))) + t195, (*(uint64_t*)((uint64_t*)(_cse41))), 0x0, t195, 0xb, 0x8);
                                    if (t198 == 0x0) {
                                      // b151 @0x10000960
                                      _cse42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t202 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1504 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1502)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b152 @0x10000970
                                    t203 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t198)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t198;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1512 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1510)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000860:
                                    // b135 @0x10000860
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f50;
                                    // b137 @0x10000880
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t189 = sub_16e2dc(__entry_x26, __entry_x27, 0x4962c, /*undef*/0x0, 0xd, t187);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t189;
                                    // b139 @0x100008a0
                                    t190 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t191 = (*(uint64_t*)((uint64_t*)((t189 + t190))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t191;
                                    // b141 @0x100008c0
                                    if (t191 != 0x0) {
                                      goto L_0x100008f0;
                                    }
                                    // b143 @0x100008e0
                                    // b146 @0x10000910
                                    t196 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t190))));
                                    // b149 @0x10000940
                                    t199 = (*(uint64_t*)((uint64_t*)((t196 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t199;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t190))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
                                    // b153 @0x10000980
                                    t204 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t196, 0x2, t199);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t204;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ff0;
                                    // b155 @0x100009a0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t205 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ea6c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t205;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba010;
                                    // b158 @0x100009d0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t206 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d67d, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t206;
                                    t207 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t207 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba040;
                                    // b161 @0x10000a00
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba040;
                                    _cse43 = __entry_x25 + 0x10;
                                    t210 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse43))) + t207, (*(uint64_t*)((uint64_t*)(_cse43))), 0x0, t207, 0xb, 0x8);
                                    if (t210 == 0x0) {
                                      // b164 @0x10000a30
                                      _cse44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t214 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1619 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1617)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b165 @0x10000a40
                                    t215 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t210)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t210;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1627 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1625)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008f0:
                                    // b144 @0x100008f0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba060;
                                    // b147 @0x10000920
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t197 = sub_16e2dc(__entry_x26, __entry_x27, 0x49634, /*undef*/0x0, 0xe, t191);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t197;
                                    // b150 @0x10000950
                                    t200 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t201 = (*(uint64_t*)((uint64_t*)((t197 + t200))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t201;
                                    // b154 @0x10000990
                                    if (t201 != 0x0) {
                                      goto L_0x100009c0;
                                    }
                                    // b156 @0x100009b0
                                    // b159 @0x100009e0
                                    t208 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t200))));
                                    // b162 @0x10000a10
                                    t211 = (*(uint64_t*)((uint64_t*)((t208 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t211;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t200))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba0e0;
                                    // b166 @0x10000a50
                                    t216 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t208, 0x2, t211);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t216;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba100;
                                    // b168 @0x10000a70
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t217 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff62, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t217;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba120;
                                    // b171 @0x10000aa0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t218 = sub_16e2dc(__entry_x26, __entry_x27, 0x434bd, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t218;
                                    t219 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t219 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba150;
                                    // b174 @0x10000ad0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba150;
                                    _cse45 = __entry_x25 + 0x10;
                                    t222 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse45))) + t219, (*(uint64_t*)((uint64_t*)(_cse45))), 0x0, t219, 0xb, 0x8);
                                    if (t222 == 0x0) {
                                      // b177 @0x10000b00
                                      _cse46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t226 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1734 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1732)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b178 @0x10000b10
                                    t227 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t222)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t222;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1742 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1740)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009c0:
                                    // b157 @0x100009c0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba170;
                                    // b160 @0x100009f0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t209 = sub_16e2dc(__entry_x26, __entry_x27, 0x4963c, /*undef*/0x0, 0xe, t201);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t209;
                                    // b163 @0x10000a20
                                    t212 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t213 = (*(uint64_t*)((uint64_t*)((t209 + t212))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t213;
                                    // b167 @0x10000a60
                                    if (t213 != 0x0) {
                                      goto L_0x10000a90;
                                    }
                                    // b169 @0x10000a80
                                    // b172 @0x10000ab0
                                    t220 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t212))));
                                    // b175 @0x10000ae0
                                    t223 = (*(uint64_t*)((uint64_t*)((t220 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t223;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t212))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba1f0;
                                    // b179 @0x10000b20
                                    t228 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t220, 0x2, t223);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t228;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba210;
                                    // b181 @0x10000b40
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t229 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t229;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba230;
                                    // b184 @0x10000b70
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t230 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ef, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t230;
                                    t231 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t231 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba260;
                                    // b187 @0x10000ba0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba260;
                                    _cse47 = __entry_x25 + 0x10;
                                    t234 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse47))) + t231, (*(uint64_t*)((uint64_t*)(_cse47))), 0x0, t231, 0xb, 0x8);
                                    if (t234 == 0x0) {
                                      // b190 @0x10000bd0
                                      _cse48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t238 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1849 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1847)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b191 @0x10000be0
                                    t239 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t234)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t234;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1857 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1855)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a90:
                                    // b170 @0x10000a90
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba280;
                                    // b173 @0x10000ac0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t221 = sub_16e2dc(__entry_x26, __entry_x27, 0x49644, /*undef*/0x0, 0xe, t213);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t221;
                                    // b176 @0x10000af0
                                    t224 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t225 = (*(uint64_t*)((uint64_t*)((t221 + t224))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t225;
                                    // b180 @0x10000b30
                                    if (t225 != 0x0) {
                                      goto L_0x10000b60;
                                    }
                                    // b182 @0x10000b50
                                    // b185 @0x10000b80
                                    t232 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t224))));
                                    // b188 @0x10000bb0
                                    t235 = (*(uint64_t*)((uint64_t*)((t232 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t235;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t224))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba300;
                                    // b192 @0x10000bf0
                                    t240 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t232, 0x2, t235);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t240;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba320;
                                    // b194 @0x10000c10
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t241 = sub_16e2dc(__entry_x26, __entry_x27, 0x43afd, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t241;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba340;
                                    // b197 @0x10000c40
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t242 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed08, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t242;
                                    t243 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t243 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba370;
                                    // b200 @0x10000c70
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba370;
                                    _cse49 = __entry_x25 + 0x10;
                                    t246 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse49))) + t243, (*(uint64_t*)((uint64_t*)(_cse49))), 0x0, t243, 0xb, 0x8);
                                    if (t246 == 0x0) {
                                      // b203 @0x10000ca0
                                      _cse50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t248 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1947 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1945)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b204 @0x10000cb0
                                    t249 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t246)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t246;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1955 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1953)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b60:
                                    // b183 @0x10000b60
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba390;
                                    // b186 @0x10000b90
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t233 = sub_16e2dc(__entry_x26, __entry_x27, 0x4964c, /*undef*/0x0, 0xe, t225);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t233;
                                    // b189 @0x10000bc0
                                    t236 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t237 = (*(uint64_t*)((uint64_t*)((t233 + t236))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t237;
                                    // b193 @0x10000c00
                                    if (t237 != 0x0) {
                                      // b196 @0x10000c30
                                      // b199 @0x10000c60
                                      t245 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t236))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t245;
                                      // b202 @0x10000c90
                                      if (t245 != 0x0) {
                                        // b206 @0x10000cd0
                                        // b209 @0x10000d00
                                        t254 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t236))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t254;
                                        // b211 @0x10000d20
                                        if (t254 == 0x0) {
                                          // b214 @0x10000d50
                                          t3 = 0x3;
                                          t4 = 0x1f9;
                                          goto L_0x100001a0;
                                        }
                                        // b213 @0x10000d40
                                        // b216 @0x10000d70
                                        t271 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t236))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t271;
                                        // b219 @0x10000da0
                                        if (t271 != 0x0) {
                                          // b222 @0x10000dd0
                                          // b226 @0x10000e10
                                          t287 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t236))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t287;
                                          // b228 @0x10000e30
                                          if (t287 != 0x0) {
                                            // b231 @0x10000e60
                                            // b234 @0x10000e90
                                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
                                              // b237 @0x10000ec0
                                              // b240 @0x10000ef0
                                              if (t237 != 0x0) {
                                                // b242 @0x10000f10
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba650;
                                                // b245 @0x10000f40
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t290 = sub_16e2dc(__entry_x26, __entry_x27, 0x49654, /*undef*/0x0, 0x19, 0x2, /*undef*/0x0, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t290;
                                                // b247 @0x10000f60
                                                t292 = (*(uint64_t*)((uint64_t*)((t290 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t292;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba680;
                                                // b249 @0x10000f80
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t294 = sub_16e2dc(__entry_x26, __entry_x27, 0x4965c, /*undef*/0x0, /*undef*/0x0, t292);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t294;
                                                // b252 @0x10000fb0
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
                                                  // b254 @0x10000fd0
                                                  // b256 @0x10000ff0
                                                  t299 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t300 = (*(uint64_t*)((uint64_t*)((t294 + t299))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t300;
                                                  // b258 @0x10001010
                                                  if (t300 != 0x0) {
                                                    // b261 @0x10001040
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb020;
                                                    // b264 @0x10001070
                                                    t319 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    _cse51 = t299 | t319;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse51;
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t320 = sub_16e220(__entry_x27, 0x0, _cse51, t299, _cse51, t300, /*undef*/0x0, 0x18);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb020;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bded0;
                                                    // b267 @0x100010a0
                                                    _cse52 = __entry_x25 + 0x70;
                                                    t327 = (*(uint64_t*)((uint64_t*)(_cse52)));
                                                    (*(uint64_t*)((uint64_t*)(_cse52))) = t327 - 0xb0;
                                                    t328 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t327))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t327 + 0x8)))) = t328;
                                                    t329 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t327 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t327 + 0x18)))) = t329;
                                                    t330 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t327 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t327 + 0x28)))) = t330;
                                                    t331 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t327 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t327 + 0x38)))) = t331;
                                                    _cse53 = __entry_x25 + 0xc8;
                                                    t332 = (*(uint64_t*)((uint64_t*)(_cse53)));
                                                    _cse54 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t327 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
                                                    (*(uint64_t*)((uint64_t*)((t327 + 0x48)))) = t332;
                                                    _cse55 = __entry_x25 + 0xd8;
                                                    t333 = (*(uint64_t*)((uint64_t*)(_cse55)));
                                                    _cse56 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t327 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
                                                    (*(uint64_t*)((uint64_t*)((t327 + 0x58)))) = t333;
                                                    _cse57 = __entry_x25 + 0xe8;
                                                    t334 = (*(uint64_t*)((uint64_t*)(_cse57)));
                                                    _cse58 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t327 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
                                                    (*(uint64_t*)((uint64_t*)((t327 + 0x68)))) = t334;
                                                    _cse59 = __entry_x25 + 0xf8;
                                                    t335 = (*(uint64_t*)((uint64_t*)(_cse59)));
                                                    _cse60 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t327 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
                                                    (*(uint64_t*)((uint64_t*)((t327 + 0x78)))) = t335;
                                                    t336 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse53))) = t336;
                                                    t337 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse55))) = t337;
                                                    t338 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse57))) = t338;
                                                    (*(uint64_t*)((uint64_t*)(_cse60))) = t327;
                                                    (*(uint64_t*)((uint64_t*)(_cse59))) = 0x620bb020;
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t339 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                                    // b270 @0x100010d0
                                                    t341 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                    // b273 @0x10001100
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t341 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf00;
                                                    // b276 @0x10001130
                                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t356 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cb6, 0x19, /*undef*/0x0, 0x78, /*undef*/0x0, 0x17b6c0);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t356;
                                                    t357 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t357 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf30;
                                                    // b279 @0x10001160
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdf30;
                                                    _cse61 = __entry_x25 + 0xc8;
                                                    t358 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse61))) + t357, (*(uint64_t*)((uint64_t*)(_cse61))), 0x0, t357, 0x6, 0x8);
                                                    if (t358 == 0x0) {
                                                      // b281 @0x10001180
                                                      _cse62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t360 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse62)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse62;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2940 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2938)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b282 @0x10001190
                                                    t361 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t358)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t358;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2948 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2946)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001030:
                                                    // b260 @0x10001030
                                                    // b263 @0x10001060
                                                    t318 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                    (*(uint64_t*)((uint64_t*)((t318 - 0x10)))) = t299;
                                                    (*(uint64_t*)((uint64_t*)((t318 - 0x18)))) = t299;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab30;
                                                    // b266 @0x10001090
                                                    t324 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, t318, 0x0, 0x17698c, t318);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t324;
                                                    t325 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t326 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t325 | t326;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                                                    // b269 @0x100010c0
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t340 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t325 | t326, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bab60;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
L_0x10001050:
                                                    // b262 @0x10001050
                                                    _cse63 = __entry_x25 + 0x70;
                                                    t305 = (*(uint64_t*)((uint64_t*)(_cse63)));
                                                    (*(uint64_t*)((uint64_t*)(_cse63))) = t305 - 0xb0;
                                                    t306 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t305))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t305 + 0x8)))) = t306;
                                                    t307 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t305 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t305 + 0x18)))) = t307;
                                                    t308 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t305 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t305 + 0x28)))) = t308;
                                                    t309 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t305 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t305 + 0x38)))) = t309;
                                                    _cse64 = __entry_x25 + 0xc8;
                                                    t310 = (*(uint64_t*)((uint64_t*)(_cse64)));
                                                    _cse65 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t305 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
                                                    (*(uint64_t*)((uint64_t*)((t305 + 0x48)))) = t310;
                                                    _cse66 = __entry_x25 + 0xd8;
                                                    t311 = (*(uint64_t*)((uint64_t*)(_cse66)));
                                                    _cse67 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t305 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
                                                    (*(uint64_t*)((uint64_t*)((t305 + 0x58)))) = t311;
                                                    _cse68 = __entry_x25 + 0xe8;
                                                    t312 = (*(uint64_t*)((uint64_t*)(_cse68)));
                                                    _cse69 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t305 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
                                                    (*(uint64_t*)((uint64_t*)((t305 + 0x68)))) = t312;
                                                    _cse70 = __entry_x25 + 0xf8;
                                                    t313 = (*(uint64_t*)((uint64_t*)(_cse70)));
                                                    _cse71 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t305 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
                                                    (*(uint64_t*)((uint64_t*)((t305 + 0x78)))) = t313;
                                                    t314 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse64))) = t314;
                                                    t315 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse66))) = t315;
                                                    t316 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse68))) = t316;
                                                    (*(uint64_t*)((uint64_t*)(_cse71))) = t305;
                                                    (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t317 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b265 @0x10001080
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
                                                    t321 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    _cse72 = __entry_x25 + 0xc8;
                                                    t322 = (*(uint64_t*)((uint64_t*)(_cse72)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t321 | t322;
                                                    t323 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)(_cse72))) = t321 | t323;
                                                    // b268 @0x100010b0
                                                    if ((t321 | t323) == 0x0) {
                                                      goto L_0x100010f0;
                                                    }
                                                    // b271 @0x100010e0
                                                    // b274 @0x10001110
                                                    if ((t321 | t322) != 0x0) {
                                                      // b277 @0x10001140
                                                      // b280 @0x10001170
                                                      t359 = (*(uint64_t*)((uint64_t*)(((t321 | t323) + t321))));
                                                      // b283 @0x100011a0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t359 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c02d0;
                                                      // b284 @0x100011b0
                                                      t362 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t321, 0x538, 0x1f9, 0x0);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t362;
                                                      t363 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t363 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0300;
                                                      // b285 @0x100011c0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c0300;
                                                      _cse73 = __entry_x25 + 0xc0;
                                                      t364 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse73))) + t363, (*(uint64_t*)((uint64_t*)(_cse73))), 0x0, t363, 0x6, 0x8);
                                                      if (t364 == 0x0) {
                                                        // b286 @0x100011d0
                                                        _cse74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t365 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2997 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2995)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b287 @0x100011e0
                                                      t366 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t364)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t364;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3005 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3003)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001150:
                                                      // b278 @0x10001150
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
                                                      t11 = 0x1d;
                                                      t12 = 0x9;
                                                      t13 = 0x237;
                                                      goto L_0x10001120;
                                                    }
                                                    goto L_0x10001150;
                                                  }
                                                  goto L_0x10001030;
                                                }
                                                // b253 @0x10000fc0
                                                // b255 @0x10000fe0
                                                t297 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                t298 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                (*(uint64_t*)((uint64_t*)((t297 - 0x10)))) = t298;
                                                (*(uint64_t*)((uint64_t*)((t297 - 0x18)))) = t298;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba6e0;
                                                // b257 @0x10001000
                                                t301 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f44, t297, 0x0, 0x17698c, t297);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t301;
                                                t302 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t302 | t303;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba710;
                                                // b259 @0x10001020
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t304 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t302 | t303, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba710;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
                                                goto L_0x10001050;
                                              }
                                              // b243 @0x10000f20
                                              t3 = 0x2;
                                              t4 = 0x292;
                                              goto L_0x100001a0;
                                            }
                                            // b238 @0x10000ed0
                                            t3 = 0x8;
                                            t4 = 0x292;
                                            goto L_0x100001a0;
                                          }
                                          // b232 @0x10000e70
                                          t3 = 0x3;
                                          t4 = 0x1f9;
                                          goto L_0x100001a0;
                                        }
                                        // b223 @0x10000de0
                                        t3 = 0x3;
                                        t4 = 0x1f9;
                                        goto L_0x100001a0;
                                      } else {
                                        // b207 @0x10000ce0
                                        t3 = 0x3;
                                        t4 = 0x0; /* t4: never set up on this edge */
                                        goto L_0x100001a0;
                                      }
                                    }
                                    // b195 @0x10000c20
                                    // b198 @0x10000c50
                                    t244 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t236))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t244;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba3f0;
                                    // b201 @0x10000c80
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t247 = sub_16e2dc(__entry_x26, __entry_x27, 0x434f7, /*undef*/0x0, /*undef*/0x0, t244);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t247;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba410;
                                    // b205 @0x10000cc0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t250 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dcd8, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t250;
                                    t251 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t252 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t251 | t252;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba440;
                                    // b208 @0x10000cf0
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t253 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t251 | t252, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba440;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2390;
                                    // b210 @0x10000d10
                                    _cse75 = __entry_x25 + 0x70;
                                    t255 = (*(uint64_t*)((uint64_t*)(_cse75)));
                                    (*(uint64_t*)((uint64_t*)(_cse75))) = t255 - 0xb0;
                                    t256 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t255))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t255 + 0x8)))) = t256;
                                    t257 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t255 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t255 + 0x18)))) = t257;
                                    t258 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t255 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t255 + 0x28)))) = t258;
                                    t259 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t255 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t255 + 0x38)))) = t259;
                                    _cse76 = __entry_x25 + 0xc8;
                                    t260 = (*(uint64_t*)((uint64_t*)(_cse76)));
                                    _cse77 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t255 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
                                    (*(uint64_t*)((uint64_t*)((t255 + 0x48)))) = t260;
                                    _cse78 = __entry_x25 + 0xd8;
                                    t261 = (*(uint64_t*)((uint64_t*)(_cse78)));
                                    _cse79 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t255 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
                                    (*(uint64_t*)((uint64_t*)((t255 + 0x58)))) = t261;
                                    _cse80 = __entry_x25 + 0xe8;
                                    t262 = (*(uint64_t*)((uint64_t*)(_cse80)));
                                    _cse81 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t255 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
                                    (*(uint64_t*)((uint64_t*)((t255 + 0x68)))) = t262;
                                    _cse82 = __entry_x25 + 0xf8;
                                    t263 = (*(uint64_t*)((uint64_t*)(_cse82)));
                                    _cse83 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t255 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
                                    (*(uint64_t*)((uint64_t*)((t255 + 0x78)))) = t263;
                                    t264 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse76))) = t264;
                                    t265 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse78))) = t265;
                                    t266 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse80))) = t266;
                                    (*(uint64_t*)((uint64_t*)(_cse83))) = t255;
                                    (*(uint64_t*)((uint64_t*)(_cse82))) = 0x620ba440;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t267 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b212 @0x10000d30
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                    t268 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    _cse84 = __entry_x25 + 0xd0;
                                    t269 = (*(uint64_t*)((uint64_t*)(_cse84)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t268 | t269;
                                    t270 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)(_cse84))) = t268 | t270;
                                    // b215 @0x10000d60
                                    if ((t268 | t270) != 0x0) {
                                      // b217 @0x10000d80
                                      // b220 @0x10000db0
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b224 @0x10000df0
                                        // b227 @0x10000e20
                                        if ((t268 | t269) != 0x0) {
                                          // b229 @0x10000e40
                                          // b233 @0x10000e80
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b235 @0x10000ea0
                                            // b239 @0x10000ee0
                                            t288 = (*(uint64_t*)((uint64_t*)(((t268 | t270) + t268))));
                                            // b241 @0x10000f00
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t288 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24b0;
                                            // b244 @0x10000f30
                                            t289 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cd7, 0x18, t268, 0x480, 0x1f9, 0x0);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t289;
                                            // b246 @0x10000f50
                                            t291 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t291 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t291 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t291 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24f0;
                                            // b248 @0x10000f70
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c24f0;
                                            _cse85 = __entry_x25 + 0xc0;
                                            t293 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse85))) + t291, (*(uint64_t*)((uint64_t*)(_cse85))), 0x0, t291, 0x0, 0x1a);
                                            if (t293 == 0x0) {
                                              // b250 @0x10000f90
                                              _cse86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t295 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2421 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2419)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b251 @0x10000fa0
                                            t296 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t293)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t293;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2429 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2427)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000eb0:
                                            // b236 @0x10000eb0
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                            t8 = 0x36;
                                            t9 = 0x1b;
                                            t10 = 0x237;
                                            goto L_0x10000dc0;
                                          }
                                          goto L_0x10000eb0;
                                        }
                                        // b230 @0x10000e50
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                        t8 = 0x39;
                                        t9 = 0xa;
                                        t10 = 0x237;
                                        goto L_0x10000dc0;
                                      }
                                      // b225 @0x10000e00
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                      t8 = 0x3c;
                                      t9 = 0x19;
                                      t10 = 0x237;
                                      goto L_0x10000dc0;
                                    }
                                    goto L_0x10000d90;
                                  }
                                  goto L_0x10000860;
                                }
                                // b130 @0x10000810
                                t3 = 0x8;
                                t4 = 0x292;
                                goto L_0x100001a0;
                              }
                              // b127 @0x100007e0
                              t3 = 0x19;
                              t4 = 0x292;
                              goto L_0x100001a0;
                            }
                            // b124 @0x100007b0
                            t3 = 0x2;
                            t4 = 0x1f9;
                            goto L_0x100001a0;
                          }
                          // b120 @0x10000770
                          t3 = 0x2;
                          t4 = 0x1f9;
                          goto L_0x100001a0;
                        }
                        // b116 @0x10000730
                        t3 = 0x2;
                        t4 = 0x1f9;
                        goto L_0x100001a0;
                      }
                      // b112 @0x100006f0
                      t3 = 0x2;
                      t4 = 0x1f9;
                      goto L_0x100001a0;
                    }
                    // b108 @0x100006b0
                    t3 = 0x2;
                    t4 = 0x1f9;
                    goto L_0x100001a0;
                  }
                  // b104 @0x10000670
                  t3 = 0x9;
                  t4 = 0x0; /* t4: never set up on this edge */
                  goto L_0x100001a0;
                }
                // b96 @0x100005f0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
                // b98 @0x10000610
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t175 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2c8, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t175;
                t176 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t176 | t177;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9cb0;
                // b100 @0x10000630
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t179 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t176 | t177, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9cb0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
                goto L_0x10000240;
              }
              // b89 @0x10000580
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9bd0;
              // b91 @0x100005a0
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t168 = sub_16e2dc(__entry_x26, __entry_x27, 0x431cc, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t168;
              t169 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t169 | t170;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c00;
              // b93 @0x100005c0
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t172 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t169 | t170, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
              goto L_0x10000240;
            }
            // b82 @0x10000510
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b30;
            // b84 @0x10000530
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t162 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f8f7, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t162;
            t163 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t163 | t164;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b60;
            // b86 @0x10000550
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t166 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t163 | t164, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9b60;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
            goto L_0x10000240;
          }
          // b75 @0x100004a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a90;
          // b77 @0x100004c0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t156 = sub_16e2dc(__entry_x26, __entry_x27, 0x43ae4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t156;
          t157 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t157 | t158;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ac0;
          // b79 @0x100004e0
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t160 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t157 | t158, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9ac0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
          goto L_0x10000240;
        }
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99f0;
        // b68 @0x10000430
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t148 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t148;
        t149 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t149 | t150;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a20;
        // b72 @0x10000470
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t154 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t149 | t150, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9a20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
        goto L_0x10000240;
      }
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9950;
      // b57 @0x10000380
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t138 = sub_16e2dc(__entry_x26, __entry_x27, 0x431b9, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t138;
      t139 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t139 | t140;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9980;
      // b60 @0x100003b0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t143 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t139 | t140, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9980;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000240;
    }
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
    // b43 @0x100002a0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t118 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t118;
    t119 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t119 | t120;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98e0;
    // b46 @0x100002d0
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t122 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t119 | t120, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b98e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
L_0x10000240:
    // b37 @0x10000240
    _cse87 = __entry_x25 + 0x70;
    t102 = (*(uint64_t*)((uint64_t*)(_cse87)));
    (*(uint64_t*)((uint64_t*)(_cse87))) = t102 - 0xb0;
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t102))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t102 + 0x8)))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t102 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t102 + 0x18)))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t102 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t102 + 0x28)))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t102 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t102 + 0x38)))) = t106;
    _cse88 = __entry_x25 + 0xc8;
    t107 = (*(uint64_t*)((uint64_t*)(_cse88)));
    _cse89 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t102 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
    (*(uint64_t*)((uint64_t*)((t102 + 0x48)))) = t107;
    _cse90 = __entry_x25 + 0xd8;
    t108 = (*(uint64_t*)((uint64_t*)(_cse90)));
    _cse91 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t102 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
    (*(uint64_t*)((uint64_t*)((t102 + 0x58)))) = t108;
    _cse92 = __entry_x25 + 0xe8;
    t109 = (*(uint64_t*)((uint64_t*)(_cse92)));
    _cse93 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t102 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
    (*(uint64_t*)((uint64_t*)((t102 + 0x68)))) = t109;
    _cse94 = __entry_x25 + 0xf8;
    t110 = (*(uint64_t*)((uint64_t*)(_cse94)));
    _cse95 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t102 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
    (*(uint64_t*)((uint64_t*)((t102 + 0x78)))) = t110;
    t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse88))) = t111;
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse90))) = t112;
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse92))) = t113;
    (*(uint64_t*)((uint64_t*)(_cse95))) = t102;
    (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t114 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b39 @0x10000260
    t115 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t115 | t116;
    // b42 @0x10000290
    _cse96 = __entry_x25 + 0xc0;
    t117 = (*(uint64_t*)((uint64_t*)(_cse96)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t115 | t117;
    (*(uint64_t*)((uint64_t*)(_cse96))) = 0x0;
    // b45 @0x100002c0
    if ((t115 | t117) == 0x0) {
      goto L_0x10000300;
    }
    // b48 @0x100002f0
    // b51 @0x10000320
    if ((t115 | t116) != 0x0) {
      // b55 @0x10000360
      // b59 @0x100003a0
      t142 = (*(uint64_t*)((uint64_t*)(((t115 | t117) + t115))));
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t142 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea90;
      // b64 @0x100003f0
      t145 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x1a, 0x292, 0x30, t115 | t117, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t145;
      t146 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t146 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620beac0;
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620beac0;
      _cse97 = __entry_x25 + 0xd0;
      t147 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse97))) + t146, (*(uint64_t*)((uint64_t*)(_cse97))), 0x0, t146, 0x6, 0x8);
      if (t147 == 0x0) {
        // b70 @0x10000450
        _cse98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t152 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse98)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse98;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1030 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1028)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b71 @0x10000460
      t153 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t147)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t147;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1038 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1036)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000370:
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
      t5 = 0x40;
      t6 = 0x9;
      t7 = 0x292;
      goto L_0x10000330;
    }
    goto L_0x10000370;
  }
  // b25 @0x10000180
  t3 = 0x192;
  t4 = t76;
L_0x100001a0:
  // b27 @0x100001a0
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0d0;
  // b29 @0x100001c0
  _cse99 = __entry_x25 + 0xf0;
  t81 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xc8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse100)));
  _cse102 = (uint32_t)(t79);
  _cse101 = _cse102 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse101;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t82;
  _cse103 = __entry_x25 + 0xd8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t83;
  _cse105 = __entry_x25 + 0xe8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t84;
  _cse106 = __entry_x25 + 0xf8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t81 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t81 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t81 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t81 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t81 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t81 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t81 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t81 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t81 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((t81 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t93;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t81;
  t94 = sub_16e25c(__entry_x27, _cse101, 0x249, 0x1c, 0x0, t3, 0x187594, t4);
  _cse107 = t85 + 0x10;
  t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse107)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse107;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %596 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%594)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100010f0:
  // b272 @0x100010f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
  t11 = 0x20;
  t12 = 0x19;
  t13 = t321;
L_0x10001120:
  // b275 @0x10001120
  _cse108 = __entry_x25 + 0xf0;
  t342 = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t321;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t321 | t323;
  _cse109 = __entry_x25 + 0xd8;
  t343 = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t343;
  _cse110 = __entry_x25 + 0xe8;
  t344 = (*(uint64_t*)((uint64_t*)(_cse110)));
  _cse111 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t344;
  _cse112 = __entry_x25 + 0xf8;
  t345 = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t345;
  t346 = (*(uint64_t*)((uint64_t*)((t342 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t342)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t346;
  t347 = (*(uint64_t*)((uint64_t*)((t342 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t342 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t347;
  t348 = (*(uint64_t*)((uint64_t*)((t342 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t342 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t348;
  t349 = (*(uint64_t*)((uint64_t*)((t342 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t342 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t349;
  t350 = (*(uint64_t*)((uint64_t*)((t342 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t342 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t350;
  t351 = (*(uint64_t*)((uint64_t*)((t342 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t342 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t351;
  t352 = (*(uint64_t*)((uint64_t*)((t342 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = (*(uint64_t*)((uint64_t*)((t342 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = t352;
  t353 = (*(uint64_t*)((uint64_t*)((t342 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t342 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = t353;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t342;
  t354 = sub_16e25c(__entry_x27, t11, 0x187594, t12, t321, 0x1a, t13, 0x0);
  _cse113 = t345 + 0x10;
  t355 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse113)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse113;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2886 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2884)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d90:
  // b218 @0x10000d90
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
  t8 = 0x3f;
  t9 = 0x1a;
  t10 = t268;
L_0x10000dc0:
  // b221 @0x10000dc0
  _cse114 = __entry_x25 + 0xf0;
  t272 = (*(uint64_t*)((uint64_t*)(_cse114)));
  _cse115 = __entry_x25 + 0xc8;
  t273 = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t268;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t273;
  _cse116 = __entry_x25 + 0xd8;
  t274 = (*(uint64_t*)((uint64_t*)(_cse116)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t268 | t270;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t274;
  _cse117 = __entry_x25 + 0xe8;
  t275 = (*(uint64_t*)((uint64_t*)(_cse117)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t275;
  _cse118 = __entry_x25 + 0xf8;
  t276 = (*(uint64_t*)((uint64_t*)(_cse118)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t276;
  t277 = (*(uint64_t*)((uint64_t*)((t272 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t272)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t277;
  t278 = (*(uint64_t*)((uint64_t*)((t272 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t272 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t278;
  t279 = (*(uint64_t*)((uint64_t*)((t272 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t272 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t279;
  t280 = (*(uint64_t*)((uint64_t*)((t272 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t272 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t280;
  t281 = (*(uint64_t*)((uint64_t*)((t272 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t272 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = t281;
  t282 = (*(uint64_t*)((uint64_t*)((t272 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t272 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t282;
  t283 = (*(uint64_t*)((uint64_t*)((t272 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t272 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = t283;
  t284 = (*(uint64_t*)((uint64_t*)((t272 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((t272 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = t284;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t272;
  t285 = sub_16e25c(__entry_x27, t8, 0x187594, t9, t268, 0x1c, t10, 0x0);
  _cse119 = t276 + 0x10;
  t286 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse119)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse119;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2245 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2243)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000300:
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
  t5 = 0x42;
  t6 = 0x19;
  t7 = t117;
L_0x10000330:
  // b52 @0x10000330
  _cse120 = __entry_x25 + 0xf0;
  t124 = (*(uint64_t*)((uint64_t*)(_cse120)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse121 = t115 | t117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse121;
  _cse122 = __entry_x25 + 0xd8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t125;
  _cse124 = __entry_x25 + 0xe8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse124)));
  _cse125 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse125)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t126;
  _cse126 = __entry_x25 + 0xf8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse126)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t124 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t124)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t124 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t124 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t124 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t124 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t124 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t124 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t124 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t124 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t124 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = (*(uint64_t*)((uint64_t*)((t124 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t124 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = (*(uint64_t*)((uint64_t*)((t124 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t124 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = (*(uint64_t*)((uint64_t*)((t124 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = t135;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t124;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t136 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t5, 0x292, t6, _cse121, t7);
  _cse127 = t127 + 0x10;
  t137 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse127)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse127;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %894 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%892)), const:i64(0x3)), const:i64(0x63000000))");
}
