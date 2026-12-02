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
  uint16_t* t0, t1, t3, t4;
  uint64_t t2, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14, t15;
  uint64_t t16, t17, t18, t19, t20, t21, t22, t23, t24, t25, t26, t27;
  uint64_t t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38, t39;
  uint64_t t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135;
  uint64_t t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147;
  uint64_t t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158, t159;
  uint64_t t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170, t171;
  uint64_t t172, t173, t174, t175, t176, t177, t178, t179, t180, t181, t182, t183;
  uint64_t t184, t185, t186, t187, t188, t189, t190, t191, t192, t193, t194, t195;
  uint64_t t196, t197, t198, t199, t200, t201, t202, t203, t204, t205, t206, t207;
  uint64_t t208, t209, t210, t211, t212, t213, t214, t215, t216, t217, t218, t219;
  uint64_t t220, t221, t222, t223, t224, t225, t226, t227, t228, t229, t230, t231;
  uint64_t t232, t233, t234, t235, t236, t237, t238, t239, t240, t241, t242, t243;
  uint64_t t244, t245, t246, t247, t248, t249, t250, t251, t252, t253, t254, t255;
  uint64_t t256, t257, t258, t259, t260, t261, t262, t263, t264, t265, t266, t267;
  uint64_t t268, t269, t270, t271, t272, t273, t274, t275, t276, t277, t278, t279;
  uint64_t t280, t281, t282, t283, t284, t285, t286, t287, t288, t289, t290, t291;
  uint64_t t292, t293, t294, t295, t296, t297, t298, t299, t300, t301, t302, t303;
  uint64_t t304, t305, t306, t307, t308, t309, t310, t311, t312, t313, t314, t315;
  uint64_t t316, t317, t318, t319, t320, t321, t322, t323, t324, t325, t326, t327;
  uint64_t t328, t329, t330, t331, t332, t333, t334, t335, t336, t337, t338, t339;
  uint64_t t340, t341, t342, t343, t344, t345, t346, t347, t348, t349, t350, t351;
  uint64_t t352, t353, t354, t355, t356, t357, t358, t359, t360, t361, t362, t363;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71;
  uint64_t _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83;
  uint64_t _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95;
  uint64_t _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse105, _cse104, _cse106, _cse107;
  uint64_t _cse108, _cse109, _cse110, _cse111, _cse112, _cse114, _cse113, _cse115, _cse116, _cse117, _cse118, _cse119;
  uint64_t _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130, _cse132;
  uint64_t _cse133, _cse134, _cse135, _cse136, _cse137, _cse138, _cse139, _cse140, _cse141, _cse142, _cse143, _cse144;
  uint64_t _cse145, _cse146, _cse147, _cse148;
  uint32_t _cse131;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0x140;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t5))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x8)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x18)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x28)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x38)))) = t9;
  _cse1 = __entry_x25 + 0xc8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x48)))) = t10;
  _cse3 = __entry_x25 + 0xd8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x58)))) = t11;
  _cse5 = __entry_x25 + 0xe8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x68)))) = t12;
  _cse7 = __entry_x25 + 0xf8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x78)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t5;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffec0);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cc10;
  // b3 @0x10000020
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e2dc(__entry_x26, __entry_x27, 0x6573, 0x19, /*undef*/0x0, 0x30, /*undef*/0x0, 0x17b6c0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t19;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cc30;
  // b4 @0x10000030
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x6269, /*undef*/0x0, /*undef*/0x0, 0x21c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cc60;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200cc60;
  _cse9 = __entry_x25 + 0xc8;
  t22 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + t21, (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, t21, 0x9, 0x8);
  if (t22 == 0x0) {
    goto L_0x10000050;
  }
  // b7 @0x10000060
  t23 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t22)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t22;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %141 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%139)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000050:
  // b6 @0x10000050
  // b8 @0x10000070
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t24 != 0x0) {
    // b9 @0x10000080
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t24;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200cca0;
    // b13 @0x100000c0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x60a0, /*undef*/0x0, /*undef*/0x0, 0x8, t24, 0x221);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41 | t42;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ccd0;
    // b14 @0x100000d0
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t43 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t41 | t42, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ccd0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b3a0;
    // b15 @0x100000e0
    _cse10 = __entry_x25 + 0x70;
    t44 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t44 - 0xb0;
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
    _cse11 = __entry_x25 + 0xc8;
    t49 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
    _cse13 = __entry_x25 + 0xd8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse13)));
    _cse14 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
    _cse15 = __entry_x25 + 0xe8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
    _cse17 = __entry_x25 + 0xf8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t55;
    (*(uint64_t*)((uint64_t*)(_cse18))) = t44;
    (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6200ccd0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b16 @0x100000f0
    t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse19 = __entry_x25 + 0xc0;
    t58 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t57 | t58;
    (*(uint64_t*)((uint64_t*)(_cse19))) = 0x0;
    // b17 @0x10000100
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t59 != 0x0) {
      // b18 @0x10000110
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b3f0;
      // b20 @0x10000130
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t60 = sub_16e2dc(__entry_x26, __entry_x27, 0x67c8, /*undef*/0x0, 0x292, 0x19, t57 | t58, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t60;
      // b22 @0x10000150
      t75 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t76 = (*(uint64_t*)((uint64_t*)((t60 + t75))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t76;
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t75;
      // b24 @0x10000170
      if (t76 == 0x0) {
        // b25 @0x10000180
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b470;
        // b27 @0x100001a0
        t77 = sub_16e2dc(__entry_x26, __entry_x27, 0x656b, 0x2a0, 0x1c, 0x17a1f4, t75, 0x0);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t77;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b490;
        // b29 @0x100001c0
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t79 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200b490;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aa10;
        // b31 @0x100001e0
        _cse20 = __entry_x25 + 0x70;
        t82 = (*(uint64_t*)((uint64_t*)(_cse20)));
        (*(uint64_t*)((uint64_t*)(_cse20))) = t82 - 0xb0;
        t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t82 + 0x8)))) = t83;
        t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t82 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t82 + 0x18)))) = t84;
        t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t82 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t82 + 0x28)))) = t85;
        t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t82 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t82 + 0x38)))) = t86;
        _cse21 = __entry_x25 + 0xc8;
        t87 = (*(uint64_t*)((uint64_t*)(_cse21)));
        _cse22 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t82 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
        (*(uint64_t*)((uint64_t*)((t82 + 0x48)))) = t87;
        _cse23 = __entry_x25 + 0xd8;
        t88 = (*(uint64_t*)((uint64_t*)(_cse23)));
        _cse24 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t82 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
        (*(uint64_t*)((uint64_t*)((t82 + 0x58)))) = t88;
        _cse25 = __entry_x25 + 0xe8;
        t89 = (*(uint64_t*)((uint64_t*)(_cse25)));
        _cse26 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t82 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
        (*(uint64_t*)((uint64_t*)((t82 + 0x68)))) = t89;
        _cse27 = __entry_x25 + 0xf8;
        t90 = (*(uint64_t*)((uint64_t*)(_cse27)));
        _cse28 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t82 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
        (*(uint64_t*)((uint64_t*)((t82 + 0x78)))) = t90;
        t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse21))) = t91;
        t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = t92;
        t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = t93;
        (*(uint64_t*)((uint64_t*)(_cse28))) = t82;
        (*(uint64_t*)((uint64_t*)(_cse27))) = 0x6200b490;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t94 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aa20;
        // b33 @0x10000200
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x67c0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96;
        // b35 @0x10000220
        t97 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t98 = (*(uint64_t*)((uint64_t*)((t96 + t97))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t98;
        // b38 @0x10000250
        if (t98 == 0x0) {
          // b41 @0x10000280
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aa70;
          // b45 @0x100002c0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t101 = sub_16e2dc(__entry_x26, __entry_x27, 0x6533, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t101;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aa90;
          // b49 @0x10000300
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200aa90;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t120 = sub_161474(__entry_x28, __entry_x27, 0x37, /*undef*/0x0, /*undef*/0x0, 0x11);
          if (t120 == 0x0) {
            // b52 @0x10000330
            // b57 @0x10000380
            t126 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            // b61 @0x100003c0
            t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint64_t*)((uint64_t*)((t131 + t126)))) = t127;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aac0;
            // b64 @0x100003f0
            _cse29 = __entry_x25 + 0xf0;
            t136 = (*(uint64_t*)((uint64_t*)(_cse29)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t126 | t127;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t131;
            _cse30 = __entry_x25 + 0xd8;
            t137 = (*(uint64_t*)((uint64_t*)(_cse30)));
            _cse31 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t137;
            _cse32 = __entry_x25 + 0xe8;
            t138 = (*(uint64_t*)((uint64_t*)(_cse32)));
            _cse33 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t138;
            _cse34 = __entry_x25 + 0xf8;
            t139 = (*(uint64_t*)((uint64_t*)(_cse34)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t139;
            t140 = (*(uint64_t*)((uint64_t*)((t136 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t136)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t140;
            t141 = (*(uint64_t*)((uint64_t*)((t136 + 0x18))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x10))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t141;
            t142 = (*(uint64_t*)((uint64_t*)((t136 + 0x28))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x20))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t142;
            t143 = (*(uint64_t*)((uint64_t*)((t136 + 0x38))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x30))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t143;
            t144 = (*(uint64_t*)((uint64_t*)((t136 + 0x48))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x40))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144;
            t145 = (*(uint64_t*)((uint64_t*)((t136 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t136 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse30))) = t145;
            t146 = (*(uint64_t*)((uint64_t*)((t136 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t136 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse32))) = t146;
            t147 = (*(uint64_t*)((uint64_t*)((t136 + 0x78))));
            (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t136 + 0x70))));
            (*(uint64_t*)((uint64_t*)(_cse34))) = t147;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t136;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t148 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, 0x8, /*undef*/0x0, t127, 0x0);
            _cse35 = t139 + 0x10;
            t149 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
            __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1029 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1027)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b53 @0x10000340
          t123 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t120)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t120;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %847 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%845)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aac0;
        // b46 @0x100002d0
        _cse36 = __entry_x25 + 0xf0;
        t102 = (*(uint64_t*)((uint64_t*)(_cse36)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t98;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t96;
        _cse37 = __entry_x25 + 0xd8;
        t103 = (*(uint64_t*)((uint64_t*)(_cse37)));
        _cse38 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t103;
        _cse39 = __entry_x25 + 0xe8;
        t104 = (*(uint64_t*)((uint64_t*)(_cse39)));
        _cse40 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t104;
        _cse41 = __entry_x25 + 0xf8;
        t105 = (*(uint64_t*)((uint64_t*)(_cse41)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t105;
        t106 = (*(uint64_t*)((uint64_t*)((t102 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t102)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t106;
        t107 = (*(uint64_t*)((uint64_t*)((t102 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t107;
        t108 = (*(uint64_t*)((uint64_t*)((t102 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t108;
        t109 = (*(uint64_t*)((uint64_t*)((t102 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t109;
        t110 = (*(uint64_t*)((uint64_t*)((t102 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t102 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110;
        t111 = (*(uint64_t*)((uint64_t*)((t102 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t102 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse37))) = t111;
        t112 = (*(uint64_t*)((uint64_t*)((t102 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t102 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse39))) = t112;
        t113 = (*(uint64_t*)((uint64_t*)((t102 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t102 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse41))) = t113;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t102;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t114 = sub_16e25c(__entry_x27, t97, 0x18, /*undef*/0x0, 0x7, t98);
        _cse42 = t105 + 0x10;
        t115 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %770 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%768)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b960;
      // b28 @0x100001b0
      t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x67d0, 0x2a0, 0x51, 0x0, t75, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t78;
      // b30 @0x100001d0
      t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t81 = (*(uint64_t*)((uint64_t*)((t78 + t80))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t81;
      // b32 @0x100001f0
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t80 | t95;
      // b34 @0x10000210
      if (t81 == 0x0) {
        // b36 @0x10000230
        // b39 @0x10000260
        t99 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t80))));
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t99 + 0xf8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b9e0;
        // b47 @0x100002e0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t116 = sub_16e2dc(__entry_x26, __entry_x27, 0x6573, 0x1d, /*undef*/0x0, 0xf8, t95);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t116;
        t117 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t117 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ba10;
        // b50 @0x10000310
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ba10;
        _cse43 = __entry_x25 + 0xe8;
        t121 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse43))) + t117, (*(uint64_t*)((uint64_t*)(_cse43))), 0x0, t117, 0x6, 0x8);
        if (t121 == 0x0) {
          // b54 @0x10000350
          // b58 @0x10000390
          t128 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t128 | t129;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ba30;
          // b62 @0x100003d0
          t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          _cse44 = t128 | t132;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse44;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t133 = sub_16e220(__entry_x27, 0x0, _cse44, t128, _cse44, /*undef*/0x0, t129, 0x1a);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ba30;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a870;
          // b65 @0x10000400
          _cse45 = __entry_x25 + 0x70;
          t150 = (*(uint64_t*)((uint64_t*)(_cse45)));
          (*(uint64_t*)((uint64_t*)(_cse45))) = t150 - 0xb0;
          t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t150))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t150 + 0x8)))) = t151;
          t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t150 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t150 + 0x18)))) = t152;
          t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t150 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t150 + 0x28)))) = t153;
          t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t150 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t150 + 0x38)))) = t154;
          _cse46 = __entry_x25 + 0xc8;
          t155 = (*(uint64_t*)((uint64_t*)(_cse46)));
          _cse47 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t150 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
          (*(uint64_t*)((uint64_t*)((t150 + 0x48)))) = t155;
          _cse48 = __entry_x25 + 0xd8;
          t156 = (*(uint64_t*)((uint64_t*)(_cse48)));
          _cse49 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t150 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
          (*(uint64_t*)((uint64_t*)((t150 + 0x58)))) = t156;
          _cse50 = __entry_x25 + 0xe8;
          t157 = (*(uint64_t*)((uint64_t*)(_cse50)));
          _cse51 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t150 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
          (*(uint64_t*)((uint64_t*)((t150 + 0x68)))) = t157;
          _cse52 = __entry_x25 + 0xf8;
          t158 = (*(uint64_t*)((uint64_t*)(_cse52)));
          _cse53 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t150 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
          (*(uint64_t*)((uint64_t*)((t150 + 0x78)))) = t158;
          t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse46))) = t159;
          t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse48))) = t160;
          t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse50))) = t161;
          (*(uint64_t*)((uint64_t*)(_cse53))) = t150;
          (*(uint64_t*)((uint64_t*)(_cse52))) = 0x6200ba30;
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t162 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
          // b68 @0x10000430
          t163 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          // b71 @0x10000460
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x720))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a8a0;
          // b75 @0x100004a0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t168 = sub_16e2dc(__entry_x26, __entry_x27, 0x6523, 0x19, /*undef*/0x0, 0x720, /*undef*/0x0, 0x17b6c0);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t168;
          t169 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t169 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a8d0;
          // b79 @0x100004e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a8d0;
          _cse54 = __entry_x25 + 0xc8;
          t172 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse54))) + t169, (*(uint64_t*)((uint64_t*)(_cse54))), 0x0, t169, 0x6, 0x8);
          if (t172 == 0x0) {
            goto L_0x10000520;
          } else {
            t0 = t172;
          }
          goto L_0x10000530;
        }
        // b55 @0x10000360
        t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t121)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t121;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %857 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%855)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b37 @0x10000240
      // b40 @0x10000270
      t100 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t80))));
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x538))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bcf0;
      // b48 @0x100002f0
      t118 = sub_16e2dc(__entry_x26, __entry_x27, 0x6573, 0x2, 0x33, 0x538, t95);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t118;
      t119 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t119 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      // b51 @0x10000320
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t119 | t122;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bd30;
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200bd30;
      _cse55 = __entry_x25 + 0x10;
      t125 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse55))) + t119, (*(uint64_t*)((uint64_t*)(_cse55))), 0x0, t119, t122, 0x8);
      if (t125 == 0x0) {
        // b59 @0x100003a0
        // b63 @0x100003e0
        t134 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t134 | t135;
        if (t135 == 0x0) {
          goto L_0x10000420;
        }
        // b66 @0x10000410
        // b69 @0x10000440
        t164 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t134))));
        // b72 @0x10000470
        t167 = (*(uint64_t*)((uint64_t*)((t164 + 0x110))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t167;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t134))));
        // b76 @0x100004b0
        t170 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t134))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t170;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bdb0;
        // b80 @0x100004f0
        t173 = sub_16e2dc(__entry_x26, __entry_x27, 0x6592, 0x1f9, 0x0, t170, 0x18, t167);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t173;
        t174 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t174 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        // b85 @0x10000540
        t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t174 | t176;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bdf0;
        // b90 @0x10000590
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200bdf0;
        _cse56 = __entry_x25 + 0xc0;
        t180 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse56))) + t174, (*(uint64_t*)((uint64_t*)(_cse56))), 0x0, t174, t176, 0x8);
        if (t180 != 0x0) {
          // b96 @0x100005f0
          t184 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t180)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t180;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1371 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1369)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000420:
          // b67 @0x10000420
          // b70 @0x10000450
          t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t134 | t165;
          t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
          if (t166 != 0x0) {
            // b73 @0x10000480
            // b77 @0x100004c0
            t171 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t134))));
            // b81 @0x10000500
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t171 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bee0;
            // b86 @0x10000550
            t177 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x18, t134 | t165, 0xb8, 0x1f9, 0x0);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t177;
            t178 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t178 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            // b91 @0x100005a0
            t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t178 | t181;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bf20;
            // b97 @0x10000600
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200bf20;
            _cse57 = __entry_x25 + 0xc0;
            t185 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse57))) + t178, (*(uint64_t*)((uint64_t*)(_cse57))), 0x0, t178, t181, 0x8);
            if (t185 != 0x0) {
              // b104 @0x10000670
              t201 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t185)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t185;
              __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1489 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1487)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b103 @0x10000660
            // b110 @0x100006d0
            t207 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t207 | t208;
            // b117 @0x10000740
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
            // b123 @0x100007a0
            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) == 0x0) {
              // b130 @0x10000810
              // b136 @0x10000870
              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                // b143 @0x100008e0
                // b151 @0x10000960
                // b161 @0x10000a00
                // b170 @0x10000a90
                t275 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t207))));
                // b177 @0x10000b00
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t275 + 0xb8))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c040;
                // b184 @0x10000b70
                t284 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x1d, 0x0, 0xb8, t208, 0x173);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t284;
                t285 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t285 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                // b190 @0x10000bd0
                t290 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t285 | t290;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c080;
                // b198 @0x10000c50
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c080;
                _cse58 = __entry_x25 + 0xe8;
                t294 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse58))) + t285, (*(uint64_t*)((uint64_t*)(_cse58))), 0x0, t285, t290, 0x8);
                if (t294 == 0x0) {
                  goto L_0x100009b0;
                } else {
                  t3 = t294;
                }
                goto L_0x100009c0;
              }
              // b144 @0x100008f0
              // b152 @0x10000970
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t207;
              goto L_0x10000a20;
            }
            // b129 @0x10000800
            // b135 @0x10000860
            t248 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t207))));
            // b142 @0x100008d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t248 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bf90;
            // b150 @0x10000950
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t253 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x1d, /*undef*/0x0, 0xb8, t208, 0x1f9);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t253;
            t254 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t254 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            // b160 @0x100009f0
            t270 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t254 | t270;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bfd0;
            // b169 @0x10000a80
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200bfd0;
            _cse59 = __entry_x25 + 0xe8;
            t274 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse59))) + t254, (*(uint64_t*)((uint64_t*)(_cse59))), 0x0, t254, t270, 0x8);
            if (t274 != 0x0) {
              t1 = t274;
              goto L_0x100007c0;
            }
            goto L_0x100007b0;
          } else {
            // b74 @0x10000490
            // b78 @0x100004d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
            // b82 @0x10000510
            if ((t134 | t135) == 0x0) {
              // b88 @0x10000570
              // b93 @0x100005c0
              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                // b99 @0x10000620
                // b106 @0x10000690
                // b112 @0x100006f0
                // b119 @0x10000760
                t240 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t134))));
                // b126 @0x100007d0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t240 + 0xb8))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c040;
                // b132 @0x10000830
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t243 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x1d, 0x0, 0xb8, /*undef*/0x0, 0x173);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t243;
                t244 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t244 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                // b139 @0x100008a0
                t249 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t244 | t249;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c080;
                // b147 @0x10000920
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c080;
                _cse60 = __entry_x25 + 0xe8;
                t252 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse60))) + t244, (*(uint64_t*)((uint64_t*)(_cse60))), 0x0, t244, t249, 0x8);
                if (t252 == 0x0) {
                  goto L_0x100009b0;
                } else {
                  t3 = t252;
                }
                goto L_0x100009c0;
              }
              // b100 @0x10000630
              // b107 @0x100006a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t134;
              goto L_0x10000710;
            }
            // b87 @0x10000560
            // b92 @0x100005b0
            t182 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t134))));
            // b98 @0x10000610
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t182 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bf90;
            // b105 @0x10000680
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t202 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x1d, t134 | t165, 0xb8, /*undef*/0x0, 0x1f9);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t202;
            t203 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t203 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            // b111 @0x100006e0
            t209 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t203 | t209;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bfd0;
            // b118 @0x10000750
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200bfd0;
            _cse61 = __entry_x25 + 0xe8;
            t239 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse61))) + t203, (*(uint64_t*)((uint64_t*)(_cse61))), 0x0, t203, t209, 0x8);
            if (t239 != 0x0) {
              t1 = t239;
              goto L_0x100007c0;
            }
            goto L_0x100007b0;
          }
        }
        // b95 @0x100005e0
        // b102 @0x10000650
        t199 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t199 | t200;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200be10;
        // b109 @0x100006c0
        t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        _cse62 = t199 | t205;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse62;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t206 = sub_16e220(__entry_x27, 0x0, _cse62, t199, _cse62, /*undef*/0x0, t200, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200be10;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a870;
        // b116 @0x10000730
        _cse63 = __entry_x25 + 0x70;
        t226 = (*(uint64_t*)((uint64_t*)(_cse63)));
        (*(uint64_t*)((uint64_t*)(_cse63))) = t226 - 0xb0;
        t227 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t226))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t226 + 0x8)))) = t227;
        t228 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t226 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t226 + 0x18)))) = t228;
        t229 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t226 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t226 + 0x28)))) = t229;
        t230 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t226 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t226 + 0x38)))) = t230;
        _cse64 = __entry_x25 + 0xc8;
        t231 = (*(uint64_t*)((uint64_t*)(_cse64)));
        _cse65 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t226 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
        (*(uint64_t*)((uint64_t*)((t226 + 0x48)))) = t231;
        _cse66 = __entry_x25 + 0xd8;
        t232 = (*(uint64_t*)((uint64_t*)(_cse66)));
        _cse67 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t226 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
        (*(uint64_t*)((uint64_t*)((t226 + 0x58)))) = t232;
        _cse68 = __entry_x25 + 0xe8;
        t233 = (*(uint64_t*)((uint64_t*)(_cse68)));
        _cse69 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t226 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
        (*(uint64_t*)((uint64_t*)((t226 + 0x68)))) = t233;
        _cse70 = __entry_x25 + 0xf8;
        t234 = (*(uint64_t*)((uint64_t*)(_cse70)));
        _cse71 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t226 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
        (*(uint64_t*)((uint64_t*)((t226 + 0x78)))) = t234;
        t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse64))) = t235;
        t236 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse66))) = t236;
        t237 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse68))) = t237;
        (*(uint64_t*)((uint64_t*)(_cse71))) = t226;
        (*(uint64_t*)((uint64_t*)(_cse70))) = 0x6200be10;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t238 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b122 @0x10000790
        t241 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b128 @0x100007f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t241 + 0x720))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a8a0;
        // b134 @0x10000850
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t246 = sub_16e2dc(__entry_x26, __entry_x27, 0x6523, 0x19, /*undef*/0x0, 0x720, /*undef*/0x0, 0x17b6c0);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t246;
        t247 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t247 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a8d0;
        // b141 @0x100008c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a8d0;
        _cse72 = __entry_x25 + 0xc8;
        t250 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse72))) + t247, (*(uint64_t*)((uint64_t*)(_cse72))), 0x0, t247, 0x6, 0x8);
        if (t250 != 0x0) {
          t0 = t250;
          goto L_0x10000530;
        }
        goto L_0x10000520;
      }
      // b60 @0x100003b0
      t130 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t125)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t125;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %897 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%895)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c170;
    // b21 @0x10000140
    _cse73 = __entry_x25 + 0xf0;
    t61 = (*(uint64_t*)((uint64_t*)(_cse73)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t59;
    _cse74 = __entry_x25 + 0xd8;
    t62 = (*(uint64_t*)((uint64_t*)(_cse74)));
    _cse75 = t57 | t58;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse75;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t62;
    _cse76 = __entry_x25 + 0xe8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse76)));
    _cse77 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t63;
    _cse78 = __entry_x25 + 0xf8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse78)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((t61 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t61)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((t61 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((t61 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((t61 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((t61 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((t61 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse74))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((t61 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t61 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse76))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((t61 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t61 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse78))) = t72;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t61;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t73 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xda, 0x292, 0x19, _cse75, t58);
    _cse79 = t64 + 0x10;
    t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse79)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse79;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %457 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%455)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ed30;
  // b12 @0x100000b0
  _cse80 = __entry_x25 + 0xf0;
  t25 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26;
  _cse83 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
  _cse85 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse86 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t28;
  _cse87 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t25 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x20c, /*undef*/0x0, 0x8, /*undef*/0x0, 0x181aa8);
  _cse88 = t29 + 0x10;
  t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse88)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse88;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %241 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%239)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000710:
  // b114 @0x10000710
  t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t210 == 0x0) {
    // b121 @0x10000780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  }
  // b120 @0x10000770
  // b127 @0x100007e0
  // b133 @0x10000840
  t245 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b140 @0x100008b0
  if ((uint32_t)(t245) != 0x0) {
    goto L_0x10000940;
  }
  // b148 @0x10000930
  // b158 @0x100009d0
  t257 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t134))));
  // b168 @0x10000a70
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t257 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c120;
  // b176 @0x10000af0
  t278 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x19, 0x19, 0xb8, 0x17b6c0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t278;
  t279 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t279 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b183 @0x10000b60
  t283 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t279 | t283;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c160;
  // b189 @0x10000bc0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c160;
  _cse89 = __entry_x25 + 0xc8;
  t289 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse89))) + t279, (*(uint64_t*)((uint64_t*)(_cse89))), 0x0, t279, t283, 0x8);
  if (t289 == 0x0) {
    goto L_0x10000c30;
  } else {
    t4 = t289;
  }
  goto L_0x10000c40;
