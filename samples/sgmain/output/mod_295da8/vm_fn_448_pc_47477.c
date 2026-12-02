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
  uint64_t t24, t25, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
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
  uint64_t t313, t314, t315, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56;
  uint64_t _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68;
  uint64_t _cse70, _cse69, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80;
  uint64_t _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92;
  uint64_t _cse93, _cse94, _cse95;
  uint8_t t26;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xd0;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x8)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x18)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x28)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x38)))) = t15;
  _cse1 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x48)))) = t16;
  _cse3 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x58)))) = t17;
  _cse5 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x68)))) = t18;
  _cse7 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9760;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x495f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t24;
  // b2 @0x10000010
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t26 = (*(uint8_t*)((uint8_t*)((t24 + t25))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b3 @0x10000020
  if (t26 != 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b97c0;
  // b6 @0x10000050
  t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x495dc, (uint64_t)(t26), 0x19, 0x1e7, 0x17a1f4, t25);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t27;
  // b8 @0x10000070
  t29 = (*(uint64_t*)((uint64_t*)((t27 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t29;
  // b10 @0x10000090
  if (t29 == 0x0) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9810;
    // b13 @0x100000c0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x437b3, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46 | t47;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9840;
    // b15 @0x100000e0
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t49 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t46 | t47, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9840;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
    goto L_0x10000100;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9860;
  // b14 @0x100000d0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x495ec, /*undef*/0x0, 0x7, t29);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t48;
  // b16 @0x100000f0
  t50 = (*(uint64_t*)((uint64_t*)((t48 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t50;
  // b18 @0x10000110
  if (t50 != 0x0) {
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9900;
    // b24 @0x10000170
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t70 = sub_16e2dc(__entry_x26, __entry_x27, 0x495fc, /*undef*/0x0, 0x7, t50);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t70;
    // b27 @0x100001a0
    t72 = (*(uint64_t*)((uint64_t*)((t70 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72;
    // b30 @0x100001d0
    if (t72 != 0x0) {
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99a0;
      // b38 @0x10000250
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t90 = sub_16e2dc(__entry_x26, __entry_x27, 0x495e4, /*undef*/0x0, 0x7, t72);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t90;
      // b41 @0x10000280
      t93 = (*(uint64_t*)((uint64_t*)((t90 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93;
      // b43 @0x100002a0
      if (t93 != 0x0) {
        // b46 @0x100002d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a40;
        // b49 @0x10000300
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t100 = sub_16e2dc(__entry_x26, __entry_x27, 0x49604, /*undef*/0x0, 0x7, t93);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t100;
        // b53 @0x10000340
        t104 = (*(uint64_t*)((uint64_t*)((t100 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104;
        // b54 @0x10000350
        if (t104 != 0x0) {
          // b56 @0x10000370
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ae0;
          // b58 @0x10000390
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t108 = sub_16e2dc(__entry_x26, __entry_x27, 0x4960c, /*undef*/0x0, 0x7, t104);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t108;
          // b60 @0x100003b0
          t110 = (*(uint64_t*)((uint64_t*)((t108 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110;
          // b61 @0x100003c0
          if (t110 != 0x0) {
            // b63 @0x100003e0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b80;
            // b65 @0x10000400
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t114 = sub_16e2dc(__entry_x26, __entry_x27, 0x49614, /*undef*/0x0, 0x7, t110);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t114;
            // b67 @0x10000420
            t116 = (*(uint64_t*)((uint64_t*)((t114 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116;
            // b68 @0x10000430
            if (t116 != 0x0) {
              // b70 @0x10000450
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c30;
              // b72 @0x10000470
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t120 = sub_16e2dc(__entry_x26, __entry_x27, 0x4961c, /*undef*/0x0, 0x8, t116);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t120;
              // b74 @0x10000490
              t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t123 = (*(uint64_t*)((uint64_t*)((t120 + t122))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t123;
              // b75 @0x100004a0
              if (t123 != 0x0) {
                // b77 @0x100004c0
                // b79 @0x100004e0
                t127 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t122))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t127;
                // b81 @0x10000500
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t122;
                // b82 @0x10000510
                if (t127 != 0x0) {
                  // b83 @0x10000520
                  // b85 @0x10000540
                  t129 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t122))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t129;
                  // b86 @0x10000550
                  if (t129 != 0x0) {
                    // b87 @0x10000560
                    // b89 @0x10000580
                    t130 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t122))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t130;
                    // b90 @0x10000590
                    if (t130 != 0x0) {
                      // b91 @0x100005a0
                      // b93 @0x100005c0
                      t131 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t122))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t131;
                      // b94 @0x100005d0
                      if (t131 != 0x0) {
                        // b95 @0x100005e0
                        // b97 @0x10000600
                        t132 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t122))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t132;
                        // b98 @0x10000610
                        if (t132 != 0x0) {
                          // b99 @0x10000620
                          // b101 @0x10000640
                          t133 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t122))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t133;
                          // b102 @0x10000650
                          if (t133 != 0x0) {
                            // b103 @0x10000660
                            // b105 @0x10000680
                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                              // b106 @0x10000690
                              // b108 @0x100006b0
                              if (t123 != 0x0) {
                                // b109 @0x100006c0
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e50;
                                // b111 @0x100006e0
                                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                t134 = sub_16e2dc(__entry_x26, __entry_x27, 0x49624, 0x292, t122, 0x8, /*undef*/0x0, 0x21b);
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t134;
                                // b112 @0x100006f0
                                t135 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                t136 = (*(uint64_t*)((uint64_t*)((t134 + t135))));
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t136;
                                // b113 @0x10000700
                                if (t136 == 0x0) {
                                  // b114 @0x10000710
                                  // b116 @0x10000730
                                  t137 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t135))));
                                  // b118 @0x10000750
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t137 + 0x108))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ec0;
                                  // b120 @0x10000770
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t141 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x2, /*undef*/0x0, 0x108);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t141;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ee0;
                                  // b122 @0x10000790
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t142 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t142;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f00;
                                  // b125 @0x100007c0
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t143 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff21, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t143;
                                  t144 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t144 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
                                  // b128 @0x100007f0
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9f30;
                                  _cse9 = __entry_x25 + 0x10;
                                  t147 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + t144, (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, t144, 0xb, 0x8);
                                  if (t147 == 0x0) {
                                    // b131 @0x10000820
                                    _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                    t151 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1121 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1119)), const:i64(0x3)), const:i64(0x63000000))");
                                  }
                                  // b132 @0x10000830
                                  t152 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t147)))) << 0x3) + 0x63000000))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t147;
                                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1129 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1127)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000720:
                                  // b115 @0x10000720
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f50;
                                  // b117 @0x10000740
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t138 = sub_16e2dc(__entry_x26, __entry_x27, 0x4962c, /*undef*/0x0, 0xd, t136);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t138;
                                  // b119 @0x10000760
                                  t139 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t140 = (*(uint64_t*)((uint64_t*)((t138 + t139))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t140;
                                  // b121 @0x10000780
                                  if (t140 != 0x0) {
                                    goto L_0x100007b0;
                                  }
                                  // b123 @0x100007a0
                                  // b126 @0x100007d0
                                  t145 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t139))));
                                  // b129 @0x10000800
                                  t148 = (*(uint64_t*)((uint64_t*)((t145 + 0x388))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t148;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t139))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
                                  // b133 @0x10000840
                                  t153 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t145, 0x2, t148);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t153;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ff0;
                                  // b135 @0x10000860
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t154 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ea6c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t154;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba010;
                                  // b138 @0x10000890
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t155 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d67d, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t155;
                                  t156 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t156 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba040;
                                  // b141 @0x100008c0
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba040;
                                  _cse11 = __entry_x25 + 0x10;
                                  t159 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse11))) + t156, (*(uint64_t*)((uint64_t*)(_cse11))), 0x0, t156, 0xb, 0x8);
                                  if (t159 == 0x0) {
                                    // b144 @0x100008f0
                                    _cse12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                    t163 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse12)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse12;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1236 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1234)), const:i64(0x3)), const:i64(0x63000000))");
                                  }
                                  // b145 @0x10000900
                                  t164 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t159)))) << 0x3) + 0x63000000))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t159;
                                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1244 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1242)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007b0:
                                  // b124 @0x100007b0
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba060;
                                  // b127 @0x100007e0
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t146 = sub_16e2dc(__entry_x26, __entry_x27, 0x49634, /*undef*/0x0, 0xe, t140);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t146;
                                  // b130 @0x10000810
                                  t149 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t150 = (*(uint64_t*)((uint64_t*)((t146 + t149))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t150;
                                  // b134 @0x10000850
                                  if (t150 != 0x0) {
                                    goto L_0x10000880;
                                  }
                                  // b136 @0x10000870
                                  // b139 @0x100008a0
                                  t157 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t149))));
                                  // b142 @0x100008d0
                                  t160 = (*(uint64_t*)((uint64_t*)((t157 + 0x108))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t160;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t149))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba0e0;
                                  // b146 @0x10000910
                                  t165 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t157, 0x2, t160);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t165;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba100;
                                  // b148 @0x10000930
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t166 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ff62, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t166;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba120;
                                  // b151 @0x10000960
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t167 = sub_16e2dc(__entry_x26, __entry_x27, 0x434bd, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t167;
                                  t168 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t168 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba150;
                                  // b154 @0x10000990
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba150;
                                  _cse13 = __entry_x25 + 0x10;
                                  t171 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse13))) + t168, (*(uint64_t*)((uint64_t*)(_cse13))), 0x0, t168, 0xb, 0x8);
                                  if (t171 == 0x0) {
                                    // b157 @0x100009c0
                                    _cse14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                    t175 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1351 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1349)), const:i64(0x3)), const:i64(0x63000000))");
                                  }
                                  // b158 @0x100009d0
                                  t176 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t171)))) << 0x3) + 0x63000000))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t171;
                                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1359 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1357)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000880:
                                  // b137 @0x10000880
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba170;
                                  // b140 @0x100008b0
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t158 = sub_16e2dc(__entry_x26, __entry_x27, 0x4963c, /*undef*/0x0, 0xe, t150);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t158;
                                  // b143 @0x100008e0
                                  t161 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t162 = (*(uint64_t*)((uint64_t*)((t158 + t161))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t162;
                                  // b147 @0x10000920
                                  if (t162 != 0x0) {
                                    goto L_0x10000950;
                                  }
                                  // b149 @0x10000940
                                  // b152 @0x10000970
                                  t169 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t161))));
                                  // b155 @0x100009a0
                                  t172 = (*(uint64_t*)((uint64_t*)((t169 + 0x108))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t172;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t161))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba1f0;
                                  // b159 @0x100009e0
                                  t177 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t169, 0x2, t172);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t177;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba210;
                                  // b161 @0x10000a00
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t178 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t178;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba230;
                                  // b164 @0x10000a30
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t179 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ef, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t179;
                                  t180 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t180 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba260;
                                  // b167 @0x10000a60
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba260;
                                  _cse15 = __entry_x25 + 0x10;
                                  t183 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse15))) + t180, (*(uint64_t*)((uint64_t*)(_cse15))), 0x0, t180, 0xb, 0x8);
                                  if (t183 == 0x0) {
                                    // b170 @0x10000a90
                                    _cse16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                    t187 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1466 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1464)), const:i64(0x3)), const:i64(0x63000000))");
                                  }
                                  // b171 @0x10000aa0
                                  t188 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t183)))) << 0x3) + 0x63000000))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t183;
                                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1474 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1472)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000950:
                                  // b150 @0x10000950
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba280;
                                  // b153 @0x10000980
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t170 = sub_16e2dc(__entry_x26, __entry_x27, 0x49644, /*undef*/0x0, 0xe, t162);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t170;
                                  // b156 @0x100009b0
                                  t173 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t174 = (*(uint64_t*)((uint64_t*)((t170 + t173))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t174;
                                  // b160 @0x100009f0
                                  if (t174 != 0x0) {
                                    goto L_0x10000a20;
                                  }
                                  // b162 @0x10000a10
                                  // b165 @0x10000a40
                                  t181 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t173))));
                                  // b168 @0x10000a70
                                  t184 = (*(uint64_t*)((uint64_t*)((t181 + 0x108))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t184;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t173))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba300;
                                  // b172 @0x10000ab0
                                  t189 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c5e, 0x21b, 0x0, t181, 0x2, t184);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t189;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba320;
                                  // b174 @0x10000ad0
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t190 = sub_16e2dc(__entry_x26, __entry_x27, 0x43afd, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t190;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba340;
                                  // b177 @0x10000b00
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t191 = sub_16e2dc(__entry_x26, __entry_x27, 0x3ed08, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t191;
                                  t192 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t192 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba370;
                                  // b180 @0x10000b30
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba370;
                                  _cse17 = __entry_x25 + 0x10;
                                  t195 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse17))) + t192, (*(uint64_t*)((uint64_t*)(_cse17))), 0x0, t192, 0xb, 0x8);
                                  if (t195 == 0x0) {
                                    // b183 @0x10000b60
                                    _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                    t197 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1564 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1562)), const:i64(0x3)), const:i64(0x63000000))");
                                  }
                                  // b184 @0x10000b70
                                  t198 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t195)))) << 0x3) + 0x63000000))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t195;
                                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1572 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1570)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a20:
                                  // b163 @0x10000a20
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba390;
                                  // b166 @0x10000a50
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t182 = sub_16e2dc(__entry_x26, __entry_x27, 0x4964c, /*undef*/0x0, 0xe, t174);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t182;
                                  // b169 @0x10000a80
                                  t185 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t186 = (*(uint64_t*)((uint64_t*)((t182 + t185))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t186;
                                  // b173 @0x10000ac0
                                  if (t186 != 0x0) {
                                    // b176 @0x10000af0
                                    // b179 @0x10000b20
                                    t194 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t185))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t194;
                                    // b182 @0x10000b50
                                    if (t194 != 0x0) {
                                      // b186 @0x10000b90
                                      // b189 @0x10000bc0
                                      t203 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t185))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t203;
                                      // b191 @0x10000be0
                                      if (t203 == 0x0) {
                                        // b194 @0x10000c10
                                        t0 = 0x3;
                                        t1 = 0x1f9;
                                        goto L_0x10000060;
                                      }
                                      // b193 @0x10000c00
                                      // b196 @0x10000c30
                                      t220 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t185))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t220;
                                      // b199 @0x10000c60
                                      if (t220 != 0x0) {
                                        // b202 @0x10000c90
                                        // b206 @0x10000cd0
                                        t236 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t185))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t236;
                                        // b208 @0x10000cf0
                                        if (t236 != 0x0) {
                                          // b211 @0x10000d20
                                          // b214 @0x10000d50
                                          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) != 0x0) {
                                            // b217 @0x10000d80
                                            // b220 @0x10000db0
                                            if (t186 != 0x0) {
                                              // b222 @0x10000dd0
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba650;
                                              // b225 @0x10000e00
                                              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                              t239 = sub_16e2dc(__entry_x26, __entry_x27, 0x49654, /*undef*/0x0, 0x19, 0x2, /*undef*/0x0, 0x21b);
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t239;
                                              // b227 @0x10000e20
                                              t241 = (*(uint64_t*)((uint64_t*)((t239 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t241;
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba680;
                                              // b229 @0x10000e40
                                              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                              t243 = sub_16e2dc(__entry_x26, __entry_x27, 0x4965c, /*undef*/0x0, /*undef*/0x0, t241);
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t243;
                                              // b232 @0x10000e70
                                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) != 0x0) {
                                                // b234 @0x10000e90
                                                // b236 @0x10000eb0
                                                t248 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t249 = (*(uint64_t*)((uint64_t*)((t243 + t248))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t249;
                                                // b238 @0x10000ed0
                                                if (t249 != 0x0) {
                                                  // b241 @0x10000f00
                                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb020;
                                                  // b244 @0x10000f30
                                                  t268 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                  _cse19 = t248 | t268;
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
                                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                  t269 = sub_16e220(__entry_x27, 0x0, _cse19, t248, _cse19, t249, /*undef*/0x0, 0x18);
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bb020;
                                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bded0;
                                                  // b247 @0x10000f60
                                                  _cse20 = __entry_x25 + 0x70;
                                                  t276 = (*(uint64_t*)((uint64_t*)(_cse20)));
                                                  (*(uint64_t*)((uint64_t*)(_cse20))) = t276 - 0xb0;
                                                  t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                  (*(uint64_t*)((uint64_t*)(t276))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                  (*(uint64_t*)((uint64_t*)((t276 + 0x8)))) = t277;
                                                  t278 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                  (*(uint64_t*)((uint64_t*)((t276 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                  (*(uint64_t*)((uint64_t*)((t276 + 0x18)))) = t278;
                                                  t279 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                  (*(uint64_t*)((uint64_t*)((t276 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                  (*(uint64_t*)((uint64_t*)((t276 + 0x28)))) = t279;
                                                  t280 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                  (*(uint64_t*)((uint64_t*)((t276 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                  (*(uint64_t*)((uint64_t*)((t276 + 0x38)))) = t280;
                                                  _cse21 = __entry_x25 + 0xc8;
                                                  t281 = (*(uint64_t*)((uint64_t*)(_cse21)));
                                                  _cse22 = __entry_x25 + 0xc0;
                                                  (*(uint64_t*)((uint64_t*)((t276 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
                                                  (*(uint64_t*)((uint64_t*)((t276 + 0x48)))) = t281;
                                                  _cse23 = __entry_x25 + 0xd8;
                                                  t282 = (*(uint64_t*)((uint64_t*)(_cse23)));
                                                  _cse24 = __entry_x25 + 0xd0;
                                                  (*(uint64_t*)((uint64_t*)((t276 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
                                                  (*(uint64_t*)((uint64_t*)((t276 + 0x58)))) = t282;
                                                  _cse25 = __entry_x25 + 0xe8;
                                                  t283 = (*(uint64_t*)((uint64_t*)(_cse25)));
                                                  _cse26 = __entry_x25 + 0xe0;
                                                  (*(uint64_t*)((uint64_t*)((t276 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
                                                  (*(uint64_t*)((uint64_t*)((t276 + 0x68)))) = t283;
                                                  _cse27 = __entry_x25 + 0xf8;
                                                  t284 = (*(uint64_t*)((uint64_t*)(_cse27)));
                                                  _cse28 = __entry_x25 + 0xf0;
                                                  (*(uint64_t*)((uint64_t*)((t276 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
                                                  (*(uint64_t*)((uint64_t*)((t276 + 0x78)))) = t284;
                                                  t285 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                  (*(uint64_t*)((uint64_t*)(_cse21))) = t285;
                                                  t286 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                  (*(uint64_t*)((uint64_t*)(_cse23))) = t286;
                                                  t287 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                  (*(uint64_t*)((uint64_t*)(_cse25))) = t287;
                                                  (*(uint64_t*)((uint64_t*)(_cse28))) = t276;
                                                  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x620bb020;
                                                  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                  t288 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                                  // b250 @0x10000f90
                                                  t290 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                                  // b253 @0x10000fc0
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t290 + 0x78))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf00;
                                                  // b256 @0x10000ff0
                                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                  t305 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cb6, 0x19, /*undef*/0x0, 0x78, /*undef*/0x0, 0x17b6c0);
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t305;
                                                  t306 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t306 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdf30;
                                                  // b259 @0x10001020
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdf30;
                                                  _cse29 = __entry_x25 + 0xc8;
                                                  t307 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse29))) + t306, (*(uint64_t*)((uint64_t*)(_cse29))), 0x0, t306, 0x6, 0x8);
                                                  if (t307 == 0x0) {
                                                    // b261 @0x10001040
                                                    _cse30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                    t309 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2557 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2555)), const:i64(0x3)), const:i64(0x63000000))");
                                                  }
                                                  // b262 @0x10001050
                                                  t310 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t307)))) << 0x3) + 0x63000000))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t307;
                                                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2565 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2563)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ef0:
                                                  // b240 @0x10000ef0
                                                  // b243 @0x10000f20
                                                  t267 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                                  (*(uint64_t*)((uint64_t*)((t267 - 0x10)))) = t248;
                                                  (*(uint64_t*)((uint64_t*)((t267 - 0x18)))) = t248;
                                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab30;
                                                  // b246 @0x10000f50
                                                  t273 = sub_16e2dc(__entry_x26, __entry_x27, 0x40d63, t267, 0x0, 0x17698c, t267);
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t273;
                                                  t274 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t275 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t274 | t275;
                                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                                                  // b249 @0x10000f80
                                                  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                  t289 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t274 | t275, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bab60;
                                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
L_0x10000f10:
                                                  // b242 @0x10000f10
                                                  _cse31 = __entry_x25 + 0x70;
                                                  t254 = (*(uint64_t*)((uint64_t*)(_cse31)));
                                                  (*(uint64_t*)((uint64_t*)(_cse31))) = t254 - 0xb0;
                                                  t255 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                  (*(uint64_t*)((uint64_t*)(t254))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                  (*(uint64_t*)((uint64_t*)((t254 + 0x8)))) = t255;
                                                  t256 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                  (*(uint64_t*)((uint64_t*)((t254 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                  (*(uint64_t*)((uint64_t*)((t254 + 0x18)))) = t256;
                                                  t257 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                  (*(uint64_t*)((uint64_t*)((t254 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                  (*(uint64_t*)((uint64_t*)((t254 + 0x28)))) = t257;
                                                  t258 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                  (*(uint64_t*)((uint64_t*)((t254 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                  (*(uint64_t*)((uint64_t*)((t254 + 0x38)))) = t258;
                                                  _cse32 = __entry_x25 + 0xc8;
                                                  t259 = (*(uint64_t*)((uint64_t*)(_cse32)));
                                                  _cse33 = __entry_x25 + 0xc0;
                                                  (*(uint64_t*)((uint64_t*)((t254 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
                                                  (*(uint64_t*)((uint64_t*)((t254 + 0x48)))) = t259;
                                                  _cse34 = __entry_x25 + 0xd8;
                                                  t260 = (*(uint64_t*)((uint64_t*)(_cse34)));
                                                  _cse35 = __entry_x25 + 0xd0;
                                                  (*(uint64_t*)((uint64_t*)((t254 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
                                                  (*(uint64_t*)((uint64_t*)((t254 + 0x58)))) = t260;
                                                  _cse36 = __entry_x25 + 0xe8;
                                                  t261 = (*(uint64_t*)((uint64_t*)(_cse36)));
                                                  _cse37 = __entry_x25 + 0xe0;
                                                  (*(uint64_t*)((uint64_t*)((t254 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
                                                  (*(uint64_t*)((uint64_t*)((t254 + 0x68)))) = t261;
                                                  _cse38 = __entry_x25 + 0xf8;
                                                  t262 = (*(uint64_t*)((uint64_t*)(_cse38)));
                                                  _cse39 = __entry_x25 + 0xf0;
                                                  (*(uint64_t*)((uint64_t*)((t254 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
                                                  (*(uint64_t*)((uint64_t*)((t254 + 0x78)))) = t262;
                                                  t263 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                  (*(uint64_t*)((uint64_t*)(_cse32))) = t263;
                                                  t264 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                  (*(uint64_t*)((uint64_t*)(_cse34))) = t264;
                                                  t265 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                  (*(uint64_t*)((uint64_t*)(_cse36))) = t265;
                                                  (*(uint64_t*)((uint64_t*)(_cse39))) = t254;
                                                  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                  t266 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                  // b245 @0x10000f40
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
                                                  t270 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  _cse40 = __entry_x25 + 0xc8;
                                                  t271 = (*(uint64_t*)((uint64_t*)(_cse40)));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t270 | t271;
                                                  t272 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                  (*(uint64_t*)((uint64_t*)(_cse40))) = t270 | t272;
                                                  // b248 @0x10000f70
                                                  if ((t270 | t272) == 0x0) {
                                                    goto L_0x10000fb0;
                                                  }
                                                  // b251 @0x10000fa0
                                                  // b254 @0x10000fd0
                                                  if ((t270 | t271) != 0x0) {
                                                    // b257 @0x10001000
                                                    // b260 @0x10001030
                                                    t308 = (*(uint64_t*)((uint64_t*)(((t270 | t272) + t270))));
                                                    // b263 @0x10001060
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t308 + 0x538))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c02d0;
                                                    // b264 @0x10001070
                                                    t311 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t270, 0x538, 0x1f9, 0x0);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t311;
                                                    t312 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t312 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0300;
                                                    // b265 @0x10001080
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c0300;
                                                    _cse41 = __entry_x25 + 0xc0;
                                                    t313 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse41))) + t312, (*(uint64_t*)((uint64_t*)(_cse41))), 0x0, t312, 0x6, 0x8);
                                                    if (t313 == 0x0) {
                                                      // b266 @0x10001090
                                                      _cse42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t314 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2614 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2612)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b267 @0x100010a0
                                                    t315 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t313)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t313;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2622 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2620)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001010:
                                                    // b258 @0x10001010
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
                                                    t8 = 0x1d;
                                                    t9 = 0x9;
                                                    t10 = 0x237;
                                                    goto L_0x10000fe0;
                                                  }
                                                  goto L_0x10001010;
                                                }
                                                goto L_0x10000ef0;
                                              }
                                              // b233 @0x10000e80
                                              // b235 @0x10000ea0
                                              t246 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                              t247 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                              (*(uint64_t*)((uint64_t*)((t246 - 0x10)))) = t247;
                                              (*(uint64_t*)((uint64_t*)((t246 - 0x18)))) = t247;
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba6e0;
                                              // b237 @0x10000ec0
                                              t250 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f44, t246, 0x0, 0x17698c, t246);
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t250;
                                              t251 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                              t252 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t251 | t252;
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba710;
                                              // b239 @0x10000ee0
                                              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                              t253 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t251 | t252, 0x0, /*undef*/0x0, 0x9, 0x8);
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba710;
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0210;
                                              goto L_0x10000f10;
                                            }
                                            // b223 @0x10000de0
                                            t0 = 0x2;
                                            t1 = 0x292;
                                            goto L_0x10000060;
                                          }
                                          // b218 @0x10000d90
                                          t0 = 0x8;
                                          t1 = 0x292;
                                          goto L_0x10000060;
                                        }
                                        // b212 @0x10000d30
                                        t0 = 0x3;
                                        t1 = 0x1f9;
                                        goto L_0x10000060;
                                      }
                                      // b203 @0x10000ca0
                                      t0 = 0x3;
                                      t1 = 0x1f9;
                                      goto L_0x10000060;
                                    } else {
                                      // b187 @0x10000ba0
                                      t0 = 0x3;
                                      t1 = 0x0; /* t1: never set up on this edge */
                                      goto L_0x10000060;
                                    }
                                  }
                                  // b175 @0x10000ae0
                                  // b178 @0x10000b10
                                  t193 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t185))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t193;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba3f0;
                                  // b181 @0x10000b40
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t196 = sub_16e2dc(__entry_x26, __entry_x27, 0x434f7, /*undef*/0x0, /*undef*/0x0, t193);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t196;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba410;
                                  // b185 @0x10000b80
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t199 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dcd8, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t199;
                                  t200 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t200 | t201;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ba440;
                                  // b188 @0x10000bb0
                                  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t202 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t200 | t201, 0x0, /*undef*/0x0, 0xb, 0x8);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ba440;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2390;
                                  // b190 @0x10000bd0
                                  _cse43 = __entry_x25 + 0x70;
                                  t204 = (*(uint64_t*)((uint64_t*)(_cse43)));
                                  (*(uint64_t*)((uint64_t*)(_cse43))) = t204 - 0xb0;
                                  t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                  (*(uint64_t*)((uint64_t*)(t204))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                  (*(uint64_t*)((uint64_t*)((t204 + 0x8)))) = t205;
                                  t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                  (*(uint64_t*)((uint64_t*)((t204 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                  (*(uint64_t*)((uint64_t*)((t204 + 0x18)))) = t206;
                                  t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                  (*(uint64_t*)((uint64_t*)((t204 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                  (*(uint64_t*)((uint64_t*)((t204 + 0x28)))) = t207;
                                  t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                  (*(uint64_t*)((uint64_t*)((t204 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                  (*(uint64_t*)((uint64_t*)((t204 + 0x38)))) = t208;
                                  _cse44 = __entry_x25 + 0xc8;
                                  t209 = (*(uint64_t*)((uint64_t*)(_cse44)));
                                  _cse45 = __entry_x25 + 0xc0;
                                  (*(uint64_t*)((uint64_t*)((t204 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
                                  (*(uint64_t*)((uint64_t*)((t204 + 0x48)))) = t209;
                                  _cse46 = __entry_x25 + 0xd8;
                                  t210 = (*(uint64_t*)((uint64_t*)(_cse46)));
                                  _cse47 = __entry_x25 + 0xd0;
                                  (*(uint64_t*)((uint64_t*)((t204 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
                                  (*(uint64_t*)((uint64_t*)((t204 + 0x58)))) = t210;
                                  _cse48 = __entry_x25 + 0xe8;
                                  t211 = (*(uint64_t*)((uint64_t*)(_cse48)));
                                  _cse49 = __entry_x25 + 0xe0;
                                  (*(uint64_t*)((uint64_t*)((t204 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
                                  (*(uint64_t*)((uint64_t*)((t204 + 0x68)))) = t211;
                                  _cse50 = __entry_x25 + 0xf8;
                                  t212 = (*(uint64_t*)((uint64_t*)(_cse50)));
                                  _cse51 = __entry_x25 + 0xf0;
                                  (*(uint64_t*)((uint64_t*)((t204 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
                                  (*(uint64_t*)((uint64_t*)((t204 + 0x78)))) = t212;
                                  t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                  (*(uint64_t*)((uint64_t*)(_cse44))) = t213;
                                  t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                  (*(uint64_t*)((uint64_t*)(_cse46))) = t214;
                                  t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                  (*(uint64_t*)((uint64_t*)(_cse48))) = t215;
                                  (*(uint64_t*)((uint64_t*)(_cse51))) = t204;
                                  (*(uint64_t*)((uint64_t*)(_cse50))) = 0x620ba440;
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t216 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                  // b192 @0x10000bf0
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
                                  t217 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  _cse52 = __entry_x25 + 0xd0;
                                  t218 = (*(uint64_t*)((uint64_t*)(_cse52)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t217 | t218;
                                  t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  (*(uint64_t*)((uint64_t*)(_cse52))) = t217 | t219;
                                  // b195 @0x10000c20
                                  if ((t217 | t219) != 0x0) {
                                    // b197 @0x10000c40
                                    // b200 @0x10000c70
                                    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                      // b204 @0x10000cb0
                                      // b207 @0x10000ce0
                                      if ((t217 | t218) != 0x0) {
                                        // b209 @0x10000d00
                                        // b213 @0x10000d40
                                        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                          // b215 @0x10000d60
                                          // b219 @0x10000da0
                                          t237 = (*(uint64_t*)((uint64_t*)(((t217 | t219) + t217))));
                                          // b221 @0x10000dc0
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t237 + 0x480))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24b0;
                                          // b224 @0x10000df0
                                          t238 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cd7, 0x18, t217, 0x480, 0x1f9, 0x0);
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t238;
                                          // b226 @0x10000e10
                                          t240 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t240 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t240 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t240 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c24f0;
                                          // b228 @0x10000e30
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c24f0;
                                          _cse53 = __entry_x25 + 0xc0;
                                          t242 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse53))) + t240, (*(uint64_t*)((uint64_t*)(_cse53))), 0x0, t240, 0x0, 0x1a);
                                          if (t242 == 0x0) {
                                            // b230 @0x10000e50
                                            _cse54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                            t244 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2038 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2036)), const:i64(0x3)), const:i64(0x63000000))");
                                          }
                                          // b231 @0x10000e60
                                          t245 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t242)))) << 0x3) + 0x63000000))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t242;
                                          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2046 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2044)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d70:
                                          // b216 @0x10000d70
                                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                          t5 = 0x36;
                                          t6 = 0x1b;
                                          t7 = 0x237;
                                          goto L_0x10000c80;
                                        }
                                        goto L_0x10000d70;
                                      }
                                      // b210 @0x10000d10
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                      t5 = 0x39;
                                      t6 = 0xa;
                                      t7 = 0x237;
                                      goto L_0x10000c80;
                                    }
                                    // b205 @0x10000cc0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
                                    t5 = 0x3c;
                                    t6 = 0x19;
                                    t7 = 0x237;
                                    goto L_0x10000c80;
                                  }
                                  goto L_0x10000c50;
                                }
                                goto L_0x10000720;
                              }
                              // b110 @0x100006d0
                              t0 = 0x8;
                              t1 = 0x292;
                              goto L_0x10000060;
                            }
                            // b107 @0x100006a0
                            t0 = 0x19;
                            t1 = 0x292;
                            goto L_0x10000060;
                          }
                          // b104 @0x10000670
                          t0 = 0x2;
                          t1 = 0x1f9;
                          goto L_0x10000060;
                        }
                        // b100 @0x10000630
                        t0 = 0x2;
                        t1 = 0x1f9;
                        goto L_0x10000060;
                      }
                      // b96 @0x100005f0
                      t0 = 0x2;
                      t1 = 0x1f9;
                      goto L_0x10000060;
                    }
                    // b92 @0x100005b0
                    t0 = 0x2;
                    t1 = 0x1f9;
                    goto L_0x10000060;
                  }
                  // b88 @0x10000570
                  t0 = 0x2;
                  t1 = 0x1f9;
                  goto L_0x10000060;
                }
                // b84 @0x10000530
                t0 = 0x9;
                t1 = 0x0; /* t1: never set up on this edge */
                goto L_0x10000060;
              }
              // b76 @0x100004b0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
              // b78 @0x100004d0
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t124 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e2c8, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t124;
              t125 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t125 | t126;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9cb0;
              // b80 @0x100004f0
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t128 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t125 | t126, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9cb0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
              goto L_0x10000100;
            }
            // b69 @0x10000440
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9bd0;
            // b71 @0x10000460
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t117 = sub_16e2dc(__entry_x26, __entry_x27, 0x431cc, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t117;
            t118 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t118 | t119;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c00;
            // b73 @0x10000480
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t121 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t118 | t119, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9c00;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
            goto L_0x10000100;
          }
          // b62 @0x100003d0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b30;
          // b64 @0x100003f0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t111 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f8f7, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t111;
          t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t112 | t113;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b60;
          // b66 @0x10000410
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t115 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t112 | t113, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9b60;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
          goto L_0x10000100;
        }
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a90;
        // b57 @0x10000380
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t105 = sub_16e2dc(__entry_x26, __entry_x27, 0x43ae4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t105;
        t106 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t106 | t107;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ac0;
        // b59 @0x100003a0
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t109 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t106 | t107, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9ac0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
        goto L_0x10000100;
      }
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99f0;
      // b48 @0x100002f0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t97 = sub_16e2dc(__entry_x26, __entry_x27, 0x3df31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t97;
      t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t98 | t99;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9a20;
      // b52 @0x10000330
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t103 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t98 | t99, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9a20;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
      goto L_0x10000100;
    }
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9950;
    // b37 @0x10000240
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t87 = sub_16e2dc(__entry_x26, __entry_x27, 0x431b9, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t88 | t89;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9980;
    // b40 @0x10000270
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t92 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t88 | t89, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9980;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
    goto L_0x10000100;
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98b0;
  // b23 @0x10000160
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t67 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc31, /*undef*/0x0, /*undef*/0x0, 0x17698c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t68 | t69;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b98e0;
  // b26 @0x10000190
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t68 | t69, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b98e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620be9f0;
L_0x10000100:
  // b17 @0x10000100
  _cse55 = __entry_x25 + 0x70;
  t51 = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t51 - 0xb0;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x18)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x28)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x38)))) = t55;
  _cse56 = __entry_x25 + 0xc8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x48)))) = t56;
  _cse58 = __entry_x25 + 0xd8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x58)))) = t57;
  _cse60 = __entry_x25 + 0xe8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x68)))) = t58;
  _cse62 = __entry_x25 + 0xf8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x78)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t62;
  (*(uint64_t*)((uint64_t*)(_cse63))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b19 @0x10000120
  t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64 | t65;
  // b22 @0x10000150
  _cse64 = __entry_x25 + 0xc0;
  t66 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64 | t66;
  (*(uint64_t*)((uint64_t*)(_cse64))) = 0x0;
  // b25 @0x10000180
  if ((t64 | t66) == 0x0) {
    goto L_0x100001c0;
  }
  // b28 @0x100001b0
  // b31 @0x100001e0
  if ((t64 | t65) != 0x0) {
    // b35 @0x10000220
    // b39 @0x10000260
    t91 = (*(uint64_t*)((uint64_t*)(((t64 | t66) + t64))));
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bea90;
    // b44 @0x100002b0
    t94 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x1a, 0x292, 0x30, t64 | t66, 0x1f9);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t95 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620beac0;
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620beac0;
    _cse65 = __entry_x25 + 0xd0;
    t96 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse65))) + t95, (*(uint64_t*)((uint64_t*)(_cse65))), 0x0, t95, 0x6, 0x8);
    if (t96 == 0x0) {
      // b50 @0x10000310
      _cse66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse66)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse66;
      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %647 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%645)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b51 @0x10000320
    t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t96)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t96;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %655 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%653)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
    t2 = 0x40;
    t3 = 0x9;
    t4 = 0x292;
    goto L_0x100001f0;
  }
  goto L_0x10000230;
