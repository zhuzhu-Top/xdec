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
  uint64_t t337, t338, t339, t340, t341, t342, t343, t344, t345, t346, t347, t348;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse19, _cse18, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71;
  uint64_t _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83;
  uint64_t _cse84, _cse85, _cse86, _cse87, _cse88, _cse90, _cse89, _cse91, _cse92, _cse93, _cse94, _cse95;
  uint64_t _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107;
  uint64_t _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115;
  uint8_t t59;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0xd0;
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
  t26 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t28 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t27 | t28;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((t27 | t28) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd430;
    t0 = 0x73;
    t1 = 0x19;
    t2 = 0x292;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b10 @0x10000090
    // b12 @0x100000b0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) == 0x0) {
      // b14 @0x100000d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd430;
      t0 = 0x6f;
      t1 = 0x1b;
      t2 = 0x292;
      goto L_0x10000050;
    }
    goto L_0x100000c0;
  }
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd430;
  t0 = 0x71;
  t1 = 0x1a;
  t2 = 0x292;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bd430;
  t0 = 0x75;
  t1 = 0x1d;
  t2 = t28;
L_0x10000050:
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0xf0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  _cse12 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t31;
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = t27 | t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse15;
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
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, 0x292, t1, _cse15, t2);
  _cse17 = t32 + 0x10;
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %187 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%185)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000c0:
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bcd60;
  // b15 @0x100000e0
  _cse19 = t27 | t28;
  _cse18 = t27 | _cse19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
  t43 = sub_16e220(__entry_x27, 0x0, _cse18, t27, _cse18, 0x1b, _cse19, 0x1d);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bcd60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9750;
  // b16 @0x100000f0
  _cse20 = __entry_x25 + 0x70;
  t44 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t44 - 0xd0;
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
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x620bcd60;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9760;
  // b17 @0x10000100
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x495f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t57;
  // b18 @0x10000110
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t59 = (*(uint8_t*)((uint8_t*)((t57 + t58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b19 @0x10000120
  if (t59 == 0x0) {
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b97c0;
    // b22 @0x10000150
    t60 = sub_16e2dc(__entry_x26, __entry_x27, 0x495dc, (uint64_t)(t59), 0x19, 0x1e7, 0x17a1f4, t58);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60;
    // b24 @0x10000170
    t62 = (*(uint64_t*)((uint64_t*)((t60 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62;
    // b26 @0x10000190
    if (t62 == 0x0) {
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9810;
      // b29 @0x100001c0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x437b3, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79 | t80;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9840;
      // b31 @0x100001e0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t82 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t79 | t80, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9840;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000200;
    }
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9860;
    // b30 @0x100001d0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x495ec, /*undef*/0x0, 0x7, t62);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t81;
    // b32 @0x100001f0
    t83 = (*(uint64_t*)((uint64_t*)((t81 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83;
    // b34 @0x10000210
    if (t83 != 0x0) {
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9900;
      // b40 @0x10000270
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t103 = sub_16e2dc(__entry_x26, __entry_x27, 0x495fc, /*undef*/0x0, 0x7, t83);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t103;
      // b43 @0x100002a0
      t105 = (*(uint64_t*)((uint64_t*)((t103 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105;
      // b46 @0x100002d0
      if (t105 != 0x0) {
        // b50 @0x10000310
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
        // b54 @0x10000350
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t123 = sub_16e2dc(__entry_x26, __entry_x27, 0x495e4, /*undef*/0x0, 0x7, t105);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t123;
        // b57 @0x10000380
        t126 = (*(uint64_t*)((uint64_t*)((t123 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t126;
        // b59 @0x100003a0
        if (t126 != 0x0) {
          // b62 @0x100003d0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a40;
          // b65 @0x10000400
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t133 = sub_16e2dc(__entry_x26, __entry_x27, 0x49604, /*undef*/0x0, 0x7, t126);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t133;
          // b69 @0x10000440
          t137 = (*(uint64_t*)((uint64_t*)((t133 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137;
          // b70 @0x10000450
          if (t137 != 0x0) {
            // b72 @0x10000470
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ae0;
            // b74 @0x10000490
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t141 = sub_16e2dc(__entry_x26, __entry_x27, 0x4960c, /*undef*/0x0, 0x7, t137);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t141;
            // b76 @0x100004b0
            t143 = (*(uint64_t*)((uint64_t*)((t141 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t143;
            // b77 @0x100004c0
            if (t143 != 0x0) {
              // b79 @0x100004e0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b80;
              // b81 @0x10000500
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t147 = sub_16e2dc(__entry_x26, __entry_x27, 0x49614, /*undef*/0x0, 0x7, t143);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t147;
              // b83 @0x10000520
              t149 = (*(uint64_t*)((uint64_t*)((t147 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t149;
              // b84 @0x10000530
              if (t149 != 0x0) {
                // b86 @0x10000550
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c30;
                // b88 @0x10000570
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t153 = sub_16e2dc(__entry_x26, __entry_x27, 0x4961c, /*undef*/0x0, 0x8, t149);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t153;
                // b90 @0x10000590
                t155 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t156 = (*(uint64_t*)((uint64_t*)((t153 + t155))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t156;
                // b91 @0x100005a0
                if (t156 != 0x0) {
                  // b93 @0x100005c0
                  // b95 @0x100005e0
                  t160 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t155))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t160;
                  // b97 @0x10000600
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t155;
                  // b98 @0x10000610
                  if (t160 != 0x0) {
                    // b99 @0x10000620
                    // b101 @0x10000640
                    t162 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t155))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t162;
                    // b102 @0x10000650
                    if (t162 != 0x0) {
                      // b103 @0x10000660
                      // b105 @0x10000680
                      t163 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t155))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t163;
                      // b106 @0x10000690
                      if (t163 != 0x0) {
                        // b107 @0x100006a0
                        // b109 @0x100006c0
                        t164 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t155))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t164;
                        // b110 @0x100006d0
                        if (t164 != 0x0) {
                          // b111 @0x100006e0
                          // b113 @0x10000700
                          t165 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t155))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t165;
                          // b114 @0x10000710
                          if (t165 != 0x0) {
                            // b115 @0x10000720
                            // b117 @0x10000740
                            t166 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t155))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t166;
                            // b118 @0x10000750
                            if (t166 != 0x0) {
                              // b119 @0x10000760
                              // b121 @0x10000780
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b122 @0x10000790
                                // b124 @0x100007b0
                                if (t156 != 0x0) {
                                  // b125 @0x100007c0
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e50;
                                  // b127 @0x100007e0
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t167 = sub_16e2dc(__entry_x26, __entry_x27, 0x49624, 0x292, t155, 0x8, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t167;
                                  // b128 @0x100007f0
                                  t168 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t169 = (*(uint64_t*)((uint64_t*)((t167 + t168))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t169;
                                  // b129 @0x10000800
                                  if (t169 == 0x0) {
                                    // b130 @0x10000810
                                    // b132 @0x10000830
                                    t170 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t168))));
                                    // b134 @0x10000850
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ec0;
                                    // b136 @0x10000870
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t174 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x2, /*undef*/0x0, 0x108);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t174;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ee0;
                                    // b138 @0x10000890
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t175 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t175;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f00;
                                    // b141 @0x100008c0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t176 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff21, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t176;
                                    t177 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t177 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                                    // b144 @0x100008f0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9f30;
                                    _cse29 = __entry_x25 + 0x10;
                                    t180 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse29))) + t177, (*(uint64_t*)((uint64_t*)(_cse29))), 0x0, t177, 0xb, 0x8);
                                    if (t180 == 0x0) {
                                      // b147 @0x10000920
                                      _cse30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t184 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1345 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1343)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b148 @0x10000930
                                    t185 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t180)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t180;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1353 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1351)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000820:
                                    // b131 @0x10000820
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f50;
                                    // b133 @0x10000840
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t171 = sub_16e2dc(__entry_x26, __entry_x27, 0x4962c, /*undef*/0x0, 0xd, t169);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t171;
                                    // b135 @0x10000860
                                    t172 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t173 = (*(uint64_t*)((uint64_t*)((t171 + t172))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t173;
                                    // b137 @0x10000880
                                    if (t173 != 0x0) {
                                      goto L_0x100008b0;
                                    }
                                    // b139 @0x100008a0
                                    // b142 @0x100008d0
                                    t178 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t172))));
                                    // b145 @0x10000900
                                    t181 = (*(uint64_t*)((uint64_t*)((t178 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t181;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t172))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
                                    // b149 @0x10000940
                                    t186 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t178, 0x2, t181);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t186;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ff0;
                                    // b151 @0x10000960
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t187 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ea6c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t187;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba010;
                                    // b154 @0x10000990
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t188 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d67d, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t188;
                                    t189 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t189 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba040;
                                    // b157 @0x100009c0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba040;
                                    _cse31 = __entry_x25 + 0x10;
                                    t192 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse31))) + t189, (*(uint64_t*)((uint64_t*)(_cse31))), 0x0, t189, 0xb, 0x8);
                                    if (t192 == 0x0) {
                                      // b160 @0x100009f0
                                      _cse32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t196 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1460 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1458)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b161 @0x10000a00
                                    t197 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t192)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t192;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1468 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1466)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008b0:
                                    // b140 @0x100008b0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba060;
                                    // b143 @0x100008e0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t179 = sub_16e2dc(__entry_x26, __entry_x27, 0x49634, /*undef*/0x0, 0xe, t173);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t179;
                                    // b146 @0x10000910
                                    t182 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t183 = (*(uint64_t*)((uint64_t*)((t179 + t182))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t183;
                                    // b150 @0x10000950
                                    if (t183 != 0x0) {
                                      goto L_0x10000980;
                                    }
                                    // b152 @0x10000970
                                    // b155 @0x100009a0
                                    t190 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t182))));
                                    // b158 @0x100009d0
                                    t193 = (*(uint64_t*)((uint64_t*)((t190 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t193;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t182))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba0e0;
                                    // b162 @0x10000a10
                                    t198 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t190, 0x2, t193);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t198;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba100;
                                    // b164 @0x10000a30
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t199 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff62, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t199;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba120;
                                    // b167 @0x10000a60
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t200 = sub_16e2dc(__entry_x26, __entry_x27, 0x434bd, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t200;
                                    t201 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t201 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba150;
                                    // b170 @0x10000a90
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba150;
                                    _cse33 = __entry_x25 + 0x10;
                                    t204 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse33))) + t201, (*(uint64_t*)((uint64_t*)(_cse33))), 0x0, t201, 0xb, 0x8);
                                    if (t204 == 0x0) {
                                      // b173 @0x10000ac0
                                      _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t208 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1575 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1573)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b174 @0x10000ad0
                                    t209 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t204)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t204;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1583 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1581)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000980:
                                    // b153 @0x10000980
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba170;
                                    // b156 @0x100009b0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t191 = sub_16e2dc(__entry_x26, __entry_x27, 0x4963c, /*undef*/0x0, 0xe, t183);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t191;
                                    // b159 @0x100009e0
                                    t194 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t195 = (*(uint64_t*)((uint64_t*)((t191 + t194))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t195;
                                    // b163 @0x10000a20
                                    if (t195 != 0x0) {
                                      goto L_0x10000a50;
                                    }
                                    // b165 @0x10000a40
                                    // b168 @0x10000a70
                                    t202 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t194))));
                                    // b171 @0x10000aa0
                                    t205 = (*(uint64_t*)((uint64_t*)((t202 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t205;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t194))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba1f0;
                                    // b175 @0x10000ae0
                                    t210 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t202, 0x2, t205);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t210;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba210;
                                    // b177 @0x10000b00
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t211 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t211;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba230;
                                    // b180 @0x10000b30
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t212 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ef, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t212;
                                    t213 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t213 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba260;
                                    // b183 @0x10000b60
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba260;
                                    _cse35 = __entry_x25 + 0x10;
                                    t216 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse35))) + t213, (*(uint64_t*)((uint64_t*)(_cse35))), 0x0, t213, 0xb, 0x8);
                                    if (t216 == 0x0) {
                                      // b186 @0x10000b90
                                      _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t220 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1690 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1688)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b187 @0x10000ba0
                                    t221 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t216)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t216;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1698 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1696)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a50:
                                    // b166 @0x10000a50
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba280;
                                    // b169 @0x10000a80
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t203 = sub_16e2dc(__entry_x26, __entry_x27, 0x49644, /*undef*/0x0, 0xe, t195);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t203;
                                    // b172 @0x10000ab0
                                    t206 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t207 = (*(uint64_t*)((uint64_t*)((t203 + t206))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t207;
                                    // b176 @0x10000af0
                                    if (t207 != 0x0) {
                                      goto L_0x10000b20;
                                    }
                                    // b178 @0x10000b10
                                    // b181 @0x10000b40
                                    t214 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t206))));
                                    // b184 @0x10000b70
                                    t217 = (*(uint64_t*)((uint64_t*)((t214 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t217;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t206))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba300;
                                    // b188 @0x10000bb0
                                    t222 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t214, 0x2, t217);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t222;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba320;
                                    // b190 @0x10000bd0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t223 = sub_16e2dc(__entry_x26, __entry_x27, 0x43afd, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t223;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba340;
                                    // b193 @0x10000c00
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t224 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed08, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t224;
                                    t225 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t225 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba370;
                                    // b196 @0x10000c30
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba370;
                                    _cse37 = __entry_x25 + 0x10;
                                    t228 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse37))) + t225, (*(uint64_t*)((uint64_t*)(_cse37))), 0x0, t225, 0xb, 0x8);
                                    if (t228 == 0x0) {
                                      // b199 @0x10000c60
                                      _cse38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t230 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1788 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1786)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b200 @0x10000c70
                                    t231 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t228)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t228;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1796 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1794)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b20:
                                    // b179 @0x10000b20
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba390;
                                    // b182 @0x10000b50
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t215 = sub_16e2dc(__entry_x26, __entry_x27, 0x4964c, /*undef*/0x0, 0xe, t207);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t215;
                                    // b185 @0x10000b80
                                    t218 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t219 = (*(uint64_t*)((uint64_t*)((t215 + t218))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t219;
                                    // b189 @0x10000bc0
                                    if (t219 != 0x0) {
                                      // b192 @0x10000bf0
                                      // b195 @0x10000c20
                                      t227 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t218))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t227;
                                      // b198 @0x10000c50
                                      if (t227 != 0x0) {
                                        // b202 @0x10000c90
                                        // b205 @0x10000cc0
                                        t236 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t218))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t236;
                                        // b207 @0x10000ce0
                                        if (t236 == 0x0) {
                                          // b210 @0x10000d10
                                          t3 = 0x3;
                                          t4 = 0x1f9;
                                          goto L_0x10000160;
                                        }
                                        // b209 @0x10000d00
                                        // b212 @0x10000d30
                                        t253 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t218))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t253;
                                        // b215 @0x10000d60
                                        if (t253 != 0x0) {
                                          // b218 @0x10000d90
                                          // b222 @0x10000dd0
                                          t269 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t218))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t269;
                                          // b224 @0x10000df0
                                          if (t269 != 0x0) {
                                            // b227 @0x10000e20
                                            // b230 @0x10000e50
                                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
                                              // b233 @0x10000e80
                                              // b236 @0x10000eb0
                                              if (t219 != 0x0) {
                                                // b238 @0x10000ed0
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba650;
                                                // b241 @0x10000f00
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t272 = sub_16e2dc(__entry_x26, __entry_x27, 0x49654, /*undef*/0x0, 0x19, 0x2, /*undef*/0x0, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t272;
                                                // b243 @0x10000f20
                                                t274 = (*(uint64_t*)((uint64_t*)((t272 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t274;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba680;
                                                // b245 @0x10000f40
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t276 = sub_16e2dc(__entry_x26, __entry_x27, 0x4965c, /*undef*/0x0, /*undef*/0x0, t274);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t276;
                                                // b248 @0x10000f70
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
                                                  // b250 @0x10000f90
                                                  // b252 @0x10000fb0
                                                  t281 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t282 = (*(uint64_t*)((uint64_t*)((t276 + t281))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t282;
                                                  // b254 @0x10000fd0
                                                  if (t282 != 0x0) {
                                                    // b257 @0x10001000
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb020;
                                                    // b260 @0x10001030
                                                    t301 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    _cse39 = t281 | t301;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse39;
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t302 = sub_16e220(__entry_x27, 0x0, _cse39, t281, _cse39, t282, /*undef*/0x0, 0x18);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb020;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bded0;
                                                    // b263 @0x10001060
                                                    _cse40 = __entry_x25 + 0x70;
                                                    t309 = (*(uint64_t*)((uint64_t*)(_cse40)));
                                                    (*(uint64_t*)((uint64_t*)(_cse40))) = t309 - 0xb0;
                                                    t310 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t309))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t309 + 0x8)))) = t310;
                                                    t311 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t309 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t309 + 0x18)))) = t311;
                                                    t312 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t309 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t309 + 0x28)))) = t312;
                                                    t313 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t309 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t309 + 0x38)))) = t313;
                                                    _cse41 = __entry_x25 + 0xc8;
                                                    t314 = (*(uint64_t*)((uint64_t*)(_cse41)));
                                                    _cse42 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t309 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
                                                    (*(uint64_t*)((uint64_t*)((t309 + 0x48)))) = t314;
                                                    _cse43 = __entry_x25 + 0xd8;
                                                    t315 = (*(uint64_t*)((uint64_t*)(_cse43)));
                                                    _cse44 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t309 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
                                                    (*(uint64_t*)((uint64_t*)((t309 + 0x58)))) = t315;
                                                    _cse45 = __entry_x25 + 0xe8;
                                                    t316 = (*(uint64_t*)((uint64_t*)(_cse45)));
                                                    _cse46 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t309 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
                                                    (*(uint64_t*)((uint64_t*)((t309 + 0x68)))) = t316;
                                                    _cse47 = __entry_x25 + 0xf8;
                                                    t317 = (*(uint64_t*)((uint64_t*)(_cse47)));
                                                    _cse48 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t309 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
                                                    (*(uint64_t*)((uint64_t*)((t309 + 0x78)))) = t317;
                                                    t318 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse41))) = t318;
                                                    t319 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse43))) = t319;
                                                    t320 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse45))) = t320;
                                                    (*(uint64_t*)((uint64_t*)(_cse48))) = t309;
                                                    (*(uint64_t*)((uint64_t*)(_cse47))) = 0x620bb020;
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t321 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                                    // b266 @0x10001090
                                                    t323 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                    // b269 @0x100010c0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t323 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf00;
                                                    // b272 @0x100010f0
                                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t338 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cb6, 0x19, /*undef*/0x0, 0x78, /*undef*/0x0, 0x17b6c0);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t338;
                                                    t339 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t339 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf30;
                                                    // b275 @0x10001120
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdf30;
                                                    _cse49 = __entry_x25 + 0xc8;
                                                    t340 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse49))) + t339, (*(uint64_t*)((uint64_t*)(_cse49))), 0x0, t339, 0x6, 0x8);
                                                    if (t340 == 0x0) {
                                                      // b277 @0x10001140
                                                      _cse50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t342 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2781 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2779)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b278 @0x10001150
                                                    t343 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t340)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t340;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2789 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2787)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ff0:
                                                    // b256 @0x10000ff0
                                                    // b259 @0x10001020
                                                    t300 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                    (*(uint64_t*)((uint64_t*)((t300 - 0x10)))) = t281;
                                                    (*(uint64_t*)((uint64_t*)((t300 - 0x18)))) = t281;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab30;
                                                    // b262 @0x10001050
                                                    t306 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, t300, 0x0, 0x17698c, t300);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t306;
                                                    t307 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t308 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t307 | t308;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                                                    // b265 @0x10001080
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t322 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t307 | t308, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bab60;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
L_0x10001010:
                                                    // b258 @0x10001010
                                                    _cse51 = __entry_x25 + 0x70;
                                                    t287 = (*(uint64_t*)((uint64_t*)(_cse51)));
                                                    (*(uint64_t*)((uint64_t*)(_cse51))) = t287 - 0xb0;
                                                    t288 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t287))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t287 + 0x8)))) = t288;
                                                    t289 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t287 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t287 + 0x18)))) = t289;
                                                    t290 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t287 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t287 + 0x28)))) = t290;
                                                    t291 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t287 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t287 + 0x38)))) = t291;
                                                    _cse52 = __entry_x25 + 0xc8;
                                                    t292 = (*(uint64_t*)((uint64_t*)(_cse52)));
                                                    _cse53 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t287 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
                                                    (*(uint64_t*)((uint64_t*)((t287 + 0x48)))) = t292;
                                                    _cse54 = __entry_x25 + 0xd8;
                                                    t293 = (*(uint64_t*)((uint64_t*)(_cse54)));
                                                    _cse55 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t287 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
                                                    (*(uint64_t*)((uint64_t*)((t287 + 0x58)))) = t293;
                                                    _cse56 = __entry_x25 + 0xe8;
                                                    t294 = (*(uint64_t*)((uint64_t*)(_cse56)));
                                                    _cse57 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t287 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
                                                    (*(uint64_t*)((uint64_t*)((t287 + 0x68)))) = t294;
                                                    _cse58 = __entry_x25 + 0xf8;
                                                    t295 = (*(uint64_t*)((uint64_t*)(_cse58)));
                                                    _cse59 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t287 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
                                                    (*(uint64_t*)((uint64_t*)((t287 + 0x78)))) = t295;
                                                    t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse52))) = t296;
                                                    t297 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse54))) = t297;
                                                    t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse56))) = t298;
                                                    (*(uint64_t*)((uint64_t*)(_cse59))) = t287;
                                                    (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t299 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b261 @0x10001040
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
                                                    t303 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    _cse60 = __entry_x25 + 0xc8;
                                                    t304 = (*(uint64_t*)((uint64_t*)(_cse60)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t303 | t304;
                                                    t305 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)(_cse60))) = t303 | t305;
                                                    // b264 @0x10001070
                                                    if ((t303 | t305) == 0x0) {
                                                      goto L_0x100010b0;
                                                    }
                                                    // b267 @0x100010a0
                                                    // b270 @0x100010d0
                                                    if ((t303 | t304) != 0x0) {
                                                      // b273 @0x10001100
                                                      // b276 @0x10001130
                                                      t341 = (*(uint64_t*)((uint64_t*)(((t303 | t305) + t303))));
                                                      // b279 @0x10001160
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t341 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c02d0;
                                                      // b280 @0x10001170
                                                      t344 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t303, 0x538, 0x1f9, 0x0);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t344;
                                                      t345 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t345 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0300;
                                                      // b281 @0x10001180
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c0300;
                                                      _cse61 = __entry_x25 + 0xc0;
                                                      t346 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse61))) + t345, (*(uint64_t*)((uint64_t*)(_cse61))), 0x0, t345, 0x6, 0x8);
                                                      if (t346 == 0x0) {
                                                        // b282 @0x10001190
                                                        _cse62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t347 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse62)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse62;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2838 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2836)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b283 @0x100011a0
                                                      t348 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t346)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t346;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2846 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2844)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001110:
                                                      // b274 @0x10001110
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
                                                      t11 = 0x1d;
                                                      t12 = 0x9;
                                                      t13 = 0x237;
                                                      goto L_0x100010e0;
                                                    }
                                                    goto L_0x10001110;
                                                  }
                                                  goto L_0x10000ff0;
                                                }
                                                // b249 @0x10000f80
                                                // b251 @0x10000fa0
                                                t279 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                t280 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                (*(uint64_t*)((uint64_t*)((t279 - 0x10)))) = t280;
                                                (*(uint64_t*)((uint64_t*)((t279 - 0x18)))) = t280;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba6e0;
                                                // b253 @0x10000fc0
                                                t283 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f44, t279, 0x0, 0x17698c, t279);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t283;
                                                t284 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t285 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t284 | t285;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba710;
                                                // b255 @0x10000fe0
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t286 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t284 | t285, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba710;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
                                                goto L_0x10001010;
                                              }
                                              // b239 @0x10000ee0
                                              t3 = 0x2;
                                              t4 = 0x292;
                                              goto L_0x10000160;
                                            }
                                            // b234 @0x10000e90
                                            t3 = 0x8;
                                            t4 = 0x292;
                                            goto L_0x10000160;
                                          }
                                          // b228 @0x10000e30
                                          t3 = 0x3;
                                          t4 = 0x1f9;
                                          goto L_0x10000160;
                                        }
                                        // b219 @0x10000da0
                                        t3 = 0x3;
                                        t4 = 0x1f9;
                                        goto L_0x10000160;
                                      } else {
                                        // b203 @0x10000ca0
                                        t3 = 0x3;
                                        t4 = 0x0; /* t4: never set up on this edge */
                                        goto L_0x10000160;
                                      }
                                    }
                                    // b191 @0x10000be0
                                    // b194 @0x10000c10
                                    t226 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t218))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t226;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba3f0;
                                    // b197 @0x10000c40
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t229 = sub_16e2dc(__entry_x26, __entry_x27, 0x434f7, /*undef*/0x0, /*undef*/0x0, t226);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t229;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba410;
                                    // b201 @0x10000c80
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t232 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dcd8, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t232;
                                    t233 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t234 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t233 | t234;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba440;
                                    // b204 @0x10000cb0
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t235 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t233 | t234, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba440;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2390;
                                    // b206 @0x10000cd0
                                    _cse63 = __entry_x25 + 0x70;
                                    t237 = (*(uint64_t*)((uint64_t*)(_cse63)));
                                    (*(uint64_t*)((uint64_t*)(_cse63))) = t237 - 0xb0;
                                    t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t237))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t237 + 0x8)))) = t238;
                                    t239 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t237 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t237 + 0x18)))) = t239;
                                    t240 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t237 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t237 + 0x28)))) = t240;
                                    t241 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t237 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t237 + 0x38)))) = t241;
                                    _cse64 = __entry_x25 + 0xc8;
                                    t242 = (*(uint64_t*)((uint64_t*)(_cse64)));
                                    _cse65 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t237 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
                                    (*(uint64_t*)((uint64_t*)((t237 + 0x48)))) = t242;
                                    _cse66 = __entry_x25 + 0xd8;
                                    t243 = (*(uint64_t*)((uint64_t*)(_cse66)));
                                    _cse67 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t237 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
                                    (*(uint64_t*)((uint64_t*)((t237 + 0x58)))) = t243;
                                    _cse68 = __entry_x25 + 0xe8;
                                    t244 = (*(uint64_t*)((uint64_t*)(_cse68)));
                                    _cse69 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t237 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
                                    (*(uint64_t*)((uint64_t*)((t237 + 0x68)))) = t244;
                                    _cse70 = __entry_x25 + 0xf8;
                                    t245 = (*(uint64_t*)((uint64_t*)(_cse70)));
                                    _cse71 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t237 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
                                    (*(uint64_t*)((uint64_t*)((t237 + 0x78)))) = t245;
                                    t246 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse64))) = t246;
                                    t247 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse66))) = t247;
                                    t248 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse68))) = t248;
                                    (*(uint64_t*)((uint64_t*)(_cse71))) = t237;
                                    (*(uint64_t*)((uint64_t*)(_cse70))) = 0x620ba440;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t249 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b208 @0x10000cf0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                    t250 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    _cse72 = __entry_x25 + 0xd0;
                                    t251 = (*(uint64_t*)((uint64_t*)(_cse72)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t250 | t251;
                                    t252 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)(_cse72))) = t250 | t252;
                                    // b211 @0x10000d20
                                    if ((t250 | t252) != 0x0) {
                                      // b213 @0x10000d40
                                      // b216 @0x10000d70
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b220 @0x10000db0
                                        // b223 @0x10000de0
                                        if ((t250 | t251) != 0x0) {
                                          // b225 @0x10000e00
                                          // b229 @0x10000e40
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b231 @0x10000e60
                                            // b235 @0x10000ea0
                                            t270 = (*(uint64_t*)((uint64_t*)(((t250 | t252) + t250))));
                                            // b237 @0x10000ec0
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t270 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24b0;
                                            // b240 @0x10000ef0
                                            t271 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cd7, 0x18, t250, 0x480, 0x1f9, 0x0);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t271;
                                            // b242 @0x10000f10
                                            t273 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t273 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t273 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t273 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24f0;
                                            // b244 @0x10000f30
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c24f0;
                                            _cse73 = __entry_x25 + 0xc0;
                                            t275 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse73))) + t273, (*(uint64_t*)((uint64_t*)(_cse73))), 0x0, t273, 0x0, 0x1a);
                                            if (t275 == 0x0) {
                                              // b246 @0x10000f50
                                              _cse74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t277 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2262 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2260)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b247 @0x10000f60
                                            t278 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t275)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t275;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2270 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2268)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e70:
                                            // b232 @0x10000e70
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                            t8 = 0x36;
                                            t9 = 0x1b;
                                            t10 = 0x237;
                                            goto L_0x10000d80;
                                          }
                                          goto L_0x10000e70;
                                        }
                                        // b226 @0x10000e10
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                        t8 = 0x39;
                                        t9 = 0xa;
                                        t10 = 0x237;
                                        goto L_0x10000d80;
                                      }
                                      // b221 @0x10000dc0
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                      t8 = 0x3c;
                                      t9 = 0x19;
                                      t10 = 0x237;
                                      goto L_0x10000d80;
                                    }
                                    goto L_0x10000d50;
                                  }
                                  goto L_0x10000820;
                                }
                                // b126 @0x100007d0
                                t3 = 0x8;
                                t4 = 0x292;
                                goto L_0x10000160;
                              }
                              // b123 @0x100007a0
                              t3 = 0x19;
                              t4 = 0x292;
                              goto L_0x10000160;
                            }
                            // b120 @0x10000770
                            t3 = 0x2;
                            t4 = 0x1f9;
                            goto L_0x10000160;
                          }
                          // b116 @0x10000730
                          t3 = 0x2;
                          t4 = 0x1f9;
                          goto L_0x10000160;
                        }
                        // b112 @0x100006f0
                        t3 = 0x2;
                        t4 = 0x1f9;
                        goto L_0x10000160;
                      }
                      // b108 @0x100006b0
                      t3 = 0x2;
                      t4 = 0x1f9;
                      goto L_0x10000160;
                    }
                    // b104 @0x10000670
                    t3 = 0x2;
                    t4 = 0x1f9;
                    goto L_0x10000160;
                  }
                  // b100 @0x10000630
                  t3 = 0x9;
                  t4 = 0x0; /* t4: never set up on this edge */
                  goto L_0x10000160;
                }
                // b92 @0x100005b0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
                // b94 @0x100005d0
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t157 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2c8, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t157;
                t158 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t158 | t159;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9cb0;
                // b96 @0x100005f0
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t161 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t158 | t159, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9cb0;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
                goto L_0x10000200;
              }
              // b85 @0x10000540
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9bd0;
              // b87 @0x10000560
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t150 = sub_16e2dc(__entry_x26, __entry_x27, 0x431cc, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t150;
              t151 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t151 | t152;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c00;
              // b89 @0x10000580
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t154 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t151 | t152, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
              goto L_0x10000200;
            }
            // b78 @0x100004d0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b30;
            // b80 @0x100004f0
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t144 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f8f7, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t144;
            t145 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t145 | t146;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b60;
            // b82 @0x10000510
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t148 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t145 | t146, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9b60;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
            goto L_0x10000200;
          }
          // b71 @0x10000460
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a90;
          // b73 @0x10000480
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t138 = sub_16e2dc(__entry_x26, __entry_x27, 0x43ae4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t138;
          t139 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t139 | t140;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ac0;
          // b75 @0x100004a0
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t142 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t139 | t140, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9ac0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
          goto L_0x10000200;
        }
        // b61 @0x100003c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99f0;
        // b64 @0x100003f0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t130 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t130;
        t131 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t131 | t132;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a20;
        // b68 @0x10000430
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t136 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t131 | t132, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9a20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
        goto L_0x10000200;
      }
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9950;
      // b53 @0x10000340
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t120 = sub_16e2dc(__entry_x26, __entry_x27, 0x431b9, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t120;
      t121 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t121 | t122;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9980;
      // b56 @0x10000370
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t125 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t121 | t122, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9980;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000200;
    }
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
    // b39 @0x10000260
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t100 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t101 | t102;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98e0;
    // b42 @0x10000290
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t104 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t101 | t102, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b98e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
L_0x10000200:
    // b33 @0x10000200
    _cse75 = __entry_x25 + 0x70;
    t84 = (*(uint64_t*)((uint64_t*)(_cse75)));
    (*(uint64_t*)((uint64_t*)(_cse75))) = t84 - 0xb0;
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
    _cse76 = __entry_x25 + 0xc8;
    t89 = (*(uint64_t*)((uint64_t*)(_cse76)));
    _cse77 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t84 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
    (*(uint64_t*)((uint64_t*)((t84 + 0x48)))) = t89;
    _cse78 = __entry_x25 + 0xd8;
    t90 = (*(uint64_t*)((uint64_t*)(_cse78)));
    _cse79 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t84 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
    (*(uint64_t*)((uint64_t*)((t84 + 0x58)))) = t90;
    _cse80 = __entry_x25 + 0xe8;
    t91 = (*(uint64_t*)((uint64_t*)(_cse80)));
    _cse81 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t84 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
    (*(uint64_t*)((uint64_t*)((t84 + 0x68)))) = t91;
    _cse82 = __entry_x25 + 0xf8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse82)));
    _cse83 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t84 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
    (*(uint64_t*)((uint64_t*)((t84 + 0x78)))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse76))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse78))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse80))) = t95;
    (*(uint64_t*)((uint64_t*)(_cse83))) = t84;
    (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t96 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b35 @0x10000220
    t97 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t97 | t98;
    // b38 @0x10000250
    _cse84 = __entry_x25 + 0xc0;
    t99 = (*(uint64_t*)((uint64_t*)(_cse84)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97 | t99;
    (*(uint64_t*)((uint64_t*)(_cse84))) = 0x0;
    // b41 @0x10000280
    if ((t97 | t99) == 0x0) {
      goto L_0x100002c0;
    }
    // b44 @0x100002b0
    // b47 @0x100002e0
    if ((t97 | t98) != 0x0) {
      // b51 @0x10000320
      // b55 @0x10000360
      t124 = (*(uint64_t*)((uint64_t*)(((t97 | t99) + t97))));
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t124 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea90;
      // b60 @0x100003b0
      t127 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x1a, 0x292, 0x30, t97 | t99, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t127;
      t128 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t128 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620beac0;
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620beac0;
      _cse85 = __entry_x25 + 0xd0;
      t129 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse85))) + t128, (*(uint64_t*)((uint64_t*)(_cse85))), 0x0, t128, 0x6, 0x8);
      if (t129 == 0x0) {
        // b66 @0x10000410
        _cse86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t134 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %871 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%869)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b67 @0x10000420
      t135 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t129)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t129;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %879 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%877)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000330:
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
      t5 = 0x40;
      t6 = 0x9;
      t7 = 0x292;
      goto L_0x100002f0;
    }
    goto L_0x10000330;
  }
  // b21 @0x10000140
  t3 = 0x192;
  t4 = t58;
