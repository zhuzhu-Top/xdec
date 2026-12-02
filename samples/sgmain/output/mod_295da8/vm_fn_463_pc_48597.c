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
  uint64_t t72, t73, t74, t75, t76, t77, t79, t80, t81, t82, t83, t84;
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
  uint64_t t361, t362, t363, t364, t365, t366, t367, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse29;
  uint64_t _cse28, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52;
  uint64_t _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64;
  uint64_t _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76;
  uint64_t _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88;
  uint64_t _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse100, _cse99;
  uint64_t _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112;
  uint64_t _cse113, _cse114, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122, _cse123, _cse124;
  uint64_t _cse125;
  uint8_t t78;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0xb0;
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
  t26 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t27 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse9 = t27 | t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse9;
  // b2 @0x10000010
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27 | t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t27 | t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdda0;
  // b3 @0x10000020
  t31 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1c, t27 | t30, t27 | t29, 0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdda0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd680;
  // b4 @0x10000030
  _cse10 = __entry_x25 + 0x70;
  t32 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t32 - 0xd0;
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
  _cse11 = __entry_x25 + 0xc8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x48)))) = t37;
  _cse13 = __entry_x25 + 0xd8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x58)))) = t38;
  _cse15 = __entry_x25 + 0xe8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x68)))) = t39;
  _cse17 = __entry_x25 + 0xf8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x78)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t43;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t32;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620bdda0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  // b5 @0x10000040
  t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse19 = __entry_x25 + 0xc0;
  t46 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t45 | t46;
  (*(uint64_t*)((uint64_t*)(_cse19))) = 0x0;
  // b6 @0x10000050
  if ((t45 | t46) == 0x0) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdd40;
    t0 = 0x67;
    t1 = 0x19;
    t2 = 0x292;
    goto L_0x10000090;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
      // b17 @0x10000100
      // b19 @0x10000120
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) != 0x0) {
        // b20 @0x10000130
        // b22 @0x10000150
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) == 0x0) {
          // b24 @0x10000170
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdd40;
          t0 = 0x5f;
          t1 = 0x1d;
          t2 = 0x292;
          goto L_0x10000090;
        }
        goto L_0x10000160;
      }
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdd40;
      t0 = 0x61;
      t1 = 0x1c;
      t2 = 0x292;
      goto L_0x10000090;
    }
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdd40;
    t0 = 0x63;
    t1 = 0x1b;
    t2 = 0x292;
    goto L_0x10000090;
  }
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdd40;
  t0 = 0x65;
  t1 = 0x1a;
  t2 = 0x292;
  goto L_0x10000090;
L_0x10000070:
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdd40;
  t0 = 0x69;
  t1 = 0x10;
  t2 = t46;
