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
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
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
  uint64_t t349, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint64_t _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70;
  uint64_t _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82;
  uint64_t _cse83, _cse84, _cse86, _cse85, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94;
  uint64_t _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106;
  uint64_t _cse107, _cse108, _cse109, _cse110, _cse111;
  uint8_t t60;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b2 @0x10000010
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t27 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t28 == 0x0) {
    // b8 @0x10000070
    t0 = 0x18;
    t1 = 0x18;
    t2 = 0x292;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b12 @0x100000b0
    t0 = 0x16;
    t1 = 0x1a;
    t2 = 0x292;
    goto L_0x10000050;
  }
  goto L_0x100000a0;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x1a;
  t1 = 0x19;
  t2 = 0x180ec0;
L_0x10000050:
  // b6 @0x10000050
  t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc0e0;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0xf0;
  t30 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
  _cse10 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse11 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31;
  _cse13 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t30 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t30 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t30 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t30 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t30 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t30 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t30 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t30 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t30 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t30 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t30 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t30;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e25c(__entry_x27, 0x1b, 0x0, t0, /*undef*/0x0, t1, 0x0, t2);
  _cse14 = t32 + 0x10;
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %184 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%182)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000a0:
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bbf90;
  // b13 @0x100000c0
  t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse15 = t43 | t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse15;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e220(__entry_x27, 0x0, _cse15, t43, _cse15, 0x1a, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bbf90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9750;
  // b14 @0x100000d0
  _cse16 = __entry_x25 + 0x70;
  t45 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t45 - 0xd0;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x18)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x28)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x38)))) = t49;
  _cse17 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
  _cse19 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
  _cse21 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
  _cse23 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse24))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse23))) = 0x620bbf90;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9760;
  // b15 @0x100000e0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e2dc(__entry_x26, __entry_x27, 0x495f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t58;
  // b16 @0x100000f0
  t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t60 = (*(uint8_t*)((uint8_t*)((t58 + t59))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b17 @0x10000100
  if (t60 == 0x0) {
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b97c0;
    // b20 @0x10000130
    t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x495dc, (uint64_t)(t60), 0x19, 0x1e7, 0x17a1f4, t59);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61;
    // b22 @0x10000150
    t63 = (*(uint64_t*)((uint64_t*)((t61 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63;
    // b24 @0x10000170
    if (t63 == 0x0) {
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9810;
      // b27 @0x100001a0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t79 = sub_16e2dc(__entry_x26, __entry_x27, 0x437b3, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t79;
      t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80 | t81;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9840;
      // b29 @0x100001c0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t83 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t80 | t81, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9840;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x100001e0;
    }
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9860;
    // b28 @0x100001b0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t82 = sub_16e2dc(__entry_x26, __entry_x27, 0x495ec, /*undef*/0x0, 0x7, t63);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t82;
    // b30 @0x100001d0
    t84 = (*(uint64_t*)((uint64_t*)((t82 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t84;
    // b32 @0x100001f0
    if (t84 != 0x0) {
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9900;
      // b38 @0x10000250
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t104 = sub_16e2dc(__entry_x26, __entry_x27, 0x495fc, /*undef*/0x0, 0x7, t84);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t104;
      // b41 @0x10000280
      t106 = (*(uint64_t*)((uint64_t*)((t104 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t106;
      // b44 @0x100002b0
      if (t106 != 0x0) {
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
        // b52 @0x10000330
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t124 = sub_16e2dc(__entry_x26, __entry_x27, 0x495e4, /*undef*/0x0, 0x7, t106);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t124;
        // b55 @0x10000360
        t127 = (*(uint64_t*)((uint64_t*)((t124 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t127;
        // b57 @0x10000380
        if (t127 != 0x0) {
          // b60 @0x100003b0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a40;
          // b63 @0x100003e0
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t134 = sub_16e2dc(__entry_x26, __entry_x27, 0x49604, /*undef*/0x0, 0x7, t127);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t134;
          // b67 @0x10000420
          t138 = (*(uint64_t*)((uint64_t*)((t134 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t138;
          // b68 @0x10000430
          if (t138 != 0x0) {
            // b70 @0x10000450
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ae0;
            // b72 @0x10000470
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t142 = sub_16e2dc(__entry_x26, __entry_x27, 0x4960c, /*undef*/0x0, 0x7, t138);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t142;
            // b74 @0x10000490
            t144 = (*(uint64_t*)((uint64_t*)((t142 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144;
            // b75 @0x100004a0
            if (t144 != 0x0) {
              // b77 @0x100004c0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b80;
              // b79 @0x100004e0
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t148 = sub_16e2dc(__entry_x26, __entry_x27, 0x49614, /*undef*/0x0, 0x7, t144);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t148;
              // b81 @0x10000500
              t150 = (*(uint64_t*)((uint64_t*)((t148 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t150;
              // b82 @0x10000510
              if (t150 != 0x0) {
                // b84 @0x10000530
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c30;
                // b86 @0x10000550
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t154 = sub_16e2dc(__entry_x26, __entry_x27, 0x4961c, /*undef*/0x0, 0x8, t150);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t154;
                // b88 @0x10000570
                t156 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t157 = (*(uint64_t*)((uint64_t*)((t154 + t156))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t157;
                // b89 @0x10000580
                if (t157 != 0x0) {
                  // b91 @0x100005a0
                  // b93 @0x100005c0
                  t161 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t156))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t161;
                  // b95 @0x100005e0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t156;
                  // b96 @0x100005f0
                  if (t161 != 0x0) {
                    // b97 @0x10000600
                    // b99 @0x10000620
                    t163 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t156))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t163;
                    // b100 @0x10000630
                    if (t163 != 0x0) {
                      // b101 @0x10000640
                      // b103 @0x10000660
                      t164 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t156))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t164;
                      // b104 @0x10000670
                      if (t164 != 0x0) {
                        // b105 @0x10000680
                        // b107 @0x100006a0
                        t165 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t156))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t165;
                        // b108 @0x100006b0
                        if (t165 != 0x0) {
                          // b109 @0x100006c0
                          // b111 @0x100006e0
                          t166 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t156))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t166;
                          // b112 @0x100006f0
                          if (t166 != 0x0) {
                            // b113 @0x10000700
                            // b115 @0x10000720
                            t167 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t156))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t167;
                            // b116 @0x10000730
                            if (t167 != 0x0) {
                              // b117 @0x10000740
                              // b119 @0x10000760
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b120 @0x10000770
                                // b122 @0x10000790
                                if (t157 != 0x0) {
                                  // b123 @0x100007a0
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e50;
                                  // b125 @0x100007c0
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t168 = sub_16e2dc(__entry_x26, __entry_x27, 0x49624, 0x292, t156, 0x8, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t168;
                                  // b126 @0x100007d0
                                  t169 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t170 = (*(uint64_t*)((uint64_t*)((t168 + t169))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t170;
                                  // b127 @0x100007e0
                                  if (t170 == 0x0) {
                                    // b128 @0x100007f0
                                    // b130 @0x10000810
                                    t171 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t169))));
                                    // b132 @0x10000830
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t171 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ec0;
                                    // b134 @0x10000850
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t175 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x2, /*undef*/0x0, 0x108);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t175;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ee0;
                                    // b136 @0x10000870
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t176 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t176;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f00;
                                    // b139 @0x100008a0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t177 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff21, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t177;
                                    t178 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t178 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                                    // b142 @0x100008d0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9f30;
                                    _cse25 = __entry_x25 + 0x10;
                                    t181 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse25))) + t178, (*(uint64_t*)((uint64_t*)(_cse25))), 0x0, t178, 0xb, 0x8);
                                    if (t181 == 0x0) {
                                      // b145 @0x10000900
                                      _cse26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t185 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1334 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1332)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b146 @0x10000910
                                    t186 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t181)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t181;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1342 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1340)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000800:
                                    // b129 @0x10000800
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f50;
                                    // b131 @0x10000820
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t172 = sub_16e2dc(__entry_x26, __entry_x27, 0x4962c, /*undef*/0x0, 0xd, t170);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t172;
                                    // b133 @0x10000840
                                    t173 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t174 = (*(uint64_t*)((uint64_t*)((t172 + t173))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t174;
                                    // b135 @0x10000860
                                    if (t174 != 0x0) {
                                      goto L_0x10000890;
                                    }
                                    // b137 @0x10000880
                                    // b140 @0x100008b0
                                    t179 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t173))));
                                    // b143 @0x100008e0
                                    t182 = (*(uint64_t*)((uint64_t*)((t179 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t182;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t173))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
                                    // b147 @0x10000920
                                    t187 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t179, 0x2, t182);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t187;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ff0;
                                    // b149 @0x10000940
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t188 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ea6c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t188;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba010;
                                    // b152 @0x10000970
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t189 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d67d, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t189;
                                    t190 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t190 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba040;
                                    // b155 @0x100009a0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba040;
                                    _cse27 = __entry_x25 + 0x10;
                                    t193 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse27))) + t190, (*(uint64_t*)((uint64_t*)(_cse27))), 0x0, t190, 0xb, 0x8);
                                    if (t193 == 0x0) {
                                      // b158 @0x100009d0
                                      _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t197 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1449 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1447)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b159 @0x100009e0
                                    t198 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t193)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t193;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1457 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1455)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000890:
                                    // b138 @0x10000890
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba060;
                                    // b141 @0x100008c0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t180 = sub_16e2dc(__entry_x26, __entry_x27, 0x49634, /*undef*/0x0, 0xe, t174);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t180;
                                    // b144 @0x100008f0
                                    t183 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t184 = (*(uint64_t*)((uint64_t*)((t180 + t183))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t184;
                                    // b148 @0x10000930
                                    if (t184 != 0x0) {
                                      goto L_0x10000960;
                                    }
                                    // b150 @0x10000950
                                    // b153 @0x10000980
                                    t191 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t183))));
                                    // b156 @0x100009b0
                                    t194 = (*(uint64_t*)((uint64_t*)((t191 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t194;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t183))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba0e0;
                                    // b160 @0x100009f0
                                    t199 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t191, 0x2, t194);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t199;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba100;
                                    // b162 @0x10000a10
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t200 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff62, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t200;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba120;
                                    // b165 @0x10000a40
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t201 = sub_16e2dc(__entry_x26, __entry_x27, 0x434bd, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t201;
                                    t202 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t202 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba150;
                                    // b168 @0x10000a70
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba150;
                                    _cse29 = __entry_x25 + 0x10;
                                    t205 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse29))) + t202, (*(uint64_t*)((uint64_t*)(_cse29))), 0x0, t202, 0xb, 0x8);
                                    if (t205 == 0x0) {
                                      // b171 @0x10000aa0
                                      _cse30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t209 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1564 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1562)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b172 @0x10000ab0
                                    t210 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t205)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t205;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1572 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1570)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000960:
                                    // b151 @0x10000960
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba170;
                                    // b154 @0x10000990
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t192 = sub_16e2dc(__entry_x26, __entry_x27, 0x4963c, /*undef*/0x0, 0xe, t184);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t192;
                                    // b157 @0x100009c0
                                    t195 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t196 = (*(uint64_t*)((uint64_t*)((t192 + t195))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t196;
                                    // b161 @0x10000a00
                                    if (t196 != 0x0) {
                                      goto L_0x10000a30;
                                    }
                                    // b163 @0x10000a20
                                    // b166 @0x10000a50
                                    t203 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t195))));
                                    // b169 @0x10000a80
                                    t206 = (*(uint64_t*)((uint64_t*)((t203 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t206;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t195))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba1f0;
                                    // b173 @0x10000ac0
                                    t211 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t203, 0x2, t206);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t211;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba210;
                                    // b175 @0x10000ae0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t212 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t212;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba230;
                                    // b178 @0x10000b10
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t213 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ef, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t213;
                                    t214 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t214 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba260;
                                    // b181 @0x10000b40
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba260;
                                    _cse31 = __entry_x25 + 0x10;
                                    t217 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse31))) + t214, (*(uint64_t*)((uint64_t*)(_cse31))), 0x0, t214, 0xb, 0x8);
                                    if (t217 == 0x0) {
                                      // b184 @0x10000b70
                                      _cse32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t221 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1679 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1677)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b185 @0x10000b80
                                    t222 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t217)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t217;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1687 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1685)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a30:
                                    // b164 @0x10000a30
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba280;
                                    // b167 @0x10000a60
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t204 = sub_16e2dc(__entry_x26, __entry_x27, 0x49644, /*undef*/0x0, 0xe, t196);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t204;
                                    // b170 @0x10000a90
                                    t207 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t208 = (*(uint64_t*)((uint64_t*)((t204 + t207))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t208;
                                    // b174 @0x10000ad0
                                    if (t208 != 0x0) {
                                      goto L_0x10000b00;
                                    }
                                    // b176 @0x10000af0
                                    // b179 @0x10000b20
                                    t215 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t207))));
                                    // b182 @0x10000b50
                                    t218 = (*(uint64_t*)((uint64_t*)((t215 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t218;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t207))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba300;
                                    // b186 @0x10000b90
                                    t223 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t215, 0x2, t218);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t223;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba320;
                                    // b188 @0x10000bb0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t224 = sub_16e2dc(__entry_x26, __entry_x27, 0x43afd, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t224;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba340;
                                    // b191 @0x10000be0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t225 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed08, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t225;
                                    t226 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t226 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba370;
                                    // b194 @0x10000c10
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba370;
                                    _cse33 = __entry_x25 + 0x10;
                                    t229 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse33))) + t226, (*(uint64_t*)((uint64_t*)(_cse33))), 0x0, t226, 0xb, 0x8);
                                    if (t229 == 0x0) {
                                      // b197 @0x10000c40
                                      _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t231 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1777 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1775)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b198 @0x10000c50
                                    t232 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t229)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t229;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1785 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1783)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b00:
                                    // b177 @0x10000b00
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba390;
                                    // b180 @0x10000b30
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t216 = sub_16e2dc(__entry_x26, __entry_x27, 0x4964c, /*undef*/0x0, 0xe, t208);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t216;
                                    // b183 @0x10000b60
                                    t219 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t220 = (*(uint64_t*)((uint64_t*)((t216 + t219))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t220;
                                    // b187 @0x10000ba0
                                    if (t220 != 0x0) {
                                      // b190 @0x10000bd0
                                      // b193 @0x10000c00
                                      t228 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t219))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t228;
                                      // b196 @0x10000c30
                                      if (t228 != 0x0) {
                                        // b200 @0x10000c70
                                        // b203 @0x10000ca0
                                        t237 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t219))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t237;
                                        // b205 @0x10000cc0
                                        if (t237 == 0x0) {
                                          // b208 @0x10000cf0
                                          t3 = 0x3;
                                          t4 = 0x1f9;
                                          goto L_0x10000140;
                                        }
                                        // b207 @0x10000ce0
                                        // b210 @0x10000d10
                                        t254 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t219))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t254;
                                        // b213 @0x10000d40
                                        if (t254 != 0x0) {
                                          // b216 @0x10000d70
                                          // b220 @0x10000db0
                                          t270 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t219))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t270;
                                          // b222 @0x10000dd0
                                          if (t270 != 0x0) {
                                            // b225 @0x10000e00
                                            // b228 @0x10000e30
                                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
                                              // b231 @0x10000e60
                                              // b234 @0x10000e90
                                              if (t220 != 0x0) {
                                                // b236 @0x10000eb0
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba650;
                                                // b239 @0x10000ee0
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t273 = sub_16e2dc(__entry_x26, __entry_x27, 0x49654, /*undef*/0x0, 0x19, 0x2, /*undef*/0x0, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t273;
                                                // b241 @0x10000f00
                                                t275 = (*(uint64_t*)((uint64_t*)((t273 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t275;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba680;
                                                // b243 @0x10000f20
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t277 = sub_16e2dc(__entry_x26, __entry_x27, 0x4965c, /*undef*/0x0, /*undef*/0x0, t275);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t277;
                                                // b246 @0x10000f50
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
                                                  // b248 @0x10000f70
                                                  // b250 @0x10000f90
                                                  t282 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t283 = (*(uint64_t*)((uint64_t*)((t277 + t282))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t283;
                                                  // b252 @0x10000fb0
                                                  if (t283 != 0x0) {
                                                    // b255 @0x10000fe0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb020;
                                                    // b258 @0x10001010
                                                    t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    _cse35 = t282 | t302;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse35;
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t303 = sub_16e220(__entry_x27, 0x0, _cse35, t282, _cse35, t283, /*undef*/0x0, 0x18);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb020;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bded0;
                                                    // b261 @0x10001040
                                                    _cse36 = __entry_x25 + 0x70;
                                                    t310 = (*(uint64_t*)((uint64_t*)(_cse36)));
                                                    (*(uint64_t*)((uint64_t*)(_cse36))) = t310 - 0xb0;
                                                    t311 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t310))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t310 + 0x8)))) = t311;
                                                    t312 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t310 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t310 + 0x18)))) = t312;
                                                    t313 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t310 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t310 + 0x28)))) = t313;
                                                    t314 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t310 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t310 + 0x38)))) = t314;
                                                    _cse37 = __entry_x25 + 0xc8;
                                                    t315 = (*(uint64_t*)((uint64_t*)(_cse37)));
                                                    _cse38 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t310 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
                                                    (*(uint64_t*)((uint64_t*)((t310 + 0x48)))) = t315;
                                                    _cse39 = __entry_x25 + 0xd8;
                                                    t316 = (*(uint64_t*)((uint64_t*)(_cse39)));
                                                    _cse40 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t310 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
                                                    (*(uint64_t*)((uint64_t*)((t310 + 0x58)))) = t316;
                                                    _cse41 = __entry_x25 + 0xe8;
                                                    t317 = (*(uint64_t*)((uint64_t*)(_cse41)));
                                                    _cse42 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t310 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
                                                    (*(uint64_t*)((uint64_t*)((t310 + 0x68)))) = t317;
                                                    _cse43 = __entry_x25 + 0xf8;
                                                    t318 = (*(uint64_t*)((uint64_t*)(_cse43)));
                                                    _cse44 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t310 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
                                                    (*(uint64_t*)((uint64_t*)((t310 + 0x78)))) = t318;
                                                    t319 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse37))) = t319;
                                                    t320 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse39))) = t320;
                                                    t321 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse41))) = t321;
                                                    (*(uint64_t*)((uint64_t*)(_cse44))) = t310;
                                                    (*(uint64_t*)((uint64_t*)(_cse43))) = 0x620bb020;
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t322 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                                    // b264 @0x10001070
                                                    t324 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                    // b267 @0x100010a0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t324 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf00;
                                                    // b270 @0x100010d0
                                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t339 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cb6, 0x19, /*undef*/0x0, 0x78, /*undef*/0x0, 0x17b6c0);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t339;
                                                    t340 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t340 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf30;
                                                    // b273 @0x10001100
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdf30;
                                                    _cse45 = __entry_x25 + 0xc8;
                                                    t341 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse45))) + t340, (*(uint64_t*)((uint64_t*)(_cse45))), 0x0, t340, 0x6, 0x8);
                                                    if (t341 == 0x0) {
                                                      // b275 @0x10001120
                                                      _cse46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t343 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2770 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2768)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b276 @0x10001130
                                                    t344 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t341)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t341;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2778 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2776)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000fd0:
                                                    // b254 @0x10000fd0
                                                    // b257 @0x10001000
                                                    t301 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                    (*(uint64_t*)((uint64_t*)((t301 - 0x10)))) = t282;
                                                    (*(uint64_t*)((uint64_t*)((t301 - 0x18)))) = t282;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab30;
                                                    // b260 @0x10001030
                                                    t307 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, t301, 0x0, 0x17698c, t301);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t307;
                                                    t308 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t309 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t308 | t309;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                                                    // b263 @0x10001060
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t323 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t308 | t309, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bab60;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
L_0x10000ff0:
                                                    // b256 @0x10000ff0
                                                    _cse47 = __entry_x25 + 0x70;
                                                    t288 = (*(uint64_t*)((uint64_t*)(_cse47)));
                                                    (*(uint64_t*)((uint64_t*)(_cse47))) = t288 - 0xb0;
                                                    t289 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t288))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t288 + 0x8)))) = t289;
                                                    t290 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t288 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t288 + 0x18)))) = t290;
                                                    t291 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t288 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t288 + 0x28)))) = t291;
                                                    t292 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t288 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t288 + 0x38)))) = t292;
                                                    _cse48 = __entry_x25 + 0xc8;
                                                    t293 = (*(uint64_t*)((uint64_t*)(_cse48)));
                                                    _cse49 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t288 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
                                                    (*(uint64_t*)((uint64_t*)((t288 + 0x48)))) = t293;
                                                    _cse50 = __entry_x25 + 0xd8;
                                                    t294 = (*(uint64_t*)((uint64_t*)(_cse50)));
                                                    _cse51 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t288 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
                                                    (*(uint64_t*)((uint64_t*)((t288 + 0x58)))) = t294;
                                                    _cse52 = __entry_x25 + 0xe8;
                                                    t295 = (*(uint64_t*)((uint64_t*)(_cse52)));
                                                    _cse53 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t288 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
                                                    (*(uint64_t*)((uint64_t*)((t288 + 0x68)))) = t295;
                                                    _cse54 = __entry_x25 + 0xf8;
                                                    t296 = (*(uint64_t*)((uint64_t*)(_cse54)));
                                                    _cse55 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t288 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
                                                    (*(uint64_t*)((uint64_t*)((t288 + 0x78)))) = t296;
                                                    t297 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse48))) = t297;
                                                    t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse50))) = t298;
                                                    t299 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse52))) = t299;
                                                    (*(uint64_t*)((uint64_t*)(_cse55))) = t288;
                                                    (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t300 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b259 @0x10001020
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
                                                    t304 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    _cse56 = __entry_x25 + 0xc8;
                                                    t305 = (*(uint64_t*)((uint64_t*)(_cse56)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t304 | t305;
                                                    t306 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)(_cse56))) = t304 | t306;
                                                    // b262 @0x10001050
                                                    if ((t304 | t306) == 0x0) {
                                                      goto L_0x10001090;
                                                    }
                                                    // b265 @0x10001080
                                                    // b268 @0x100010b0
                                                    if ((t304 | t305) != 0x0) {
                                                      // b271 @0x100010e0
                                                      // b274 @0x10001110
                                                      t342 = (*(uint64_t*)((uint64_t*)(((t304 | t306) + t304))));
                                                      // b277 @0x10001140
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t342 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c02d0;
                                                      // b278 @0x10001150
                                                      t345 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t304, 0x538, 0x1f9, 0x0);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t345;
                                                      t346 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t346 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0300;
                                                      // b279 @0x10001160
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c0300;
                                                      _cse57 = __entry_x25 + 0xc0;
                                                      t347 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse57))) + t346, (*(uint64_t*)((uint64_t*)(_cse57))), 0x0, t346, 0x6, 0x8);
                                                      if (t347 == 0x0) {
                                                        // b280 @0x10001170
                                                        _cse58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t348 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2827 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2825)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b281 @0x10001180
                                                      t349 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t347)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t347;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2835 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2833)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100010f0:
                                                      // b272 @0x100010f0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
                                                      t11 = 0x1d;
                                                      t12 = 0x9;
                                                      t13 = 0x237;
                                                      goto L_0x100010c0;
                                                    }
                                                    goto L_0x100010f0;
                                                  }
                                                  goto L_0x10000fd0;
                                                }
                                                // b247 @0x10000f60
                                                // b249 @0x10000f80
                                                t280 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                t281 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                (*(uint64_t*)((uint64_t*)((t280 - 0x10)))) = t281;
                                                (*(uint64_t*)((uint64_t*)((t280 - 0x18)))) = t281;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba6e0;
                                                // b251 @0x10000fa0
                                                t284 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f44, t280, 0x0, 0x17698c, t280);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t284;
                                                t285 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t286 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t285 | t286;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba710;
                                                // b253 @0x10000fc0
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t287 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t285 | t286, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba710;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
                                                goto L_0x10000ff0;
                                              }
                                              // b237 @0x10000ec0
                                              t3 = 0x2;
                                              t4 = 0x292;
                                              goto L_0x10000140;
                                            }
                                            // b232 @0x10000e70
                                            t3 = 0x8;
                                            t4 = 0x292;
                                            goto L_0x10000140;
                                          }
                                          // b226 @0x10000e10
                                          t3 = 0x3;
                                          t4 = 0x1f9;
                                          goto L_0x10000140;
                                        }
                                        // b217 @0x10000d80
                                        t3 = 0x3;
                                        t4 = 0x1f9;
                                        goto L_0x10000140;
                                      } else {
                                        // b201 @0x10000c80
                                        t3 = 0x3;
                                        t4 = 0x0; /* t4: never set up on this edge */
                                        goto L_0x10000140;
                                      }
                                    }
                                    // b189 @0x10000bc0
                                    // b192 @0x10000bf0
                                    t227 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t219))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t227;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba3f0;
                                    // b195 @0x10000c20
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t230 = sub_16e2dc(__entry_x26, __entry_x27, 0x434f7, /*undef*/0x0, /*undef*/0x0, t227);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t230;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba410;
                                    // b199 @0x10000c60
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t233 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dcd8, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t233;
                                    t234 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t234 | t235;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba440;
                                    // b202 @0x10000c90
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t236 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t234 | t235, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba440;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2390;
                                    // b204 @0x10000cb0
                                    _cse59 = __entry_x25 + 0x70;
                                    t238 = (*(uint64_t*)((uint64_t*)(_cse59)));
                                    (*(uint64_t*)((uint64_t*)(_cse59))) = t238 - 0xb0;
                                    t239 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t238))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t238 + 0x8)))) = t239;
                                    t240 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t238 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t238 + 0x18)))) = t240;
                                    t241 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t238 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t238 + 0x28)))) = t241;
                                    t242 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t238 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t238 + 0x38)))) = t242;
                                    _cse60 = __entry_x25 + 0xc8;
                                    t243 = (*(uint64_t*)((uint64_t*)(_cse60)));
                                    _cse61 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t238 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
                                    (*(uint64_t*)((uint64_t*)((t238 + 0x48)))) = t243;
                                    _cse62 = __entry_x25 + 0xd8;
                                    t244 = (*(uint64_t*)((uint64_t*)(_cse62)));
                                    _cse63 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t238 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
                                    (*(uint64_t*)((uint64_t*)((t238 + 0x58)))) = t244;
                                    _cse64 = __entry_x25 + 0xe8;
                                    t245 = (*(uint64_t*)((uint64_t*)(_cse64)));
                                    _cse65 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t238 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
                                    (*(uint64_t*)((uint64_t*)((t238 + 0x68)))) = t245;
                                    _cse66 = __entry_x25 + 0xf8;
                                    t246 = (*(uint64_t*)((uint64_t*)(_cse66)));
                                    _cse67 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t238 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
                                    (*(uint64_t*)((uint64_t*)((t238 + 0x78)))) = t246;
                                    t247 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse60))) = t247;
                                    t248 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse62))) = t248;
                                    t249 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse64))) = t249;
                                    (*(uint64_t*)((uint64_t*)(_cse67))) = t238;
                                    (*(uint64_t*)((uint64_t*)(_cse66))) = 0x620ba440;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t250 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b206 @0x10000cd0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                    t251 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    _cse68 = __entry_x25 + 0xd0;
                                    t252 = (*(uint64_t*)((uint64_t*)(_cse68)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t251 | t252;
                                    t253 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)(_cse68))) = t251 | t253;
                                    // b209 @0x10000d00
                                    if ((t251 | t253) != 0x0) {
                                      // b211 @0x10000d20
                                      // b214 @0x10000d50
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b218 @0x10000d90
                                        // b221 @0x10000dc0
                                        if ((t251 | t252) != 0x0) {
                                          // b223 @0x10000de0
                                          // b227 @0x10000e20
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b229 @0x10000e40
                                            // b233 @0x10000e80
                                            t271 = (*(uint64_t*)((uint64_t*)(((t251 | t253) + t251))));
                                            // b235 @0x10000ea0
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t271 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24b0;
                                            // b238 @0x10000ed0
                                            t272 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cd7, 0x18, t251, 0x480, 0x1f9, 0x0);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t272;
                                            // b240 @0x10000ef0
                                            t274 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t274 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t274 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t274 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24f0;
                                            // b242 @0x10000f10
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c24f0;
                                            _cse69 = __entry_x25 + 0xc0;
                                            t276 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse69))) + t274, (*(uint64_t*)((uint64_t*)(_cse69))), 0x0, t274, 0x0, 0x1a);
                                            if (t276 == 0x0) {
                                              // b244 @0x10000f30
                                              _cse70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t278 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2251 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2249)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b245 @0x10000f40
                                            t279 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t276)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t276;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2259 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2257)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e50:
                                            // b230 @0x10000e50
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                            t8 = 0x36;
                                            t9 = 0x1b;
                                            t10 = 0x237;
                                            goto L_0x10000d60;
                                          }
                                          goto L_0x10000e50;
                                        }
                                        // b224 @0x10000df0
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                        t8 = 0x39;
                                        t9 = 0xa;
                                        t10 = 0x237;
                                        goto L_0x10000d60;
                                      }
                                      // b219 @0x10000da0
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                      t8 = 0x3c;
                                      t9 = 0x19;
                                      t10 = 0x237;
                                      goto L_0x10000d60;
                                    }
                                    goto L_0x10000d30;
                                  }
                                  goto L_0x10000800;
                                }
                                // b124 @0x100007b0
                                t3 = 0x8;
                                t4 = 0x292;
                                goto L_0x10000140;
                              }
                              // b121 @0x10000780
                              t3 = 0x19;
                              t4 = 0x292;
                              goto L_0x10000140;
                            }
                            // b118 @0x10000750
                            t3 = 0x2;
                            t4 = 0x1f9;
                            goto L_0x10000140;
                          }
                          // b114 @0x10000710
                          t3 = 0x2;
                          t4 = 0x1f9;
                          goto L_0x10000140;
                        }
                        // b110 @0x100006d0
                        t3 = 0x2;
                        t4 = 0x1f9;
                        goto L_0x10000140;
                      }
                      // b106 @0x10000690
                      t3 = 0x2;
                      t4 = 0x1f9;
                      goto L_0x10000140;
                    }
                    // b102 @0x10000650
                    t3 = 0x2;
                    t4 = 0x1f9;
                    goto L_0x10000140;
                  }
                  // b98 @0x10000610
                  t3 = 0x9;
                  t4 = 0x0; /* t4: never set up on this edge */
                  goto L_0x10000140;
                }
                // b90 @0x10000590
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
                // b92 @0x100005b0
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t158 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2c8, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t158;
                t159 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t159 | t160;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9cb0;
                // b94 @0x100005d0
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t162 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t159 | t160, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9cb0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
                goto L_0x100001e0;
              }
              // b83 @0x10000520
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9bd0;
              // b85 @0x10000540
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t151 = sub_16e2dc(__entry_x26, __entry_x27, 0x431cc, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t151;
              t152 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t152 | t153;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c00;
              // b87 @0x10000560
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t155 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t152 | t153, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
              goto L_0x100001e0;
            }
            // b76 @0x100004b0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b30;
            // b78 @0x100004d0
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t145 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f8f7, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t145;
            t146 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t146 | t147;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b60;
            // b80 @0x100004f0
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t149 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t146 | t147, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9b60;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
            goto L_0x100001e0;
          }
          // b69 @0x10000440
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a90;
          // b71 @0x10000460
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t139 = sub_16e2dc(__entry_x26, __entry_x27, 0x43ae4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t139;
          t140 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t140 | t141;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ac0;
          // b73 @0x10000480
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t143 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t140 | t141, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9ac0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
          goto L_0x100001e0;
        }
        // b59 @0x100003a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99f0;
        // b62 @0x100003d0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t131 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t131;
        t132 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t132 | t133;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a20;
        // b66 @0x10000410
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t137 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t132 | t133, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9a20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
        goto L_0x100001e0;
      }
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9950;
      // b51 @0x10000320
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t121 = sub_16e2dc(__entry_x26, __entry_x27, 0x431b9, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t121;
      t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t122 | t123;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9980;
      // b54 @0x10000350
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t126 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t122 | t123, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9980;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x100001e0;
    }
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
    // b37 @0x10000240
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t101 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t102 | t103;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98e0;
    // b40 @0x10000270
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t105 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t102 | t103, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b98e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
L_0x100001e0:
    // b31 @0x100001e0
    _cse71 = __entry_x25 + 0x70;
    t85 = (*(uint64_t*)((uint64_t*)(_cse71)));
    (*(uint64_t*)((uint64_t*)(_cse71))) = t85 - 0xb0;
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
    _cse72 = __entry_x25 + 0xc8;
    t90 = (*(uint64_t*)((uint64_t*)(_cse72)));
    _cse73 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t85 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
    (*(uint64_t*)((uint64_t*)((t85 + 0x48)))) = t90;
    _cse74 = __entry_x25 + 0xd8;
    t91 = (*(uint64_t*)((uint64_t*)(_cse74)));
    _cse75 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t85 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
    (*(uint64_t*)((uint64_t*)((t85 + 0x58)))) = t91;
    _cse76 = __entry_x25 + 0xe8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse76)));
    _cse77 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t85 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
    (*(uint64_t*)((uint64_t*)((t85 + 0x68)))) = t92;
    _cse78 = __entry_x25 + 0xf8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse78)));
    _cse79 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t85 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
    (*(uint64_t*)((uint64_t*)((t85 + 0x78)))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse72))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse74))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse76))) = t96;
    (*(uint64_t*)((uint64_t*)(_cse79))) = t85;
    (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t97 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b33 @0x10000200
    t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98 | t99;
    // b36 @0x10000230
    _cse80 = __entry_x25 + 0xc0;
    t100 = (*(uint64_t*)((uint64_t*)(_cse80)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98 | t100;
    (*(uint64_t*)((uint64_t*)(_cse80))) = 0x0;
    // b39 @0x10000260
    if ((t98 | t100) == 0x0) {
      goto L_0x100002a0;
    }
    // b42 @0x10000290
    // b45 @0x100002c0
    if ((t98 | t99) != 0x0) {
      // b49 @0x10000300
      // b53 @0x10000340
      t125 = (*(uint64_t*)((uint64_t*)(((t98 | t100) + t98))));
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea90;
      // b58 @0x10000390
      t128 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x1a, 0x292, 0x30, t98 | t100, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t128;
      t129 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t129 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620beac0;
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620beac0;
      _cse81 = __entry_x25 + 0xd0;
      t130 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse81))) + t129, (*(uint64_t*)((uint64_t*)(_cse81))), 0x0, t129, 0x6, 0x8);
      if (t130 == 0x0) {
        // b64 @0x100003f0
        _cse82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t135 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse82)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse82;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %860 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%858)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b65 @0x10000400
      t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t130)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t130;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %868 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%866)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000310:
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
      t5 = 0x40;
      t6 = 0x9;
      t7 = 0x292;
      goto L_0x100002d0;
    }
    goto L_0x10000310;
  }
  // b19 @0x10000120
  t3 = 0x192;
  t4 = t59;