L_0x10000040:
  // b5 @0x10000040
  t0 = 0x192;
  t1 = t25;
L_0x10000060:
  // b7 @0x10000060
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb0d0;
  // b9 @0x10000080
  _cse67 = __entry_x25 + 0xf0;
  t30 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse70 = (uint32_t)(t28);
  _cse69 = _cse70 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31;
  _cse71 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t32;
  _cse73 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t33;
  _cse74 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t30 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t30 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t30 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t30 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t30 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t30 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t30 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t30 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t30 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t30 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t30;
  t43 = sub_16e25c(__entry_x27, _cse69, 0x249, 0x1c, 0x0, t0, 0x187594, t1);
  _cse75 = t34 + 0x10;
  t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse75)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse75;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %213 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%211)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000fb0:
  // b252 @0x10000fb0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0450;
  t8 = 0x20;
  t9 = 0x19;
  t10 = t270;
L_0x10000fe0:
  // b255 @0x10000fe0
  _cse76 = __entry_x25 + 0xf0;
  t291 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t270;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t270 | t272;
  _cse77 = __entry_x25 + 0xd8;
  t292 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t292;
  _cse78 = __entry_x25 + 0xe8;
  t293 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t293;
  _cse80 = __entry_x25 + 0xf8;
  t294 = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t294;
  t295 = (*(uint64_t*)((uint64_t*)((t291 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t291)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t295;
  t296 = (*(uint64_t*)((uint64_t*)((t291 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t291 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t296;
  t297 = (*(uint64_t*)((uint64_t*)((t291 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t291 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t297;
  t298 = (*(uint64_t*)((uint64_t*)((t291 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t291 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t298;
  t299 = (*(uint64_t*)((uint64_t*)((t291 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t291 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t299;
  t300 = (*(uint64_t*)((uint64_t*)((t291 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t291 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t300;
  t301 = (*(uint64_t*)((uint64_t*)((t291 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t291 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t301;
  t302 = (*(uint64_t*)((uint64_t*)((t291 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t291 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t302;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t291;
  t303 = sub_16e25c(__entry_x27, t8, 0x187594, t9, t270, 0x1a, t10, 0x0);
  _cse81 = t294 + 0x10;
  t304 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse81)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse81;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2503 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2501)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c50:
  // b198 @0x10000c50
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27c0;
  t5 = 0x3f;
  t6 = 0x1a;
  t7 = t217;
L_0x10000c80:
  // b201 @0x10000c80
  _cse82 = __entry_x25 + 0xf0;
  t221 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xc8;
  t222 = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t217;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t222;
  _cse84 = __entry_x25 + 0xd8;
  t223 = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t217 | t219;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t223;
  _cse85 = __entry_x25 + 0xe8;
  t224 = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t224;
  _cse86 = __entry_x25 + 0xf8;
  t225 = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t225;
  t226 = (*(uint64_t*)((uint64_t*)((t221 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t221)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t226;
  t227 = (*(uint64_t*)((uint64_t*)((t221 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t221 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t227;
  t228 = (*(uint64_t*)((uint64_t*)((t221 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t221 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t228;
  t229 = (*(uint64_t*)((uint64_t*)((t221 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t221 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t229;
  t230 = (*(uint64_t*)((uint64_t*)((t221 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t221 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t230;
  t231 = (*(uint64_t*)((uint64_t*)((t221 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t221 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t231;
  t232 = (*(uint64_t*)((uint64_t*)((t221 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t221 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t232;
  t233 = (*(uint64_t*)((uint64_t*)((t221 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t221 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t233;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t221;
  t234 = sub_16e25c(__entry_x27, t5, 0x187594, t6, t217, 0x1c, t7, 0x0);
  _cse87 = t225 + 0x10;
  t235 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse87)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse87;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1862 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1860)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee50;
  t2 = 0x42;
  t3 = 0x19;
  t4 = t66;
L_0x100001f0:
  // b32 @0x100001f0
  _cse88 = __entry_x25 + 0xf0;
  t73 = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse89 = t64 | t66;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse89;
  _cse90 = __entry_x25 + 0xd8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t74;
  _cse92 = __entry_x25 + 0xe8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t75;
  _cse94 = __entry_x25 + 0xf8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t73 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t73 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t73 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t84;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t85 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t2, 0x292, t3, _cse89, t4);
  _cse95 = t76 + 0x10;
  t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse95)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse95;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %511 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%509)), const:i64(0x3)), const:i64(0x63000000))");
}