L_0x10000090:
  // b10 @0x10000090
  _cse20 = __entry_x25 + 0xf0;
  t47 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t48;
  _cse22 = __entry_x25 + 0xd8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t49;
  _cse24 = __entry_x25 + 0xe8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t50;
  _cse26 = __entry_x25 + 0xf8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t47 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t47 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t47 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t47 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t47 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t47 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t47 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t47 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t47 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t47 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t47 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t47;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, 0x292, t1, t45 | t46, t2);
  _cse27 = t51 + 0x10;
  t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %346 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%344)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd770;
  // b25 @0x10000180
  _cse29 = t45 | t46;
  _cse28 = t45 | _cse29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
  t62 = sub_16e220(__entry_x27, 0x0, _cse28, t45, _cse28, 0x1d, _cse29, 0x10);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bd770;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9750;
  // b26 @0x10000190
  _cse30 = __entry_x25 + 0x70;
  t63 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t63 - 0xd0;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x18)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x28)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t63 + 0x38)))) = t67;
  _cse31 = __entry_x25 + 0xc8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t63 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t63 + 0x48)))) = t68;
  _cse33 = __entry_x25 + 0xd8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t63 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t63 + 0x58)))) = t69;
  _cse35 = __entry_x25 + 0xe8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t63 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t63 + 0x68)))) = t70;
  _cse37 = __entry_x25 + 0xf8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t63 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t63 + 0x78)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t74;
  (*(uint64_t*)((uint64_t*)(_cse38))) = t63;
  (*(uint64_t*)((uint64_t*)(_cse37))) = 0x620bd770;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t75 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9760;
  // b27 @0x100001a0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t76 = sub_16e2dc(__entry_x26, __entry_x27, 0x495f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t76;
  // b28 @0x100001b0
  t77 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t78 = (*(uint8_t*)((uint8_t*)((t76 + t77))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b29 @0x100001c0
  if (t78 == 0x0) {
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b97c0;
    // b32 @0x100001f0
    t79 = sub_16e2dc(__entry_x26, __entry_x27, 0x495dc, (uint64_t)(t78), 0x19, 0x1e7, 0x17a1f4, t77);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79;
    // b34 @0x10000210
    t81 = (*(uint64_t*)((uint64_t*)((t79 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81;
    // b36 @0x10000230
    if (t81 == 0x0) {
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9810;
      // b39 @0x10000260
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t97 = sub_16e2dc(__entry_x26, __entry_x27, 0x437b3, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t97;
      t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t98 | t99;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9840;
      // b41 @0x10000280
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t101 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t98 | t99, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9840;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x100002a0;
    }
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9860;
    // b40 @0x10000270
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t100 = sub_16e2dc(__entry_x26, __entry_x27, 0x495ec, /*undef*/0x0, 0x7, t81);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t100;
    // b42 @0x10000290
    t102 = (*(uint64_t*)((uint64_t*)((t100 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t102;
    // b44 @0x100002b0
    if (t102 != 0x0) {
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9900;
      // b50 @0x10000310
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t122 = sub_16e2dc(__entry_x26, __entry_x27, 0x495fc, /*undef*/0x0, 0x7, t102);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t122;
      // b53 @0x10000340
      t124 = (*(uint64_t*)((uint64_t*)((t122 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124;
      // b56 @0x10000370
      if (t124 != 0x0) {
        // b60 @0x100003b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
        // b64 @0x100003f0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t142 = sub_16e2dc(__entry_x26, __entry_x27, 0x495e4, /*undef*/0x0, 0x7, t124);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t142;
        // b67 @0x10000420
        t145 = (*(uint64_t*)((uint64_t*)((t142 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t145;
        // b69 @0x10000440
        if (t145 != 0x0) {
          // b72 @0x10000470
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a40;
          // b75 @0x100004a0
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t152 = sub_16e2dc(__entry_x26, __entry_x27, 0x49604, /*undef*/0x0, 0x7, t145);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t152;
          // b79 @0x100004e0
          t156 = (*(uint64_t*)((uint64_t*)((t152 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t156;
          // b80 @0x100004f0
          if (t156 != 0x0) {
            // b82 @0x10000510
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ae0;
            // b84 @0x10000530
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t160 = sub_16e2dc(__entry_x26, __entry_x27, 0x4960c, /*undef*/0x0, 0x7, t156);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t160;
            // b86 @0x10000550
            t162 = (*(uint64_t*)((uint64_t*)((t160 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t162;
            // b87 @0x10000560
            if (t162 != 0x0) {
              // b89 @0x10000580
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b80;
              // b91 @0x100005a0
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t166 = sub_16e2dc(__entry_x26, __entry_x27, 0x49614, /*undef*/0x0, 0x7, t162);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t166;
              // b93 @0x100005c0
              t168 = (*(uint64_t*)((uint64_t*)((t166 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t168;
              // b94 @0x100005d0
              if (t168 != 0x0) {
                // b96 @0x100005f0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c30;
                // b98 @0x10000610
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t172 = sub_16e2dc(__entry_x26, __entry_x27, 0x4961c, /*undef*/0x0, 0x8, t168);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t172;
                // b100 @0x10000630
                t174 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t175 = (*(uint64_t*)((uint64_t*)((t172 + t174))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t175;
                // b101 @0x10000640
                if (t175 != 0x0) {
                  // b103 @0x10000660
                  // b105 @0x10000680
                  t179 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t174))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t179;
                  // b107 @0x100006a0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t174;
                  // b108 @0x100006b0
                  if (t179 != 0x0) {
                    // b109 @0x100006c0
                    // b111 @0x100006e0
                    t181 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t174))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t181;
                    // b112 @0x100006f0
                    if (t181 != 0x0) {
                      // b113 @0x10000700
                      // b115 @0x10000720
                      t182 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t174))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t182;
                      // b116 @0x10000730
                      if (t182 != 0x0) {
                        // b117 @0x10000740
                        // b119 @0x10000760
                        t183 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t174))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t183;
                        // b120 @0x10000770
                        if (t183 != 0x0) {
                          // b121 @0x10000780
                          // b123 @0x100007a0
                          t184 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t174))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t184;
                          // b124 @0x100007b0
                          if (t184 != 0x0) {
                            // b125 @0x100007c0
                            // b127 @0x100007e0
                            t185 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t174))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t185;
                            // b128 @0x100007f0
                            if (t185 != 0x0) {
                              // b129 @0x10000800
                              // b131 @0x10000820
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b132 @0x10000830
                                // b134 @0x10000850
                                if (t175 != 0x0) {
                                  // b135 @0x10000860
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e50;
                                  // b137 @0x10000880
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t186 = sub_16e2dc(__entry_x26, __entry_x27, 0x49624, 0x292, t174, 0x8, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t186;
                                  // b138 @0x10000890
                                  t187 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t188 = (*(uint64_t*)((uint64_t*)((t186 + t187))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t188;
                                  // b139 @0x100008a0
                                  if (t188 == 0x0) {
                                    // b140 @0x100008b0
                                    // b142 @0x100008d0
                                    t189 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t187))));
                                    // b144 @0x100008f0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t189 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ec0;
                                    // b146 @0x10000910
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t193 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x2, /*undef*/0x0, 0x108);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t193;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ee0;
                                    // b148 @0x10000930
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t194 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t194;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f00;
                                    // b151 @0x10000960
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t195 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff21, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t195;
                                    t196 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t196 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                                    // b154 @0x10000990
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9f30;
                                    _cse39 = __entry_x25 + 0x10;
                                    t199 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse39))) + t196, (*(uint64_t*)((uint64_t*)(_cse39))), 0x0, t196, 0xb, 0x8);
                                    if (t199 == 0x0) {
                                      // b157 @0x100009c0
                                      _cse40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t203 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1516 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1514)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b158 @0x100009d0
                                    t204 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t199)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t199;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1524 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1522)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008c0:
                                    // b141 @0x100008c0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f50;
                                    // b143 @0x100008e0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t190 = sub_16e2dc(__entry_x26, __entry_x27, 0x4962c, /*undef*/0x0, 0xd, t188);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t190;
                                    // b145 @0x10000900
                                    t191 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t192 = (*(uint64_t*)((uint64_t*)((t190 + t191))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t192;
                                    // b147 @0x10000920
                                    if (t192 != 0x0) {
                                      goto L_0x10000950;
                                    }
                                    // b149 @0x10000940
                                    // b152 @0x10000970
                                    t197 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t191))));
                                    // b155 @0x100009a0
                                    t200 = (*(uint64_t*)((uint64_t*)((t197 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t200;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t191))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
                                    // b159 @0x100009e0
                                    t205 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t197, 0x2, t200);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t205;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ff0;
                                    // b161 @0x10000a00
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t206 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ea6c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t206;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba010;
                                    // b164 @0x10000a30
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t207 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d67d, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t207;
                                    t208 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t208 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba040;
                                    // b167 @0x10000a60
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba040;
                                    _cse41 = __entry_x25 + 0x10;
                                    t211 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse41))) + t208, (*(uint64_t*)((uint64_t*)(_cse41))), 0x0, t208, 0xb, 0x8);
                                    if (t211 == 0x0) {
                                      // b170 @0x10000a90
                                      _cse42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t215 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1631 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1629)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b171 @0x10000aa0
                                    t216 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t211)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t211;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1639 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1637)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000950:
                                    // b150 @0x10000950
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba060;
                                    // b153 @0x10000980
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t198 = sub_16e2dc(__entry_x26, __entry_x27, 0x49634, /*undef*/0x0, 0xe, t192);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t198;
                                    // b156 @0x100009b0
                                    t201 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t202 = (*(uint64_t*)((uint64_t*)((t198 + t201))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t202;
                                    // b160 @0x100009f0
                                    if (t202 != 0x0) {
                                      goto L_0x10000a20;
                                    }
                                    // b162 @0x10000a10
                                    // b165 @0x10000a40
                                    t209 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t201))));
                                    // b168 @0x10000a70
                                    t212 = (*(uint64_t*)((uint64_t*)((t209 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t212;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t201))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba0e0;
                                    // b172 @0x10000ab0
                                    t217 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t209, 0x2, t212);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t217;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba100;
                                    // b174 @0x10000ad0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t218 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff62, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t218;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba120;
                                    // b177 @0x10000b00
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t219 = sub_16e2dc(__entry_x26, __entry_x27, 0x434bd, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t219;
                                    t220 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t220 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba150;
                                    // b180 @0x10000b30
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba150;
                                    _cse43 = __entry_x25 + 0x10;
                                    t223 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse43))) + t220, (*(uint64_t*)((uint64_t*)(_cse43))), 0x0, t220, 0xb, 0x8);
                                    if (t223 == 0x0) {
                                      // b183 @0x10000b60
                                      _cse44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t227 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1746 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1744)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b184 @0x10000b70
                                    t228 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t223)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t223;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1754 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1752)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a20:
                                    // b163 @0x10000a20
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba170;
                                    // b166 @0x10000a50
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t210 = sub_16e2dc(__entry_x26, __entry_x27, 0x4963c, /*undef*/0x0, 0xe, t202);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t210;
                                    // b169 @0x10000a80
                                    t213 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t214 = (*(uint64_t*)((uint64_t*)((t210 + t213))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t214;
                                    // b173 @0x10000ac0
                                    if (t214 != 0x0) {
                                      goto L_0x10000af0;
                                    }
                                    // b175 @0x10000ae0
                                    // b178 @0x10000b10
                                    t221 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t213))));
                                    // b181 @0x10000b40
                                    t224 = (*(uint64_t*)((uint64_t*)((t221 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t224;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t213))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba1f0;
                                    // b185 @0x10000b80
                                    t229 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t221, 0x2, t224);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t229;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba210;
                                    // b187 @0x10000ba0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t230 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t230;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba230;
                                    // b190 @0x10000bd0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t231 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ef, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t231;
                                    t232 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t232 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba260;
                                    // b193 @0x10000c00
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba260;
                                    _cse45 = __entry_x25 + 0x10;
                                    t235 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse45))) + t232, (*(uint64_t*)((uint64_t*)(_cse45))), 0x0, t232, 0xb, 0x8);
                                    if (t235 == 0x0) {
                                      // b196 @0x10000c30
                                      _cse46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t239 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1861 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1859)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b197 @0x10000c40
                                    t240 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t235)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t235;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1869 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1867)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000af0:
                                    // b176 @0x10000af0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba280;
                                    // b179 @0x10000b20
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t222 = sub_16e2dc(__entry_x26, __entry_x27, 0x49644, /*undef*/0x0, 0xe, t214);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t222;
                                    // b182 @0x10000b50
                                    t225 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t226 = (*(uint64_t*)((uint64_t*)((t222 + t225))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t226;
                                    // b186 @0x10000b90
                                    if (t226 != 0x0) {
                                      goto L_0x10000bc0;
                                    }
                                    // b188 @0x10000bb0
                                    // b191 @0x10000be0
                                    t233 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t225))));
                                    // b194 @0x10000c10
                                    t236 = (*(uint64_t*)((uint64_t*)((t233 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t236;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t225))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba300;
                                    // b198 @0x10000c50
                                    t241 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t233, 0x2, t236);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t241;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba320;
                                    // b200 @0x10000c70
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t242 = sub_16e2dc(__entry_x26, __entry_x27, 0x43afd, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t242;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba340;
                                    // b203 @0x10000ca0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t243 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed08, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t243;
                                    t244 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t244 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba370;
                                    // b206 @0x10000cd0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba370;
                                    _cse47 = __entry_x25 + 0x10;
                                    t247 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse47))) + t244, (*(uint64_t*)((uint64_t*)(_cse47))), 0x0, t244, 0xb, 0x8);
                                    if (t247 == 0x0) {
                                      // b209 @0x10000d00
                                      _cse48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t249 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1959 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1957)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b210 @0x10000d10
                                    t250 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t247)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t247;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1967 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1965)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000bc0:
                                    // b189 @0x10000bc0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba390;
                                    // b192 @0x10000bf0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t234 = sub_16e2dc(__entry_x26, __entry_x27, 0x4964c, /*undef*/0x0, 0xe, t226);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t234;
                                    // b195 @0x10000c20
                                    t237 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t238 = (*(uint64_t*)((uint64_t*)((t234 + t237))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t238;
                                    // b199 @0x10000c60
                                    if (t238 != 0x0) {
                                      // b202 @0x10000c90
                                      // b205 @0x10000cc0
                                      t246 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t237))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t246;
                                      // b208 @0x10000cf0
                                      if (t246 != 0x0) {
                                        // b212 @0x10000d30
                                        // b215 @0x10000d60
                                        t255 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t237))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t255;
                                        // b217 @0x10000d80
                                        if (t255 == 0x0) {
                                          // b220 @0x10000db0
                                          t3 = 0x3;
                                          t4 = 0x1f9;
                                          goto L_0x10000200;
                                        }
                                        // b219 @0x10000da0
                                        // b222 @0x10000dd0
                                        t272 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t237))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t272;
                                        // b225 @0x10000e00
                                        if (t272 != 0x0) {
                                          // b228 @0x10000e30
                                          // b232 @0x10000e70
                                          t288 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t237))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t288;
                                          // b234 @0x10000e90
                                          if (t288 != 0x0) {
                                            // b237 @0x10000ec0
                                            // b240 @0x10000ef0
                                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
                                              // b243 @0x10000f20
                                              // b246 @0x10000f50
                                              if (t238 != 0x0) {
                                                // b248 @0x10000f70
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba650;
                                                // b251 @0x10000fa0
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t291 = sub_16e2dc(__entry_x26, __entry_x27, 0x49654, /*undef*/0x0, 0x19, 0x2, /*undef*/0x0, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t291;
                                                // b253 @0x10000fc0
                                                t293 = (*(uint64_t*)((uint64_t*)((t291 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t293;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba680;
                                                // b255 @0x10000fe0
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t295 = sub_16e2dc(__entry_x26, __entry_x27, 0x4965c, /*undef*/0x0, /*undef*/0x0, t293);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t295;
                                                // b258 @0x10001010
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
                                                  // b260 @0x10001030
                                                  // b262 @0x10001050
                                                  t300 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t301 = (*(uint64_t*)((uint64_t*)((t295 + t300))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t301;
                                                  // b264 @0x10001070
                                                  if (t301 != 0x0) {
                                                    // b267 @0x100010a0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb020;
                                                    // b270 @0x100010d0
                                                    t320 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    _cse49 = t300 | t320;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse49;
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t321 = sub_16e220(__entry_x27, 0x0, _cse49, t300, _cse49, t301, /*undef*/0x0, 0x18);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb020;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bded0;
                                                    // b273 @0x10001100
                                                    _cse50 = __entry_x25 + 0x70;
                                                    t328 = (*(uint64_t*)((uint64_t*)(_cse50)));
                                                    (*(uint64_t*)((uint64_t*)(_cse50))) = t328 - 0xb0;
                                                    t329 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t328))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t328 + 0x8)))) = t329;
                                                    t330 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t328 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t328 + 0x18)))) = t330;
                                                    t331 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t328 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t328 + 0x28)))) = t331;
                                                    t332 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t328 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t328 + 0x38)))) = t332;
                                                    _cse51 = __entry_x25 + 0xc8;
                                                    t333 = (*(uint64_t*)((uint64_t*)(_cse51)));
                                                    _cse52 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t328 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
                                                    (*(uint64_t*)((uint64_t*)((t328 + 0x48)))) = t333;
                                                    _cse53 = __entry_x25 + 0xd8;
                                                    t334 = (*(uint64_t*)((uint64_t*)(_cse53)));
                                                    _cse54 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t328 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
                                                    (*(uint64_t*)((uint64_t*)((t328 + 0x58)))) = t334;
                                                    _cse55 = __entry_x25 + 0xe8;
                                                    t335 = (*(uint64_t*)((uint64_t*)(_cse55)));
                                                    _cse56 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t328 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
                                                    (*(uint64_t*)((uint64_t*)((t328 + 0x68)))) = t335;
                                                    _cse57 = __entry_x25 + 0xf8;
                                                    t336 = (*(uint64_t*)((uint64_t*)(_cse57)));
                                                    _cse58 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t328 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
                                                    (*(uint64_t*)((uint64_t*)((t328 + 0x78)))) = t336;
                                                    t337 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse51))) = t337;
                                                    t338 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse53))) = t338;
                                                    t339 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse55))) = t339;
                                                    (*(uint64_t*)((uint64_t*)(_cse58))) = t328;
                                                    (*(uint64_t*)((uint64_t*)(_cse57))) = 0x620bb020;
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t340 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                                    // b276 @0x10001130
                                                    t342 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                    // b279 @0x10001160
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t342 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf00;
                                                    // b282 @0x10001190
                                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t357 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cb6, 0x19, /*undef*/0x0, 0x78, /*undef*/0x0, 0x17b6c0);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t357;
                                                    t358 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t358 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf30;
                                                    // b285 @0x100011c0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdf30;
                                                    _cse59 = __entry_x25 + 0xc8;
                                                    t359 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse59))) + t358, (*(uint64_t*)((uint64_t*)(_cse59))), 0x0, t358, 0x6, 0x8);
                                                    if (t359 == 0x0) {
                                                      // b287 @0x100011e0
                                                      _cse60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t361 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse60)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse60;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2952 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2950)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b288 @0x100011f0
                                                    t362 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t359)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t359;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2960 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2958)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001090:
                                                    // b266 @0x10001090
                                                    // b269 @0x100010c0
                                                    t319 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                    (*(uint64_t*)((uint64_t*)((t319 - 0x10)))) = t300;
                                                    (*(uint64_t*)((uint64_t*)((t319 - 0x18)))) = t300;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab30;
                                                    // b272 @0x100010f0
                                                    t325 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, t319, 0x0, 0x17698c, t319);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t325;
                                                    t326 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t327 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t326 | t327;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                                                    // b275 @0x10001120
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t341 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t326 | t327, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bab60;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
L_0x100010b0:
                                                    // b268 @0x100010b0
                                                    _cse61 = __entry_x25 + 0x70;
                                                    t306 = (*(uint64_t*)((uint64_t*)(_cse61)));
                                                    (*(uint64_t*)((uint64_t*)(_cse61))) = t306 - 0xb0;
                                                    t307 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t306))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t306 + 0x8)))) = t307;
                                                    t308 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t306 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t306 + 0x18)))) = t308;
                                                    t309 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t306 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t306 + 0x28)))) = t309;
                                                    t310 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t306 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t306 + 0x38)))) = t310;
                                                    _cse62 = __entry_x25 + 0xc8;
                                                    t311 = (*(uint64_t*)((uint64_t*)(_cse62)));
                                                    _cse63 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t306 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
                                                    (*(uint64_t*)((uint64_t*)((t306 + 0x48)))) = t311;
                                                    _cse64 = __entry_x25 + 0xd8;
                                                    t312 = (*(uint64_t*)((uint64_t*)(_cse64)));
                                                    _cse65 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t306 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
                                                    (*(uint64_t*)((uint64_t*)((t306 + 0x58)))) = t312;
                                                    _cse66 = __entry_x25 + 0xe8;
                                                    t313 = (*(uint64_t*)((uint64_t*)(_cse66)));
                                                    _cse67 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t306 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
                                                    (*(uint64_t*)((uint64_t*)((t306 + 0x68)))) = t313;
                                                    _cse68 = __entry_x25 + 0xf8;
                                                    t314 = (*(uint64_t*)((uint64_t*)(_cse68)));
                                                    _cse69 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t306 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
                                                    (*(uint64_t*)((uint64_t*)((t306 + 0x78)))) = t314;
                                                    t315 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse62))) = t315;
                                                    t316 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse64))) = t316;
                                                    t317 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse66))) = t317;
                                                    (*(uint64_t*)((uint64_t*)(_cse69))) = t306;
                                                    (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t318 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b271 @0x100010e0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
                                                    t322 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    _cse70 = __entry_x25 + 0xc8;
                                                    t323 = (*(uint64_t*)((uint64_t*)(_cse70)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t322 | t323;
                                                    t324 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)(_cse70))) = t322 | t324;
                                                    // b274 @0x10001110
                                                    if ((t322 | t324) == 0x0) {
                                                      goto L_0x10001150;
                                                    }
                                                    // b277 @0x10001140
                                                    // b280 @0x10001170
                                                    if ((t322 | t323) != 0x0) {
                                                      // b283 @0x100011a0
                                                      // b286 @0x100011d0
                                                      t360 = (*(uint64_t*)((uint64_t*)(((t322 | t324) + t322))));
                                                      // b289 @0x10001200
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t360 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c02d0;
                                                      // b290 @0x10001210
                                                      t363 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t322, 0x538, 0x1f9, 0x0);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t363;
                                                      t364 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t364 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0300;
                                                      // b291 @0x10001220
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c0300;
                                                      _cse71 = __entry_x25 + 0xc0;
                                                      t365 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse71))) + t364, (*(uint64_t*)((uint64_t*)(_cse71))), 0x0, t364, 0x6, 0x8);
                                                      if (t365 == 0x0) {
                                                        // b292 @0x10001230
                                                        _cse72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t366 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse72)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse72;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %3009 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3007)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b293 @0x10001240
                                                      t367 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t365)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t365;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %3017 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%3015)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100011b0:
                                                      // b284 @0x100011b0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
                                                      t11 = 0x1d;
                                                      t12 = 0x9;
                                                      t13 = 0x237;
                                                      goto L_0x10001180;
                                                    }
                                                    goto L_0x100011b0;
                                                  }
                                                  goto L_0x10001090;
                                                }
                                                // b259 @0x10001020
                                                // b261 @0x10001040
                                                t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                t299 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                (*(uint64_t*)((uint64_t*)((t298 - 0x10)))) = t299;
                                                (*(uint64_t*)((uint64_t*)((t298 - 0x18)))) = t299;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba6e0;
                                                // b263 @0x10001060
                                                t302 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f44, t298, 0x0, 0x17698c, t298);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t302;
                                                t303 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t304 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t303 | t304;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba710;
                                                // b265 @0x10001080
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t305 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t303 | t304, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba710;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
                                                goto L_0x100010b0;
                                              }
                                              // b249 @0x10000f80
                                              t3 = 0x2;
                                              t4 = 0x292;
                                              goto L_0x10000200;
                                            }
                                            // b244 @0x10000f30
                                            t3 = 0x8;
                                            t4 = 0x292;
                                            goto L_0x10000200;
                                          }
                                          // b238 @0x10000ed0
                                          t3 = 0x3;
                                          t4 = 0x1f9;
                                          goto L_0x10000200;
                                        }
                                        // b229 @0x10000e40
                                        t3 = 0x3;
                                        t4 = 0x1f9;
                                        goto L_0x10000200;
                                      } else {
                                        // b213 @0x10000d40
                                        t3 = 0x3;
                                        t4 = 0x0; /* t4: never set up on this edge */
                                        goto L_0x10000200;
                                      }
                                    }
                                    // b201 @0x10000c80
                                    // b204 @0x10000cb0
                                    t245 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t237))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t245;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba3f0;
                                    // b207 @0x10000ce0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t248 = sub_16e2dc(__entry_x26, __entry_x27, 0x434f7, /*undef*/0x0, /*undef*/0x0, t245);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t248;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba410;
                                    // b211 @0x10000d20
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t251 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dcd8, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t251;
                                    t252 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t253 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t252 | t253;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba440;
                                    // b214 @0x10000d50
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t254 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t252 | t253, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba440;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2390;
                                    // b216 @0x10000d70
                                    _cse73 = __entry_x25 + 0x70;
                                    t256 = (*(uint64_t*)((uint64_t*)(_cse73)));
                                    (*(uint64_t*)((uint64_t*)(_cse73))) = t256 - 0xb0;
                                    t257 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t256))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t256 + 0x8)))) = t257;
                                    t258 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t256 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t256 + 0x18)))) = t258;
                                    t259 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t256 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t256 + 0x28)))) = t259;
                                    t260 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t256 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t256 + 0x38)))) = t260;
                                    _cse74 = __entry_x25 + 0xc8;
                                    t261 = (*(uint64_t*)((uint64_t*)(_cse74)));
                                    _cse75 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t256 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
                                    (*(uint64_t*)((uint64_t*)((t256 + 0x48)))) = t261;
                                    _cse76 = __entry_x25 + 0xd8;
                                    t262 = (*(uint64_t*)((uint64_t*)(_cse76)));
                                    _cse77 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t256 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
                                    (*(uint64_t*)((uint64_t*)((t256 + 0x58)))) = t262;
                                    _cse78 = __entry_x25 + 0xe8;
                                    t263 = (*(uint64_t*)((uint64_t*)(_cse78)));
                                    _cse79 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t256 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
                                    (*(uint64_t*)((uint64_t*)((t256 + 0x68)))) = t263;
                                    _cse80 = __entry_x25 + 0xf8;
                                    t264 = (*(uint64_t*)((uint64_t*)(_cse80)));
                                    _cse81 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t256 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
                                    (*(uint64_t*)((uint64_t*)((t256 + 0x78)))) = t264;
                                    t265 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse74))) = t265;
                                    t266 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse76))) = t266;
                                    t267 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse78))) = t267;
                                    (*(uint64_t*)((uint64_t*)(_cse81))) = t256;
                                    (*(uint64_t*)((uint64_t*)(_cse80))) = 0x620ba440;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t268 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b218 @0x10000d90
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                    t269 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    _cse82 = __entry_x25 + 0xd0;
                                    t270 = (*(uint64_t*)((uint64_t*)(_cse82)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t269 | t270;
                                    t271 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)(_cse82))) = t269 | t271;
                                    // b221 @0x10000dc0
                                    if ((t269 | t271) != 0x0) {
                                      // b223 @0x10000de0
                                      // b226 @0x10000e10
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b230 @0x10000e50
                                        // b233 @0x10000e80
                                        if ((t269 | t270) != 0x0) {
                                          // b235 @0x10000ea0
                                          // b239 @0x10000ee0
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b241 @0x10000f00
                                            // b245 @0x10000f40
                                            t289 = (*(uint64_t*)((uint64_t*)(((t269 | t271) + t269))));
                                            // b247 @0x10000f60
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t289 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24b0;
                                            // b250 @0x10000f90
                                            t290 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cd7, 0x18, t269, 0x480, 0x1f9, 0x0);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t290;
                                            // b252 @0x10000fb0
                                            t292 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t292 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t292 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t292 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24f0;
                                            // b254 @0x10000fd0
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c24f0;
                                            _cse83 = __entry_x25 + 0xc0;
                                            t294 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse83))) + t292, (*(uint64_t*)((uint64_t*)(_cse83))), 0x0, t292, 0x0, 0x1a);
                                            if (t294 == 0x0) {
                                              // b256 @0x10000ff0
                                              _cse84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t296 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse84)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse84;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2433 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2431)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b257 @0x10001000
                                            t297 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t294)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t294;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2441 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2439)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000f10:
                                            // b242 @0x10000f10
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                            t8 = 0x36;
                                            t9 = 0x1b;
                                            t10 = 0x237;
                                            goto L_0x10000e20;
                                          }
                                          goto L_0x10000f10;
                                        }
                                        // b236 @0x10000eb0
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                        t8 = 0x39;
                                        t9 = 0xa;
                                        t10 = 0x237;
                                        goto L_0x10000e20;
                                      }
                                      // b231 @0x10000e60
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                      t8 = 0x3c;
                                      t9 = 0x19;
                                      t10 = 0x237;
                                      goto L_0x10000e20;
                                    }
                                    goto L_0x10000df0;
                                  }
                                  goto L_0x100008c0;
                                }
                                // b136 @0x10000870
                                t3 = 0x8;
                                t4 = 0x292;
                                goto L_0x10000200;
                              }
                              // b133 @0x10000840
                              t3 = 0x19;
                              t4 = 0x292;
                              goto L_0x10000200;
                            }
                            // b130 @0x10000810
                            t3 = 0x2;
                            t4 = 0x1f9;
                            goto L_0x10000200;
                          }
                          // b126 @0x100007d0
                          t3 = 0x2;
                          t4 = 0x1f9;
                          goto L_0x10000200;
                        }
                        // b122 @0x10000790
                        t3 = 0x2;
                        t4 = 0x1f9;
                        goto L_0x10000200;
                      }
                      // b118 @0x10000750
                      t3 = 0x2;
                      t4 = 0x1f9;
                      goto L_0x10000200;
                    }
                    // b114 @0x10000710
                    t3 = 0x2;
                    t4 = 0x1f9;
                    goto L_0x10000200;
                  }
                  // b110 @0x100006d0
                  t3 = 0x9;
                  t4 = 0x0; /* t4: never set up on this edge */
                  goto L_0x10000200;
                }
                // b102 @0x10000650
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
                // b104 @0x10000670
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t176 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2c8, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t176;
                t177 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t177 | t178;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9cb0;
                // b106 @0x10000690
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t180 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t177 | t178, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9cb0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
                goto L_0x100002a0;
              }
              // b95 @0x100005e0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9bd0;
              // b97 @0x10000600
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t169 = sub_16e2dc(__entry_x26, __entry_x27, 0x431cc, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t169;
              t170 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t170 | t171;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c00;
              // b99 @0x10000620
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t173 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t170 | t171, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
              goto L_0x100002a0;
            }
            // b88 @0x10000570
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b30;
            // b90 @0x10000590
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t163 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f8f7, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t163;
            t164 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t164 | t165;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b60;
            // b92 @0x100005b0
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t167 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t164 | t165, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9b60;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
            goto L_0x100002a0;
          }
          // b81 @0x10000500
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a90;
          // b83 @0x10000520
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t157 = sub_16e2dc(__entry_x26, __entry_x27, 0x43ae4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t157;
          t158 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t158 | t159;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ac0;
          // b85 @0x10000540
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t161 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t158 | t159, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9ac0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
          goto L_0x100002a0;
        }
        // b71 @0x10000460
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99f0;
        // b74 @0x10000490
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t149 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t149;
        t150 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t150 | t151;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a20;
        // b78 @0x100004d0
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t155 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t150 | t151, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9a20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
        goto L_0x100002a0;
      }
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9950;
      // b63 @0x100003e0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t139 = sub_16e2dc(__entry_x26, __entry_x27, 0x431b9, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t139;
      t140 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t140 | t141;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9980;
      // b66 @0x10000410
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t144 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t140 | t141, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9980;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x100002a0;
    }
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
    // b49 @0x10000300
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t119 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t119;
    t120 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t120 | t121;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98e0;
    // b52 @0x10000330
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t123 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t120 | t121, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b98e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
L_0x100002a0:
    // b43 @0x100002a0
    _cse85 = __entry_x25 + 0x70;
    t103 = (*(uint64_t*)((uint64_t*)(_cse85)));
    (*(uint64_t*)((uint64_t*)(_cse85))) = t103 - 0xb0;
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t103))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t103 + 0x8)))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t103 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t103 + 0x18)))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t103 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t103 + 0x28)))) = t106;
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t103 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t103 + 0x38)))) = t107;
    _cse86 = __entry_x25 + 0xc8;
    t108 = (*(uint64_t*)((uint64_t*)(_cse86)));
    _cse87 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t103 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
    (*(uint64_t*)((uint64_t*)((t103 + 0x48)))) = t108;
    _cse88 = __entry_x25 + 0xd8;
    t109 = (*(uint64_t*)((uint64_t*)(_cse88)));
    _cse89 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t103 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
    (*(uint64_t*)((uint64_t*)((t103 + 0x58)))) = t109;
    _cse90 = __entry_x25 + 0xe8;
    t110 = (*(uint64_t*)((uint64_t*)(_cse90)));
    _cse91 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t103 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
    (*(uint64_t*)((uint64_t*)((t103 + 0x68)))) = t110;
    _cse92 = __entry_x25 + 0xf8;
    t111 = (*(uint64_t*)((uint64_t*)(_cse92)));
    _cse93 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t103 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
    (*(uint64_t*)((uint64_t*)((t103 + 0x78)))) = t111;
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse86))) = t112;
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse88))) = t113;
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse90))) = t114;
    (*(uint64_t*)((uint64_t*)(_cse93))) = t103;
    (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t115 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b45 @0x100002c0
    t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t116 | t117;
    // b48 @0x100002f0
    _cse94 = __entry_x25 + 0xc0;
    t118 = (*(uint64_t*)((uint64_t*)(_cse94)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116 | t118;
    (*(uint64_t*)((uint64_t*)(_cse94))) = 0x0;
    // b51 @0x10000320
    if ((t116 | t118) == 0x0) {
      goto L_0x10000360;
    }
    // b54 @0x10000350
    // b57 @0x10000380
    if ((t116 | t117) != 0x0) {
      // b61 @0x100003c0
      // b65 @0x10000400
      t143 = (*(uint64_t*)((uint64_t*)(((t116 | t118) + t116))));
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t143 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea90;
      // b70 @0x10000450
      t146 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x1a, 0x292, 0x30, t116 | t118, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t146;
      t147 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t147 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620beac0;
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620beac0;
      _cse95 = __entry_x25 + 0xd0;
      t148 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse95))) + t147, (*(uint64_t*)((uint64_t*)(_cse95))), 0x0, t147, 0x6, 0x8);
      if (t148 == 0x0) {
        // b76 @0x100004b0
        _cse96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t153 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse96)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse96;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1042 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1040)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b77 @0x100004c0
      t154 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t148)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t148;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1050 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1048)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003d0:
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
      t5 = 0x40;
      t6 = 0x9;
      t7 = 0x292;
      goto L_0x10000390;
    }
    goto L_0x100003d0;
  }
  // b31 @0x100001e0
  t3 = 0x192;
  t4 = t77;