L_0x10000160:
  // b23 @0x10000160
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0d0;
  // b25 @0x10000180
  _cse87 = __entry_x25 + 0xf0;
  t63 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse90 = (uint32_t)(t61);
  _cse89 = _cse90 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse89;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64;
  _cse91 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t65;
  _cse93 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t66;
  _cse94 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse94)));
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
  (*(uint64_t*)((uint64_t*)(_cse88))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t63 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t63 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t63 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t63 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t63 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t75;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t63;
  t76 = sub_16e25c(__entry_x27, _cse89, 0x249, 0x1c, 0x0, t3, 0x187594, t4);
  _cse95 = t67 + 0x10;
  t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse95)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse95;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %437 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%435)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100010b0:
  // b268 @0x100010b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
  t11 = 0x20;
  t12 = 0x19;
  t13 = t303;
L_0x100010e0:
  // b271 @0x100010e0
  _cse96 = __entry_x25 + 0xf0;
  t324 = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t303;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t303 | t305;
  _cse97 = __entry_x25 + 0xd8;
  t325 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t325;
  _cse98 = __entry_x25 + 0xe8;
  t326 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t326;
  _cse100 = __entry_x25 + 0xf8;
  t327 = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t327;
  t328 = (*(uint64_t*)((uint64_t*)((t324 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t324)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t328;
  t329 = (*(uint64_t*)((uint64_t*)((t324 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t324 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t329;
  t330 = (*(uint64_t*)((uint64_t*)((t324 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t324 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t330;
  t331 = (*(uint64_t*)((uint64_t*)((t324 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t324 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t331;
  t332 = (*(uint64_t*)((uint64_t*)((t324 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t324 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t332;
  t333 = (*(uint64_t*)((uint64_t*)((t324 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t324 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t333;
  t334 = (*(uint64_t*)((uint64_t*)((t324 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((t324 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t334;
  t335 = (*(uint64_t*)((uint64_t*)((t324 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t324 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t335;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t324;
  t336 = sub_16e25c(__entry_x27, t11, 0x187594, t12, t303, 0x1a, t13, 0x0);
  _cse101 = t327 + 0x10;
  t337 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse101)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse101;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2727 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2725)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d50:
  // b214 @0x10000d50
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
  t8 = 0x3f;
  t9 = 0x1a;
  t10 = t250;
L_0x10000d80:
  // b217 @0x10000d80
  _cse102 = __entry_x25 + 0xf0;
  t254 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xc8;
  t255 = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t250;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t255;
  _cse104 = __entry_x25 + 0xd8;
  t256 = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t250 | t252;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t256;
  _cse105 = __entry_x25 + 0xe8;
  t257 = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t257;
  _cse106 = __entry_x25 + 0xf8;
  t258 = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t258;
  t259 = (*(uint64_t*)((uint64_t*)((t254 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t254)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t259;
  t260 = (*(uint64_t*)((uint64_t*)((t254 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t254 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t260;
  t261 = (*(uint64_t*)((uint64_t*)((t254 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t254 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t261;
  t262 = (*(uint64_t*)((uint64_t*)((t254 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t254 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t262;
  t263 = (*(uint64_t*)((uint64_t*)((t254 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t254 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t263;
  t264 = (*(uint64_t*)((uint64_t*)((t254 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t254 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t264;
  t265 = (*(uint64_t*)((uint64_t*)((t254 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t254 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t265;
  t266 = (*(uint64_t*)((uint64_t*)((t254 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t254 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t266;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t254;
  t267 = sub_16e25c(__entry_x27, t8, 0x187594, t9, t250, 0x1c, t10, 0x0);
  _cse107 = t258 + 0x10;
  t268 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse107)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse107;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2086 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2084)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002c0:
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
  t5 = 0x42;
  t6 = 0x19;
  t7 = t99;
L_0x100002f0:
  // b48 @0x100002f0
  _cse108 = __entry_x25 + 0xf0;
  t106 = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse109 = t97 | t99;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse109;
  _cse110 = __entry_x25 + 0xd8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse110)));
  _cse111 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t107;
  _cse112 = __entry_x25 + 0xe8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse112)));
  _cse113 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse113)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t108;
  _cse114 = __entry_x25 + 0xf8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse114)));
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
  (*(uint64_t*)((uint64_t*)(_cse111))) = (*(uint64_t*)((uint64_t*)((t106 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t106 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = (*(uint64_t*)((uint64_t*)((t106 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t106 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t106 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = t117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t106;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t118 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t5, 0x292, t6, _cse109, t7);
  _cse115 = t109 + 0x10;
  t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse115)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse115;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %735 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%733)), const:i64(0x3)), const:i64(0x63000000))");
}
