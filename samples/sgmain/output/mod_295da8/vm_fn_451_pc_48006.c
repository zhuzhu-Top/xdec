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
  uint64_t t349, t350, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint64_t _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69;
  uint64_t _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81;
  uint64_t _cse82, _cse83, _cse84, _cse85, _cse87, _cse86, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93;
  uint64_t _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105;
  uint64_t _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112;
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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bba20;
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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb8c0;
  // b10 @0x10000090
  t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse16 = t44 | t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse16;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e220(__entry_x27, 0x0, _cse16, t44, _cse16, 0x19, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb8c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9750;
  // b11 @0x100000a0
  _cse17 = __entry_x25 + 0x70;
  t46 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t46 - 0xd0;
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
  (*(uint64_t*)((uint64_t*)(_cse24))) = 0x620bb8c0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9760;
  // b12 @0x100000b0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t59 = sub_16e2dc(__entry_x26, __entry_x27, 0x495f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t59;
  // b13 @0x100000c0
  t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t61 = (*(uint8_t*)((uint8_t*)((t59 + t60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b14 @0x100000d0
  if (t61 == 0x0) {
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b97c0;
    // b17 @0x10000100
    t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x495dc, (uint64_t)(t61), 0x19, 0x1e7, 0x17a1f4, t60);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t62;
    // b19 @0x10000120
    t64 = (*(uint64_t*)((uint64_t*)((t62 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64;
    // b21 @0x10000140
    if (t64 == 0x0) {
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9810;
      // b24 @0x10000170
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x437b3, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t80;
      t81 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81 | t82;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9840;
      // b26 @0x10000190
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t84 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t81 | t82, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9840;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x100001b0;
    }
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9860;
    // b25 @0x10000180
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t83 = sub_16e2dc(__entry_x26, __entry_x27, 0x495ec, /*undef*/0x0, 0x7, t64);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t83;
    // b27 @0x100001a0
    t85 = (*(uint64_t*)((uint64_t*)((t83 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85;
    // b29 @0x100001c0
    if (t85 != 0x0) {
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9900;
      // b35 @0x10000220
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t105 = sub_16e2dc(__entry_x26, __entry_x27, 0x495fc, /*undef*/0x0, 0x7, t85);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t105;
      // b38 @0x10000250
      t107 = (*(uint64_t*)((uint64_t*)((t105 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107;
      // b41 @0x10000280
      if (t107 != 0x0) {
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
        // b49 @0x10000300
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t125 = sub_16e2dc(__entry_x26, __entry_x27, 0x495e4, /*undef*/0x0, 0x7, t107);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t125;
        // b52 @0x10000330
        t128 = (*(uint64_t*)((uint64_t*)((t125 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t128;
        // b54 @0x10000350
        if (t128 != 0x0) {
          // b57 @0x10000380
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a40;
          // b60 @0x100003b0
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t135 = sub_16e2dc(__entry_x26, __entry_x27, 0x49604, /*undef*/0x0, 0x7, t128);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t135;
          // b64 @0x100003f0
          t139 = (*(uint64_t*)((uint64_t*)((t135 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t139;
          // b65 @0x10000400
          if (t139 != 0x0) {
            // b67 @0x10000420
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ae0;
            // b69 @0x10000440
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t143 = sub_16e2dc(__entry_x26, __entry_x27, 0x4960c, /*undef*/0x0, 0x7, t139);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t143;
            // b71 @0x10000460
            t145 = (*(uint64_t*)((uint64_t*)((t143 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t145;
            // b72 @0x10000470
            if (t145 != 0x0) {
              // b74 @0x10000490
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b80;
              // b76 @0x100004b0
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t149 = sub_16e2dc(__entry_x26, __entry_x27, 0x49614, /*undef*/0x0, 0x7, t145);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t149;
              // b78 @0x100004d0
              t151 = (*(uint64_t*)((uint64_t*)((t149 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t151;
              // b79 @0x100004e0
              if (t151 != 0x0) {
                // b81 @0x10000500
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c30;
                // b83 @0x10000520
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t155 = sub_16e2dc(__entry_x26, __entry_x27, 0x4961c, /*undef*/0x0, 0x8, t151);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t155;
                // b85 @0x10000540
                t157 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t158 = (*(uint64_t*)((uint64_t*)((t155 + t157))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t158;
                // b86 @0x10000550
                if (t158 != 0x0) {
                  // b88 @0x10000570
                  // b90 @0x10000590
                  t162 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t157))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t162;
                  // b92 @0x100005b0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t157;
                  // b93 @0x100005c0
                  if (t162 != 0x0) {
                    // b94 @0x100005d0
                    // b96 @0x100005f0
                    t164 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t157))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t164;
                    // b97 @0x10000600
                    if (t164 != 0x0) {
                      // b98 @0x10000610
                      // b100 @0x10000630
                      t165 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t157))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t165;
                      // b101 @0x10000640
                      if (t165 != 0x0) {
                        // b102 @0x10000650
                        // b104 @0x10000670
                        t166 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t157))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t166;
                        // b105 @0x10000680
                        if (t166 != 0x0) {
                          // b106 @0x10000690
                          // b108 @0x100006b0
                          t167 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t157))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t167;
                          // b109 @0x100006c0
                          if (t167 != 0x0) {
                            // b110 @0x100006d0
                            // b112 @0x100006f0
                            t168 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t157))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t168;
                            // b113 @0x10000700
                            if (t168 != 0x0) {
                              // b114 @0x10000710
                              // b116 @0x10000730
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b117 @0x10000740
                                // b119 @0x10000760
                                if (t158 != 0x0) {
                                  // b120 @0x10000770
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e50;
                                  // b122 @0x10000790
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t169 = sub_16e2dc(__entry_x26, __entry_x27, 0x49624, 0x292, t157, 0x8, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t169;
                                  // b123 @0x100007a0
                                  t170 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t171 = (*(uint64_t*)((uint64_t*)((t169 + t170))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t171;
                                  // b124 @0x100007b0
                                  if (t171 == 0x0) {
                                    // b125 @0x100007c0
                                    // b127 @0x100007e0
                                    t172 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t170))));
                                    // b129 @0x10000800
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t172 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ec0;
                                    // b131 @0x10000820
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t176 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x2, /*undef*/0x0, 0x108);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t176;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ee0;
                                    // b133 @0x10000840
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t177 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t177;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f00;
                                    // b136 @0x10000870
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t178 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff21, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t178;
                                    t179 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t179 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                                    // b139 @0x100008a0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9f30;
                                    _cse26 = __entry_x25 + 0x10;
                                    t182 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse26))) + t179, (*(uint64_t*)((uint64_t*)(_cse26))), 0x0, t179, 0xb, 0x8);
                                    if (t182 == 0x0) {
                                      // b142 @0x100008d0
                                      _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t186 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1328 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1326)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b143 @0x100008e0
                                    t187 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t182)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t182;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1336 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1334)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007d0:
                                    // b126 @0x100007d0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f50;
                                    // b128 @0x100007f0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t173 = sub_16e2dc(__entry_x26, __entry_x27, 0x4962c, /*undef*/0x0, 0xd, t171);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t173;
                                    // b130 @0x10000810
                                    t174 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t175 = (*(uint64_t*)((uint64_t*)((t173 + t174))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t175;
                                    // b132 @0x10000830
                                    if (t175 != 0x0) {
                                      goto L_0x10000860;
                                    }
                                    // b134 @0x10000850
                                    // b137 @0x10000880
                                    t180 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t174))));
                                    // b140 @0x100008b0
                                    t183 = (*(uint64_t*)((uint64_t*)((t180 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t183;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t174))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
                                    // b144 @0x100008f0
                                    t188 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t180, 0x2, t183);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t188;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ff0;
                                    // b146 @0x10000910
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t189 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ea6c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t189;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba010;
                                    // b149 @0x10000940
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t190 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d67d, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t190;
                                    t191 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t191 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba040;
                                    // b152 @0x10000970
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba040;
                                    _cse28 = __entry_x25 + 0x10;
                                    t194 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse28))) + t191, (*(uint64_t*)((uint64_t*)(_cse28))), 0x0, t191, 0xb, 0x8);
                                    if (t194 == 0x0) {
                                      // b155 @0x100009a0
                                      _cse29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t198 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1443 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1441)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b156 @0x100009b0
                                    t199 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t194)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t194;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1451 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1449)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000860:
                                    // b135 @0x10000860
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba060;
                                    // b138 @0x10000890
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t181 = sub_16e2dc(__entry_x26, __entry_x27, 0x49634, /*undef*/0x0, 0xe, t175);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t181;
                                    // b141 @0x100008c0
                                    t184 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t185 = (*(uint64_t*)((uint64_t*)((t181 + t184))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t185;
                                    // b145 @0x10000900
                                    if (t185 != 0x0) {
                                      goto L_0x10000930;
                                    }
                                    // b147 @0x10000920
                                    // b150 @0x10000950
                                    t192 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t184))));
                                    // b153 @0x10000980
                                    t195 = (*(uint64_t*)((uint64_t*)((t192 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t195;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t184))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba0e0;
                                    // b157 @0x100009c0
                                    t200 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t192, 0x2, t195);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t200;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba100;
                                    // b159 @0x100009e0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t201 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff62, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t201;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba120;
                                    // b162 @0x10000a10
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t202 = sub_16e2dc(__entry_x26, __entry_x27, 0x434bd, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t202;
                                    t203 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t203 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba150;
                                    // b165 @0x10000a40
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba150;
                                    _cse30 = __entry_x25 + 0x10;
                                    t206 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse30))) + t203, (*(uint64_t*)((uint64_t*)(_cse30))), 0x0, t203, 0xb, 0x8);
                                    if (t206 == 0x0) {
                                      // b168 @0x10000a70
                                      _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t210 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1558 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1556)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b169 @0x10000a80
                                    t211 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t206)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t206;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1566 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1564)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000930:
                                    // b148 @0x10000930
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba170;
                                    // b151 @0x10000960
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t193 = sub_16e2dc(__entry_x26, __entry_x27, 0x4963c, /*undef*/0x0, 0xe, t185);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t193;
                                    // b154 @0x10000990
                                    t196 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t197 = (*(uint64_t*)((uint64_t*)((t193 + t196))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t197;
                                    // b158 @0x100009d0
                                    if (t197 != 0x0) {
                                      goto L_0x10000a00;
                                    }
                                    // b160 @0x100009f0
                                    // b163 @0x10000a20
                                    t204 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t196))));
                                    // b166 @0x10000a50
                                    t207 = (*(uint64_t*)((uint64_t*)((t204 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t207;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t196))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba1f0;
                                    // b170 @0x10000a90
                                    t212 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t204, 0x2, t207);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t212;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba210;
                                    // b172 @0x10000ab0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t213 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t213;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba230;
                                    // b175 @0x10000ae0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t214 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ef, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t214;
                                    t215 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t215 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba260;
                                    // b178 @0x10000b10
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba260;
                                    _cse32 = __entry_x25 + 0x10;
                                    t218 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse32))) + t215, (*(uint64_t*)((uint64_t*)(_cse32))), 0x0, t215, 0xb, 0x8);
                                    if (t218 == 0x0) {
                                      // b181 @0x10000b40
                                      _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t222 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1673 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1671)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b182 @0x10000b50
                                    t223 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t218)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t218;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1681 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1679)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a00:
                                    // b161 @0x10000a00
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba280;
                                    // b164 @0x10000a30
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t205 = sub_16e2dc(__entry_x26, __entry_x27, 0x49644, /*undef*/0x0, 0xe, t197);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t205;
                                    // b167 @0x10000a60
                                    t208 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t209 = (*(uint64_t*)((uint64_t*)((t205 + t208))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t209;
                                    // b171 @0x10000aa0
                                    if (t209 != 0x0) {
                                      goto L_0x10000ad0;
                                    }
                                    // b173 @0x10000ac0
                                    // b176 @0x10000af0
                                    t216 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t208))));
                                    // b179 @0x10000b20
                                    t219 = (*(uint64_t*)((uint64_t*)((t216 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t219;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t208))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba300;
                                    // b183 @0x10000b60
                                    t224 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t216, 0x2, t219);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t224;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba320;
                                    // b185 @0x10000b80
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t225 = sub_16e2dc(__entry_x26, __entry_x27, 0x43afd, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t225;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba340;
                                    // b188 @0x10000bb0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t226 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed08, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t226;
                                    t227 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t227 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba370;
                                    // b191 @0x10000be0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba370;
                                    _cse34 = __entry_x25 + 0x10;
                                    t230 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse34))) + t227, (*(uint64_t*)((uint64_t*)(_cse34))), 0x0, t227, 0xb, 0x8);
                                    if (t230 == 0x0) {
                                      // b194 @0x10000c10
                                      _cse35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t232 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1771 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1769)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b195 @0x10000c20
                                    t233 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t230)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t230;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1779 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1777)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ad0:
                                    // b174 @0x10000ad0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba390;
                                    // b177 @0x10000b00
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t217 = sub_16e2dc(__entry_x26, __entry_x27, 0x4964c, /*undef*/0x0, 0xe, t209);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t217;
                                    // b180 @0x10000b30
                                    t220 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t221 = (*(uint64_t*)((uint64_t*)((t217 + t220))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t221;
                                    // b184 @0x10000b70
                                    if (t221 != 0x0) {
                                      // b187 @0x10000ba0
                                      // b190 @0x10000bd0
                                      t229 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t220))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t229;
                                      // b193 @0x10000c00
                                      if (t229 != 0x0) {
                                        // b197 @0x10000c40
                                        // b200 @0x10000c70
                                        t238 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t220))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t238;
                                        // b202 @0x10000c90
                                        if (t238 == 0x0) {
                                          // b205 @0x10000cc0
                                          t3 = 0x3;
                                          t4 = 0x1f9;
                                          goto L_0x10000110;
                                        }
                                        // b204 @0x10000cb0
                                        // b207 @0x10000ce0
                                        t255 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t220))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t255;
                                        // b210 @0x10000d10
                                        if (t255 != 0x0) {
                                          // b213 @0x10000d40
                                          // b217 @0x10000d80
                                          t271 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t220))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t271;
                                          // b219 @0x10000da0
                                          if (t271 != 0x0) {
                                            // b222 @0x10000dd0
                                            // b225 @0x10000e00
                                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
                                              // b228 @0x10000e30
                                              // b231 @0x10000e60
                                              if (t221 != 0x0) {
                                                // b233 @0x10000e80
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba650;
                                                // b236 @0x10000eb0
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t274 = sub_16e2dc(__entry_x26, __entry_x27, 0x49654, /*undef*/0x0, 0x19, 0x2, /*undef*/0x0, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t274;
                                                // b238 @0x10000ed0
                                                t276 = (*(uint64_t*)((uint64_t*)((t274 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t276;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba680;
                                                // b240 @0x10000ef0
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t278 = sub_16e2dc(__entry_x26, __entry_x27, 0x4965c, /*undef*/0x0, /*undef*/0x0, t276);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t278;
                                                // b243 @0x10000f20
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
                                                  // b245 @0x10000f40
                                                  // b247 @0x10000f60
                                                  t283 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t284 = (*(uint64_t*)((uint64_t*)((t278 + t283))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t284;
                                                  // b249 @0x10000f80
                                                  if (t284 != 0x0) {
                                                    // b252 @0x10000fb0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb020;
                                                    // b255 @0x10000fe0
                                                    t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    _cse36 = t283 | t303;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse36;
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t304 = sub_16e220(__entry_x27, 0x0, _cse36, t283, _cse36, t284, /*undef*/0x0, 0x18);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb020;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bded0;
                                                    // b258 @0x10001010
                                                    _cse37 = __entry_x25 + 0x70;
                                                    t311 = (*(uint64_t*)((uint64_t*)(_cse37)));
                                                    (*(uint64_t*)((uint64_t*)(_cse37))) = t311 - 0xb0;
                                                    t312 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t311))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t311 + 0x8)))) = t312;
                                                    t313 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t311 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t311 + 0x18)))) = t313;
                                                    t314 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t311 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t311 + 0x28)))) = t314;
                                                    t315 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t311 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t311 + 0x38)))) = t315;
                                                    _cse38 = __entry_x25 + 0xc8;
                                                    t316 = (*(uint64_t*)((uint64_t*)(_cse38)));
                                                    _cse39 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t311 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
                                                    (*(uint64_t*)((uint64_t*)((t311 + 0x48)))) = t316;
                                                    _cse40 = __entry_x25 + 0xd8;
                                                    t317 = (*(uint64_t*)((uint64_t*)(_cse40)));
                                                    _cse41 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t311 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
                                                    (*(uint64_t*)((uint64_t*)((t311 + 0x58)))) = t317;
                                                    _cse42 = __entry_x25 + 0xe8;
                                                    t318 = (*(uint64_t*)((uint64_t*)(_cse42)));
                                                    _cse43 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t311 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
                                                    (*(uint64_t*)((uint64_t*)((t311 + 0x68)))) = t318;
                                                    _cse44 = __entry_x25 + 0xf8;
                                                    t319 = (*(uint64_t*)((uint64_t*)(_cse44)));
                                                    _cse45 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t311 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
                                                    (*(uint64_t*)((uint64_t*)((t311 + 0x78)))) = t319;
                                                    t320 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse38))) = t320;
                                                    t321 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse40))) = t321;
                                                    t322 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse42))) = t322;
                                                    (*(uint64_t*)((uint64_t*)(_cse45))) = t311;
                                                    (*(uint64_t*)((uint64_t*)(_cse44))) = 0x620bb020;
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t323 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                                    // b261 @0x10001040
                                                    t325 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                    // b264 @0x10001070
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t325 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf00;
                                                    // b267 @0x100010a0
                                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t340 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cb6, 0x19, /*undef*/0x0, 0x78, /*undef*/0x0, 0x17b6c0);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t340;
                                                    t341 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t341 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf30;
                                                    // b270 @0x100010d0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdf30;
                                                    _cse46 = __entry_x25 + 0xc8;
                                                    t342 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse46))) + t341, (*(uint64_t*)((uint64_t*)(_cse46))), 0x0, t341, 0x6, 0x8);
                                                    if (t342 == 0x0) {
                                                      // b272 @0x100010f0
                                                      _cse47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t344 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2764 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2762)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b273 @0x10001100
                                                    t345 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t342)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t342;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2772 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2770)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000fa0:
                                                    // b251 @0x10000fa0
                                                    // b254 @0x10000fd0
                                                    t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                    (*(uint64_t*)((uint64_t*)((t302 - 0x10)))) = t283;
                                                    (*(uint64_t*)((uint64_t*)((t302 - 0x18)))) = t283;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab30;
                                                    // b257 @0x10001000
                                                    t308 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, t302, 0x0, 0x17698c, t302);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t308;
                                                    t309 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t310 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t309 | t310;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                                                    // b260 @0x10001030
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t324 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t309 | t310, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bab60;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
L_0x10000fc0:
                                                    // b253 @0x10000fc0
                                                    _cse48 = __entry_x25 + 0x70;
                                                    t289 = (*(uint64_t*)((uint64_t*)(_cse48)));
                                                    (*(uint64_t*)((uint64_t*)(_cse48))) = t289 - 0xb0;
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
                                                    _cse49 = __entry_x25 + 0xc8;
                                                    t294 = (*(uint64_t*)((uint64_t*)(_cse49)));
                                                    _cse50 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t289 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
                                                    (*(uint64_t*)((uint64_t*)((t289 + 0x48)))) = t294;
                                                    _cse51 = __entry_x25 + 0xd8;
                                                    t295 = (*(uint64_t*)((uint64_t*)(_cse51)));
                                                    _cse52 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t289 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
                                                    (*(uint64_t*)((uint64_t*)((t289 + 0x58)))) = t295;
                                                    _cse53 = __entry_x25 + 0xe8;
                                                    t296 = (*(uint64_t*)((uint64_t*)(_cse53)));
                                                    _cse54 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t289 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
                                                    (*(uint64_t*)((uint64_t*)((t289 + 0x68)))) = t296;
                                                    _cse55 = __entry_x25 + 0xf8;
                                                    t297 = (*(uint64_t*)((uint64_t*)(_cse55)));
                                                    _cse56 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t289 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
                                                    (*(uint64_t*)((uint64_t*)((t289 + 0x78)))) = t297;
                                                    t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse49))) = t298;
                                                    t299 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse51))) = t299;
                                                    t300 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse53))) = t300;
                                                    (*(uint64_t*)((uint64_t*)(_cse56))) = t289;
                                                    (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t301 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b256 @0x10000ff0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
                                                    t305 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    _cse57 = __entry_x25 + 0xc8;
                                                    t306 = (*(uint64_t*)((uint64_t*)(_cse57)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t305 | t306;
                                                    t307 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)(_cse57))) = t305 | t307;
                                                    // b259 @0x10001020
                                                    if ((t305 | t307) == 0x0) {
                                                      goto L_0x10001060;
                                                    }
                                                    // b262 @0x10001050
                                                    // b265 @0x10001080
                                                    if ((t305 | t306) != 0x0) {
                                                      // b268 @0x100010b0
                                                      // b271 @0x100010e0
                                                      t343 = (*(uint64_t*)((uint64_t*)(((t305 | t307) + t305))));
                                                      // b274 @0x10001110
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t343 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c02d0;
                                                      // b275 @0x10001120
                                                      t346 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t305, 0x538, 0x1f9, 0x0);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t346;
                                                      t347 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t347 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0300;
                                                      // b276 @0x10001130
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c0300;
                                                      _cse58 = __entry_x25 + 0xc0;
                                                      t348 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse58))) + t347, (*(uint64_t*)((uint64_t*)(_cse58))), 0x0, t347, 0x6, 0x8);
                                                      if (t348 == 0x0) {
                                                        // b277 @0x10001140
                                                        _cse59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t349 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2821 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2819)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b278 @0x10001150
                                                      t350 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t348)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t348;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2829 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2827)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100010c0:
                                                      // b269 @0x100010c0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
                                                      t11 = 0x1d;
                                                      t12 = 0x9;
                                                      t13 = 0x237;
                                                      goto L_0x10001090;
                                                    }
                                                    goto L_0x100010c0;
                                                  }
                                                  goto L_0x10000fa0;
                                                }
                                                // b244 @0x10000f30
                                                // b246 @0x10000f50
                                                t281 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                t282 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                (*(uint64_t*)((uint64_t*)((t281 - 0x10)))) = t282;
                                                (*(uint64_t*)((uint64_t*)((t281 - 0x18)))) = t282;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba6e0;
                                                // b248 @0x10000f70
                                                t285 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f44, t281, 0x0, 0x17698c, t281);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t285;
                                                t286 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t287 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t286 | t287;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba710;
                                                // b250 @0x10000f90
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t288 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t286 | t287, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba710;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
                                                goto L_0x10000fc0;
                                              }
                                              // b234 @0x10000e90
                                              t3 = 0x2;
                                              t4 = 0x292;
                                              goto L_0x10000110;
                                            }
                                            // b229 @0x10000e40
                                            t3 = 0x8;
                                            t4 = 0x292;
                                            goto L_0x10000110;
                                          }
                                          // b223 @0x10000de0
                                          t3 = 0x3;
                                          t4 = 0x1f9;
                                          goto L_0x10000110;
                                        }
                                        // b214 @0x10000d50
                                        t3 = 0x3;
                                        t4 = 0x1f9;
                                        goto L_0x10000110;
                                      } else {
                                        // b198 @0x10000c50
                                        t3 = 0x3;
                                        t4 = 0x0; /* t4: never set up on this edge */
                                        goto L_0x10000110;
                                      }
                                    }
                                    // b186 @0x10000b90
                                    // b189 @0x10000bc0
                                    t228 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t220))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t228;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba3f0;
                                    // b192 @0x10000bf0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t231 = sub_16e2dc(__entry_x26, __entry_x27, 0x434f7, /*undef*/0x0, /*undef*/0x0, t228);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t231;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba410;
                                    // b196 @0x10000c30
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t234 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dcd8, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t234;
                                    t235 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t236 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t235 | t236;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba440;
                                    // b199 @0x10000c60
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t237 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t235 | t236, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba440;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2390;
                                    // b201 @0x10000c80
                                    _cse60 = __entry_x25 + 0x70;
                                    t239 = (*(uint64_t*)((uint64_t*)(_cse60)));
                                    (*(uint64_t*)((uint64_t*)(_cse60))) = t239 - 0xb0;
                                    t240 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t239))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t239 + 0x8)))) = t240;
                                    t241 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t239 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t239 + 0x18)))) = t241;
                                    t242 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t239 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t239 + 0x28)))) = t242;
                                    t243 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t239 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t239 + 0x38)))) = t243;
                                    _cse61 = __entry_x25 + 0xc8;
                                    t244 = (*(uint64_t*)((uint64_t*)(_cse61)));
                                    _cse62 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t239 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
                                    (*(uint64_t*)((uint64_t*)((t239 + 0x48)))) = t244;
                                    _cse63 = __entry_x25 + 0xd8;
                                    t245 = (*(uint64_t*)((uint64_t*)(_cse63)));
                                    _cse64 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t239 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
                                    (*(uint64_t*)((uint64_t*)((t239 + 0x58)))) = t245;
                                    _cse65 = __entry_x25 + 0xe8;
                                    t246 = (*(uint64_t*)((uint64_t*)(_cse65)));
                                    _cse66 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t239 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
                                    (*(uint64_t*)((uint64_t*)((t239 + 0x68)))) = t246;
                                    _cse67 = __entry_x25 + 0xf8;
                                    t247 = (*(uint64_t*)((uint64_t*)(_cse67)));
                                    _cse68 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t239 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
                                    (*(uint64_t*)((uint64_t*)((t239 + 0x78)))) = t247;
                                    t248 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse61))) = t248;
                                    t249 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse63))) = t249;
                                    t250 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse65))) = t250;
                                    (*(uint64_t*)((uint64_t*)(_cse68))) = t239;
                                    (*(uint64_t*)((uint64_t*)(_cse67))) = 0x620ba440;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t251 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b203 @0x10000ca0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                    t252 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    _cse69 = __entry_x25 + 0xd0;
                                    t253 = (*(uint64_t*)((uint64_t*)(_cse69)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t252 | t253;
                                    t254 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)(_cse69))) = t252 | t254;
                                    // b206 @0x10000cd0
                                    if ((t252 | t254) != 0x0) {
                                      // b208 @0x10000cf0
                                      // b211 @0x10000d20
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b215 @0x10000d60
                                        // b218 @0x10000d90
                                        if ((t252 | t253) != 0x0) {
                                          // b220 @0x10000db0
                                          // b224 @0x10000df0
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b226 @0x10000e10
                                            // b230 @0x10000e50
                                            t272 = (*(uint64_t*)((uint64_t*)(((t252 | t254) + t252))));
                                            // b232 @0x10000e70
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t272 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24b0;
                                            // b235 @0x10000ea0
                                            t273 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cd7, 0x18, t252, 0x480, 0x1f9, 0x0);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t273;
                                            // b237 @0x10000ec0
                                            t275 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t275 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t275 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t275 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24f0;
                                            // b239 @0x10000ee0
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c24f0;
                                            _cse70 = __entry_x25 + 0xc0;
                                            t277 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse70))) + t275, (*(uint64_t*)((uint64_t*)(_cse70))), 0x0, t275, 0x0, 0x1a);
                                            if (t277 == 0x0) {
                                              // b241 @0x10000f00
                                              _cse71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t279 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse71)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse71;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2245 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2243)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b242 @0x10000f10
                                            t280 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t277)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t277;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2253 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2251)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e20:
                                            // b227 @0x10000e20
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                            t8 = 0x36;
                                            t9 = 0x1b;
                                            t10 = 0x237;
                                            goto L_0x10000d30;
                                          }
                                          goto L_0x10000e20;
                                        }
                                        // b221 @0x10000dc0
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                        t8 = 0x39;
                                        t9 = 0xa;
                                        t10 = 0x237;
                                        goto L_0x10000d30;
                                      }
                                      // b216 @0x10000d70
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                      t8 = 0x3c;
                                      t9 = 0x19;
                                      t10 = 0x237;
                                      goto L_0x10000d30;
                                    }
                                    goto L_0x10000d00;
                                  }
                                  goto L_0x100007d0;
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
                            t3 = 0x2;
                            t4 = 0x1f9;
                            goto L_0x10000110;
                          }
                          // b111 @0x100006e0
                          t3 = 0x2;
                          t4 = 0x1f9;
                          goto L_0x10000110;
                        }
                        // b107 @0x100006a0
                        t3 = 0x2;
                        t4 = 0x1f9;
                        goto L_0x10000110;
                      }
                      // b103 @0x10000660
                      t3 = 0x2;
                      t4 = 0x1f9;
                      goto L_0x10000110;
                    }
                    // b99 @0x10000620
                    t3 = 0x2;
                    t4 = 0x1f9;
                    goto L_0x10000110;
                  }
                  // b95 @0x100005e0
                  t3 = 0x9;
                  t4 = 0x0; /* t4: never set up on this edge */
                  goto L_0x10000110;
                }
                // b87 @0x10000560
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
                // b89 @0x10000580
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t159 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2c8, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t159;
                t160 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t160 | t161;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9cb0;
                // b91 @0x100005a0
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t163 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t160 | t161, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9cb0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
                goto L_0x100001b0;
              }
              // b80 @0x100004f0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9bd0;
              // b82 @0x10000510
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t152 = sub_16e2dc(__entry_x26, __entry_x27, 0x431cc, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t152;
              t153 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t153 | t154;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c00;
              // b84 @0x10000530
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t156 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t153 | t154, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
              goto L_0x100001b0;
            }
            // b73 @0x10000480
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b30;
            // b75 @0x100004a0
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t146 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f8f7, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t146;
            t147 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t147 | t148;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b60;
            // b77 @0x100004c0
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t150 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t147 | t148, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9b60;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
            goto L_0x100001b0;
          }
          // b66 @0x10000410
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a90;
          // b68 @0x10000430
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t140 = sub_16e2dc(__entry_x26, __entry_x27, 0x43ae4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t140;
          t141 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t141 | t142;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ac0;
          // b70 @0x10000450
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t144 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t141 | t142, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9ac0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
          goto L_0x100001b0;
        }
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99f0;
        // b59 @0x100003a0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t132 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t132;
        t133 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t133 | t134;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a20;
        // b63 @0x100003e0
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t138 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t133 | t134, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9a20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
        goto L_0x100001b0;
      }
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9950;
      // b48 @0x100002f0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t122 = sub_16e2dc(__entry_x26, __entry_x27, 0x431b9, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t122;
      t123 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t123 | t124;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9980;
      // b51 @0x10000320
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t127 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t123 | t124, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9980;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x100001b0;
    }
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
    // b34 @0x10000210
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t102 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t103 | t104;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98e0;
    // b37 @0x10000240
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t106 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t103 | t104, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b98e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
L_0x100001b0:
    // b28 @0x100001b0
    _cse72 = __entry_x25 + 0x70;
    t86 = (*(uint64_t*)((uint64_t*)(_cse72)));
    (*(uint64_t*)((uint64_t*)(_cse72))) = t86 - 0xb0;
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
    _cse73 = __entry_x25 + 0xc8;
    t91 = (*(uint64_t*)((uint64_t*)(_cse73)));
    _cse74 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x48)))) = t91;
    _cse75 = __entry_x25 + 0xd8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse75)));
    _cse76 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x58)))) = t92;
    _cse77 = __entry_x25 + 0xe8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse77)));
    _cse78 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse78)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x68)))) = t93;
    _cse79 = __entry_x25 + 0xf8;
    t94 = (*(uint64_t*)((uint64_t*)(_cse79)));
    _cse80 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x78)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse73))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse75))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse77))) = t97;
    (*(uint64_t*)((uint64_t*)(_cse80))) = t86;
    (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t98 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b30 @0x100001d0
    t99 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t99 | t100;
    // b33 @0x10000200
    _cse81 = __entry_x25 + 0xc0;
    t101 = (*(uint64_t*)((uint64_t*)(_cse81)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99 | t101;
    (*(uint64_t*)((uint64_t*)(_cse81))) = 0x0;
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
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea90;
      // b55 @0x10000360
      t129 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x1a, 0x292, 0x30, t99 | t101, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t129;
      t130 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t130 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620beac0;
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620beac0;
      _cse82 = __entry_x25 + 0xd0;
      t131 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse82))) + t130, (*(uint64_t*)((uint64_t*)(_cse82))), 0x0, t130, 0x6, 0x8);
      if (t131 == 0x0) {
        // b61 @0x100003c0
        _cse83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse83)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse83;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %854 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%852)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b62 @0x100003d0
      t137 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t131)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t131;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %862 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%860)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002e0:
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
      t5 = 0x40;
      t6 = 0x9;
      t7 = 0x292;
      goto L_0x100002a0;
    }
    goto L_0x100002e0;
  }
  // b16 @0x100000f0
  t3 = 0x192;
  t4 = t60;
