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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t60;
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
  uint64_t t337, t338, t339, t340, t341, t342, t343, t344, t345, t346, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse19, _cse18, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint64_t _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73;
  uint64_t _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse82, _cse81, _cse83, _cse84, _cse85;
  uint64_t _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97;
  uint64_t _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109;
  uint64_t _cse110, _cse111;
  uint8_t t59;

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
  _cse9 = __entry_x25 + 0xc0;
  t28 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t27 | t28;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((t27 | t28) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62068fd0;
    t0 = 0x64;
    t1 = 0x19;
    t2 = 0x292;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62068fd0;
    t0 = 0x62;
    t1 = 0x1a;
    t2 = 0x292;
    goto L_0x10000050;
  }
  goto L_0x10000090;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62068fd0;
  t0 = 0x66;
  t1 = 0x1b;
  t2 = t28;
L_0x10000050:
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0xf0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = t27 | t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse13;
  _cse14 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31;
  _cse16 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t29 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t29 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t29 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t29 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t29 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t29 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, 0x292, t1, _cse13, t2);
  _cse17 = t32 + 0x10;
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %187 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%185)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000090:
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620689d0;
  // b12 @0x100000b0
  _cse19 = t27 | t28;
  _cse18 = t27 | _cse19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
  t43 = sub_16e220(__entry_x27, 0x0, _cse18, t27, _cse18, 0x1a, _cse19, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620689d0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620660f0;
  // b13 @0x100000c0
  _cse20 = __entry_x25 + 0x70;
  t44 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t44 - 0xc0;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x18)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x28)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x38)))) = t48;
  _cse21 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
  _cse23 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
  _cse25 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
  _cse27 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x620689d0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066100;
  // b14 @0x100000d0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x437dc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t57;
  // b15 @0x100000e0
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t59 = (*(uint8_t*)((uint8_t*)((t57 + t58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1;
  // b16 @0x100000f0
  if (t59 == 0x0) {
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066160;
    // b19 @0x10000120
    t60 = sub_16e2dc(__entry_x26, __entry_x27, 0x437c4, (uint64_t)(t59), 0x19, 0x1e7, 0x17a1f4, t58);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t60;
    // b21 @0x10000140
    t62 = (*(uint64_t*)((uint64_t*)((t60 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62;
    // b23 @0x10000160
    if (t62 == 0x0) {
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620661b0;
      // b26 @0x10000190
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x3987f, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79 | t80;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620661e0;
      // b28 @0x100001b0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t82 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t79 | t80, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620661e0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
      goto L_0x100001d0;
    }
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066200;
    // b27 @0x100001a0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x437d4, /*undef*/0x0, 0x7, t62);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t81;
    // b29 @0x100001c0
    t83 = (*(uint64_t*)((uint64_t*)((t81 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83;
    // b31 @0x100001e0
    if (t83 != 0x0) {
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620662a0;
      // b37 @0x10000240
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t103 = sub_16e2dc(__entry_x26, __entry_x27, 0x437e4, /*undef*/0x0, 0x7, t83);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t103;
      // b40 @0x10000270
      t105 = (*(uint64_t*)((uint64_t*)((t103 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105;
      // b43 @0x100002a0
      if (t105 != 0x0) {
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066340;
        // b51 @0x10000320
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t123 = sub_16e2dc(__entry_x26, __entry_x27, 0x437cc, /*undef*/0x0, 0x7, t105);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t123;
        // b54 @0x10000350
        t126 = (*(uint64_t*)((uint64_t*)((t123 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t126;
        // b56 @0x10000370
        if (t126 != 0x0) {
          // b59 @0x100003a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620663e0;
          // b62 @0x100003d0
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t133 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ec, /*undef*/0x0, 0x7, t126);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t133;
          // b66 @0x10000410
          t137 = (*(uint64_t*)((uint64_t*)((t133 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137;
          // b67 @0x10000420
          if (t137 != 0x0) {
            // b69 @0x10000440
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066480;
            // b71 @0x10000460
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t141 = sub_16e2dc(__entry_x26, __entry_x27, 0x437f4, /*undef*/0x0, 0x7, t137);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t141;
            // b73 @0x10000480
            t143 = (*(uint64_t*)((uint64_t*)((t141 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t143;
            // b74 @0x10000490
            if (t143 != 0x0) {
              // b76 @0x100004b0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066520;
              // b78 @0x100004d0
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t147 = sub_16e2dc(__entry_x26, __entry_x27, 0x437fc, /*undef*/0x0, 0x7, t143);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t147;
              // b80 @0x100004f0
              t149 = (*(uint64_t*)((uint64_t*)((t147 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t149;
              // b81 @0x10000500
              if (t149 != 0x0) {
                // b83 @0x10000520
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620665d0;
                // b85 @0x10000540
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t153 = sub_16e2dc(__entry_x26, __entry_x27, 0x43804, /*undef*/0x0, 0x8, t149);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t153;
                // b87 @0x10000560
                t155 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t156 = (*(uint64_t*)((uint64_t*)((t153 + t155))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t156;
                // b88 @0x10000570
                if (t156 != 0x0) {
                  // b90 @0x10000590
                  // b92 @0x100005b0
                  t160 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t155))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t160;
                  // b94 @0x100005d0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t155;
                  // b95 @0x100005e0
                  if (t160 != 0x0) {
                    // b96 @0x100005f0
                    // b98 @0x10000610
                    _cse29 = __entry_x25 + 0xe8;
                    t162 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse29))) + t155))));
                    (*(uint64_t*)((uint64_t*)(_cse29))) = t162;
                    // b99 @0x10000620
                    if (t162 != 0x0) {
                      // b100 @0x10000630
                      // b102 @0x10000650
                      t163 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t155))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t163;
                      // b103 @0x10000660
                      if (t163 != 0x0) {
                        // b104 @0x10000670
                        // b106 @0x10000690
                        t164 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t155))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t164;
                        // b107 @0x100006a0
                        if (t164 != 0x0) {
                          // b108 @0x100006b0
                          // b110 @0x100006d0
                          t165 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t155))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t165;
                          // b111 @0x100006e0
                          if (t165 != 0x0) {
                            // b112 @0x100006f0
                            // b114 @0x10000710
                            t166 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t155))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t166;
                            // b115 @0x10000720
                            if (t166 != 0x0) {
                              // b116 @0x10000730
                              // b118 @0x10000750
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b119 @0x10000760
                                // b121 @0x10000780
                                if (t156 != 0x0) {
                                  // b122 @0x10000790
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620667f0;
                                  // b124 @0x100007b0
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t167 = sub_16e2dc(__entry_x26, __entry_x27, 0x4380c, 0x292, t155, 0x8, /*undef*/0x0, 0x21b);
                                  // b125 @0x100007c0
                                  t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                  (*(uint64_t*)((uint64_t*)((t168 - 0x8)))) = t167;
                                  // b126 @0x100007d0
                                  t169 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t170 = (*(uint64_t*)((uint64_t*)((t167 + t169))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t170;
                                  // b127 @0x100007e0
                                  if (t170 == 0x0) {
                                    // b128 @0x100007f0
                                    // b130 @0x10000810
                                    t171 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t169))));
                                    // b132 @0x10000830
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t171 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066870;
                                    // b134 @0x10000850
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t175 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x19, /*undef*/0x0, 0x108, t168, 0x1e);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t175;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066890;
                                    // b136 @0x10000870
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t176 = sub_16e2dc(__entry_x26, __entry_x27, 0x36646, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t176;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620668b0;
                                    // b139 @0x100008a0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t177 = sub_16e2dc(__entry_x26, __entry_x27, 0x35299, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t177;
                                    t178 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t178 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620668e0;
                                    // b142 @0x100008d0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620668e0;
                                    _cse30 = __entry_x25 + 0xc8;
                                    t181 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse30))) + t178, (*(uint64_t*)((uint64_t*)(_cse30))), 0x0, t178, 0xb, 0x8);
                                    if (t181 == 0x0) {
                                      // b145 @0x10000900
                                      _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t185 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1346 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1344)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b146 @0x10000910
                                    t186 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t181)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t181;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1354 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1352)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000800:
                                    // b129 @0x10000800
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066910;
                                    // b131 @0x10000820
                                    t172 = sub_16e2dc(__entry_x26, __entry_x27, 0x43814, 0x1f9, 0xe, t170, t168, 0x1e);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t172;
                                    // b133 @0x10000840
                                    t173 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t174 = (*(uint64_t*)((uint64_t*)((t172 + t173))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t174;
                                    // b135 @0x10000860
                                    if (t174 != 0x0) {
                                      goto L_0x10000890;
                                    }
                                    // b137 @0x10000880
                                    // b140 @0x100008b0
                                    t179 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t173))));
                                    // b143 @0x100008e0
                                    t182 = (*(uint64_t*)((uint64_t*)((t179 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t182;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t173))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066990;
                                    // b147 @0x10000920
                                    t187 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t179, 0x19, t182);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t187;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620669b0;
                                    // b149 @0x10000940
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t188 = sub_16e2dc(__entry_x26, __entry_x27, 0x334b0, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t188;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620669d0;
                                    // b152 @0x10000970
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t189 = sub_16e2dc(__entry_x26, __entry_x27, 0x31b49, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t189;
                                    t190 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t190 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066a00;
                                    // b155 @0x100009a0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066a00;
                                    _cse32 = __entry_x25 + 0xc8;
                                    t193 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse32))) + t190, (*(uint64_t*)((uint64_t*)(_cse32))), 0x0, t190, 0xb, 0x8);
                                    if (t193 == 0x0) {
                                      // b158 @0x100009d0
                                      _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t197 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1461 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1459)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b159 @0x100009e0
                                    t198 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t193)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t193;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1469 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1467)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000890:
                                    // b138 @0x10000890
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066a20;
                                    // b141 @0x100008c0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t180 = sub_16e2dc(__entry_x26, __entry_x27, 0x4381c, /*undef*/0x0, 0xe, t174);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t180;
                                    // b144 @0x100008f0
                                    t183 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t184 = (*(uint64_t*)((uint64_t*)((t180 + t183))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184;
                                    // b148 @0x10000930
                                    if (t184 != 0x0) {
                                      goto L_0x10000960;
                                    }
                                    // b150 @0x10000950
                                    // b153 @0x10000980
                                    t191 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t183))));
                                    // b156 @0x100009b0
                                    t194 = (*(uint64_t*)((uint64_t*)((t191 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t194;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t183))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066aa0;
                                    // b160 @0x100009f0
                                    t199 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t191, 0x19, t194);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t199;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ac0;
                                    // b162 @0x10000a10
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t200 = sub_16e2dc(__entry_x26, __entry_x27, 0x352da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t200;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ae0;
                                    // b165 @0x10000a40
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t201 = sub_16e2dc(__entry_x26, __entry_x27, 0x395b2, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t201;
                                    t202 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t202 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066b10;
                                    // b168 @0x10000a70
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066b10;
                                    _cse34 = __entry_x25 + 0xc8;
                                    t205 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse34))) + t202, (*(uint64_t*)((uint64_t*)(_cse34))), 0x0, t202, 0xb, 0x8);
                                    if (t205 == 0x0) {
                                      // b171 @0x10000aa0
                                      _cse35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t209 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1576 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1574)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b172 @0x10000ab0
                                    t210 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t205)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t205;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1584 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1582)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000960:
                                    // b151 @0x10000960
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066b30;
                                    // b154 @0x10000990
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t192 = sub_16e2dc(__entry_x26, __entry_x27, 0x43824, /*undef*/0x0, 0xe, t184);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t192;
                                    // b157 @0x100009c0
                                    t195 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t196 = (*(uint64_t*)((uint64_t*)((t192 + t195))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t196;
                                    // b161 @0x10000a00
                                    if (t196 != 0x0) {
                                      goto L_0x10000a30;
                                    }
                                    // b163 @0x10000a20
                                    // b166 @0x10000a50
                                    t203 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t195))));
                                    // b169 @0x10000a80
                                    t206 = (*(uint64_t*)((uint64_t*)((t203 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t206;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t195))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066bb0;
                                    // b173 @0x10000ac0
                                    t211 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t203, 0x19, t206);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t211;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066bd0;
                                    // b175 @0x10000ae0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t212 = sub_16e2dc(__entry_x26, __entry_x27, 0x3294c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t212;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066bf0;
                                    // b178 @0x10000b10
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t213 = sub_16e2dc(__entry_x26, __entry_x27, 0x38954, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t213;
                                    t214 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t214 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066c20;
                                    // b181 @0x10000b40
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066c20;
                                    _cse36 = __entry_x25 + 0xc8;
                                    t217 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse36))) + t214, (*(uint64_t*)((uint64_t*)(_cse36))), 0x0, t214, 0xb, 0x8);
                                    if (t217 == 0x0) {
                                      // b184 @0x10000b70
                                      _cse37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t221 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1691 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1689)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b185 @0x10000b80
                                    t222 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t217)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t217;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1699 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1697)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a30:
                                    // b164 @0x10000a30
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066c40;
                                    // b167 @0x10000a60
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t204 = sub_16e2dc(__entry_x26, __entry_x27, 0x4382c, /*undef*/0x0, 0xe, t196);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t204;
                                    // b170 @0x10000a90
                                    t207 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t208 = (*(uint64_t*)((uint64_t*)((t204 + t207))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t208;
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
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t207))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066cc0;
                                    // b186 @0x10000b90
                                    t223 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t215, 0x2, t218);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t223;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ce0;
                                    // b188 @0x10000bb0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t224 = sub_16e2dc(__entry_x26, __entry_x27, 0x33c7b, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t224;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066d00;
                                    // b191 @0x10000be0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t225 = sub_16e2dc(__entry_x26, __entry_x27, 0x361b9, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t225;
                                    t226 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t226 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066d30;
                                    // b194 @0x10000c10
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066d30;
                                    _cse38 = __entry_x25 + 0x10;
                                    t229 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse38))) + t226, (*(uint64_t*)((uint64_t*)(_cse38))), 0x0, t226, 0xb, 0x8);
                                    if (t229 == 0x0) {
                                      // b197 @0x10000c40
                                      _cse39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t233 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1806 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1804)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b198 @0x10000c50
                                    t234 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t229)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t229;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1814 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1812)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b00:
                                    // b177 @0x10000b00
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066d50;
                                    // b180 @0x10000b30
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t216 = sub_16e2dc(__entry_x26, __entry_x27, 0x43834, /*undef*/0x0, 0xe, t208);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t216;
                                    // b183 @0x10000b60
                                    t219 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t220 = (*(uint64_t*)((uint64_t*)((t216 + t219))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t220;
                                    // b187 @0x10000ba0
                                    if (t220 != 0x0) {
                                      goto L_0x10000bd0;
                                    }
                                    // b189 @0x10000bc0
                                    // b192 @0x10000bf0
                                    t227 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t219))));
                                    // b195 @0x10000c20
                                    t230 = (*(uint64_t*)((uint64_t*)((t227 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t230;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t219))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066dd0;
                                    // b199 @0x10000c60
                                    t235 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t227, 0x19, t230);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t235;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066df0;
                                    // b201 @0x10000c80
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t236 = sub_16e2dc(__entry_x26, __entry_x27, 0x39c9c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t236;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066e10;
                                    // b204 @0x10000cb0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t237 = sub_16e2dc(__entry_x26, __entry_x27, 0x3390c, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t237;
                                    t238 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t238 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066e40;
                                    // b207 @0x10000ce0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066e40;
                                    _cse40 = __entry_x25 + 0xc8;
                                    t242 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse40))) + t238, (*(uint64_t*)((uint64_t*)(_cse40))), 0x0, t238, 0xb, 0x8);
                                    if (t242 == 0x0) {
                                      // b210 @0x10000d10
                                      _cse41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t244 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1915 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1913)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b211 @0x10000d20
                                    t245 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t242)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t242;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1923 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1921)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000bd0:
                                    // b190 @0x10000bd0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066e60;
                                    // b193 @0x10000c00
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t228 = sub_16e2dc(__entry_x26, __entry_x27, 0x4383c, /*undef*/0x0, 0xe, t220);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t228;
                                    // b196 @0x10000c30
                                    t231 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t232 = (*(uint64_t*)((uint64_t*)((t228 + t231))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t232;
                                    // b200 @0x10000c70
                                    if (t232 != 0x0) {
                                      // b203 @0x10000ca0
                                      // b206 @0x10000cd0
                                      t240 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8))));
                                      t241 = (*(uint64_t*)((uint64_t*)((t240 + t231))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t241;
                                      // b209 @0x10000d00
                                      if (t241 != 0x0) {
                                        // b213 @0x10000d40
                                        // b216 @0x10000d70
                                        t250 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t231))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t250;
                                        // b218 @0x10000d90
                                        if (t250 == 0x0) {
                                          // b221 @0x10000dc0
                                          t3 = 0x19;
                                          t4 = 0x1f9;
                                          goto L_0x10000130;
                                        }
                                        // b220 @0x10000db0
                                        // b223 @0x10000de0
                                        t267 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t231))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t267;
                                        // b225 @0x10000e00
                                        if (t267 != 0x0) {
                                          // b228 @0x10000e30
                                          // b232 @0x10000e70
                                          t283 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t231))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t283;
                                          // b235 @0x10000ea0
                                          if (t283 != 0x0) {
                                            // b237 @0x10000ec0
                                            // b241 @0x10000f00
                                            t284 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t231))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t284;
                                            // b243 @0x10000f20
                                            if (t284 != 0x0) {
                                              // b246 @0x10000f50
                                              // b249 @0x10000f80
                                              t286 = (*(uint64_t*)((uint64_t*)((t228 + t231))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t286;
                                              // b251 @0x10000fa0
                                              if (t286 != 0x0) {
                                                // b253 @0x10000fc0
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067190;
                                                // b256 @0x10000ff0
                                                t289 = sub_16e2dc(__entry_x26, __entry_x27, 0x43844, 0x292, 0x0, 0x19, 0x1e, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t289;
                                                // b258 @0x10001010
                                                t291 = (*(uint64_t*)((uint64_t*)((t289 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t291;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620671c0;
                                                // b261 @0x10001040
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t294 = sub_16e2dc(__entry_x26, __entry_x27, 0x4384c, /*undef*/0x0, /*undef*/0x0, t291);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t294;
                                                // b262 @0x10001050
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                                  // b264 @0x10001070
                                                  // b266 @0x10001090
                                                  t298 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t299 = (*(uint64_t*)((uint64_t*)((t294 + t298))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t299;
                                                  // b268 @0x100010b0
                                                  if (t299 != 0x0) {
                                                    // b271 @0x100010e0
                                                    // b274 @0x10001110
                                                    t319 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t298))));
                                                    // b277 @0x10001140
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t319 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067d80;
                                                    // b280 @0x10001170
                                                    t322 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e7bb, 0x19, 0x63, 0x78);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t322;
                                                    t323 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t323 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067db0;
                                                    // b283 @0x100011a0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067db0;
                                                    _cse42 = __entry_x25 + 0xc8;
                                                    t324 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse42))) + t323, (*(uint64_t*)((uint64_t*)(_cse42))), 0x0, t323, 0x6, 0x8);
                                                    if (t324 == 0x0) {
                                                      // b287 @0x100011e0
                                                      _cse43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t339 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2689 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2687)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b288 @0x100011f0
                                                    t340 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t324)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t324;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2697 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2695)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100010d0:
                                                    // b270 @0x100010d0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067750;
                                                    // b273 @0x10001100
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t316 = sub_16e2dc(__entry_x26, __entry_x27, 0x36646, /*undef*/0x0, 0x54, 0x17698c);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t316;
                                                    t317 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t318 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t317 | t318;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067780;
                                                    // b276 @0x10001130
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t321 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t317 | t318, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067780;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205ef60;
L_0x100010c0:
                                                    // b269 @0x100010c0
                                                    _cse44 = __entry_x25 + 0x70;
                                                    t301 = (*(uint64_t*)((uint64_t*)(_cse44)));
                                                    (*(uint64_t*)((uint64_t*)(_cse44))) = t301 - 0xb0;
                                                    t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t301))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t301 + 0x8)))) = t302;
                                                    t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t301 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t301 + 0x18)))) = t303;
                                                    t304 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t301 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t301 + 0x28)))) = t304;
                                                    t305 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t301 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t301 + 0x38)))) = t305;
                                                    _cse45 = __entry_x25 + 0xc8;
                                                    t306 = (*(uint64_t*)((uint64_t*)(_cse45)));
                                                    _cse46 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t301 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
                                                    (*(uint64_t*)((uint64_t*)((t301 + 0x48)))) = t306;
                                                    _cse47 = __entry_x25 + 0xd8;
                                                    t307 = (*(uint64_t*)((uint64_t*)(_cse47)));
                                                    _cse48 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t301 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
                                                    (*(uint64_t*)((uint64_t*)((t301 + 0x58)))) = t307;
                                                    _cse49 = __entry_x25 + 0xe8;
                                                    t308 = (*(uint64_t*)((uint64_t*)(_cse49)));
                                                    _cse50 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t301 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
                                                    (*(uint64_t*)((uint64_t*)((t301 + 0x68)))) = t308;
                                                    _cse51 = __entry_x25 + 0xf8;
                                                    t309 = (*(uint64_t*)((uint64_t*)(_cse51)));
                                                    _cse52 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t301 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
                                                    (*(uint64_t*)((uint64_t*)((t301 + 0x78)))) = t309;
                                                    t310 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse45))) = t310;
                                                    t311 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse47))) = t311;
                                                    t312 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse49))) = t312;
                                                    (*(uint64_t*)((uint64_t*)(_cse52))) = t301;
                                                    (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t313 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b272 @0x100010f0
                                                    t314 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t315 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t314 | t315;
                                                    // b275 @0x10001120
                                                    t320 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    if (t320 == 0x0) {
                                                      goto L_0x10001160;
                                                    }
                                                    // b278 @0x10001150
                                                    // b281 @0x10001180
                                                    if ((t314 | t315) != 0x0) {
                                                      // b284 @0x100011b0
                                                      // b289 @0x10001200
                                                      t341 = (*(uint64_t*)((uint64_t*)((t320 + t314))));
                                                      // b290 @0x10001210
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t341 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205eff0;
                                                      // b291 @0x10001220
                                                      t342 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e68f, 0x19, 0x292, 0x538, t314 | t315, 0x1f9);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t342;
                                                      t343 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t343 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f020;
                                                      // b292 @0x10001230
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205f020;
                                                      _cse53 = __entry_x25 + 0xc8;
                                                      t344 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse53))) + t343, (*(uint64_t*)((uint64_t*)(_cse53))), 0x0, t343, 0x6, 0x8);
                                                      if (t344 == 0x0) {
                                                        // b293 @0x10001240
                                                        _cse54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t345 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2756 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2754)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b294 @0x10001250
                                                      t346 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t344)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t344;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2764 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2762)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100011c0:
                                                      // b285 @0x100011c0
                                                      t11 = 0xe;
                                                      t12 = 0x9;
                                                      t13 = 0x292;
                                                      goto L_0x10001190;
                                                    }
                                                    goto L_0x100011c0;
                                                  }
                                                  goto L_0x100010d0;
                                                }
                                                // b263 @0x10001060
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067200;
                                                // b265 @0x10001080
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t295 = sub_16e2dc(__entry_x26, __entry_x27, 0x37c60, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t295;
                                                t296 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t297 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t296 | t297;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067230;
                                                // b267 @0x100010a0
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t300 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t296 | t297, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067230;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205ef60;
                                                goto L_0x100010c0;
                                              }
                                              // b254 @0x10000fd0
                                              t3 = 0x19;
                                              t4 = 0x1f9;
                                              goto L_0x10000130;
                                            }
                                            // b247 @0x10000f60
                                            t3 = 0x19;
                                            t4 = 0x1f9;
                                            goto L_0x10000130;
                                          }
                                          // b238 @0x10000ed0
                                          t3 = 0x19;
                                          t4 = 0x1f9;
                                          goto L_0x10000130;
                                        }
                                        // b229 @0x10000e40
                                        t3 = 0x19;
                                        t4 = 0x1f9;
                                        goto L_0x10000130;
                                      } else {
                                        // b214 @0x10000d50
                                        t3 = 0x19;
                                        t4 = t240;
                                        goto L_0x10000130;
                                      }
                                    }
                                    // b202 @0x10000c90
                                    // b205 @0x10000cc0
                                    t239 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t231))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t239;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ec0;
                                    // b208 @0x10000cf0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t243 = sub_16e2dc(__entry_x26, __entry_x27, 0x395ec, /*undef*/0x0, /*undef*/0x0, t239);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t243;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ee0;
                                    // b212 @0x10000d30
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t246 = sub_16e2dc(__entry_x26, __entry_x27, 0x32386, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t246;
                                    t247 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t248 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t247 | t248;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066f10;
                                    // b215 @0x10000d60
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t249 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t247 | t248, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066f10;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620600f0;
                                    // b217 @0x10000d80
                                    _cse55 = __entry_x25 + 0x70;
                                    t251 = (*(uint64_t*)((uint64_t*)(_cse55)));
                                    (*(uint64_t*)((uint64_t*)(_cse55))) = t251 - 0xb0;
                                    t252 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t251))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t251 + 0x8)))) = t252;
                                    t253 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t251 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t251 + 0x18)))) = t253;
                                    t254 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t251 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t251 + 0x28)))) = t254;
                                    t255 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t251 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t251 + 0x38)))) = t255;
                                    _cse56 = __entry_x25 + 0xc8;
                                    t256 = (*(uint64_t*)((uint64_t*)(_cse56)));
                                    _cse57 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t251 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
                                    (*(uint64_t*)((uint64_t*)((t251 + 0x48)))) = t256;
                                    _cse58 = __entry_x25 + 0xd8;
                                    t257 = (*(uint64_t*)((uint64_t*)(_cse58)));
                                    _cse59 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t251 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
                                    (*(uint64_t*)((uint64_t*)((t251 + 0x58)))) = t257;
                                    _cse60 = __entry_x25 + 0xe8;
                                    t258 = (*(uint64_t*)((uint64_t*)(_cse60)));
                                    _cse61 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t251 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
                                    (*(uint64_t*)((uint64_t*)((t251 + 0x68)))) = t258;
                                    _cse62 = __entry_x25 + 0xf8;
                                    t259 = (*(uint64_t*)((uint64_t*)(_cse62)));
                                    _cse63 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t251 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
                                    (*(uint64_t*)((uint64_t*)((t251 + 0x78)))) = t259;
                                    t260 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse56))) = t260;
                                    t261 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse58))) = t261;
                                    t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse60))) = t262;
                                    (*(uint64_t*)((uint64_t*)(_cse63))) = t251;
                                    (*(uint64_t*)((uint64_t*)(_cse62))) = 0x62066f10;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t263 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b219 @0x10000da0
                                    t264 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t265 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t264 | t265;
                                    // b222 @0x10000dd0
                                    _cse64 = __entry_x25 + 0xc0;
                                    t266 = (*(uint64_t*)((uint64_t*)(_cse64)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t264 | t266;
                                    (*(uint64_t*)((uint64_t*)(_cse64))) = 0x0;
                                    // b224 @0x10000df0
                                    if ((t264 | t266) != 0x0) {
                                      // b226 @0x10000e10
                                      // b230 @0x10000e50
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b233 @0x10000e80
                                        // b236 @0x10000eb0
                                        if ((t264 | t265) != 0x0) {
                                          // b239 @0x10000ee0
                                          // b242 @0x10000f10
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b244 @0x10000f30
                                            // b248 @0x10000f70
                                            t285 = (*(uint64_t*)((uint64_t*)(((t264 | t266) + t264))));
                                            // b250 @0x10000f90
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t285 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620601d0;
                                            // b252 @0x10000fb0
                                            t287 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e6a1, 0x1c, 0x292, 0x480, t264 | t266, 0x1f9);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t287;
                                            // b255 @0x10000fe0
                                            t288 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t288 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t288 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t288 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060210;
                                            // b257 @0x10001000
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62060210;
                                            _cse65 = __entry_x25 + 0xe0;
                                            t290 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse65))) + t288, (*(uint64_t*)((uint64_t*)(_cse65))), 0x0, t288, 0x0, 0x1a);
                                            if (t290 == 0x0) {
                                              // b259 @0x10001020
                                              _cse66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t292 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse66)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse66;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2342 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2340)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b260 @0x10001030
                                            t293 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t290)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t290;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2350 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2348)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000f40:
                                            // b245 @0x10000f40
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
                                            t8 = 0x1d;
                                            t9 = 0x1b;
                                            t10 = 0x292;
                                            goto L_0x10000e60;
                                          }
                                          goto L_0x10000f40;
                                        }
                                        // b240 @0x10000ef0
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
                                        t8 = 0x1f;
                                        t9 = 0xa;
                                        t10 = 0x292;
                                        goto L_0x10000e60;
                                      }
                                      // b234 @0x10000e90
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
                                      t8 = 0x21;
                                      t9 = 0x19;
                                      t10 = 0x292;
                                      goto L_0x10000e60;
                                    }
                                    goto L_0x10000e20;
                                  }
                                  goto L_0x10000800;
                                }
                                // b123 @0x100007a0
                                t3 = 0x8;
                                t4 = 0x292;
                                goto L_0x10000130;
                              }
                              // b120 @0x10000770
                              t3 = 0x19;
                              t4 = 0x292;
                              goto L_0x10000130;
                            }
                            // b117 @0x10000740
                            t3 = 0x1d;
                            t4 = 0x1f9;
                            goto L_0x10000130;
                          }
                          // b113 @0x10000700
                          t3 = 0x1d;
                          t4 = 0x1f9;
                          goto L_0x10000130;
                        }
                        // b109 @0x100006c0
                        t3 = 0x1d;
                        t4 = 0x1f9;
                        goto L_0x10000130;
                      }
                      // b105 @0x10000680
                      t3 = 0x1d;
                      t4 = 0x1f9;
                      goto L_0x10000130;
                    }
                    // b101 @0x10000640
                    t3 = 0x1d;
                    t4 = 0x1f9;
                    goto L_0x10000130;
                  }
                  // b97 @0x10000600
                  t3 = 0x9;
                  t4 = 0x0; /* t4: never set up on this edge */
                  goto L_0x10000130;
                }
                // b89 @0x10000580
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066620;
                // b91 @0x100005a0
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t157 = sub_16e2dc(__entry_x26, __entry_x27, 0x32a54, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t157;
                t158 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t158 | t159;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066650;
                // b93 @0x100005c0
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t161 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t158 | t159, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066650;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
                goto L_0x100001d0;
              }
              // b82 @0x10000510
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066570;
              // b84 @0x10000530
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t150 = sub_16e2dc(__entry_x26, __entry_x27, 0x38bb5, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t150;
              t151 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t151 | t152;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620665a0;
              // b86 @0x10000550
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t154 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t151 | t152, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620665a0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
              goto L_0x100001d0;
            }
            // b75 @0x100004a0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620664d0;
            // b77 @0x100004c0
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t144 = sub_16e2dc(__entry_x26, __entry_x27, 0x349e4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t144;
            t145 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t145 | t146;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066500;
            // b79 @0x100004e0
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t148 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t145 | t146, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066500;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
            goto L_0x100001d0;
          }
          // b68 @0x10000430
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066430;
          // b70 @0x10000450
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t138 = sub_16e2dc(__entry_x26, __entry_x27, 0x39caa, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t138;
          t139 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t139 | t140;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066460;
          // b72 @0x10000470
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t142 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t139 | t140, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066460;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
          goto L_0x100001d0;
        }
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066390;
        // b61 @0x100003c0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t130 = sub_16e2dc(__entry_x26, __entry_x27, 0x3261a, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t130;
        t131 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t131 | t132;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620663c0;
        // b65 @0x10000400
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t136 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t131 | t132, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620663c0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
        goto L_0x100001d0;
      }
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620662f0;
      // b50 @0x10000310
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t120 = sub_16e2dc(__entry_x26, __entry_x27, 0x38ba2, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t120;
      t121 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t121 | t122;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066320;
      // b53 @0x10000340
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t125 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t121 | t122, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066320;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
      goto L_0x100001d0;
    }
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066250;
    // b36 @0x10000230
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t100 = sub_16e2dc(__entry_x26, __entry_x27, 0x34f06, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t101 | t102;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066280;
    // b39 @0x10000260
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t104 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t101 | t102, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066280;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
L_0x100001d0:
    // b30 @0x100001d0
    _cse67 = __entry_x25 + 0x70;
    t84 = (*(uint64_t*)((uint64_t*)(_cse67)));
    (*(uint64_t*)((uint64_t*)(_cse67))) = t84 - 0xb0;
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t84))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t84 + 0x8)))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t84 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t84 + 0x18)))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t84 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t84 + 0x28)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t84 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t84 + 0x38)))) = t88;
    _cse68 = __entry_x25 + 0xc8;
    t89 = (*(uint64_t*)((uint64_t*)(_cse68)));
    _cse69 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t84 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
    (*(uint64_t*)((uint64_t*)((t84 + 0x48)))) = t89;
    _cse70 = __entry_x25 + 0xd8;
    t90 = (*(uint64_t*)((uint64_t*)(_cse70)));
    _cse71 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t84 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
    (*(uint64_t*)((uint64_t*)((t84 + 0x58)))) = t90;
    _cse72 = __entry_x25 + 0xe8;
    t91 = (*(uint64_t*)((uint64_t*)(_cse72)));
    _cse73 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t84 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
    (*(uint64_t*)((uint64_t*)((t84 + 0x68)))) = t91;
    _cse74 = __entry_x25 + 0xf8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse74)));
    _cse75 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t84 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
    (*(uint64_t*)((uint64_t*)((t84 + 0x78)))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse68))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse70))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse72))) = t95;
    (*(uint64_t*)((uint64_t*)(_cse75))) = t84;
    (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t96 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b32 @0x100001f0
    t97 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t97 | t98;
    // b35 @0x10000220
    _cse76 = __entry_x25 + 0xc0;
    t99 = (*(uint64_t*)((uint64_t*)(_cse76)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97 | t99;
    (*(uint64_t*)((uint64_t*)(_cse76))) = 0x0;
    // b38 @0x10000250
    if ((t97 | t99) == 0x0) {
      goto L_0x10000290;
    }
    // b41 @0x10000280
    // b44 @0x100002b0
    if ((t97 | t98) != 0x0) {
      // b48 @0x100002f0
      // b52 @0x10000330
      t124 = (*(uint64_t*)((uint64_t*)(((t97 | t99) + t97))));
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t124 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e5a0;
      // b57 @0x10000380
      t127 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e68f, 0x1a, 0x292, 0x30, t97 | t99, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t127;
      t128 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t128 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e5d0;
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205e5d0;
      _cse77 = __entry_x25 + 0xd0;
      t129 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse77))) + t128, (*(uint64_t*)((uint64_t*)(_cse77))), 0x0, t128, 0x6, 0x8);
      if (t129 == 0x0) {
        // b63 @0x100003e0
        _cse78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t134 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %865 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%863)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b64 @0x100003f0
      t135 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t129)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t129;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %873 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%871)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000300:
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e790;
      t5 = 0x23;
      t6 = 0x9;
      t7 = 0x292;
      goto L_0x100002c0;
    }
    goto L_0x10000300;
  }
  // b18 @0x10000110
  t3 = 0x1df;
  t4 = t58;
