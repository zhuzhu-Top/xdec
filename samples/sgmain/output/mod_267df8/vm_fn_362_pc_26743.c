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
  uint64_t t60, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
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
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71;
  uint64_t _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse79, _cse78, _cse80, _cse81, _cse82, _cse83;
  uint64_t _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95;
  uint64_t _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107;
  uint64_t _cse108;
  uint8_t t61;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  // b2 @0x10000010
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t27 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
    goto L_0x10000060;
  }
  // b8 @0x10000070
  t0 = 0x17;
  t1 = 0x19;
  t2 = 0x292;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x19;
  t1 = 0x18;
  t2 = 0x180ec0;
L_0x10000050:
  // b6 @0x10000050
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62068930;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0xf0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  _cse11 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t31;
  _cse13 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t32;
  _cse14 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t29 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t29 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t29 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t29 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t29 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e25c(__entry_x27, 0x1c, 0x0, t0, /*undef*/0x0, t1, 0x0, t2);
  _cse15 = t33 + 0x10;
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %184 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%182)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000060:
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620687d0;
  // b10 @0x10000090
  t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse16 = t44 | t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse16;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e220(__entry_x27, 0x0, _cse16, t44, _cse16, 0x19, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620687d0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620660f0;
  // b11 @0x100000a0
  _cse17 = __entry_x25 + 0x70;
  t46 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t46 - 0xc0;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x18)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x28)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x38)))) = t50;
  _cse18 = __entry_x25 + 0xc8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x48)))) = t51;
  _cse20 = __entry_x25 + 0xd8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x58)))) = t52;
  _cse22 = __entry_x25 + 0xe8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x68)))) = t53;
  _cse24 = __entry_x25 + 0xf8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x78)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t57;
  (*(uint64_t*)((uint64_t*)(_cse25))) = t46;
  (*(uint64_t*)((uint64_t*)(_cse24))) = 0x620687d0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066100;
  // b12 @0x100000b0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t59 = sub_16e2dc(__entry_x26, __entry_x27, 0x437dc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t59;
  // b13 @0x100000c0
  t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t61 = (*(uint8_t*)((uint8_t*)((t59 + t60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1;
  // b14 @0x100000d0
  if (t61 == 0x0) {
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066160;
    // b17 @0x10000100
    t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x437c4, (uint64_t)(t61), 0x19, 0x1e7, 0x17a1f4, t60);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t62;
    // b19 @0x10000120
    t64 = (*(uint64_t*)((uint64_t*)((t62 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64;
    // b21 @0x10000140
    if (t64 == 0x0) {
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620661b0;
      // b24 @0x10000170
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x3987f, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t80;
      t81 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81 | t82;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620661e0;
      // b26 @0x10000190
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t84 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t81 | t82, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620661e0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
      goto L_0x100001b0;
    }
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066200;
    // b25 @0x10000180
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t83 = sub_16e2dc(__entry_x26, __entry_x27, 0x437d4, /*undef*/0x0, 0x7, t64);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t83;
    // b27 @0x100001a0
    t85 = (*(uint64_t*)((uint64_t*)((t83 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85;
    // b29 @0x100001c0
    if (t85 != 0x0) {
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620662a0;
      // b35 @0x10000220
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t105 = sub_16e2dc(__entry_x26, __entry_x27, 0x437e4, /*undef*/0x0, 0x7, t85);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t105;
      // b38 @0x10000250
      t107 = (*(uint64_t*)((uint64_t*)((t105 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107;
      // b41 @0x10000280
      if (t107 != 0x0) {
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066340;
        // b49 @0x10000300
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t125 = sub_16e2dc(__entry_x26, __entry_x27, 0x437cc, /*undef*/0x0, 0x7, t107);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t125;
        // b52 @0x10000330
        t128 = (*(uint64_t*)((uint64_t*)((t125 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t128;
        // b54 @0x10000350
        if (t128 != 0x0) {
          // b57 @0x10000380
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620663e0;
          // b60 @0x100003b0
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t135 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ec, /*undef*/0x0, 0x7, t128);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t135;
          // b64 @0x100003f0
          t139 = (*(uint64_t*)((uint64_t*)((t135 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t139;
          // b65 @0x10000400
          if (t139 != 0x0) {
            // b67 @0x10000420
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066480;
            // b69 @0x10000440
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t143 = sub_16e2dc(__entry_x26, __entry_x27, 0x437f4, /*undef*/0x0, 0x7, t139);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t143;
            // b71 @0x10000460
            t145 = (*(uint64_t*)((uint64_t*)((t143 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t145;
            // b72 @0x10000470
            if (t145 != 0x0) {
              // b74 @0x10000490
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066520;
              // b76 @0x100004b0
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t149 = sub_16e2dc(__entry_x26, __entry_x27, 0x437fc, /*undef*/0x0, 0x7, t145);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t149;
              // b78 @0x100004d0
              t151 = (*(uint64_t*)((uint64_t*)((t149 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t151;
              // b79 @0x100004e0
              if (t151 != 0x0) {
                // b81 @0x10000500
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620665d0;
                // b83 @0x10000520
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t155 = sub_16e2dc(__entry_x26, __entry_x27, 0x43804, /*undef*/0x0, 0x8, t151);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t155;
                // b85 @0x10000540
                t157 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t158 = (*(uint64_t*)((uint64_t*)((t155 + t157))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t158;
                // b86 @0x10000550
                if (t158 != 0x0) {
                  // b88 @0x10000570
                  // b90 @0x10000590
                  t162 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t157))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t162;
                  // b92 @0x100005b0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t157;
                  // b93 @0x100005c0
                  if (t162 != 0x0) {
                    // b94 @0x100005d0
                    // b96 @0x100005f0
                    _cse26 = __entry_x25 + 0xe8;
                    t164 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse26))) + t157))));
                    (*(uint64_t*)((uint64_t*)(_cse26))) = t164;
                    // b97 @0x10000600
                    if (t164 != 0x0) {
                      // b98 @0x10000610
                      // b100 @0x10000630
                      t165 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t157))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t165;
                      // b101 @0x10000640
                      if (t165 != 0x0) {
                        // b102 @0x10000650
                        // b104 @0x10000670
                        t166 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t157))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t166;
                        // b105 @0x10000680
                        if (t166 != 0x0) {
                          // b106 @0x10000690
                          // b108 @0x100006b0
                          t167 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t157))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t167;
                          // b109 @0x100006c0
                          if (t167 != 0x0) {
                            // b110 @0x100006d0
                            // b112 @0x100006f0
                            t168 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t157))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t168;
                            // b113 @0x10000700
                            if (t168 != 0x0) {
                              // b114 @0x10000710
                              // b116 @0x10000730
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b117 @0x10000740
                                // b119 @0x10000760
                                if (t158 != 0x0) {
                                  // b120 @0x10000770
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620667f0;
                                  // b122 @0x10000790
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t169 = sub_16e2dc(__entry_x26, __entry_x27, 0x4380c, 0x292, t157, 0x8, /*undef*/0x0, 0x21b);
                                  // b123 @0x100007a0
                                  t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                  (*(uint64_t*)((uint64_t*)((t170 - 0x8)))) = t169;
                                  // b124 @0x100007b0
                                  t171 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t172 = (*(uint64_t*)((uint64_t*)((t169 + t171))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t172;
                                  // b125 @0x100007c0
                                  if (t172 == 0x0) {
                                    // b126 @0x100007d0
                                    // b128 @0x100007f0
                                    t173 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t171))));
                                    // b130 @0x10000810
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t173 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066870;
                                    // b132 @0x10000830
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t177 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x19, /*undef*/0x0, 0x108, t170, 0x1e);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t177;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066890;
                                    // b134 @0x10000850
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t178 = sub_16e2dc(__entry_x26, __entry_x27, 0x36646, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t178;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620668b0;
                                    // b137 @0x10000880
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t179 = sub_16e2dc(__entry_x26, __entry_x27, 0x35299, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t179;
                                    t180 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t180 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620668e0;
                                    // b140 @0x100008b0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620668e0;
                                    _cse27 = __entry_x25 + 0xc8;
                                    t183 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse27))) + t180, (*(uint64_t*)((uint64_t*)(_cse27))), 0x0, t180, 0xb, 0x8);
                                    if (t183 == 0x0) {
                                      // b143 @0x100008e0
                                      _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t187 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1335 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1333)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b144 @0x100008f0
                                    t188 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t183)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t183;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1343 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1341)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007e0:
                                    // b127 @0x100007e0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066910;
                                    // b129 @0x10000800
                                    t174 = sub_16e2dc(__entry_x26, __entry_x27, 0x43814, 0x1f9, 0xe, t172, t170, 0x1e);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t174;
                                    // b131 @0x10000820
                                    t175 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t176 = (*(uint64_t*)((uint64_t*)((t174 + t175))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t176;
                                    // b133 @0x10000840
                                    if (t176 != 0x0) {
                                      goto L_0x10000870;
                                    }
                                    // b135 @0x10000860
                                    // b138 @0x10000890
                                    t181 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t175))));
                                    // b141 @0x100008c0
                                    t184 = (*(uint64_t*)((uint64_t*)((t181 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t175))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066990;
                                    // b145 @0x10000900
                                    t189 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t181, 0x19, t184);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t189;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620669b0;
                                    // b147 @0x10000920
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t190 = sub_16e2dc(__entry_x26, __entry_x27, 0x334b0, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t190;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620669d0;
                                    // b150 @0x10000950
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t191 = sub_16e2dc(__entry_x26, __entry_x27, 0x31b49, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t191;
                                    t192 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t192 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066a00;
                                    // b153 @0x10000980
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066a00;
                                    _cse29 = __entry_x25 + 0xc8;
                                    t195 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse29))) + t192, (*(uint64_t*)((uint64_t*)(_cse29))), 0x0, t192, 0xb, 0x8);
                                    if (t195 == 0x0) {
                                      // b156 @0x100009b0
                                      _cse30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t199 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1450 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1448)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b157 @0x100009c0
                                    t200 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t195)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t195;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1458 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1456)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000870:
                                    // b136 @0x10000870
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066a20;
                                    // b139 @0x100008a0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t182 = sub_16e2dc(__entry_x26, __entry_x27, 0x4381c, /*undef*/0x0, 0xe, t176);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t182;
                                    // b142 @0x100008d0
                                    t185 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t186 = (*(uint64_t*)((uint64_t*)((t182 + t185))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t186;
                                    // b146 @0x10000910
                                    if (t186 != 0x0) {
                                      goto L_0x10000940;
                                    }
                                    // b148 @0x10000930
                                    // b151 @0x10000960
                                    t193 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t185))));
                                    // b154 @0x10000990
                                    t196 = (*(uint64_t*)((uint64_t*)((t193 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t196;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t185))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066aa0;
                                    // b158 @0x100009d0
                                    t201 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t193, 0x19, t196);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t201;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ac0;
                                    // b160 @0x100009f0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t202 = sub_16e2dc(__entry_x26, __entry_x27, 0x352da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t202;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ae0;
                                    // b163 @0x10000a20
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t203 = sub_16e2dc(__entry_x26, __entry_x27, 0x395b2, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t203;
                                    t204 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t204 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066b10;
                                    // b166 @0x10000a50
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066b10;
                                    _cse31 = __entry_x25 + 0xc8;
                                    t207 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse31))) + t204, (*(uint64_t*)((uint64_t*)(_cse31))), 0x0, t204, 0xb, 0x8);
                                    if (t207 == 0x0) {
                                      // b169 @0x10000a80
                                      _cse32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t211 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1565 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1563)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b170 @0x10000a90
                                    t212 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t207)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t207;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1573 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1571)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000940:
                                    // b149 @0x10000940
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066b30;
                                    // b152 @0x10000970
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t194 = sub_16e2dc(__entry_x26, __entry_x27, 0x43824, /*undef*/0x0, 0xe, t186);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t194;
                                    // b155 @0x100009a0
                                    t197 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t198 = (*(uint64_t*)((uint64_t*)((t194 + t197))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t198;
                                    // b159 @0x100009e0
                                    if (t198 != 0x0) {
                                      goto L_0x10000a10;
                                    }
                                    // b161 @0x10000a00
                                    // b164 @0x10000a30
                                    t205 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t197))));
                                    // b167 @0x10000a60
                                    t208 = (*(uint64_t*)((uint64_t*)((t205 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t208;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t197))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066bb0;
                                    // b171 @0x10000aa0
                                    t213 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t205, 0x19, t208);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t213;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066bd0;
                                    // b173 @0x10000ac0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t214 = sub_16e2dc(__entry_x26, __entry_x27, 0x3294c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t214;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066bf0;
                                    // b176 @0x10000af0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t215 = sub_16e2dc(__entry_x26, __entry_x27, 0x38954, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t215;
                                    t216 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t216 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066c20;
                                    // b179 @0x10000b20
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066c20;
                                    _cse33 = __entry_x25 + 0xc8;
                                    t219 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse33))) + t216, (*(uint64_t*)((uint64_t*)(_cse33))), 0x0, t216, 0xb, 0x8);
                                    if (t219 == 0x0) {
                                      // b182 @0x10000b50
                                      _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t223 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1680 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1678)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b183 @0x10000b60
                                    t224 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t219)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t219;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1688 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1686)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a10:
                                    // b162 @0x10000a10
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066c40;
                                    // b165 @0x10000a40
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t206 = sub_16e2dc(__entry_x26, __entry_x27, 0x4382c, /*undef*/0x0, 0xe, t198);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t206;
                                    // b168 @0x10000a70
                                    t209 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t210 = (*(uint64_t*)((uint64_t*)((t206 + t209))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t210;
                                    // b172 @0x10000ab0
                                    if (t210 != 0x0) {
                                      goto L_0x10000ae0;
                                    }
                                    // b174 @0x10000ad0
                                    // b177 @0x10000b00
                                    t217 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t209))));
                                    // b180 @0x10000b30
                                    t220 = (*(uint64_t*)((uint64_t*)((t217 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t220;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t209))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066cc0;
                                    // b184 @0x10000b70
                                    t225 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t217, 0x2, t220);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t225;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ce0;
                                    // b186 @0x10000b90
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t226 = sub_16e2dc(__entry_x26, __entry_x27, 0x33c7b, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t226;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066d00;
                                    // b189 @0x10000bc0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t227 = sub_16e2dc(__entry_x26, __entry_x27, 0x361b9, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t227;
                                    t228 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t228 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066d30;
                                    // b192 @0x10000bf0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066d30;
                                    _cse35 = __entry_x25 + 0x10;
                                    t231 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse35))) + t228, (*(uint64_t*)((uint64_t*)(_cse35))), 0x0, t228, 0xb, 0x8);
                                    if (t231 == 0x0) {
                                      // b195 @0x10000c20
                                      _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t235 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1795 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1793)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b196 @0x10000c30
                                    t236 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t231)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t231;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1803 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1801)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ae0:
                                    // b175 @0x10000ae0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066d50;
                                    // b178 @0x10000b10
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t218 = sub_16e2dc(__entry_x26, __entry_x27, 0x43834, /*undef*/0x0, 0xe, t210);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t218;
                                    // b181 @0x10000b40
                                    t221 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t222 = (*(uint64_t*)((uint64_t*)((t218 + t221))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t222;
                                    // b185 @0x10000b80
                                    if (t222 != 0x0) {
                                      goto L_0x10000bb0;
                                    }
                                    // b187 @0x10000ba0
                                    // b190 @0x10000bd0
                                    t229 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t221))));
                                    // b193 @0x10000c00
                                    t232 = (*(uint64_t*)((uint64_t*)((t229 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t232;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t221))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066dd0;
                                    // b197 @0x10000c40
                                    t237 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t229, 0x19, t232);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t237;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066df0;
                                    // b199 @0x10000c60
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t238 = sub_16e2dc(__entry_x26, __entry_x27, 0x39c9c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t238;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066e10;
                                    // b202 @0x10000c90
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t239 = sub_16e2dc(__entry_x26, __entry_x27, 0x3390c, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t239;
                                    t240 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t240 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066e40;
                                    // b205 @0x10000cc0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066e40;
                                    _cse37 = __entry_x25 + 0xc8;
                                    t244 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse37))) + t240, (*(uint64_t*)((uint64_t*)(_cse37))), 0x0, t240, 0xb, 0x8);
                                    if (t244 == 0x0) {
                                      // b208 @0x10000cf0
                                      _cse38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t246 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1904 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1902)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b209 @0x10000d00
                                    t247 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t244)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t244;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1912 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1910)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000bb0:
                                    // b188 @0x10000bb0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066e60;
                                    // b191 @0x10000be0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t230 = sub_16e2dc(__entry_x26, __entry_x27, 0x4383c, /*undef*/0x0, 0xe, t222);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t230;
                                    // b194 @0x10000c10
                                    t233 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t234 = (*(uint64_t*)((uint64_t*)((t230 + t233))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t234;
                                    // b198 @0x10000c50
                                    if (t234 != 0x0) {
                                      // b201 @0x10000c80
                                      // b204 @0x10000cb0
                                      t242 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8))));
                                      t243 = (*(uint64_t*)((uint64_t*)((t242 + t233))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t243;
                                      // b207 @0x10000ce0
                                      if (t243 != 0x0) {
                                        // b211 @0x10000d20
                                        // b214 @0x10000d50
                                        t252 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t233))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t252;
                                        // b216 @0x10000d70
                                        if (t252 == 0x0) {
                                          // b219 @0x10000da0
                                          t3 = 0x19;
                                          t4 = 0x1f9;
                                          goto L_0x10000110;
                                        }
                                        // b218 @0x10000d90
                                        // b221 @0x10000dc0
                                        t269 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t233))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t269;
                                        // b223 @0x10000de0
                                        if (t269 != 0x0) {
                                          // b226 @0x10000e10
                                          // b230 @0x10000e50
                                          t285 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t233))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t285;
                                          // b233 @0x10000e80
                                          if (t285 != 0x0) {
                                            // b235 @0x10000ea0
                                            // b239 @0x10000ee0
                                            t286 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t233))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t286;
                                            // b241 @0x10000f00
                                            if (t286 != 0x0) {
                                              // b244 @0x10000f30
                                              // b247 @0x10000f60
                                              t288 = (*(uint64_t*)((uint64_t*)((t230 + t233))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t288;
                                              // b249 @0x10000f80
                                              if (t288 != 0x0) {
                                                // b251 @0x10000fa0
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067190;
                                                // b254 @0x10000fd0
                                                t291 = sub_16e2dc(__entry_x26, __entry_x27, 0x43844, 0x292, 0x0, 0x19, 0x1e, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t291;
                                                // b256 @0x10000ff0
                                                t293 = (*(uint64_t*)((uint64_t*)((t291 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t293;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620671c0;
                                                // b259 @0x10001020
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t296 = sub_16e2dc(__entry_x26, __entry_x27, 0x4384c, /*undef*/0x0, /*undef*/0x0, t293);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t296;
                                                // b260 @0x10001030
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                                  // b262 @0x10001050
                                                  // b264 @0x10001070
                                                  t300 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t301 = (*(uint64_t*)((uint64_t*)((t296 + t300))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t301;
                                                  // b266 @0x10001090
                                                  if (t301 != 0x0) {
                                                    // b269 @0x100010c0
                                                    // b272 @0x100010f0
                                                    t321 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t300))));
                                                    // b275 @0x10001120
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t321 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067d80;
                                                    // b278 @0x10001150
                                                    t324 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e7bb, 0x19, 0x63, 0x78);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t324;
                                                    t325 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t325 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067db0;
                                                    // b281 @0x10001180
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067db0;
                                                    _cse39 = __entry_x25 + 0xc8;
                                                    t326 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse39))) + t325, (*(uint64_t*)((uint64_t*)(_cse39))), 0x0, t325, 0x6, 0x8);
                                                    if (t326 == 0x0) {
                                                      // b285 @0x100011c0
                                                      _cse40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t341 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2678 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2676)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b286 @0x100011d0
                                                    t342 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t326)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t326;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2686 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2684)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100010b0:
                                                    // b268 @0x100010b0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067750;
                                                    // b271 @0x100010e0
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t318 = sub_16e2dc(__entry_x26, __entry_x27, 0x36646, /*undef*/0x0, 0x54, 0x17698c);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t318;
                                                    t319 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t320 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t319 | t320;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067780;
                                                    // b274 @0x10001110
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t323 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t319 | t320, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067780;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205ef60;
L_0x100010a0:
                                                    // b267 @0x100010a0
                                                    _cse41 = __entry_x25 + 0x70;
                                                    t303 = (*(uint64_t*)((uint64_t*)(_cse41)));
                                                    (*(uint64_t*)((uint64_t*)(_cse41))) = t303 - 0xb0;
                                                    t304 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t303))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t303 + 0x8)))) = t304;
                                                    t305 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t303 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t303 + 0x18)))) = t305;
                                                    t306 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t303 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t303 + 0x28)))) = t306;
                                                    t307 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t303 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t303 + 0x38)))) = t307;
                                                    _cse42 = __entry_x25 + 0xc8;
                                                    t308 = (*(uint64_t*)((uint64_t*)(_cse42)));
                                                    _cse43 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t303 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
                                                    (*(uint64_t*)((uint64_t*)((t303 + 0x48)))) = t308;
                                                    _cse44 = __entry_x25 + 0xd8;
                                                    t309 = (*(uint64_t*)((uint64_t*)(_cse44)));
                                                    _cse45 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t303 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
                                                    (*(uint64_t*)((uint64_t*)((t303 + 0x58)))) = t309;
                                                    _cse46 = __entry_x25 + 0xe8;
                                                    t310 = (*(uint64_t*)((uint64_t*)(_cse46)));
                                                    _cse47 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t303 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
                                                    (*(uint64_t*)((uint64_t*)((t303 + 0x68)))) = t310;
                                                    _cse48 = __entry_x25 + 0xf8;
                                                    t311 = (*(uint64_t*)((uint64_t*)(_cse48)));
                                                    _cse49 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t303 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
                                                    (*(uint64_t*)((uint64_t*)((t303 + 0x78)))) = t311;
                                                    t312 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse42))) = t312;
                                                    t313 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse44))) = t313;
                                                    t314 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse46))) = t314;
                                                    (*(uint64_t*)((uint64_t*)(_cse49))) = t303;
                                                    (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t315 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b270 @0x100010d0
                                                    t316 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t317 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t316 | t317;
                                                    // b273 @0x10001100
                                                    t322 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    if (t322 == 0x0) {
                                                      goto L_0x10001140;
                                                    }
                                                    // b276 @0x10001130
                                                    // b279 @0x10001160
                                                    if ((t316 | t317) != 0x0) {
                                                      // b282 @0x10001190
                                                      // b287 @0x100011e0
                                                      t343 = (*(uint64_t*)((uint64_t*)((t322 + t316))));
                                                      // b288 @0x100011f0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t343 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205eff0;
                                                      // b289 @0x10001200
                                                      t344 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e68f, 0x19, 0x292, 0x538, t316 | t317, 0x1f9);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t344;
                                                      t345 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t345 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f020;
                                                      // b290 @0x10001210
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205f020;
                                                      _cse50 = __entry_x25 + 0xc8;
                                                      t346 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse50))) + t345, (*(uint64_t*)((uint64_t*)(_cse50))), 0x0, t345, 0x6, 0x8);
                                                      if (t346 == 0x0) {
                                                        // b291 @0x10001220
                                                        _cse51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t347 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2745 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2743)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b292 @0x10001230
                                                      t348 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t346)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t346;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2753 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2751)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100011a0:
                                                      // b283 @0x100011a0
                                                      t11 = 0xe;
                                                      t12 = 0x9;
                                                      t13 = 0x292;
                                                      goto L_0x10001170;
                                                    }
                                                    goto L_0x100011a0;
                                                  }
                                                  goto L_0x100010b0;
                                                }
                                                // b261 @0x10001040
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067200;
                                                // b263 @0x10001060
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t297 = sub_16e2dc(__entry_x26, __entry_x27, 0x37c60, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t297;
                                                t298 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t299 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t298 | t299;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067230;
                                                // b265 @0x10001080
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t302 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t298 | t299, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067230;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205ef60;
                                                goto L_0x100010a0;
                                              }
                                              // b252 @0x10000fb0
                                              t3 = 0x19;
                                              t4 = 0x1f9;
                                              goto L_0x10000110;
                                            }
                                            // b245 @0x10000f40
                                            t3 = 0x19;
                                            t4 = 0x1f9;
                                            goto L_0x10000110;
                                          }
                                          // b236 @0x10000eb0
                                          t3 = 0x19;
                                          t4 = 0x1f9;
                                          goto L_0x10000110;
                                        }
                                        // b227 @0x10000e20
                                        t3 = 0x19;
                                        t4 = 0x1f9;
                                        goto L_0x10000110;
                                      } else {
                                        // b212 @0x10000d30
                                        t3 = 0x19;
                                        t4 = t242;
                                        goto L_0x10000110;
                                      }
                                    }
                                    // b200 @0x10000c70
                                    // b203 @0x10000ca0
                                    t241 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t233))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t241;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ec0;
                                    // b206 @0x10000cd0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t245 = sub_16e2dc(__entry_x26, __entry_x27, 0x395ec, /*undef*/0x0, /*undef*/0x0, t241);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t245;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ee0;
                                    // b210 @0x10000d10
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t248 = sub_16e2dc(__entry_x26, __entry_x27, 0x32386, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t248;
                                    t249 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t250 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t249 | t250;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066f10;
                                    // b213 @0x10000d40
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t251 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t249 | t250, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066f10;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620600f0;
                                    // b215 @0x10000d60
                                    _cse52 = __entry_x25 + 0x70;
                                    t253 = (*(uint64_t*)((uint64_t*)(_cse52)));
                                    (*(uint64_t*)((uint64_t*)(_cse52))) = t253 - 0xb0;
                                    t254 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t253))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t253 + 0x8)))) = t254;
                                    t255 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t253 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t253 + 0x18)))) = t255;
                                    t256 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t253 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t253 + 0x28)))) = t256;
                                    t257 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t253 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t253 + 0x38)))) = t257;
                                    _cse53 = __entry_x25 + 0xc8;
                                    t258 = (*(uint64_t*)((uint64_t*)(_cse53)));
                                    _cse54 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t253 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
                                    (*(uint64_t*)((uint64_t*)((t253 + 0x48)))) = t258;
                                    _cse55 = __entry_x25 + 0xd8;
                                    t259 = (*(uint64_t*)((uint64_t*)(_cse55)));
                                    _cse56 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t253 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
                                    (*(uint64_t*)((uint64_t*)((t253 + 0x58)))) = t259;
                                    _cse57 = __entry_x25 + 0xe8;
                                    t260 = (*(uint64_t*)((uint64_t*)(_cse57)));
                                    _cse58 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t253 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
                                    (*(uint64_t*)((uint64_t*)((t253 + 0x68)))) = t260;
                                    _cse59 = __entry_x25 + 0xf8;
                                    t261 = (*(uint64_t*)((uint64_t*)(_cse59)));
                                    _cse60 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t253 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
                                    (*(uint64_t*)((uint64_t*)((t253 + 0x78)))) = t261;
                                    t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse53))) = t262;
                                    t263 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse55))) = t263;
                                    t264 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse57))) = t264;
                                    (*(uint64_t*)((uint64_t*)(_cse60))) = t253;
                                    (*(uint64_t*)((uint64_t*)(_cse59))) = 0x62066f10;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t265 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b217 @0x10000d80
                                    t266 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t267 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t266 | t267;
                                    // b220 @0x10000db0
                                    _cse61 = __entry_x25 + 0xc0;
                                    t268 = (*(uint64_t*)((uint64_t*)(_cse61)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t266 | t268;
                                    (*(uint64_t*)((uint64_t*)(_cse61))) = 0x0;
                                    // b222 @0x10000dd0
                                    if ((t266 | t268) != 0x0) {
                                      // b224 @0x10000df0
                                      // b228 @0x10000e30
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b231 @0x10000e60
                                        // b234 @0x10000e90
                                        if ((t266 | t267) != 0x0) {
                                          // b237 @0x10000ec0
                                          // b240 @0x10000ef0
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b242 @0x10000f10
                                            // b246 @0x10000f50
                                            t287 = (*(uint64_t*)((uint64_t*)(((t266 | t268) + t266))));
                                            // b248 @0x10000f70
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t287 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620601d0;
                                            // b250 @0x10000f90
                                            t289 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e6a1, 0x1c, 0x292, 0x480, t266 | t268, 0x1f9);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t289;
                                            // b253 @0x10000fc0
                                            t290 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t290 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t290 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t290 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060210;
                                            // b255 @0x10000fe0
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62060210;
                                            _cse62 = __entry_x25 + 0xe0;
                                            t292 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse62))) + t290, (*(uint64_t*)((uint64_t*)(_cse62))), 0x0, t290, 0x0, 0x1a);
                                            if (t292 == 0x0) {
                                              // b257 @0x10001000
                                              _cse63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t294 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse63)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse63;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2331 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2329)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b258 @0x10001010
                                            t295 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t292)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t292;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2339 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2337)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000f20:
                                            // b243 @0x10000f20
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
                                            t8 = 0x1d;
                                            t9 = 0x1b;
                                            t10 = 0x292;
                                            goto L_0x10000e40;
                                          }
                                          goto L_0x10000f20;
                                        }
                                        // b238 @0x10000ed0
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
                                        t8 = 0x1f;
                                        t9 = 0xa;
                                        t10 = 0x292;
                                        goto L_0x10000e40;
                                      }
                                      // b232 @0x10000e70
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
                                      t8 = 0x21;
                                      t9 = 0x19;
                                      t10 = 0x292;
                                      goto L_0x10000e40;
                                    }
                                    goto L_0x10000e00;
                                  }
                                  goto L_0x100007e0;
                                }
                                // b121 @0x10000780
                                t3 = 0x8;
                                t4 = 0x292;
                                goto L_0x10000110;
                              }
                              // b118 @0x10000750
                              t3 = 0x19;
                              t4 = 0x292;
                              goto L_0x10000110;
                            }
                            // b115 @0x10000720
                            t3 = 0x1d;
                            t4 = 0x1f9;
                            goto L_0x10000110;
                          }
                          // b111 @0x100006e0
                          t3 = 0x1d;
                          t4 = 0x1f9;
                          goto L_0x10000110;
                        }
                        // b107 @0x100006a0
                        t3 = 0x1d;
                        t4 = 0x1f9;
                        goto L_0x10000110;
                      }
                      // b103 @0x10000660
                      t3 = 0x1d;
                      t4 = 0x1f9;
                      goto L_0x10000110;
                    }
                    // b99 @0x10000620
                    t3 = 0x1d;
                    t4 = 0x1f9;
                    goto L_0x10000110;
                  }
                  // b95 @0x100005e0
                  t3 = 0x9;
                  t4 = 0x0; /* t4: never set up on this edge */
                  goto L_0x10000110;
                }
                // b87 @0x10000560
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066620;
                // b89 @0x10000580
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t159 = sub_16e2dc(__entry_x26, __entry_x27, 0x32a54, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t159;
                t160 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t160 | t161;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066650;
                // b91 @0x100005a0
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t163 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t160 | t161, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066650;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
                goto L_0x100001b0;
              }
              // b80 @0x100004f0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066570;
              // b82 @0x10000510
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t152 = sub_16e2dc(__entry_x26, __entry_x27, 0x38bb5, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t152;
              t153 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t153 | t154;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620665a0;
              // b84 @0x10000530
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t156 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t153 | t154, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620665a0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
              goto L_0x100001b0;
            }
            // b73 @0x10000480
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620664d0;
            // b75 @0x100004a0
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t146 = sub_16e2dc(__entry_x26, __entry_x27, 0x349e4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t146;
            t147 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t147 | t148;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066500;
            // b77 @0x100004c0
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t150 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t147 | t148, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066500;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
            goto L_0x100001b0;
          }
          // b66 @0x10000410
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066430;
          // b68 @0x10000430
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t140 = sub_16e2dc(__entry_x26, __entry_x27, 0x39caa, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t140;
          t141 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t141 | t142;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066460;
          // b70 @0x10000450
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t144 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t141 | t142, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066460;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
          goto L_0x100001b0;
        }
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066390;
        // b59 @0x100003a0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t132 = sub_16e2dc(__entry_x26, __entry_x27, 0x3261a, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t132;
        t133 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t133 | t134;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620663c0;
        // b63 @0x100003e0
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t138 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t133 | t134, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620663c0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
        goto L_0x100001b0;
      }
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620662f0;
      // b48 @0x100002f0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t122 = sub_16e2dc(__entry_x26, __entry_x27, 0x38ba2, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t122;
      t123 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t123 | t124;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066320;
      // b51 @0x10000320
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t127 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t123 | t124, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066320;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
      goto L_0x100001b0;
    }
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066250;
    // b34 @0x10000210
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t102 = sub_16e2dc(__entry_x26, __entry_x27, 0x34f06, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t103 | t104;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066280;
    // b37 @0x10000240
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t106 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t103 | t104, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066280;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
L_0x100001b0:
    // b28 @0x100001b0
    _cse64 = __entry_x25 + 0x70;
    t86 = (*(uint64_t*)((uint64_t*)(_cse64)));
    (*(uint64_t*)((uint64_t*)(_cse64))) = t86 - 0xb0;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t86))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x8)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x18)))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x28)))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x38)))) = t90;
    _cse65 = __entry_x25 + 0xc8;
    t91 = (*(uint64_t*)((uint64_t*)(_cse65)));
    _cse66 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x48)))) = t91;
    _cse67 = __entry_x25 + 0xd8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse67)));
    _cse68 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x58)))) = t92;
    _cse69 = __entry_x25 + 0xe8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse69)));
    _cse70 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x68)))) = t93;
    _cse71 = __entry_x25 + 0xf8;
    t94 = (*(uint64_t*)((uint64_t*)(_cse71)));
    _cse72 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x78)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse65))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse67))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse69))) = t97;
    (*(uint64_t*)((uint64_t*)(_cse72))) = t86;
    (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t98 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b30 @0x100001d0
    t99 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t99 | t100;
    // b33 @0x10000200
    _cse73 = __entry_x25 + 0xc0;
    t101 = (*(uint64_t*)((uint64_t*)(_cse73)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99 | t101;
    (*(uint64_t*)((uint64_t*)(_cse73))) = 0x0;
    // b36 @0x10000230
    if ((t99 | t101) == 0x0) {
      goto L_0x10000270;
    }
    // b39 @0x10000260
    // b42 @0x10000290
    if ((t99 | t100) != 0x0) {
      // b46 @0x100002d0
      // b50 @0x10000310
      t126 = (*(uint64_t*)((uint64_t*)(((t99 | t101) + t99))));
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e5a0;
      // b55 @0x10000360
      t129 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e68f, 0x1a, 0x292, 0x30, t99 | t101, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t129;
      t130 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t130 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e5d0;
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205e5d0;
      _cse74 = __entry_x25 + 0xd0;
      t131 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse74))) + t130, (*(uint64_t*)((uint64_t*)(_cse74))), 0x0, t130, 0x6, 0x8);
      if (t131 == 0x0) {
        // b61 @0x100003c0
        _cse75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse75)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse75;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %854 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%852)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b62 @0x100003d0
      t137 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t131)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t131;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %862 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%860)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002e0:
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e790;
      t5 = 0x23;
      t6 = 0x9;
      t7 = 0x292;
      goto L_0x100002a0;
    }
    goto L_0x100002e0;
  }
  // b16 @0x100000f0
  t3 = 0x1df;
  t4 = t60;