L_0x10000940:
  // b149 @0x10000940
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c170;
  // b159 @0x100009e0
  _cse90 = __entry_x25 + 0xf0;
  t258 = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t165;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t245;
  _cse91 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t245;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t210;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t166;
  _cse92 = __entry_x25 + 0xf8;
  t259 = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t259;
  t260 = (*(uint64_t*)((uint64_t*)((t258 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t258)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t260;
  t261 = (*(uint64_t*)((uint64_t*)((t258 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t258 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t261;
  t262 = (*(uint64_t*)((uint64_t*)((t258 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t258 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t262;
  t263 = (*(uint64_t*)((uint64_t*)((t258 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t258 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t263;
  t264 = (*(uint64_t*)((uint64_t*)((t258 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t258 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t264;
  t265 = (*(uint64_t*)((uint64_t*)((t258 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t258 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t265;
  t266 = (*(uint64_t*)((uint64_t*)((t258 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t258 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t266;
  t267 = (*(uint64_t*)((uint64_t*)((t258 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t258 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t267;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t258;
  t268 = sub_16e25c(__entry_x27, 0x0, 0x187594, t245, 0x19, 0x9, 0x1, 0x0);
  _cse93 = t259 + 0x10;
  t269 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse93)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse93;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2081 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2079)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a20:
  // b163 @0x10000a20
  t271 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t271 == 0x0) {
    // b172 @0x10000ab0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  }
  // b171 @0x10000aa0
  // b178 @0x10000b10
  // b185 @0x10000b80
  t286 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b191 @0x10000be0
  if ((uint32_t)(t286) != 0x0) {
    goto L_0x10000c70;
  }
  // b199 @0x10000c60
  // b205 @0x10000cc0
  t324 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t207))));
  // b210 @0x10000d10
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t324 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c120;
  // b214 @0x10000d50
  t354 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x19, 0x19, 0xb8, 0x17b6c0, 0x179d00);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t354;
  t355 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t355 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b217 @0x10000d80
  t357 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t355 | t357;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c160;
  // b220 @0x10000db0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c160;
  _cse94 = __entry_x25 + 0xc8;
  t361 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse94))) + t355, (*(uint64_t*)((uint64_t*)(_cse94))), 0x0, t355, t357, 0x8);
  if (t361 == 0x0) {
    goto L_0x10000c30;
  } else {
    t4 = t361;
  }
  goto L_0x10000c40;
L_0x10000c70:
  // b200 @0x10000c70
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c170;
  // b206 @0x10000cd0
  _cse95 = __entry_x25 + 0xf0;
  t325 = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t207 | t208;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t286;
  _cse96 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t286;
  _cse97 = __entry_x25 + 0xe8;
  t326 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t271;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t326;
  _cse98 = __entry_x25 + 0xf8;
  t327 = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t327;
  t328 = (*(uint64_t*)((uint64_t*)((t325 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t325)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t328;
  t329 = (*(uint64_t*)((uint64_t*)((t325 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t325 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t329;
  t330 = (*(uint64_t*)((uint64_t*)((t325 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t325 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t330;
  t331 = (*(uint64_t*)((uint64_t*)((t325 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t325 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t331;
  t332 = (*(uint64_t*)((uint64_t*)((t325 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t325 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t332;
  t333 = (*(uint64_t*)((uint64_t*)((t325 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t325 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t333;
  t334 = (*(uint64_t*)((uint64_t*)((t325 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t325 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t334;
  t335 = (*(uint64_t*)((uint64_t*)((t325 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t325 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t335;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t325;
  t336 = sub_16e25c(__entry_x27, 0x0, 0x187594, t286, 0x19, 0x9, 0x1, 0x179d00);
  _cse99 = t327 + 0x10;
  t337 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse99)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse99;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2640 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2638)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007c0:
  // b125 @0x100007c0
  t242 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t1))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t1;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1784 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1782)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007b0:
  // b124 @0x100007b0
  // b131 @0x10000820
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) == 0x0) {
    // b138 @0x10000890
    t2 = 0x181aa8;
L_0x10000910:
    // b146 @0x10000910
    t251 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t251;
    goto L_0x100009a0;
  }
  // b137 @0x10000880
  // b145 @0x10000900
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x0) {
    // b154 @0x10000990
    t2 = 0x173;
    goto L_0x10000910;
  }
  // b153 @0x10000980
  // b164 @0x10000a30
  t272 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b173 @0x10000ac0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t272 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c040;
  // b179 @0x10000b20
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t280 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x1d, 0x0, 0xb8, /*undef*/0x0, 0x173);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t280;
  t281 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t281 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b186 @0x10000b90
  t287 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t281 | t287;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c080;
  // b192 @0x10000bf0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c080;
  _cse100 = __entry_x25 + 0xe8;
  t291 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse100))) + t281, (*(uint64_t*)((uint64_t*)(_cse100))), 0x0, t281, t287, 0x8);
  if (t291 != 0x0) {
    t3 = t291;
    goto L_0x100009c0;
  }
  goto L_0x100009b0;
L_0x100009a0:
  // b155 @0x100009a0
  t255 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t255 == 0x0) {
    // b166 @0x10000a50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  }
  // b165 @0x10000a40
  // b174 @0x10000ad0
  t276 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b180 @0x10000b30
  t282 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b187 @0x10000ba0
  if ((uint32_t)((t282 | ((t276 ^ 0x1) & 0xffffffff))) != 0x0) {
    goto L_0x10000c10;
  }
  // b193 @0x10000c00
  // b201 @0x10000c80
  t295 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t251))));
  // b207 @0x10000ce0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t295 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c120;
  // b211 @0x10000d20
  t338 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x19, 0x19, 0xb8, 0x17b6c0, t2);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t338;
  t339 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t339 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b215 @0x10000d60
  t356 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t339 | t356;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c160;
  // b218 @0x10000d90
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c160;
  _cse101 = __entry_x25 + 0xc8;
  t358 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse101))) + t339, (*(uint64_t*)((uint64_t*)(_cse101))), 0x0, t339, t356, 0x8);
  if (t358 == 0x0) {
    goto L_0x10000c30;
  } else {
    t4 = t358;
  }
  goto L_0x10000c40;
L_0x10000c10:
  // b194 @0x10000c10
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c170;
  // b202 @0x10000c90
  _cse102 = __entry_x25 + 0xf0;
  t296 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse105 = (t276 ^ 0x1) & 0xffffffff;
  _cse104 = t282 | _cse105;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse104;
  _cse106 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t282;
  _cse107 = __entry_x25 + 0xe8;
  t297 = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t255;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t297;
  _cse108 = __entry_x25 + 0xf8;
  t298 = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t298;
  t299 = (*(uint64_t*)((uint64_t*)((t296 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t296)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t299;
  t300 = (*(uint64_t*)((uint64_t*)((t296 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t296 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t300;
  t301 = (*(uint64_t*)((uint64_t*)((t296 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t296 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t301;
  t302 = (*(uint64_t*)((uint64_t*)((t296 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t296 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t302;
  t303 = (*(uint64_t*)((uint64_t*)((t296 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((t296 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t303;
  t304 = (*(uint64_t*)((uint64_t*)((t296 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t296 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t304;
  t305 = (*(uint64_t*)((uint64_t*)((t296 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t296 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t305;
  t306 = (*(uint64_t*)((uint64_t*)((t296 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t296 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t306;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t296;
  t307 = sub_16e25c(__entry_x27, 0x0, 0x187594, _cse104, 0x19, 0x9, 0x1, t2);
  _cse109 = t298 + 0x10;
  t308 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse109)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse109;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2456 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2454)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009c0:
  // b157 @0x100009c0
  t256 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t3))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t3;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1986 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1984)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009b0:
  // b156 @0x100009b0
  // b167 @0x10000a60
  t273 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t273;
  // b175 @0x10000ae0
  t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t277 == 0x0) {
    // b182 @0x10000b50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  }
  // b181 @0x10000b40
  // b188 @0x10000bb0
  t288 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b195 @0x10000c20
  t292 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b203 @0x10000ca0
  if ((uint32_t)((t292 | ((t288 ^ 0x1) & 0xffffffff))) != 0x0) {
    goto L_0x10000d00;
  }
  // b208 @0x10000cf0
  // b212 @0x10000d30
  t340 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t273))));
  // b216 @0x10000d70
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t340 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c120;
  // b219 @0x10000da0
  t359 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x19, 0x19, 0xb8, 0x17b6c0, 0x179b24);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t359;
  t360 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t360 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b221 @0x10000dc0
  t362 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t360 | t362;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c160;
  // b222 @0x10000dd0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c160;
  _cse110 = __entry_x25 + 0xc8;
  t363 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse110))) + t360, (*(uint64_t*)((uint64_t*)(_cse110))), 0x0, t360, t362, 0x8);
  if (t363 == 0x0) {
    goto L_0x10000c30;
  } else {
    t4 = t363;
  }
  goto L_0x10000c40;
L_0x10000d00:
  // b209 @0x10000d00
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c170;
  // b213 @0x10000d40
  _cse111 = __entry_x25 + 0xf0;
  t341 = (*(uint64_t*)((uint64_t*)(_cse111)));
  _cse112 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse112)));
  _cse114 = (t288 ^ 0x1) & 0xffffffff;
  _cse113 = t292 | _cse114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse113;
  _cse115 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t292;
  _cse116 = __entry_x25 + 0xe8;
  t342 = (*(uint64_t*)((uint64_t*)(_cse116)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t277;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t342;
  _cse117 = __entry_x25 + 0xf8;
  t343 = (*(uint64_t*)((uint64_t*)(_cse117)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t343;
  t344 = (*(uint64_t*)((uint64_t*)((t341 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t341)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t344;
  t345 = (*(uint64_t*)((uint64_t*)((t341 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t341 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t345;
  t346 = (*(uint64_t*)((uint64_t*)((t341 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t341 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t346;
  t347 = (*(uint64_t*)((uint64_t*)((t341 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t341 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t347;
  t348 = (*(uint64_t*)((uint64_t*)((t341 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((t341 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t348;
  t349 = (*(uint64_t*)((uint64_t*)((t341 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = (*(uint64_t*)((uint64_t*)((t341 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t349;
  t350 = (*(uint64_t*)((uint64_t*)((t341 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t341 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t350;
  t351 = (*(uint64_t*)((uint64_t*)((t341 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = (*(uint64_t*)((uint64_t*)((t341 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = t351;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t341;
  t352 = sub_16e25c(__entry_x27, 0x0, 0x187594, _cse113, 0x19, 0x9, 0x1, 0x179b24);
  _cse118 = t343 + 0x10;
  t353 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse118)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse118;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2771 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2769)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c40:
  // b197 @0x10000c40
  t293 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t4))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t4;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2347 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2345)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c30:
  // b196 @0x10000c30
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c170;
  // b204 @0x10000cb0
  _cse119 = __entry_x25 + 0xf0;
  t309 = (*(uint64_t*)((uint64_t*)(_cse119)));
  _cse120 = __entry_x25 + 0xc8;
  t310 = (*(uint64_t*)((uint64_t*)(_cse120)));
  _cse121 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t310;
  _cse122 = __entry_x25 + 0xd8;
  t311 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t311;
  _cse124 = __entry_x25 + 0xe8;
  t312 = (*(uint64_t*)((uint64_t*)(_cse124)));
  _cse125 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse125)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t312;
  _cse126 = __entry_x25 + 0xf8;
  t313 = (*(uint64_t*)((uint64_t*)(_cse126)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t313;
  t314 = (*(uint64_t*)((uint64_t*)((t309 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t309)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t314;
  t315 = (*(uint64_t*)((uint64_t*)((t309 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t309 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t315;
  t316 = (*(uint64_t*)((uint64_t*)((t309 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t309 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t316;
  t317 = (*(uint64_t*)((uint64_t*)((t309 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t309 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t317;
  t318 = (*(uint64_t*)((uint64_t*)((t309 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = (*(uint64_t*)((uint64_t*)((t309 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = t318;
  t319 = (*(uint64_t*)((uint64_t*)((t309 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = (*(uint64_t*)((uint64_t*)((t309 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = t319;
  t320 = (*(uint64_t*)((uint64_t*)((t309 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = (*(uint64_t*)((uint64_t*)((t309 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t320;
  t321 = (*(uint64_t*)((uint64_t*)((t309 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = (*(uint64_t*)((uint64_t*)((t309 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = t321;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t309;
  /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t322 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x187594);
  _cse127 = t313 + 0x10;
  t323 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse127)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse127;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2545 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2543)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000530:
  // b84 @0x10000530
  t175 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1272 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1270)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000520:
  // b83 @0x10000520
  // b89 @0x10000580
  _cse128 = __entry_x25 + 0x40;
  t179 = (*(uint64_t*)((uint64_t*)(_cse128)));
  _cse129 = t179 & 0xff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse129;
  (*(uint64_t*)((uint64_t*)(_cse128))) = (uint64_t)((uint32_t)(_cse129)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a900;
  // b94 @0x100005d0
  _cse131 = (uint32_t)((t179 & 0xff));
  _cse130 = _cse131;
  t183 = sub_16e220(__entry_x27, 0x0, 0x19, _cse130 & 0xffffffff, _cse130, 0x8, 0x12, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a900;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a9e0;
  // b101 @0x10000640
  _cse132 = __entry_x25 + 0x70;
  t186 = (*(uint64_t*)((uint64_t*)(_cse132)));
  (*(uint64_t*)((uint64_t*)(_cse132))) = t186 - 0x80;
  t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t186))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t186 + 0x8)))) = t187;
  t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t186 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t186 + 0x18)))) = t188;
  t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t186 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t186 + 0x28)))) = t189;
  t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t186 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t186 + 0x38)))) = t190;
  _cse133 = __entry_x25 + 0xc8;
  t191 = (*(uint64_t*)((uint64_t*)(_cse133)));
  _cse134 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t186 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse134)));
  (*(uint64_t*)((uint64_t*)((t186 + 0x48)))) = t191;
  _cse135 = __entry_x25 + 0xd8;
  t192 = (*(uint64_t*)((uint64_t*)(_cse135)));
  _cse136 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t186 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse136)));
  (*(uint64_t*)((uint64_t*)((t186 + 0x58)))) = t192;
  _cse137 = __entry_x25 + 0xe8;
  t193 = (*(uint64_t*)((uint64_t*)(_cse137)));
  _cse138 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t186 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse138)));
  (*(uint64_t*)((uint64_t*)((t186 + 0x68)))) = t193;
  _cse139 = __entry_x25 + 0xf8;
  t194 = (*(uint64_t*)((uint64_t*)(_cse139)));
  _cse140 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t186 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse140)));
  (*(uint64_t*)((uint64_t*)((t186 + 0x78)))) = t194;
  t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse134))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse133))) = t195;
  t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse136))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse135))) = t196;
  t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse138))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse137))) = t197;
  (*(uint64_t*)((uint64_t*)(_cse140))) = t186;
  (*(uint64_t*)((uint64_t*)(_cse139))) = 0x6200a900;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t198 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b108 @0x100006b0
  t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aa00;
  // b115 @0x10000720
  _cse141 = __entry_x25 + 0xf0;
  t211 = (*(uint64_t*)((uint64_t*)(_cse141)));
  _cse142 = __entry_x25 + 0xc8;
  t212 = (*(uint64_t*)((uint64_t*)(_cse142)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t204 & 0xff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t212;
  _cse143 = __entry_x25 + 0xd8;
  t213 = (*(uint64_t*)((uint64_t*)(_cse143)));
  _cse144 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse144)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t213;
  _cse145 = __entry_x25 + 0xe8;
  t214 = (*(uint64_t*)((uint64_t*)(_cse145)));
  _cse146 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse146)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t214;
  _cse147 = __entry_x25 + 0xf8;
  t215 = (*(uint64_t*)((uint64_t*)(_cse147)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t215;
  t216 = (*(uint64_t*)((uint64_t*)((t211 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t211)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t216;
  t217 = (*(uint64_t*)((uint64_t*)((t211 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t211 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t217;
  t218 = (*(uint64_t*)((uint64_t*)((t211 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t211 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t218;
  t219 = (*(uint64_t*)((uint64_t*)((t211 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t211 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t219;
  t220 = (*(uint64_t*)((uint64_t*)((t211 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t211 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse142))) = t220;
  t221 = (*(uint64_t*)((uint64_t*)((t211 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse144))) = (*(uint64_t*)((uint64_t*)((t211 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse143))) = t221;
  t222 = (*(uint64_t*)((uint64_t*)((t211 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse146))) = (*(uint64_t*)((uint64_t*)((t211 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse145))) = t222;
  t223 = (*(uint64_t*)((uint64_t*)((t211 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse141))) = (*(uint64_t*)((uint64_t*)((t211 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse147))) = t223;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t211;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t224 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x18, t204, 0xff, 0x249);
  _cse148 = t215 + 0x10;
  t225 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse148)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse148;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1656 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1654)), const:i64(0x3)), const:i64(0x63000000))");
}