L_0x10000200:
  // b33 @0x10000200
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0d0;
  // b35 @0x10000220
  _cse97 = __entry_x25 + 0xf0;
  t82 = (*(uint64_t*)((uint64_t*)(_cse97)));
  _cse98 = __entry_x25 + 0xc8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse100 = (uint32_t)(t80);
  _cse99 = _cse100 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse99;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
  _cse101 = __entry_x25 + 0xd8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t84;
  _cse103 = __entry_x25 + 0xe8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t80;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t85;
  _cse104 = __entry_x25 + 0xf8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t82 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t82 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t82 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t82 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t82 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
  t95 = sub_16e25c(__entry_x27, _cse99, 0x249, 0x1c, 0x0, t3, 0x187594, t4);
  _cse105 = t86 + 0x10;
  t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse105)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse105;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %608 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%606)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001150:
  // b278 @0x10001150
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
  t11 = 0x20;
  t12 = 0x19;
  t13 = t322;
L_0x10001180:
  // b281 @0x10001180
  _cse106 = __entry_x25 + 0xf0;
  t343 = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t322;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t322 | t324;
  _cse107 = __entry_x25 + 0xd8;
  t344 = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t344;
  _cse108 = __entry_x25 + 0xe8;
  t345 = (*(uint64_t*)((uint64_t*)(_cse108)));
  _cse109 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t345;
  _cse110 = __entry_x25 + 0xf8;
  t346 = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t346;
  t347 = (*(uint64_t*)((uint64_t*)((t343 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t343)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t347;
  t348 = (*(uint64_t*)((uint64_t*)((t343 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t343 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t348;
  t349 = (*(uint64_t*)((uint64_t*)((t343 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t343 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t349;
  t350 = (*(uint64_t*)((uint64_t*)((t343 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t343 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t350;
  t351 = (*(uint64_t*)((uint64_t*)((t343 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t343 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t351;
  t352 = (*(uint64_t*)((uint64_t*)((t343 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t343 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t352;
  t353 = (*(uint64_t*)((uint64_t*)((t343 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = (*(uint64_t*)((uint64_t*)((t343 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t353;
  t354 = (*(uint64_t*)((uint64_t*)((t343 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t343 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = t354;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t343;
  t355 = sub_16e25c(__entry_x27, t11, 0x187594, t12, t322, 0x1a, t13, 0x0);
  _cse111 = t346 + 0x10;
  t356 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse111)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse111;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2898 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2896)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000df0:
  // b224 @0x10000df0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
  t8 = 0x3f;
  t9 = 0x1a;
  t10 = t269;
L_0x10000e20:
  // b227 @0x10000e20
  _cse112 = __entry_x25 + 0xf0;
  t273 = (*(uint64_t*)((uint64_t*)(_cse112)));
  _cse113 = __entry_x25 + 0xc8;
  t274 = (*(uint64_t*)((uint64_t*)(_cse113)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t269;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t274;
  _cse114 = __entry_x25 + 0xd8;
  t275 = (*(uint64_t*)((uint64_t*)(_cse114)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t269 | t271;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t275;
  _cse115 = __entry_x25 + 0xe8;
  t276 = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t276;
  _cse116 = __entry_x25 + 0xf8;
  t277 = (*(uint64_t*)((uint64_t*)(_cse116)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t277;
  t278 = (*(uint64_t*)((uint64_t*)((t273 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t273)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t278;
  t279 = (*(uint64_t*)((uint64_t*)((t273 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t273 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t279;
  t280 = (*(uint64_t*)((uint64_t*)((t273 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t273 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t280;
  t281 = (*(uint64_t*)((uint64_t*)((t273 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t273 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t281;
  t282 = (*(uint64_t*)((uint64_t*)((t273 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t273 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = t282;
  t283 = (*(uint64_t*)((uint64_t*)((t273 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t273 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = t283;
  t284 = (*(uint64_t*)((uint64_t*)((t273 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t273 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = t284;
  t285 = (*(uint64_t*)((uint64_t*)((t273 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((t273 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t285;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t273;
  t286 = sub_16e25c(__entry_x27, t8, 0x187594, t9, t269, 0x1c, t10, 0x0);
  _cse117 = t277 + 0x10;
  t287 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse117)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse117;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2257 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2255)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000360:
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
  t5 = 0x42;
  t6 = 0x19;
  t7 = t118;
L_0x10000390:
  // b58 @0x10000390
  _cse118 = __entry_x25 + 0xf0;
  t125 = (*(uint64_t*)((uint64_t*)(_cse118)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse119 = t116 | t118;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse119;
  _cse120 = __entry_x25 + 0xd8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse120)));
  _cse121 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t126;
  _cse122 = __entry_x25 + 0xe8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t127;
  _cse124 = __entry_x25 + 0xf8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse124)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t125 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t125)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t125 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t125 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t125 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t125 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t125 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = (*(uint64_t*)((uint64_t*)((t125 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t125 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = (*(uint64_t*)((uint64_t*)((t125 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t125 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = (*(uint64_t*)((uint64_t*)((t125 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t136;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t125;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t137 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t5, 0x292, t6, _cse119, t7);
  _cse125 = t128 + 0x10;
  t138 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse125)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse125;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %906 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%904)), const:i64(0x3)), const:i64(0x63000000))");
}