L_0x10000110:
  // b18 @0x10000110
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0d0;
  // b20 @0x10000130
  _cse84 = __entry_x25 + 0xf0;
  t65 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xc8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse87 = (uint32_t)(t63);
  _cse86 = _cse87 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse86;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t66;
  _cse88 = __entry_x25 + 0xd8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t67;
  _cse90 = __entry_x25 + 0xe8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t68;
  _cse91 = __entry_x25 + 0xf8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse91)));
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
  (*(uint64_t*)((uint64_t*)(_cse85))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t65 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t65 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t65 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t65 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t65 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t77;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t65;
  t78 = sub_16e25c(__entry_x27, _cse86, 0x249, 0x1c, 0x0, t3, 0x187594, t4);
  _cse92 = t69 + 0x10;
  t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse92)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse92;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %420 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%418)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001060:
  // b263 @0x10001060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
  t11 = 0x20;
  t12 = 0x19;
  t13 = t305;
L_0x10001090:
  // b266 @0x10001090
  _cse93 = __entry_x25 + 0xf0;
  t326 = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t305;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t305 | t307;
  _cse94 = __entry_x25 + 0xd8;
  t327 = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t327;
  _cse95 = __entry_x25 + 0xe8;
  t328 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t328;
  _cse97 = __entry_x25 + 0xf8;
  t329 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t329;
  t330 = (*(uint64_t*)((uint64_t*)((t326 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t326)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t330;
  t331 = (*(uint64_t*)((uint64_t*)((t326 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t326 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t331;
  t332 = (*(uint64_t*)((uint64_t*)((t326 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t326 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t332;
  t333 = (*(uint64_t*)((uint64_t*)((t326 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t326 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t333;
  t334 = (*(uint64_t*)((uint64_t*)((t326 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t326 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t334;
  t335 = (*(uint64_t*)((uint64_t*)((t326 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t326 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t335;
  t336 = (*(uint64_t*)((uint64_t*)((t326 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t326 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t336;
  t337 = (*(uint64_t*)((uint64_t*)((t326 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t326 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t337;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t326;
  t338 = sub_16e25c(__entry_x27, t11, 0x187594, t12, t305, 0x1a, t13, 0x0);
  _cse98 = t329 + 0x10;
  t339 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse98)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse98;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2710 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2708)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d00:
  // b209 @0x10000d00
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
  t8 = 0x3f;
  t9 = 0x1a;
  t10 = t252;
L_0x10000d30:
  // b212 @0x10000d30
  _cse99 = __entry_x25 + 0xf0;
  t256 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xc8;
  t257 = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t252;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t257;
  _cse101 = __entry_x25 + 0xd8;
  t258 = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t252 | t254;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t258;
  _cse102 = __entry_x25 + 0xe8;
  t259 = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t259;
  _cse103 = __entry_x25 + 0xf8;
  t260 = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t260;
  t261 = (*(uint64_t*)((uint64_t*)((t256 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t256)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t261;
  t262 = (*(uint64_t*)((uint64_t*)((t256 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t256 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t262;
  t263 = (*(uint64_t*)((uint64_t*)((t256 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t256 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t263;
  t264 = (*(uint64_t*)((uint64_t*)((t256 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t256 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t264;
  t265 = (*(uint64_t*)((uint64_t*)((t256 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t256 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t265;
  t266 = (*(uint64_t*)((uint64_t*)((t256 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t256 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t266;
  t267 = (*(uint64_t*)((uint64_t*)((t256 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t256 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t267;
  t268 = (*(uint64_t*)((uint64_t*)((t256 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((t256 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t268;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t256;
  t269 = sub_16e25c(__entry_x27, t8, 0x187594, t9, t252, 0x1c, t10, 0x0);
  _cse104 = t260 + 0x10;
  t270 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse104)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse104;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2069 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2067)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000270:
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
  t5 = 0x42;
  t6 = 0x19;
  t7 = t101;
L_0x100002a0:
  // b43 @0x100002a0
  _cse105 = __entry_x25 + 0xf0;
  t108 = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse106 = t99 | t101;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse106;
  _cse107 = __entry_x25 + 0xd8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse107)));
  _cse108 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t109;
  _cse109 = __entry_x25 + 0xe8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t110;
  _cse111 = __entry_x25 + 0xf8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse111)));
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
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t108 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t108 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((t108 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t108 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((t108 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t119;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t108;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t120 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t5, 0x292, t6, _cse106, t7);
  _cse112 = t111 + 0x10;
  t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse112)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse112;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %718 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%716)), const:i64(0x3)), const:i64(0x63000000))");
}
