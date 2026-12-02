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
  uint64_t t337, t338, t339, t340, t341, t342, t343, t344, t345, t346, t347, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48;
  uint64_t _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60;
  uint64_t _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse72, _cse71;
  uint64_t _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84;
  uint64_t _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96;
  uint64_t _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse105, _cse104, _cse106, _cse107, _cse108;
  uint64_t _cse109;
  uint8_t t60;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0xb0;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x8)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x18)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x28)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x38)))) = t17;
  _cse1 = __entry_x25 + 0xc8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x48)))) = t18;
  _cse3 = __entry_x25 + 0xd8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x58)))) = t19;
  _cse5 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x68)))) = t20;
  _cse7 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t26 == 0x0) {
    // b3 @0x10000020
    t0 = 0x181aa8;
L_0x10000040:
    // b5 @0x10000040
    t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    goto L_0x10000070;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b7 @0x10000060
    t0 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b9 @0x10000080
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b12 @0x100000b0
    // b16 @0x100000f0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) == 0x0) {
      // b19 @0x10000120
      t0 = 0x2a0;
      goto L_0x10000040;
    }
    goto L_0x10000130;
  }
  // b13 @0x100000c0
  t0 = 0x292;
  goto L_0x10000040;
L_0x10000130:
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069a10;
  // b22 @0x10000150
  t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = t43 | t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e220(__entry_x27, 0x0, _cse9, t43, _cse9, 0x1a, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62069a10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620660f0;
  // b23 @0x10000160
  _cse10 = __entry_x25 + 0x70;
  t45 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t45 - 0xc0;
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
  _cse11 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
  _cse13 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
  _cse15 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
  _cse17 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62069a10;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066100;
  // b24 @0x10000170
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e2dc(__entry_x26, __entry_x27, 0x437dc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t58;
  // b25 @0x10000180
  t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t60 = (*(uint8_t*)((uint8_t*)((t58 + t59))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1;
  // b26 @0x10000190
  if (t60 == 0x0) {
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066160;
    // b29 @0x100001c0
    t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x437c4, (uint64_t)(t60), 0x19, 0x1e7, 0x17a1f4, t59);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t61;
    // b31 @0x100001e0
    t63 = (*(uint64_t*)((uint64_t*)((t61 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63;
    // b33 @0x10000200
    if (t63 == 0x0) {
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620661b0;
      // b36 @0x10000230
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t79 = sub_16e2dc(__entry_x26, __entry_x27, 0x3987f, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t79;
      t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80 | t81;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620661e0;
      // b38 @0x10000250
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t83 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t80 | t81, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620661e0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
      goto L_0x10000270;
    }
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066200;
    // b37 @0x10000240
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t82 = sub_16e2dc(__entry_x26, __entry_x27, 0x437d4, /*undef*/0x0, 0x7, t63);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t82;
    // b39 @0x10000260
    t84 = (*(uint64_t*)((uint64_t*)((t82 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t84;
    // b41 @0x10000280
    if (t84 != 0x0) {
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620662a0;
      // b47 @0x100002e0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t104 = sub_16e2dc(__entry_x26, __entry_x27, 0x437e4, /*undef*/0x0, 0x7, t84);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t104;
      // b50 @0x10000310
      t106 = (*(uint64_t*)((uint64_t*)((t104 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t106;
      // b53 @0x10000340
      if (t106 != 0x0) {
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066340;
        // b61 @0x100003c0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t124 = sub_16e2dc(__entry_x26, __entry_x27, 0x437cc, /*undef*/0x0, 0x7, t106);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t124;
        // b64 @0x100003f0
        t127 = (*(uint64_t*)((uint64_t*)((t124 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t127;
        // b66 @0x10000410
        if (t127 != 0x0) {
          // b69 @0x10000440
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620663e0;
          // b72 @0x10000470
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t134 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ec, /*undef*/0x0, 0x7, t127);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t134;
          // b76 @0x100004b0
          t138 = (*(uint64_t*)((uint64_t*)((t134 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t138;
          // b77 @0x100004c0
          if (t138 != 0x0) {
            // b79 @0x100004e0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066480;
            // b81 @0x10000500
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t142 = sub_16e2dc(__entry_x26, __entry_x27, 0x437f4, /*undef*/0x0, 0x7, t138);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t142;
            // b83 @0x10000520
            t144 = (*(uint64_t*)((uint64_t*)((t142 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144;
            // b84 @0x10000530
            if (t144 != 0x0) {
              // b86 @0x10000550
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066520;
              // b88 @0x10000570
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t148 = sub_16e2dc(__entry_x26, __entry_x27, 0x437fc, /*undef*/0x0, 0x7, t144);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t148;
              // b90 @0x10000590
              t150 = (*(uint64_t*)((uint64_t*)((t148 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t150;
              // b91 @0x100005a0
              if (t150 != 0x0) {
                // b93 @0x100005c0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620665d0;
                // b95 @0x100005e0
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t154 = sub_16e2dc(__entry_x26, __entry_x27, 0x43804, /*undef*/0x0, 0x8, t150);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t154;
                // b97 @0x10000600
                t156 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t157 = (*(uint64_t*)((uint64_t*)((t154 + t156))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t157;
                // b98 @0x10000610
                if (t157 != 0x0) {
                  // b100 @0x10000630
                  // b102 @0x10000650
                  t161 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t156))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t161;
                  // b104 @0x10000670
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t156;
                  // b105 @0x10000680
                  if (t161 != 0x0) {
                    // b106 @0x10000690
                    // b108 @0x100006b0
                    _cse19 = __entry_x25 + 0xe8;
                    t163 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse19))) + t156))));
                    (*(uint64_t*)((uint64_t*)(_cse19))) = t163;
                    // b109 @0x100006c0
                    if (t163 != 0x0) {
                      // b110 @0x100006d0
                      // b112 @0x100006f0
                      t164 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t156))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t164;
                      // b113 @0x10000700
                      if (t164 != 0x0) {
                        // b114 @0x10000710
                        // b116 @0x10000730
                        t165 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t156))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t165;
                        // b117 @0x10000740
                        if (t165 != 0x0) {
                          // b118 @0x10000750
                          // b120 @0x10000770
                          t166 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t156))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t166;
                          // b121 @0x10000780
                          if (t166 != 0x0) {
                            // b122 @0x10000790
                            // b124 @0x100007b0
                            t167 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t156))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t167;
                            // b125 @0x100007c0
                            if (t167 != 0x0) {
                              // b126 @0x100007d0
                              // b128 @0x100007f0
                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                // b129 @0x10000800
                                // b131 @0x10000820
                                if (t157 != 0x0) {
                                  // b132 @0x10000830
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620667f0;
                                  // b134 @0x10000850
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t168 = sub_16e2dc(__entry_x26, __entry_x27, 0x4380c, 0x292, t156, 0x8, /*undef*/0x0, 0x21b);
                                  // b135 @0x10000860
                                  t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                  (*(uint64_t*)((uint64_t*)((t169 - 0x8)))) = t168;
                                  // b136 @0x10000870
                                  t170 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t171 = (*(uint64_t*)((uint64_t*)((t168 + t170))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t171;
                                  // b137 @0x10000880
                                  if (t171 == 0x0) {
                                    // b138 @0x10000890
                                    // b140 @0x100008b0
                                    t172 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t170))));
                                    // b142 @0x100008d0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t172 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066870;
                                    // b144 @0x100008f0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t176 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x19, /*undef*/0x0, 0x108, t169, 0x1e);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t176;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066890;
                                    // b146 @0x10000910
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t177 = sub_16e2dc(__entry_x26, __entry_x27, 0x36646, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t177;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620668b0;
                                    // b149 @0x10000940
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t178 = sub_16e2dc(__entry_x26, __entry_x27, 0x35299, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t178;
                                    t179 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t179 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620668e0;
                                    // b152 @0x10000970
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620668e0;
                                    _cse20 = __entry_x25 + 0xc8;
                                    t182 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse20))) + t179, (*(uint64_t*)((uint64_t*)(_cse20))), 0x0, t179, 0xb, 0x8);
                                    if (t182 == 0x0) {
                                      // b155 @0x100009a0
                                      _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t186 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1371 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1369)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b156 @0x100009b0
                                    t187 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t182)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t182;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1379 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1377)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008a0:
                                    // b139 @0x100008a0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066910;
                                    // b141 @0x100008c0
                                    t173 = sub_16e2dc(__entry_x26, __entry_x27, 0x43814, 0x1f9, 0xe, t171, t169, 0x1e);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t173;
                                    // b143 @0x100008e0
                                    t174 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t175 = (*(uint64_t*)((uint64_t*)((t173 + t174))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t175;
                                    // b145 @0x10000900
                                    if (t175 != 0x0) {
                                      goto L_0x10000930;
                                    }
                                    // b147 @0x10000920
                                    // b150 @0x10000950
                                    t180 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t174))));
                                    // b153 @0x10000980
                                    t183 = (*(uint64_t*)((uint64_t*)((t180 + 0x388))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t183;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t174))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066990;
                                    // b157 @0x100009c0
                                    t188 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t180, 0x19, t183);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t188;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620669b0;
                                    // b159 @0x100009e0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t189 = sub_16e2dc(__entry_x26, __entry_x27, 0x334b0, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t189;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620669d0;
                                    // b162 @0x10000a10
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t190 = sub_16e2dc(__entry_x26, __entry_x27, 0x31b49, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t190;
                                    t191 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t191 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066a00;
                                    // b165 @0x10000a40
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066a00;
                                    _cse22 = __entry_x25 + 0xc8;
                                    t194 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse22))) + t191, (*(uint64_t*)((uint64_t*)(_cse22))), 0x0, t191, 0xb, 0x8);
                                    if (t194 == 0x0) {
                                      // b168 @0x10000a70
                                      _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t198 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1486 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1484)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b169 @0x10000a80
                                    t199 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t194)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t194;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1494 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1492)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000930:
                                    // b148 @0x10000930
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066a20;
                                    // b151 @0x10000960
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t181 = sub_16e2dc(__entry_x26, __entry_x27, 0x4381c, /*undef*/0x0, 0xe, t175);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t181;
                                    // b154 @0x10000990
                                    t184 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t185 = (*(uint64_t*)((uint64_t*)((t181 + t184))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t185;
                                    // b158 @0x100009d0
                                    if (t185 != 0x0) {
                                      goto L_0x10000a00;
                                    }
                                    // b160 @0x100009f0
                                    // b163 @0x10000a20
                                    t192 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t184))));
                                    // b166 @0x10000a50
                                    t195 = (*(uint64_t*)((uint64_t*)((t192 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t195;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t184))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066aa0;
                                    // b170 @0x10000a90
                                    t200 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t192, 0x19, t195);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t200;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ac0;
                                    // b172 @0x10000ab0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t201 = sub_16e2dc(__entry_x26, __entry_x27, 0x352da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t201;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ae0;
                                    // b175 @0x10000ae0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t202 = sub_16e2dc(__entry_x26, __entry_x27, 0x395b2, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t202;
                                    t203 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t203 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066b10;
                                    // b178 @0x10000b10
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066b10;
                                    _cse24 = __entry_x25 + 0xc8;
                                    t206 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse24))) + t203, (*(uint64_t*)((uint64_t*)(_cse24))), 0x0, t203, 0xb, 0x8);
                                    if (t206 == 0x0) {
                                      // b181 @0x10000b40
                                      _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t210 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1601 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1599)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b182 @0x10000b50
                                    t211 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t206)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t206;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1609 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1607)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a00:
                                    // b161 @0x10000a00
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066b30;
                                    // b164 @0x10000a30
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t193 = sub_16e2dc(__entry_x26, __entry_x27, 0x43824, /*undef*/0x0, 0xe, t185);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t193;
                                    // b167 @0x10000a60
                                    t196 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t197 = (*(uint64_t*)((uint64_t*)((t193 + t196))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t197;
                                    // b171 @0x10000aa0
                                    if (t197 != 0x0) {
                                      goto L_0x10000ad0;
                                    }
                                    // b173 @0x10000ac0
                                    // b176 @0x10000af0
                                    t204 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t196))));
                                    // b179 @0x10000b20
                                    t207 = (*(uint64_t*)((uint64_t*)((t204 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t207;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t196))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066bb0;
                                    // b183 @0x10000b60
                                    t212 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t204, 0x19, t207);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t212;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066bd0;
                                    // b185 @0x10000b80
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t213 = sub_16e2dc(__entry_x26, __entry_x27, 0x3294c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t213;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066bf0;
                                    // b188 @0x10000bb0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t214 = sub_16e2dc(__entry_x26, __entry_x27, 0x38954, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t214;
                                    t215 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t215 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066c20;
                                    // b191 @0x10000be0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066c20;
                                    _cse26 = __entry_x25 + 0xc8;
                                    t218 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse26))) + t215, (*(uint64_t*)((uint64_t*)(_cse26))), 0x0, t215, 0xb, 0x8);
                                    if (t218 == 0x0) {
                                      // b194 @0x10000c10
                                      _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t222 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1716 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1714)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b195 @0x10000c20
                                    t223 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t218)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t218;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1724 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1722)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ad0:
                                    // b174 @0x10000ad0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066c40;
                                    // b177 @0x10000b00
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t205 = sub_16e2dc(__entry_x26, __entry_x27, 0x4382c, /*undef*/0x0, 0xe, t197);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t205;
                                    // b180 @0x10000b30
                                    t208 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t209 = (*(uint64_t*)((uint64_t*)((t205 + t208))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t209;
                                    // b184 @0x10000b70
                                    if (t209 != 0x0) {
                                      goto L_0x10000ba0;
                                    }
                                    // b186 @0x10000b90
                                    // b189 @0x10000bc0
                                    t216 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t208))));
                                    // b192 @0x10000bf0
                                    t219 = (*(uint64_t*)((uint64_t*)((t216 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t219;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t208))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066cc0;
                                    // b196 @0x10000c30
                                    t224 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t216, 0x2, t219);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t224;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ce0;
                                    // b198 @0x10000c50
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t225 = sub_16e2dc(__entry_x26, __entry_x27, 0x33c7b, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t225;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066d00;
                                    // b201 @0x10000c80
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t226 = sub_16e2dc(__entry_x26, __entry_x27, 0x361b9, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t226;
                                    t227 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t227 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066d30;
                                    // b204 @0x10000cb0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066d30;
                                    _cse28 = __entry_x25 + 0x10;
                                    t230 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse28))) + t227, (*(uint64_t*)((uint64_t*)(_cse28))), 0x0, t227, 0xb, 0x8);
                                    if (t230 == 0x0) {
                                      // b207 @0x10000ce0
                                      _cse29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t234 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1831 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1829)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b208 @0x10000cf0
                                    t235 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t230)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t230;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1839 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1837)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ba0:
                                    // b187 @0x10000ba0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066d50;
                                    // b190 @0x10000bd0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t217 = sub_16e2dc(__entry_x26, __entry_x27, 0x43834, /*undef*/0x0, 0xe, t209);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t217;
                                    // b193 @0x10000c00
                                    t220 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t221 = (*(uint64_t*)((uint64_t*)((t217 + t220))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t221;
                                    // b197 @0x10000c40
                                    if (t221 != 0x0) {
                                      goto L_0x10000c70;
                                    }
                                    // b199 @0x10000c60
                                    // b202 @0x10000c90
                                    t228 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t220))));
                                    // b205 @0x10000cc0
                                    t231 = (*(uint64_t*)((uint64_t*)((t228 + 0x108))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t231;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t220))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066dd0;
                                    // b209 @0x10000d00
                                    t236 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t228, 0x19, t231);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t236;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066df0;
                                    // b211 @0x10000d20
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t237 = sub_16e2dc(__entry_x26, __entry_x27, 0x39c9c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t237;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066e10;
                                    // b214 @0x10000d50
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t238 = sub_16e2dc(__entry_x26, __entry_x27, 0x3390c, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t238;
                                    t239 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t239 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066e40;
                                    // b217 @0x10000d80
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066e40;
                                    _cse30 = __entry_x25 + 0xc8;
                                    t243 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse30))) + t239, (*(uint64_t*)((uint64_t*)(_cse30))), 0x0, t239, 0xb, 0x8);
                                    if (t243 == 0x0) {
                                      // b220 @0x10000db0
                                      _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                      t245 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1940 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1938)), const:i64(0x3)), const:i64(0x63000000))");
                                    }
                                    // b221 @0x10000dc0
                                    t246 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t243)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t243;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1948 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1946)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c70:
                                    // b200 @0x10000c70
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066e60;
                                    // b203 @0x10000ca0
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t229 = sub_16e2dc(__entry_x26, __entry_x27, 0x4383c, /*undef*/0x0, 0xe, t221);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t229;
                                    // b206 @0x10000cd0
                                    t232 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t233 = (*(uint64_t*)((uint64_t*)((t229 + t232))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t233;
                                    // b210 @0x10000d10
                                    if (t233 != 0x0) {
                                      // b213 @0x10000d40
                                      // b216 @0x10000d70
                                      t241 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8))));
                                      t242 = (*(uint64_t*)((uint64_t*)((t241 + t232))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t242;
                                      // b219 @0x10000da0
                                      if (t242 != 0x0) {
                                        // b223 @0x10000de0
                                        // b226 @0x10000e10
                                        t251 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t232))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t251;
                                        // b228 @0x10000e30
                                        if (t251 == 0x0) {
                                          // b231 @0x10000e60
                                          t2 = 0x19;
                                          t3 = 0x1f9;
                                          goto L_0x100001d0;
                                        }
                                        // b230 @0x10000e50
                                        // b233 @0x10000e80
                                        t268 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t232))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t268;
                                        // b235 @0x10000ea0
                                        if (t268 != 0x0) {
                                          // b238 @0x10000ed0
                                          // b242 @0x10000f10
                                          t284 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t232))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t284;
                                          // b245 @0x10000f40
                                          if (t284 != 0x0) {
                                            // b247 @0x10000f60
                                            // b251 @0x10000fa0
                                            t285 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t232))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t285;
                                            // b253 @0x10000fc0
                                            if (t285 != 0x0) {
                                              // b256 @0x10000ff0
                                              // b259 @0x10001020
                                              t287 = (*(uint64_t*)((uint64_t*)((t229 + t232))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t287;
                                              // b261 @0x10001040
                                              if (t287 != 0x0) {
                                                // b263 @0x10001060
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067190;
                                                // b266 @0x10001090
                                                t290 = sub_16e2dc(__entry_x26, __entry_x27, 0x43844, 0x292, 0x0, 0x19, 0x1e, 0x21b);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t290;
                                                // b268 @0x100010b0
                                                t292 = (*(uint64_t*)((uint64_t*)((t290 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t292;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620671c0;
                                                // b271 @0x100010e0
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t295 = sub_16e2dc(__entry_x26, __entry_x27, 0x4384c, /*undef*/0x0, /*undef*/0x0, t292);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t295;
                                                // b272 @0x100010f0
                                                if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                                  // b274 @0x10001110
                                                  // b276 @0x10001130
                                                  t299 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t300 = (*(uint64_t*)((uint64_t*)((t295 + t299))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t300;
                                                  // b278 @0x10001150
                                                  if (t300 != 0x0) {
                                                    // b281 @0x10001180
                                                    // b284 @0x100011b0
                                                    t320 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t299))));
                                                    // b287 @0x100011e0
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t320 + 0x78))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067d80;
                                                    // b290 @0x10001210
                                                    t323 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e7bb, 0x19, 0x63, 0x78);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t323;
                                                    t324 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t324 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067db0;
                                                    // b293 @0x10001240
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067db0;
                                                    _cse32 = __entry_x25 + 0xc8;
                                                    t325 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse32))) + t324, (*(uint64_t*)((uint64_t*)(_cse32))), 0x0, t324, 0x6, 0x8);
                                                    if (t325 == 0x0) {
                                                      // b297 @0x10001280
                                                      _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t340 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2714 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2712)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b298 @0x10001290
                                                    t341 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t325)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t325;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2722 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2720)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001170:
                                                    // b280 @0x10001170
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067750;
                                                    // b283 @0x100011a0
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t317 = sub_16e2dc(__entry_x26, __entry_x27, 0x36646, /*undef*/0x0, 0x54, 0x17698c);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t317;
                                                    t318 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t319 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t318 | t319;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067780;
                                                    // b286 @0x100011d0
                                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t322 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t318 | t319, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067780;
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205ef60;
L_0x10001160:
                                                    // b279 @0x10001160
                                                    _cse34 = __entry_x25 + 0x70;
                                                    t302 = (*(uint64_t*)((uint64_t*)(_cse34)));
                                                    (*(uint64_t*)((uint64_t*)(_cse34))) = t302 - 0xb0;
                                                    t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                    (*(uint64_t*)((uint64_t*)(t302))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                    (*(uint64_t*)((uint64_t*)((t302 + 0x8)))) = t303;
                                                    t304 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                    (*(uint64_t*)((uint64_t*)((t302 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                    (*(uint64_t*)((uint64_t*)((t302 + 0x18)))) = t304;
                                                    t305 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                    (*(uint64_t*)((uint64_t*)((t302 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                    (*(uint64_t*)((uint64_t*)((t302 + 0x28)))) = t305;
                                                    t306 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                    (*(uint64_t*)((uint64_t*)((t302 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                    (*(uint64_t*)((uint64_t*)((t302 + 0x38)))) = t306;
                                                    _cse35 = __entry_x25 + 0xc8;
                                                    t307 = (*(uint64_t*)((uint64_t*)(_cse35)));
                                                    _cse36 = __entry_x25 + 0xc0;
                                                    (*(uint64_t*)((uint64_t*)((t302 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
                                                    (*(uint64_t*)((uint64_t*)((t302 + 0x48)))) = t307;
                                                    _cse37 = __entry_x25 + 0xd8;
                                                    t308 = (*(uint64_t*)((uint64_t*)(_cse37)));
                                                    _cse38 = __entry_x25 + 0xd0;
                                                    (*(uint64_t*)((uint64_t*)((t302 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
                                                    (*(uint64_t*)((uint64_t*)((t302 + 0x58)))) = t308;
                                                    _cse39 = __entry_x25 + 0xe8;
                                                    t309 = (*(uint64_t*)((uint64_t*)(_cse39)));
                                                    _cse40 = __entry_x25 + 0xe0;
                                                    (*(uint64_t*)((uint64_t*)((t302 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
                                                    (*(uint64_t*)((uint64_t*)((t302 + 0x68)))) = t309;
                                                    _cse41 = __entry_x25 + 0xf8;
                                                    t310 = (*(uint64_t*)((uint64_t*)(_cse41)));
                                                    _cse42 = __entry_x25 + 0xf0;
                                                    (*(uint64_t*)((uint64_t*)((t302 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
                                                    (*(uint64_t*)((uint64_t*)((t302 + 0x78)))) = t310;
                                                    t311 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                    (*(uint64_t*)((uint64_t*)(_cse35))) = t311;
                                                    t312 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                    (*(uint64_t*)((uint64_t*)(_cse37))) = t312;
                                                    t313 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                    (*(uint64_t*)((uint64_t*)(_cse39))) = t313;
                                                    (*(uint64_t*)((uint64_t*)(_cse42))) = t302;
                                                    (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                    t314 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                    // b282 @0x10001190
                                                    t315 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    t316 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t315 | t316;
                                                    // b285 @0x100011c0
                                                    t321 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    if (t321 == 0x0) {
                                                      goto L_0x10001200;
                                                    }
                                                    // b288 @0x100011f0
                                                    // b291 @0x10001220
                                                    if ((t315 | t316) != 0x0) {
                                                      // b294 @0x10001250
                                                      // b299 @0x100012a0
                                                      t342 = (*(uint64_t*)((uint64_t*)((t321 + t315))));
                                                      // b300 @0x100012b0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t342 + 0x538))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205eff0;
                                                      // b301 @0x100012c0
                                                      t343 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e68f, 0x19, 0x292, 0x538, t315 | t316, 0x1f9);
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t343;
                                                      t344 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t344 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f020;
                                                      // b302 @0x100012d0
                                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205f020;
                                                      _cse43 = __entry_x25 + 0xc8;
                                                      t345 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse43))) + t344, (*(uint64_t*)((uint64_t*)(_cse43))), 0x0, t344, 0x6, 0x8);
                                                      if (t345 == 0x0) {
                                                        // b303 @0x100012e0
                                                        _cse44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                        t346 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
                                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
                                                        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2781 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2779)), const:i64(0x3)), const:i64(0x63000000))");
                                                      }
                                                      // b304 @0x100012f0
                                                      t347 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t345)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t345;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2789 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2787)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001260:
                                                      // b295 @0x10001260
                                                      t10 = 0xe;
                                                      t11 = 0x9;
                                                      t12 = 0x292;
                                                      goto L_0x10001230;
                                                    }
                                                    goto L_0x10001260;
                                                  }
                                                  goto L_0x10001170;
                                                }
                                                // b273 @0x10001100
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067200;
                                                // b275 @0x10001120
                                                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t296 = sub_16e2dc(__entry_x26, __entry_x27, 0x37c60, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t296;
                                                t297 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t297 | t298;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067230;
                                                // b277 @0x10001140
                                                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                t301 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t297 | t298, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067230;
                                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205ef60;
                                                goto L_0x10001160;
                                              }
                                              // b264 @0x10001070
                                              t2 = 0x19;
                                              t3 = 0x1f9;
                                              goto L_0x100001d0;
                                            }
                                            // b257 @0x10001000
                                            t2 = 0x19;
                                            t3 = 0x1f9;
                                            goto L_0x100001d0;
                                          }
                                          // b248 @0x10000f70
                                          t2 = 0x19;
                                          t3 = 0x1f9;
                                          goto L_0x100001d0;
                                        }
                                        // b239 @0x10000ee0
                                        t2 = 0x19;
                                        t3 = 0x1f9;
                                        goto L_0x100001d0;
                                      } else {
                                        // b224 @0x10000df0
                                        t2 = 0x19;
                                        t3 = t241;
                                        goto L_0x100001d0;
                                      }
                                    }
                                    // b212 @0x10000d30
                                    // b215 @0x10000d60
                                    t240 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t232))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t240;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ec0;
                                    // b218 @0x10000d90
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t244 = sub_16e2dc(__entry_x26, __entry_x27, 0x395ec, /*undef*/0x0, /*undef*/0x0, t240);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t244;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ee0;
                                    // b222 @0x10000dd0
                                    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t247 = sub_16e2dc(__entry_x26, __entry_x27, 0x32386, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t247;
                                    t248 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t249 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t248 | t249;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066f10;
                                    // b225 @0x10000e00
                                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t250 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t248 | t249, 0x0, /*undef*/0x0, 0xb, 0x8);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066f10;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620600f0;
                                    // b227 @0x10000e20
                                    _cse45 = __entry_x25 + 0x70;
                                    t252 = (*(uint64_t*)((uint64_t*)(_cse45)));
                                    (*(uint64_t*)((uint64_t*)(_cse45))) = t252 - 0xb0;
                                    t253 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                    (*(uint64_t*)((uint64_t*)(t252))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                    (*(uint64_t*)((uint64_t*)((t252 + 0x8)))) = t253;
                                    t254 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                    (*(uint64_t*)((uint64_t*)((t252 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                    (*(uint64_t*)((uint64_t*)((t252 + 0x18)))) = t254;
                                    t255 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                    (*(uint64_t*)((uint64_t*)((t252 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                    (*(uint64_t*)((uint64_t*)((t252 + 0x28)))) = t255;
                                    t256 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                    (*(uint64_t*)((uint64_t*)((t252 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                    (*(uint64_t*)((uint64_t*)((t252 + 0x38)))) = t256;
                                    _cse46 = __entry_x25 + 0xc8;
                                    t257 = (*(uint64_t*)((uint64_t*)(_cse46)));
                                    _cse47 = __entry_x25 + 0xc0;
                                    (*(uint64_t*)((uint64_t*)((t252 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
                                    (*(uint64_t*)((uint64_t*)((t252 + 0x48)))) = t257;
                                    _cse48 = __entry_x25 + 0xd8;
                                    t258 = (*(uint64_t*)((uint64_t*)(_cse48)));
                                    _cse49 = __entry_x25 + 0xd0;
                                    (*(uint64_t*)((uint64_t*)((t252 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
                                    (*(uint64_t*)((uint64_t*)((t252 + 0x58)))) = t258;
                                    _cse50 = __entry_x25 + 0xe8;
                                    t259 = (*(uint64_t*)((uint64_t*)(_cse50)));
                                    _cse51 = __entry_x25 + 0xe0;
                                    (*(uint64_t*)((uint64_t*)((t252 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
                                    (*(uint64_t*)((uint64_t*)((t252 + 0x68)))) = t259;
                                    _cse52 = __entry_x25 + 0xf8;
                                    t260 = (*(uint64_t*)((uint64_t*)(_cse52)));
                                    _cse53 = __entry_x25 + 0xf0;
                                    (*(uint64_t*)((uint64_t*)((t252 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
                                    (*(uint64_t*)((uint64_t*)((t252 + 0x78)))) = t260;
                                    t261 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                    (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                    (*(uint64_t*)((uint64_t*)(_cse46))) = t261;
                                    t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                    (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                    (*(uint64_t*)((uint64_t*)(_cse48))) = t262;
                                    t263 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                    (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                    (*(uint64_t*)((uint64_t*)(_cse50))) = t263;
                                    (*(uint64_t*)((uint64_t*)(_cse53))) = t252;
                                    (*(uint64_t*)((uint64_t*)(_cse52))) = 0x62066f10;
                                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                    t264 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                    // b229 @0x10000e40
                                    t265 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                    t266 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t265 | t266;
                                    // b232 @0x10000e70
                                    _cse54 = __entry_x25 + 0xc0;
                                    t267 = (*(uint64_t*)((uint64_t*)(_cse54)));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t265 | t267;
                                    (*(uint64_t*)((uint64_t*)(_cse54))) = 0x0;
                                    // b234 @0x10000e90
                                    if ((t265 | t267) != 0x0) {
                                      // b236 @0x10000eb0
                                      // b240 @0x10000ef0
                                      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                        // b243 @0x10000f20
                                        // b246 @0x10000f50
                                        if ((t265 | t266) != 0x0) {
                                          // b249 @0x10000f80
                                          // b252 @0x10000fb0
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                            // b254 @0x10000fd0
                                            // b258 @0x10001010
                                            t286 = (*(uint64_t*)((uint64_t*)(((t265 | t267) + t265))));
                                            // b260 @0x10001030
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t286 + 0x480))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620601d0;
                                            // b262 @0x10001050
                                            t288 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e6a1, 0x1c, 0x292, 0x480, t265 | t267, 0x1f9);
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t288;
                                            // b265 @0x10001080
                                            t289 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t289 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t289 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t289 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060210;
                                            // b267 @0x100010a0
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62060210;
                                            _cse55 = __entry_x25 + 0xe0;
                                            t291 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse55))) + t289, (*(uint64_t*)((uint64_t*)(_cse55))), 0x0, t289, 0x0, 0x1a);
                                            if (t291 == 0x0) {
                                              // b269 @0x100010c0
                                              _cse56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                              t293 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
                                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2367 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2365)), const:i64(0x3)), const:i64(0x63000000))");
                                            }
                                            // b270 @0x100010d0
                                            t294 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t291)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t291;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2375 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2373)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000fe0:
                                            // b255 @0x10000fe0
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
                                            t7 = 0x1d;
                                            t8 = 0x1b;
                                            t9 = 0x292;
                                            goto L_0x10000f00;
                                          }
                                          goto L_0x10000fe0;
                                        }
                                        // b250 @0x10000f90
                                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
                                        t7 = 0x1f;
                                        t8 = 0xa;
                                        t9 = 0x292;
                                        goto L_0x10000f00;
                                      }
                                      // b244 @0x10000f30
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
                                      t7 = 0x21;
                                      t8 = 0x19;
                                      t9 = 0x292;
                                      goto L_0x10000f00;
                                    }
                                    goto L_0x10000ec0;
                                  }
                                  goto L_0x100008a0;
                                }
                                // b133 @0x10000840
                                t2 = 0x8;
                                t3 = 0x292;
                                goto L_0x100001d0;
                              }
                              // b130 @0x10000810
                              t2 = 0x19;
                              t3 = 0x292;
                              goto L_0x100001d0;
                            }
                            // b127 @0x100007e0
                            t2 = 0x1d;
                            t3 = 0x1f9;
                            goto L_0x100001d0;
                          }
                          // b123 @0x100007a0
                          t2 = 0x1d;
                          t3 = 0x1f9;
                          goto L_0x100001d0;
                        }
                        // b119 @0x10000760
                        t2 = 0x1d;
                        t3 = 0x1f9;
                        goto L_0x100001d0;
                      }
                      // b115 @0x10000720
                      t2 = 0x1d;
                      t3 = 0x1f9;
                      goto L_0x100001d0;
                    }
                    // b111 @0x100006e0
                    t2 = 0x1d;
                    t3 = 0x1f9;
                    goto L_0x100001d0;
                  }
                  // b107 @0x100006a0
                  t2 = 0x9;
                  t3 = 0x0; /* t3: never set up on this edge */
                  goto L_0x100001d0;
                }
                // b99 @0x10000620
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066620;
                // b101 @0x10000640
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t158 = sub_16e2dc(__entry_x26, __entry_x27, 0x32a54, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t158;
                t159 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t159 | t160;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066650;
                // b103 @0x10000660
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t162 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t159 | t160, 0x0, /*undef*/0x0, 0x9, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066650;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
                goto L_0x10000270;
              }
              // b92 @0x100005b0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066570;
              // b94 @0x100005d0
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t151 = sub_16e2dc(__entry_x26, __entry_x27, 0x38bb5, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t151;
              t152 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t152 | t153;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620665a0;
              // b96 @0x100005f0
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t155 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t152 | t153, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620665a0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
              goto L_0x10000270;
            }
            // b85 @0x10000540
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620664d0;
            // b87 @0x10000560
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t145 = sub_16e2dc(__entry_x26, __entry_x27, 0x349e4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t145;
            t146 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t146 | t147;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066500;
            // b89 @0x10000580
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t149 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t146 | t147, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066500;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
            goto L_0x10000270;
          }
          // b78 @0x100004d0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066430;
          // b80 @0x100004f0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t139 = sub_16e2dc(__entry_x26, __entry_x27, 0x39caa, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t139;
          t140 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t140 | t141;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066460;
          // b82 @0x10000510
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t143 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t140 | t141, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066460;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
          goto L_0x10000270;
        }
        // b68 @0x10000430
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066390;
        // b71 @0x10000460
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t131 = sub_16e2dc(__entry_x26, __entry_x27, 0x3261a, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t131;
        t132 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t132 | t133;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620663c0;
        // b75 @0x100004a0
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t137 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t132 | t133, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620663c0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
        goto L_0x10000270;
      }
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620662f0;
      // b60 @0x100003b0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t121 = sub_16e2dc(__entry_x26, __entry_x27, 0x38ba2, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t121;
      t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t122 | t123;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066320;
      // b63 @0x100003e0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t126 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t122 | t123, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066320;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
      goto L_0x10000270;
    }
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066250;
    // b46 @0x100002d0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t101 = sub_16e2dc(__entry_x26, __entry_x27, 0x34f06, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t102 | t103;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066280;
    // b49 @0x10000300
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t105 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t102 | t103, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066280;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
L_0x10000270:
    // b40 @0x10000270
    _cse57 = __entry_x25 + 0x70;
    t85 = (*(uint64_t*)((uint64_t*)(_cse57)));
    (*(uint64_t*)((uint64_t*)(_cse57))) = t85 - 0xb0;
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
    _cse58 = __entry_x25 + 0xc8;
    t90 = (*(uint64_t*)((uint64_t*)(_cse58)));
    _cse59 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t85 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
    (*(uint64_t*)((uint64_t*)((t85 + 0x48)))) = t90;
    _cse60 = __entry_x25 + 0xd8;
    t91 = (*(uint64_t*)((uint64_t*)(_cse60)));
    _cse61 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t85 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
    (*(uint64_t*)((uint64_t*)((t85 + 0x58)))) = t91;
    _cse62 = __entry_x25 + 0xe8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse62)));
    _cse63 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t85 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
    (*(uint64_t*)((uint64_t*)((t85 + 0x68)))) = t92;
    _cse64 = __entry_x25 + 0xf8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse64)));
    _cse65 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t85 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
    (*(uint64_t*)((uint64_t*)((t85 + 0x78)))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse58))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse60))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse62))) = t96;
    (*(uint64_t*)((uint64_t*)(_cse65))) = t85;
    (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t97 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b42 @0x10000290
    t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98 | t99;
    // b45 @0x100002c0
    _cse66 = __entry_x25 + 0xc0;
    t100 = (*(uint64_t*)((uint64_t*)(_cse66)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98 | t100;
    (*(uint64_t*)((uint64_t*)(_cse66))) = 0x0;
    // b48 @0x100002f0
    if ((t98 | t100) == 0x0) {
      goto L_0x10000330;
    }
    // b51 @0x10000320
    // b54 @0x10000350
    if ((t98 | t99) != 0x0) {
      // b58 @0x10000390
      // b62 @0x100003d0
      t125 = (*(uint64_t*)((uint64_t*)(((t98 | t100) + t98))));
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t125 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e5a0;
      // b67 @0x10000420
      t128 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e68f, 0x1a, 0x292, 0x30, t98 | t100, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t128;
      t129 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t129 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e5d0;
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205e5d0;
      _cse67 = __entry_x25 + 0xd0;
      t130 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse67))) + t129, (*(uint64_t*)((uint64_t*)(_cse67))), 0x0, t129, 0x6, 0x8);
      if (t130 == 0x0) {
        // b73 @0x10000480
        _cse68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t135 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %890 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%888)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b74 @0x10000490
      t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t130)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t130;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %898 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%896)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003a0:
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e790;
      t4 = 0x23;
      t5 = 0x9;
      t6 = 0x292;
      goto L_0x10000360;
    }
    goto L_0x100003a0;
  }
  // b28 @0x100001b0
  t2 = 0x1df;
  t3 = t59;