L_0x10000140:
  // b21 @0x10000140
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0d0;
  // b23 @0x10000160
  _cse83 = __entry_x25 + 0xf0;
  t64 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xc8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse86 = (uint32_t)(t62);
  _cse85 = _cse86 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65;
  _cse87 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66;
  _cse89 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t62;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
  _cse90 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse90)));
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
  (*(uint64_t*)((uint64_t*)(_cse84))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
  t77 = sub_16e25c(__entry_x27, _cse85, 0x249, 0x1c, 0x0, t3, 0x187594, t4);
  _cse91 = t68 + 0x10;
  t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse91)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse91;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %426 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%424)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001090:
  // b266 @0x10001090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
  t11 = 0x20;
  t12 = 0x19;
  t13 = t304;
L_0x100010c0:
  // b269 @0x100010c0
  _cse92 = __entry_x25 + 0xf0;
  t325 = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t304;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t304 | t306;
  _cse93 = __entry_x25 + 0xd8;
  t326 = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t326;
  _cse94 = __entry_x25 + 0xe8;
  t327 = (*(uint64_t*)((uint64_t*)(_cse94)));
  _cse95 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t327;
  _cse96 = __entry_x25 + 0xf8;
  t328 = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t328;
  t329 = (*(uint64_t*)((uint64_t*)((t325 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t325)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t329;
  t330 = (*(uint64_t*)((uint64_t*)((t325 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t325 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t330;
  t331 = (*(uint64_t*)((uint64_t*)((t325 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t325 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t331;
  t332 = (*(uint64_t*)((uint64_t*)((t325 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t325 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t332;
  t333 = (*(uint64_t*)((uint64_t*)((t325 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t325 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t333;
  t334 = (*(uint64_t*)((uint64_t*)((t325 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t325 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t334;
  t335 = (*(uint64_t*)((uint64_t*)((t325 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t325 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t335;
  t336 = (*(uint64_t*)((uint64_t*)((t325 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t325 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t336;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t325;
  t337 = sub_16e25c(__entry_x27, t11, 0x187594, t12, t304, 0x1a, t13, 0x0);
  _cse97 = t328 + 0x10;
  t338 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse97)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse97;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2716 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2714)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d30:
  // b212 @0x10000d30
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
  t8 = 0x3f;
  t9 = 0x1a;
  t10 = t251;
L_0x10000d60:
  // b215 @0x10000d60
  _cse98 = __entry_x25 + 0xf0;
  t255 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = __entry_x25 + 0xc8;
  t256 = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t251;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t256;
  _cse100 = __entry_x25 + 0xd8;
  t257 = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t251 | t253;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t257;
  _cse101 = __entry_x25 + 0xe8;
  t258 = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t258;
  _cse102 = __entry_x25 + 0xf8;
  t259 = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t259;
  t260 = (*(uint64_t*)((uint64_t*)((t255 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t255)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t260;
  t261 = (*(uint64_t*)((uint64_t*)((t255 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t255 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t261;
  t262 = (*(uint64_t*)((uint64_t*)((t255 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t255 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t262;
  t263 = (*(uint64_t*)((uint64_t*)((t255 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t255 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t263;
  t264 = (*(uint64_t*)((uint64_t*)((t255 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t255 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t264;
  t265 = (*(uint64_t*)((uint64_t*)((t255 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t255 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t265;
  t266 = (*(uint64_t*)((uint64_t*)((t255 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t255 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t266;
  t267 = (*(uint64_t*)((uint64_t*)((t255 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t255 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t267;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t255;
  t268 = sub_16e25c(__entry_x27, t8, 0x187594, t9, t251, 0x1c, t10, 0x0);
  _cse103 = t259 + 0x10;
  t269 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse103)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse103;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2075 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2073)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002a0:
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
  t5 = 0x42;
  t6 = 0x19;
  t7 = t100;
L_0x100002d0:
  // b46 @0x100002d0
  _cse104 = __entry_x25 + 0xf0;
  t107 = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse105 = t98 | t100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse105;
  _cse106 = __entry_x25 + 0xd8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t108;
  _cse108 = __entry_x25 + 0xe8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse108)));
  _cse109 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t109;
  _cse110 = __entry_x25 + 0xf8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t107 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t107 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t107 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t107 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t107 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t107 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((t107 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t107 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = (*(uint64_t*)((uint64_t*)((t107 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t107 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t107 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = t118;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t107;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t119 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t5, 0x292, t6, _cse105, t7);
  _cse111 = t110 + 0x10;
  t120 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse111)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse111;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %724 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%722)), const:i64(0x3)), const:i64(0x63000000))");
}