L_0x10000130:
  // b20 @0x10000130
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067f40;
  // b22 @0x10000150
  _cse79 = __entry_x25 + 0xf0;
  t63 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse82 = (uint32_t)(t61);
  _cse81 = _cse82 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64;
  _cse83 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t65;
  _cse85 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse86 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t66;
  _cse87 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t63 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t63 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t63 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t63 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t63 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t63 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t63 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t63 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t63 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t63 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t63 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t75;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t63;
  t76 = sub_16e25c(__entry_x27, _cse81, 0x249, 0x11, 0x0, t3, 0x187594, t4);
  _cse88 = t67 + 0x10;
  t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse88)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse88;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %431 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%429)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001160:
  // b279 @0x10001160
  t11 = 0x10;
  t12 = 0x18;
  t13 = t315;
L_0x10001190:
  // b282 @0x10001190
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f0a0;
  // b286 @0x100011d0
  _cse89 = __entry_x25 + 0xf0;
  t325 = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t314;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  _cse90 = __entry_x25 + 0xd8;
  t326 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t326;
  _cse92 = __entry_x25 + 0xe8;
  t327 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t327;
  _cse94 = __entry_x25 + 0xf8;
  t328 = (*(uint64_t*)((uint64_t*)(_cse94)));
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
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t325 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t334;
  t335 = (*(uint64_t*)((uint64_t*)((t325 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t325 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t335;
  t336 = (*(uint64_t*)((uint64_t*)((t325 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t325 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t336;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t325;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t337 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t11, 0x292, t12, 0x0, t13);
  _cse95 = t328 + 0x10;
  t338 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse95)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse95;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2679 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2677)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e20:
  // b227 @0x10000e20
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
  t8 = 0x23;
  t9 = 0x1a;
  t10 = t266;
L_0x10000e60:
  // b231 @0x10000e60
  _cse96 = __entry_x25 + 0xf0;
  t268 = (*(uint64_t*)((uint64_t*)(_cse96)));
  _cse97 = __entry_x25 + 0xc8;
  t269 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t269;
  _cse98 = __entry_x25 + 0xd8;
  t270 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = t264 | t266;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse99;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t270;
  _cse100 = __entry_x25 + 0xe8;
  t271 = (*(uint64_t*)((uint64_t*)(_cse100)));
  _cse101 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t271;
  _cse102 = __entry_x25 + 0xf8;
  t272 = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t272;
  t273 = (*(uint64_t*)((uint64_t*)((t268 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t268)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t273;
  t274 = (*(uint64_t*)((uint64_t*)((t268 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t268 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t274;
  t275 = (*(uint64_t*)((uint64_t*)((t268 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t268 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t275;
  t276 = (*(uint64_t*)((uint64_t*)((t268 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t268 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t276;
  t277 = (*(uint64_t*)((uint64_t*)((t268 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t268 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t277;
  t278 = (*(uint64_t*)((uint64_t*)((t268 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t268 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t278;
  t279 = (*(uint64_t*)((uint64_t*)((t268 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((t268 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t279;
  t280 = (*(uint64_t*)((uint64_t*)((t268 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t268 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t280;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t268;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t281 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t8, 0x292, t9, _cse99, t10);
  _cse103 = t272 + 0x10;
  t282 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse103)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse103;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2182 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2180)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000290:
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e790;
  t5 = 0x25;
  t6 = 0x19;
  t7 = t99;
L_0x100002c0:
  // b45 @0x100002c0
  _cse104 = __entry_x25 + 0xf0;
  t106 = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse105 = t97 | t99;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse105;
  _cse106 = __entry_x25 + 0xd8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t107;
  _cse108 = __entry_x25 + 0xe8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse108)));
  _cse109 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t108;
  _cse110 = __entry_x25 + 0xf8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t106 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t106 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t106 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t106 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t106 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t106 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t106 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t106 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t106 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t106 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((t106 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t106 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = (*(uint64_t*)((uint64_t*)((t106 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t106 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t106 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = t117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t106;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t118 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t5, 0x292, t6, _cse105, t7);
  _cse111 = t109 + 0x10;
  t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse111)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse111;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %729 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%727)), const:i64(0x3)), const:i64(0x63000000))");
}