L_0x100001d0:
  // b30 @0x100001d0
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067f40;
  // b32 @0x100001f0
  _cse69 = __entry_x25 + 0xf0;
  t64 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xc8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse72 = (uint32_t)(t62);
  _cse71 = _cse72 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65;
  _cse73 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66;
  _cse75 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
  _cse77 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse77)));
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
  (*(uint64_t*)((uint64_t*)(_cse70))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
  t77 = sub_16e25c(__entry_x27, _cse71, 0x249, 0x11, 0x0, t2, 0x187594, t3);
  _cse78 = t68 + 0x10;
  t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %456 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%454)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001200:
  // b289 @0x10001200
  t10 = 0x10;
  t11 = 0x18;
  t12 = t316;
L_0x10001230:
  // b292 @0x10001230
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f0a0;
  // b296 @0x10001270
  _cse79 = __entry_x25 + 0xf0;
  t326 = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t315;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  _cse80 = __entry_x25 + 0xd8;
  t327 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t327;
  _cse82 = __entry_x25 + 0xe8;
  t328 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t328;
  _cse84 = __entry_x25 + 0xf8;
  t329 = (*(uint64_t*)((uint64_t*)(_cse84)));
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
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t326 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t335;
  t336 = (*(uint64_t*)((uint64_t*)((t326 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t326 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t336;
  t337 = (*(uint64_t*)((uint64_t*)((t326 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t326 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t337;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t326;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t338 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t10, 0x292, t11, 0x0, t12);
  _cse85 = t329 + 0x10;
  t339 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse85)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse85;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2704 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2702)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ec0:
  // b237 @0x10000ec0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
  t7 = 0x23;
  t8 = 0x1a;
  t9 = t267;
L_0x10000f00:
  // b241 @0x10000f00
  _cse86 = __entry_x25 + 0xf0;
  t269 = (*(uint64_t*)((uint64_t*)(_cse86)));
  _cse87 = __entry_x25 + 0xc8;
  t270 = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t270;
  _cse88 = __entry_x25 + 0xd8;
  t271 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = t265 | t267;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse89;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t271;
  _cse90 = __entry_x25 + 0xe8;
  t272 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t272;
  _cse92 = __entry_x25 + 0xf8;
  t273 = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t273;
  t274 = (*(uint64_t*)((uint64_t*)((t269 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t269)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t274;
  t275 = (*(uint64_t*)((uint64_t*)((t269 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t269 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t275;
  t276 = (*(uint64_t*)((uint64_t*)((t269 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t269 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t276;
  t277 = (*(uint64_t*)((uint64_t*)((t269 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t269 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t277;
  t278 = (*(uint64_t*)((uint64_t*)((t269 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t269 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t278;
  t279 = (*(uint64_t*)((uint64_t*)((t269 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t269 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t279;
  t280 = (*(uint64_t*)((uint64_t*)((t269 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t269 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t280;
  t281 = (*(uint64_t*)((uint64_t*)((t269 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t269 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t281;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t269;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t282 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t7, 0x292, t8, _cse89, t9);
  _cse93 = t273 + 0x10;
  t283 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse93)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse93;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2207 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2205)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000330:
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e790;
  t4 = 0x25;
  t5 = 0x19;
  t6 = t100;
L_0x10000360:
  // b55 @0x10000360
  _cse94 = __entry_x25 + 0xf0;
  t107 = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse95 = t98 | t100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse95;
  _cse96 = __entry_x25 + 0xd8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse96)));
  _cse97 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t108;
  _cse98 = __entry_x25 + 0xe8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t109;
  _cse100 = __entry_x25 + 0xf8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse100)));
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
  (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((t107 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t107 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((t107 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t107 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((t107 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t118;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t107;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t119 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t4, 0x292, t5, _cse95, t6);
  _cse101 = t110 + 0x10;
  t120 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse101)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse101;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %754 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%752)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000070:
  // b8 @0x10000070
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t28 != 0x0) {
    // b10 @0x10000090
    // b14 @0x100000d0
    // b17 @0x10000100
    (*(uint32_t*)((uint32_t*)((t28 + t27)))) = 0x1;
    // b21 @0x10000140
    t1 = 0x1;
    t0 = 0x0;
  } else {
    // b11 @0x100000a0
    t1 = 0x1c;
  }
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069d10;
  // b18 @0x10000110
  _cse102 = __entry_x25 + 0xf0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse105 = (uint32_t)(t27);
  _cse104 = _cse105 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  _cse106 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
  _cse107 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31;
  _cse108 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse108)));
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
  (*(uint64_t*)((uint64_t*)(_cse103))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t29 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
  t41 = sub_16e25c(__entry_x27, _cse104, 0x249, 0x1b, 0x0, t1, 0x187594, t0);
  _cse109 = t32 + 0x10;
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse109)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse109;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %217 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%215)), const:i64(0x3)), const:i64(0x63000000))");
}