L_0x10000110:
  // b18 @0x10000110
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067f40;
  // b20 @0x10000130
  _cse76 = __entry_x25 + 0xf0;
  t65 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xc8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse79 = (uint32_t)(t63);
  _cse78 = _cse79 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t66;
  _cse80 = __entry_x25 + 0xd8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t67;
  _cse82 = __entry_x25 + 0xe8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t68;
  _cse84 = __entry_x25 + 0xf8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t65 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t65 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t65 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t65 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t65 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t65 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t65 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t65 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t65 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t65 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t65 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t77;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t65;
  t78 = sub_16e25c(__entry_x27, _cse78, 0x249, 0x11, 0x0, t3, 0x187594, t4);
  _cse85 = t69 + 0x10;
  t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse85)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse85;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %420 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%418)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001140:
  // b277 @0x10001140
  t11 = 0x10;
  t12 = 0x18;
  t13 = t317;
L_0x10001170:
  // b280 @0x10001170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f0a0;
  // b284 @0x100011b0
  _cse86 = __entry_x25 + 0xf0;
  t327 = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t316;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  _cse87 = __entry_x25 + 0xd8;
  t328 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t328;
  _cse89 = __entry_x25 + 0xe8;
  t329 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t329;
  _cse91 = __entry_x25 + 0xf8;
  t330 = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t330;
  t331 = (*(uint64_t*)((uint64_t*)((t327 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t327)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t331;
  t332 = (*(uint64_t*)((uint64_t*)((t327 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t327 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t332;
  t333 = (*(uint64_t*)((uint64_t*)((t327 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t327 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t333;
  t334 = (*(uint64_t*)((uint64_t*)((t327 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t327 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t334;
  t335 = (*(uint64_t*)((uint64_t*)((t327 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t327 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t335;
  t336 = (*(uint64_t*)((uint64_t*)((t327 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((t327 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t336;
  t337 = (*(uint64_t*)((uint64_t*)((t327 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t327 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t337;
  t338 = (*(uint64_t*)((uint64_t*)((t327 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t327 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t338;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t327;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t339 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t11, 0x292, t12, 0x0, t13);
  _cse92 = t330 + 0x10;
  t340 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse92)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse92;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2668 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2666)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e00:
  // b225 @0x10000e00
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
  t8 = 0x23;
  t9 = 0x1a;
  t10 = t268;
L_0x10000e40:
  // b229 @0x10000e40
  _cse93 = __entry_x25 + 0xf0;
  t270 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xc8;
  t271 = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t271;
  _cse95 = __entry_x25 + 0xd8;
  t272 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = t266 | t268;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse96;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t272;
  _cse97 = __entry_x25 + 0xe8;
  t273 = (*(uint64_t*)((uint64_t*)(_cse97)));
  _cse98 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t273;
  _cse99 = __entry_x25 + 0xf8;
  t274 = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t274;
  t275 = (*(uint64_t*)((uint64_t*)((t270 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t270)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t275;
  t276 = (*(uint64_t*)((uint64_t*)((t270 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t270 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t276;
  t277 = (*(uint64_t*)((uint64_t*)((t270 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t270 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t277;
  t278 = (*(uint64_t*)((uint64_t*)((t270 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t270 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t278;
  t279 = (*(uint64_t*)((uint64_t*)((t270 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t270 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t279;
  t280 = (*(uint64_t*)((uint64_t*)((t270 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t270 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t280;
  t281 = (*(uint64_t*)((uint64_t*)((t270 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t270 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t281;
  t282 = (*(uint64_t*)((uint64_t*)((t270 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t270 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t282;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t270;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t283 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t8, 0x292, t9, _cse96, t10);
  _cse100 = t274 + 0x10;
  t284 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse100)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse100;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2169)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000270:
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e790;
  t5 = 0x25;
  t6 = 0x19;
  t7 = t101;
L_0x100002a0:
  // b43 @0x100002a0
  _cse101 = __entry_x25 + 0xf0;
  t108 = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse102 = t99 | t101;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse102;
  _cse103 = __entry_x25 + 0xd8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t109;
  _cse105 = __entry_x25 + 0xe8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse105)));
  _cse106 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t110;
  _cse107 = __entry_x25 + 0xf8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse107)));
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
  (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t108 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t108 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t108 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t108 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((t108 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t119;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t108;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t120 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t5, 0x292, t6, _cse102, t7);
  _cse108 = t111 + 0x10;
  t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse108)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse108;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %718 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%716)), const:i64(0x3)), const:i64(0x63000000))");
}
