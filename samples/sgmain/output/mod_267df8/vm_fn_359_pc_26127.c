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
  uint64_t t313, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint64_t _cse59, _cse60, _cse62, _cse61, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70;
  uint64_t _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82;
  uint64_t _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91;
  uint8_t t26;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xc0;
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
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066100;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x437dc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t24;
  // b2 @0x10000010
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t26 = (*(uint8_t*)((uint8_t*)((t24 + t25))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1;
  // b3 @0x10000020
  if (t26 != 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066160;
  // b6 @0x10000050
  t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x437c4, (uint64_t)(t26), 0x19, 0x1e7, 0x17a1f4, t25);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t27;
  // b8 @0x10000070
  t29 = (*(uint64_t*)((uint64_t*)((t27 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t29;
  // b10 @0x10000090
  if (t29 == 0x0) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620661b0;
    // b13 @0x100000c0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x3987f, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46 | t47;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620661e0;
    // b15 @0x100000e0
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t49 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t46 | t47, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620661e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
    goto L_0x10000100;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066200;
  // b14 @0x100000d0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x437d4, /*undef*/0x0, 0x7, t29);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t48;
  // b16 @0x100000f0
  t50 = (*(uint64_t*)((uint64_t*)((t48 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t50;
  // b18 @0x10000110
  if (t50 != 0x0) {
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620662a0;
    // b24 @0x10000170
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t70 = sub_16e2dc(__entry_x26, __entry_x27, 0x437e4, /*undef*/0x0, 0x7, t50);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t70;
    // b27 @0x100001a0
    t72 = (*(uint64_t*)((uint64_t*)((t70 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72;
    // b30 @0x100001d0
    if (t72 != 0x0) {
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066340;
      // b38 @0x10000250
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t90 = sub_16e2dc(__entry_x26, __entry_x27, 0x437cc, /*undef*/0x0, 0x7, t72);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t90;
      // b41 @0x10000280
      t93 = (*(uint64_t*)((uint64_t*)((t90 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93;
      // b43 @0x100002a0
      if (t93 != 0x0) {
        // b46 @0x100002d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620663e0;
        // b49 @0x10000300
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t100 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ec, /*undef*/0x0, 0x7, t93);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t100;
        // b53 @0x10000340
        t104 = (*(uint64_t*)((uint64_t*)((t100 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104;
        // b54 @0x10000350
        if (t104 != 0x0) {
          // b56 @0x10000370
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066480;
          // b58 @0x10000390
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t108 = sub_16e2dc(__entry_x26, __entry_x27, 0x437f4, /*undef*/0x0, 0x7, t104);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t108;
          // b60 @0x100003b0
          t110 = (*(uint64_t*)((uint64_t*)((t108 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110;
          // b61 @0x100003c0
          if (t110 != 0x0) {
            // b63 @0x100003e0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066520;
            // b65 @0x10000400
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t114 = sub_16e2dc(__entry_x26, __entry_x27, 0x437fc, /*undef*/0x0, 0x7, t110);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t114;
            // b67 @0x10000420
            t116 = (*(uint64_t*)((uint64_t*)((t114 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116;
            // b68 @0x10000430
            if (t116 != 0x0) {
              // b70 @0x10000450
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620665d0;
              // b72 @0x10000470
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t120 = sub_16e2dc(__entry_x26, __entry_x27, 0x43804, /*undef*/0x0, 0x8, t116);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t120;
              // b74 @0x10000490
              t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t123 = (*(uint64_t*)((uint64_t*)((t120 + t122))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t123;
              // b75 @0x100004a0
              if (t123 != 0x0) {
                // b77 @0x100004c0
                // b79 @0x100004e0
                t127 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t122))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t127;
                // b81 @0x10000500
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t122;
                // b82 @0x10000510
                if (t127 != 0x0) {
                  // b83 @0x10000520
                  // b85 @0x10000540
                  _cse9 = __entry_x25 + 0xe8;
                  t129 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse9))) + t122))));
                  (*(uint64_t*)((uint64_t*)(_cse9))) = t129;
                  // b86 @0x10000550
                  if (t129 != 0x0) {
                    // b87 @0x10000560
                    // b89 @0x10000580
                    t130 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t122))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t130;
                    // b90 @0x10000590
                    if (t130 != 0x0) {
                      // b91 @0x100005a0
                      // b93 @0x100005c0
                      t131 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t122))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t131;
                      // b94 @0x100005d0
                      if (t131 != 0x0) {
                        // b95 @0x100005e0
                        // b97 @0x10000600
                        t132 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t122))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t132;
                        // b98 @0x10000610
                        if (t132 != 0x0) {
                          // b99 @0x10000620
                          // b101 @0x10000640
                          t133 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t122))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t133;
                          // b102 @0x10000650
                          if (t133 != 0x0) {
                            // b103 @0x10000660
                            // b105 @0x10000680
                            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                              // b106 @0x10000690
                              // b108 @0x100006b0
                              if (t123 != 0x0) {
                                // b109 @0x100006c0
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620667f0;
                                // b111 @0x100006e0
                                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                t134 = sub_16e2dc(__entry_x26, __entry_x27, 0x4380c, 0x292, t122, 0x8, /*undef*/0x0, 0x21b);
                                // b112 @0x100006f0
                                t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                                (*(uint64_t*)((uint64_t*)((t135 - 0x8)))) = t134;
                                // b113 @0x10000700
                                t136 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                t137 = (*(uint64_t*)((uint64_t*)((t134 + t136))));
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137;
                                // b114 @0x10000710
                                if (t137 == 0x0) {
                                  // b115 @0x10000720
                                  // b117 @0x10000740
                                  t138 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t136))));
                                  // b119 @0x10000760
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t138 + 0x108))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066870;
                                  // b121 @0x10000780
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t142 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x19, /*undef*/0x0, 0x108, t135, 0x1e);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t142;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066890;
                                  // b123 @0x100007a0
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t143 = sub_16e2dc(__entry_x26, __entry_x27, 0x36646, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t143;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620668b0;
                                  // b126 @0x100007d0
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t144 = sub_16e2dc(__entry_x26, __entry_x27, 0x35299, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t144;
                                  t145 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t145 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620668e0;
                                  // b129 @0x10000800
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620668e0;
                                  _cse10 = __entry_x25 + 0xc8;
                                  t148 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse10))) + t145, (*(uint64_t*)((uint64_t*)(_cse10))), 0x0, t145, 0xb, 0x8);
                                  if (t148 == 0x0) {
                                    // b132 @0x10000830
                                    _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                    t152 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1128 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1126)), const:i64(0x3)), const:i64(0x63000000))");
                                  }
                                  // b133 @0x10000840
                                  t153 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t148)))) << 0x3) + 0x63000000))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t148;
                                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1136 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1134)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000730:
                                  // b116 @0x10000730
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066910;
                                  // b118 @0x10000750
                                  t139 = sub_16e2dc(__entry_x26, __entry_x27, 0x43814, 0x1f9, 0xe, t137, t135, 0x1e);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t139;
                                  // b120 @0x10000770
                                  t140 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t141 = (*(uint64_t*)((uint64_t*)((t139 + t140))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t141;
                                  // b122 @0x10000790
                                  if (t141 != 0x0) {
                                    goto L_0x100007c0;
                                  }
                                  // b124 @0x100007b0
                                  // b127 @0x100007e0
                                  t146 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t140))));
                                  // b130 @0x10000810
                                  t149 = (*(uint64_t*)((uint64_t*)((t146 + 0x388))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t149;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t140))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066990;
                                  // b134 @0x10000850
                                  t154 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t146, 0x19, t149);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t154;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620669b0;
                                  // b136 @0x10000870
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t155 = sub_16e2dc(__entry_x26, __entry_x27, 0x334b0, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t155;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620669d0;
                                  // b139 @0x100008a0
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t156 = sub_16e2dc(__entry_x26, __entry_x27, 0x31b49, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t156;
                                  t157 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t157 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066a00;
                                  // b142 @0x100008d0
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066a00;
                                  _cse12 = __entry_x25 + 0xc8;
                                  t160 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse12))) + t157, (*(uint64_t*)((uint64_t*)(_cse12))), 0x0, t157, 0xb, 0x8);
                                  if (t160 == 0x0) {
                                    // b145 @0x10000900
                                    _cse13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                    t164 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse13)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse13;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1243 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1241)), const:i64(0x3)), const:i64(0x63000000))");
                                  }
                                  // b146 @0x10000910
                                  t165 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t160)))) << 0x3) + 0x63000000))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t160;
                                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1251 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1249)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007c0:
                                  // b125 @0x100007c0
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066a20;
                                  // b128 @0x100007f0
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t147 = sub_16e2dc(__entry_x26, __entry_x27, 0x4381c, /*undef*/0x0, 0xe, t141);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t147;
                                  // b131 @0x10000820
                                  t150 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t151 = (*(uint64_t*)((uint64_t*)((t147 + t150))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t151;
                                  // b135 @0x10000860
                                  if (t151 != 0x0) {
                                    goto L_0x10000890;
                                  }
                                  // b137 @0x10000880
                                  // b140 @0x100008b0
                                  t158 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t150))));
                                  // b143 @0x100008e0
                                  t161 = (*(uint64_t*)((uint64_t*)((t158 + 0x108))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t161;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t150))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066aa0;
                                  // b147 @0x10000920
                                  t166 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t158, 0x19, t161);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t166;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ac0;
                                  // b149 @0x10000940
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t167 = sub_16e2dc(__entry_x26, __entry_x27, 0x352da, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t167;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ae0;
                                  // b152 @0x10000970
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t168 = sub_16e2dc(__entry_x26, __entry_x27, 0x395b2, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t168;
                                  t169 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t169 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066b10;
                                  // b155 @0x100009a0
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066b10;
                                  _cse14 = __entry_x25 + 0xc8;
                                  t172 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse14))) + t169, (*(uint64_t*)((uint64_t*)(_cse14))), 0x0, t169, 0xb, 0x8);
                                  if (t172 == 0x0) {
                                    // b158 @0x100009d0
                                    _cse15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                    t176 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1358 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1356)), const:i64(0x3)), const:i64(0x63000000))");
                                  }
                                  // b159 @0x100009e0
                                  t177 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t172)))) << 0x3) + 0x63000000))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t172;
                                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1366 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1364)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000890:
                                  // b138 @0x10000890
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066b30;
                                  // b141 @0x100008c0
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t159 = sub_16e2dc(__entry_x26, __entry_x27, 0x43824, /*undef*/0x0, 0xe, t151);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t159;
                                  // b144 @0x100008f0
                                  t162 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t163 = (*(uint64_t*)((uint64_t*)((t159 + t162))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t163;
                                  // b148 @0x10000930
                                  if (t163 != 0x0) {
                                    goto L_0x10000960;
                                  }
                                  // b150 @0x10000950
                                  // b153 @0x10000980
                                  t170 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t162))));
                                  // b156 @0x100009b0
                                  t173 = (*(uint64_t*)((uint64_t*)((t170 + 0x108))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t173;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t162))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066bb0;
                                  // b160 @0x100009f0
                                  t178 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t170, 0x19, t173);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t178;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066bd0;
                                  // b162 @0x10000a10
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t179 = sub_16e2dc(__entry_x26, __entry_x27, 0x3294c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t179;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066bf0;
                                  // b165 @0x10000a40
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t180 = sub_16e2dc(__entry_x26, __entry_x27, 0x38954, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t180;
                                  t181 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t181 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066c20;
                                  // b168 @0x10000a70
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066c20;
                                  _cse16 = __entry_x25 + 0xc8;
                                  t184 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse16))) + t181, (*(uint64_t*)((uint64_t*)(_cse16))), 0x0, t181, 0xb, 0x8);
                                  if (t184 == 0x0) {
                                    // b171 @0x10000aa0
                                    _cse17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                    t188 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1473 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1471)), const:i64(0x3)), const:i64(0x63000000))");
                                  }
                                  // b172 @0x10000ab0
                                  t189 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t184)))) << 0x3) + 0x63000000))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t184;
                                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1481 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1479)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000960:
                                  // b151 @0x10000960
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066c40;
                                  // b154 @0x10000990
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t171 = sub_16e2dc(__entry_x26, __entry_x27, 0x4382c, /*undef*/0x0, 0xe, t163);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t171;
                                  // b157 @0x100009c0
                                  t174 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t175 = (*(uint64_t*)((uint64_t*)((t171 + t174))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t175;
                                  // b161 @0x10000a00
                                  if (t175 != 0x0) {
                                    goto L_0x10000a30;
                                  }
                                  // b163 @0x10000a20
                                  // b166 @0x10000a50
                                  t182 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t174))));
                                  // b169 @0x10000a80
                                  t185 = (*(uint64_t*)((uint64_t*)((t182 + 0x108))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t185;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t174))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066cc0;
                                  // b173 @0x10000ac0
                                  t190 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t182, 0x2, t185);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t190;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ce0;
                                  // b175 @0x10000ae0
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t191 = sub_16e2dc(__entry_x26, __entry_x27, 0x33c7b, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t191;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066d00;
                                  // b178 @0x10000b10
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t192 = sub_16e2dc(__entry_x26, __entry_x27, 0x361b9, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t192;
                                  t193 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t193 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066d30;
                                  // b181 @0x10000b40
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066d30;
                                  _cse18 = __entry_x25 + 0x10;
                                  t196 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse18))) + t193, (*(uint64_t*)((uint64_t*)(_cse18))), 0x0, t193, 0xb, 0x8);
                                  if (t196 == 0x0) {
                                    // b184 @0x10000b70
                                    _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                    t200 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1588 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1586)), const:i64(0x3)), const:i64(0x63000000))");
                                  }
                                  // b185 @0x10000b80
                                  t201 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t196)))) << 0x3) + 0x63000000))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t196;
                                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1596 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1594)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a30:
                                  // b164 @0x10000a30
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066d50;
                                  // b167 @0x10000a60
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t183 = sub_16e2dc(__entry_x26, __entry_x27, 0x43834, /*undef*/0x0, 0xe, t175);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t183;
                                  // b170 @0x10000a90
                                  t186 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t187 = (*(uint64_t*)((uint64_t*)((t183 + t186))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t187;
                                  // b174 @0x10000ad0
                                  if (t187 != 0x0) {
                                    goto L_0x10000b00;
                                  }
                                  // b176 @0x10000af0
                                  // b179 @0x10000b20
                                  t194 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t186))));
                                  // b182 @0x10000b50
                                  t197 = (*(uint64_t*)((uint64_t*)((t194 + 0x108))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t197;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t186))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066dd0;
                                  // b186 @0x10000b90
                                  t202 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e77b, 0x21b, 0x0, t194, 0x19, t197);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t202;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066df0;
                                  // b188 @0x10000bb0
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t203 = sub_16e2dc(__entry_x26, __entry_x27, 0x39c9c, /*undef*/0x0, /*undef*/0x0, 0x21b);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t203;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066e10;
                                  // b191 @0x10000be0
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t204 = sub_16e2dc(__entry_x26, __entry_x27, 0x3390c, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t204;
                                  t205 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t205 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066e40;
                                  // b194 @0x10000c10
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066e40;
                                  _cse20 = __entry_x25 + 0xc8;
                                  t209 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse20))) + t205, (*(uint64_t*)((uint64_t*)(_cse20))), 0x0, t205, 0xb, 0x8);
                                  if (t209 == 0x0) {
                                    // b197 @0x10000c40
                                    _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                    t211 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
                                    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1697 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1695)), const:i64(0x3)), const:i64(0x63000000))");
                                  }
                                  // b198 @0x10000c50
                                  t212 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t209)))) << 0x3) + 0x63000000))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t209;
                                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1705 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1703)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b00:
                                  // b177 @0x10000b00
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066e60;
                                  // b180 @0x10000b30
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t195 = sub_16e2dc(__entry_x26, __entry_x27, 0x4383c, /*undef*/0x0, 0xe, t187);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t195;
                                  // b183 @0x10000b60
                                  t198 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t199 = (*(uint64_t*)((uint64_t*)((t195 + t198))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t199;
                                  // b187 @0x10000ba0
                                  if (t199 != 0x0) {
                                    // b190 @0x10000bd0
                                    // b193 @0x10000c00
                                    t207 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8))));
                                    t208 = (*(uint64_t*)((uint64_t*)((t207 + t198))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t208;
                                    // b196 @0x10000c30
                                    if (t208 != 0x0) {
                                      // b200 @0x10000c70
                                      // b203 @0x10000ca0
                                      t217 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t198))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t217;
                                      // b205 @0x10000cc0
                                      if (t217 == 0x0) {
                                        // b208 @0x10000cf0
                                        t0 = 0x19;
                                        t1 = 0x1f9;
                                        goto L_0x10000060;
                                      }
                                      // b207 @0x10000ce0
                                      // b210 @0x10000d10
                                      t234 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t198))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t234;
                                      // b212 @0x10000d30
                                      if (t234 != 0x0) {
                                        // b215 @0x10000d60
                                        // b219 @0x10000da0
                                        t250 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t198))));
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t250;
                                        // b222 @0x10000dd0
                                        if (t250 != 0x0) {
                                          // b224 @0x10000df0
                                          // b228 @0x10000e30
                                          t251 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t198))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t251;
                                          // b230 @0x10000e50
                                          if (t251 != 0x0) {
                                            // b233 @0x10000e80
                                            // b236 @0x10000eb0
                                            t253 = (*(uint64_t*)((uint64_t*)((t195 + t198))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t253;
                                            // b238 @0x10000ed0
                                            if (t253 != 0x0) {
                                              // b240 @0x10000ef0
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067190;
                                              // b243 @0x10000f20
                                              t256 = sub_16e2dc(__entry_x26, __entry_x27, 0x43844, 0x292, 0x0, 0x19, 0x1e, 0x21b);
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t256;
                                              // b245 @0x10000f40
                                              t258 = (*(uint64_t*)((uint64_t*)((t256 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t258;
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620671c0;
                                              // b248 @0x10000f70
                                              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                              t261 = sub_16e2dc(__entry_x26, __entry_x27, 0x4384c, /*undef*/0x0, /*undef*/0x0, t258);
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t261;
                                              // b249 @0x10000f80
                                              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                                // b251 @0x10000fa0
                                                // b253 @0x10000fc0
                                                t265 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                t266 = (*(uint64_t*)((uint64_t*)((t261 + t265))));
                                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t266;
                                                // b255 @0x10000fe0
                                                if (t266 != 0x0) {
                                                  // b258 @0x10001010
                                                  // b261 @0x10001040
                                                  t286 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t265))));
                                                  // b264 @0x10001070
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t286 + 0x78))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067d80;
                                                  // b267 @0x100010a0
                                                  t289 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e7bb, 0x19, 0x63, 0x78);
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t289;
                                                  t290 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t290 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067db0;
                                                  // b270 @0x100010d0
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067db0;
                                                  _cse22 = __entry_x25 + 0xc8;
                                                  t291 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse22))) + t290, (*(uint64_t*)((uint64_t*)(_cse22))), 0x0, t290, 0x6, 0x8);
                                                  if (t291 == 0x0) {
                                                    // b274 @0x10001110
                                                    _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                    t306 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2471 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2469)), const:i64(0x3)), const:i64(0x63000000))");
                                                  }
                                                  // b275 @0x10001120
                                                  t307 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t291)))) << 0x3) + 0x63000000))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t291;
                                                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2479 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2477)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001000:
                                                  // b257 @0x10001000
                                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067750;
                                                  // b260 @0x10001030
                                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                  t283 = sub_16e2dc(__entry_x26, __entry_x27, 0x36646, /*undef*/0x0, 0x54, 0x17698c);
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t283;
                                                  t284 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t285 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t284 | t285;
                                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067780;
                                                  // b263 @0x10001060
                                                  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                  t288 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t284 | t285, 0x0, /*undef*/0x0, 0x9, 0x8);
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067780;
                                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205ef60;
L_0x10000ff0:
                                                  // b256 @0x10000ff0
                                                  _cse24 = __entry_x25 + 0x70;
                                                  t268 = (*(uint64_t*)((uint64_t*)(_cse24)));
                                                  (*(uint64_t*)((uint64_t*)(_cse24))) = t268 - 0xb0;
                                                  t269 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                                  (*(uint64_t*)((uint64_t*)(t268))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                                  (*(uint64_t*)((uint64_t*)((t268 + 0x8)))) = t269;
                                                  t270 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                                  (*(uint64_t*)((uint64_t*)((t268 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                                  (*(uint64_t*)((uint64_t*)((t268 + 0x18)))) = t270;
                                                  t271 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                                  (*(uint64_t*)((uint64_t*)((t268 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                                  (*(uint64_t*)((uint64_t*)((t268 + 0x28)))) = t271;
                                                  t272 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                                  (*(uint64_t*)((uint64_t*)((t268 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                                  (*(uint64_t*)((uint64_t*)((t268 + 0x38)))) = t272;
                                                  _cse25 = __entry_x25 + 0xc8;
                                                  t273 = (*(uint64_t*)((uint64_t*)(_cse25)));
                                                  _cse26 = __entry_x25 + 0xc0;
                                                  (*(uint64_t*)((uint64_t*)((t268 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
                                                  (*(uint64_t*)((uint64_t*)((t268 + 0x48)))) = t273;
                                                  _cse27 = __entry_x25 + 0xd8;
                                                  t274 = (*(uint64_t*)((uint64_t*)(_cse27)));
                                                  _cse28 = __entry_x25 + 0xd0;
                                                  (*(uint64_t*)((uint64_t*)((t268 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
                                                  (*(uint64_t*)((uint64_t*)((t268 + 0x58)))) = t274;
                                                  _cse29 = __entry_x25 + 0xe8;
                                                  t275 = (*(uint64_t*)((uint64_t*)(_cse29)));
                                                  _cse30 = __entry_x25 + 0xe0;
                                                  (*(uint64_t*)((uint64_t*)((t268 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
                                                  (*(uint64_t*)((uint64_t*)((t268 + 0x68)))) = t275;
                                                  _cse31 = __entry_x25 + 0xf8;
                                                  t276 = (*(uint64_t*)((uint64_t*)(_cse31)));
                                                  _cse32 = __entry_x25 + 0xf0;
                                                  (*(uint64_t*)((uint64_t*)((t268 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
                                                  (*(uint64_t*)((uint64_t*)((t268 + 0x78)))) = t276;
                                                  t277 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                                  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                                  (*(uint64_t*)((uint64_t*)(_cse25))) = t277;
                                                  t278 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                                  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                                  (*(uint64_t*)((uint64_t*)(_cse27))) = t278;
                                                  t279 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                                  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                                  (*(uint64_t*)((uint64_t*)(_cse29))) = t279;
                                                  (*(uint64_t*)((uint64_t*)(_cse32))) = t268;
                                                  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                                  t280 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                                  // b259 @0x10001020
                                                  t281 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                  t282 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t281 | t282;
                                                  // b262 @0x10001050
                                                  t287 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                  if (t287 == 0x0) {
                                                    goto L_0x10001090;
                                                  }
                                                  // b265 @0x10001080
                                                  // b268 @0x100010b0
                                                  if ((t281 | t282) != 0x0) {
                                                    // b271 @0x100010e0
                                                    // b276 @0x10001130
                                                    t308 = (*(uint64_t*)((uint64_t*)((t287 + t281))));
                                                    // b277 @0x10001140
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t308 + 0x538))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205eff0;
                                                    // b278 @0x10001150
                                                    t309 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e68f, 0x19, 0x292, 0x538, t281 | t282, 0x1f9);
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t309;
                                                    t310 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t310 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f020;
                                                    // b279 @0x10001160
                                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205f020;
                                                    _cse33 = __entry_x25 + 0xc8;
                                                    t311 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse33))) + t310, (*(uint64_t*)((uint64_t*)(_cse33))), 0x0, t310, 0x6, 0x8);
                                                    if (t311 == 0x0) {
                                                      // b280 @0x10001170
                                                      _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                                      t312 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
                                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
                                                      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2538 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2536)), const:i64(0x3)), const:i64(0x63000000))");
                                                    }
                                                    // b281 @0x10001180
                                                    t313 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t311)))) << 0x3) + 0x63000000))));
                                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t311;
                                                    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2546 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2544)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100010f0:
                                                    // b272 @0x100010f0
                                                    t8 = 0xe;
                                                    t9 = 0x9;
                                                    t10 = 0x292;
                                                    goto L_0x100010c0;
                                                  }
                                                  goto L_0x100010f0;
                                                }
                                                goto L_0x10001000;
                                              }
                                              // b250 @0x10000f90
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067200;
                                              // b252 @0x10000fb0
                                              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                              t262 = sub_16e2dc(__entry_x26, __entry_x27, 0x37c60, /*undef*/0x0, /*undef*/0x0, 0x17698c);
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t262;
                                              t263 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                              t264 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t263 | t264;
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067230;
                                              // b254 @0x10000fd0
                                              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                              t267 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t263 | t264, 0x0, /*undef*/0x0, 0x9, 0x8);
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067230;
                                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205ef60;
                                              goto L_0x10000ff0;
                                            }
                                            // b241 @0x10000f00
                                            t0 = 0x19;
                                            t1 = 0x1f9;
                                            goto L_0x10000060;
                                          }
                                          // b234 @0x10000e90
                                          t0 = 0x19;
                                          t1 = 0x1f9;
                                          goto L_0x10000060;
                                        }
                                        // b225 @0x10000e00
                                        t0 = 0x19;
                                        t1 = 0x1f9;
                                        goto L_0x10000060;
                                      }
                                      // b216 @0x10000d70
                                      t0 = 0x19;
                                      t1 = 0x1f9;
                                      goto L_0x10000060;
                                    } else {
                                      // b201 @0x10000c80
                                      t0 = 0x19;
                                      t1 = t207;
                                      goto L_0x10000060;
                                    }
                                  }
                                  // b189 @0x10000bc0
                                  // b192 @0x10000bf0
                                  t206 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t198))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t206;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ec0;
                                  // b195 @0x10000c20
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t210 = sub_16e2dc(__entry_x26, __entry_x27, 0x395ec, /*undef*/0x0, /*undef*/0x0, t206);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t210;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066ee0;
                                  // b199 @0x10000c60
                                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t213 = sub_16e2dc(__entry_x26, __entry_x27, 0x32386, /*undef*/0x0, /*undef*/0x0, 0x21c);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t213;
                                  t214 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t214 | t215;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066f10;
                                  // b202 @0x10000c90
                                  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t216 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t214 | t215, 0x0, /*undef*/0x0, 0xb, 0x8);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066f10;
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620600f0;
                                  // b204 @0x10000cb0
                                  _cse35 = __entry_x25 + 0x70;
                                  t218 = (*(uint64_t*)((uint64_t*)(_cse35)));
                                  (*(uint64_t*)((uint64_t*)(_cse35))) = t218 - 0xb0;
                                  t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                  (*(uint64_t*)((uint64_t*)(t218))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                  (*(uint64_t*)((uint64_t*)((t218 + 0x8)))) = t219;
                                  t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                  (*(uint64_t*)((uint64_t*)((t218 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                  (*(uint64_t*)((uint64_t*)((t218 + 0x18)))) = t220;
                                  t221 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                  (*(uint64_t*)((uint64_t*)((t218 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                  (*(uint64_t*)((uint64_t*)((t218 + 0x28)))) = t221;
                                  t222 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                  (*(uint64_t*)((uint64_t*)((t218 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                  (*(uint64_t*)((uint64_t*)((t218 + 0x38)))) = t222;
                                  _cse36 = __entry_x25 + 0xc8;
                                  t223 = (*(uint64_t*)((uint64_t*)(_cse36)));
                                  _cse37 = __entry_x25 + 0xc0;
                                  (*(uint64_t*)((uint64_t*)((t218 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
                                  (*(uint64_t*)((uint64_t*)((t218 + 0x48)))) = t223;
                                  _cse38 = __entry_x25 + 0xd8;
                                  t224 = (*(uint64_t*)((uint64_t*)(_cse38)));
                                  _cse39 = __entry_x25 + 0xd0;
                                  (*(uint64_t*)((uint64_t*)((t218 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
                                  (*(uint64_t*)((uint64_t*)((t218 + 0x58)))) = t224;
                                  _cse40 = __entry_x25 + 0xe8;
                                  t225 = (*(uint64_t*)((uint64_t*)(_cse40)));
                                  _cse41 = __entry_x25 + 0xe0;
                                  (*(uint64_t*)((uint64_t*)((t218 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
                                  (*(uint64_t*)((uint64_t*)((t218 + 0x68)))) = t225;
                                  _cse42 = __entry_x25 + 0xf8;
                                  t226 = (*(uint64_t*)((uint64_t*)(_cse42)));
                                  _cse43 = __entry_x25 + 0xf0;
                                  (*(uint64_t*)((uint64_t*)((t218 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
                                  (*(uint64_t*)((uint64_t*)((t218 + 0x78)))) = t226;
                                  t227 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                  (*(uint64_t*)((uint64_t*)(_cse36))) = t227;
                                  t228 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                  (*(uint64_t*)((uint64_t*)(_cse38))) = t228;
                                  t229 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                  (*(uint64_t*)((uint64_t*)(_cse40))) = t229;
                                  (*(uint64_t*)((uint64_t*)(_cse43))) = t218;
                                  (*(uint64_t*)((uint64_t*)(_cse42))) = 0x62066f10;
                                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                  t230 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
                                  // b206 @0x10000cd0
                                  t231 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                  t232 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t231 | t232;
                                  // b209 @0x10000d00
                                  _cse44 = __entry_x25 + 0xc0;
                                  t233 = (*(uint64_t*)((uint64_t*)(_cse44)));
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t231 | t233;
                                  (*(uint64_t*)((uint64_t*)(_cse44))) = 0x0;
                                  // b211 @0x10000d20
                                  if ((t231 | t233) != 0x0) {
                                    // b213 @0x10000d40
                                    // b217 @0x10000d80
                                    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
                                      // b220 @0x10000db0
                                      // b223 @0x10000de0
                                      if ((t231 | t232) != 0x0) {
                                        // b226 @0x10000e10
                                        // b229 @0x10000e40
                                        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                                          // b231 @0x10000e60
                                          // b235 @0x10000ea0
                                          t252 = (*(uint64_t*)((uint64_t*)(((t231 | t233) + t231))));
                                          // b237 @0x10000ec0
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t252 + 0x480))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620601d0;
                                          // b239 @0x10000ee0
                                          t254 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e6a1, 0x1c, 0x292, 0x480, t231 | t233, 0x1f9);
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t254;
                                          // b242 @0x10000f10
                                          t255 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t255 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t255 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t255 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060210;
                                          // b244 @0x10000f30
                                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62060210;
                                          _cse45 = __entry_x25 + 0xe0;
                                          t257 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse45))) + t255, (*(uint64_t*)((uint64_t*)(_cse45))), 0x0, t255, 0x0, 0x1a);
                                          if (t257 == 0x0) {
                                            // b246 @0x10000f50
                                            _cse46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                                            t259 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
                                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
                                            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2124 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2122)), const:i64(0x3)), const:i64(0x63000000))");
                                          }
                                          // b247 @0x10000f60
                                          t260 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t257)))) << 0x3) + 0x63000000))));
                                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t257;
                                          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2132 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2130)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e70:
                                          // b232 @0x10000e70
                                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
                                          t5 = 0x1d;
                                          t6 = 0x1b;
                                          t7 = 0x292;
                                          goto L_0x10000d90;
                                        }
                                        goto L_0x10000e70;
                                      }
                                      // b227 @0x10000e20
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
                                      t5 = 0x1f;
                                      t6 = 0xa;
                                      t7 = 0x292;
                                      goto L_0x10000d90;
                                    }
                                    // b221 @0x10000dc0
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
                                    t5 = 0x21;
                                    t6 = 0x19;
                                    t7 = 0x292;
                                    goto L_0x10000d90;
                                  }
                                  goto L_0x10000d50;
                                }
                                goto L_0x10000730;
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
                          t0 = 0x1d;
                          t1 = 0x1f9;
                          goto L_0x10000060;
                        }
                        // b100 @0x10000630
                        t0 = 0x1d;
                        t1 = 0x1f9;
                        goto L_0x10000060;
                      }
                      // b96 @0x100005f0
                      t0 = 0x1d;
                      t1 = 0x1f9;
                      goto L_0x10000060;
                    }
                    // b92 @0x100005b0
                    t0 = 0x1d;
                    t1 = 0x1f9;
                    goto L_0x10000060;
                  }
                  // b88 @0x10000570
                  t0 = 0x1d;
                  t1 = 0x1f9;
                  goto L_0x10000060;
                }
                // b84 @0x10000530
                t0 = 0x9;
                t1 = 0x0; /* t1: never set up on this edge */
                goto L_0x10000060;
              }
              // b76 @0x100004b0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066620;
              // b78 @0x100004d0
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t124 = sub_16e2dc(__entry_x26, __entry_x27, 0x32a54, /*undef*/0x0, /*undef*/0x0, 0x17698c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t124;
              t125 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t125 | t126;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066650;
              // b80 @0x100004f0
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t128 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t125 | t126, 0x0, /*undef*/0x0, 0x9, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066650;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
              goto L_0x10000100;
            }
            // b69 @0x10000440
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066570;
            // b71 @0x10000460
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t117 = sub_16e2dc(__entry_x26, __entry_x27, 0x38bb5, /*undef*/0x0, /*undef*/0x0, 0x17698c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t117;
            t118 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t118 | t119;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620665a0;
            // b73 @0x10000480
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t121 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t118 | t119, 0x0, /*undef*/0x0, 0x9, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620665a0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
            goto L_0x10000100;
          }
          // b62 @0x100003d0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620664d0;
          // b64 @0x100003f0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t111 = sub_16e2dc(__entry_x26, __entry_x27, 0x349e4, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t111;
          t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t112 | t113;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066500;
          // b66 @0x10000410
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t115 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t112 | t113, 0x0, /*undef*/0x0, 0x9, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066500;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
          goto L_0x10000100;
        }
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066430;
        // b57 @0x10000380
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t105 = sub_16e2dc(__entry_x26, __entry_x27, 0x39caa, /*undef*/0x0, /*undef*/0x0, 0x17698c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t105;
        t106 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t106 | t107;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066460;
        // b59 @0x100003a0
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t109 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t106 | t107, 0x0, /*undef*/0x0, 0x9, 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066460;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
        goto L_0x10000100;
      }
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066390;
      // b48 @0x100002f0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t97 = sub_16e2dc(__entry_x26, __entry_x27, 0x3261a, /*undef*/0x0, /*undef*/0x0, 0x17698c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t97;
      t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t98 | t99;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620663c0;
      // b52 @0x10000330
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t103 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t98 | t99, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620663c0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
      goto L_0x10000100;
    }
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620662f0;
    // b37 @0x10000240
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t87 = sub_16e2dc(__entry_x26, __entry_x27, 0x38ba2, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t88 | t89;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066320;
    // b40 @0x10000270
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t92 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t88 | t89, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066320;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
    goto L_0x10000100;
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066250;
  // b23 @0x10000160
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t67 = sub_16e2dc(__entry_x26, __entry_x27, 0x34f06, /*undef*/0x0, /*undef*/0x0, 0x17698c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t68 | t69;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066280;
  // b26 @0x10000190
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t68 | t69, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066280;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
L_0x10000100:
  // b17 @0x10000100
  _cse47 = __entry_x25 + 0x70;
  t51 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t51 - 0xb0;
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
  _cse48 = __entry_x25 + 0xc8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x48)))) = t56;
  _cse50 = __entry_x25 + 0xd8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x58)))) = t57;
  _cse52 = __entry_x25 + 0xe8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x68)))) = t58;
  _cse54 = __entry_x25 + 0xf8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x78)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t62;
  (*(uint64_t*)((uint64_t*)(_cse55))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b19 @0x10000120
  t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64 | t65;
  // b22 @0x10000150
  _cse56 = __entry_x25 + 0xc0;
  t66 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64 | t66;
  (*(uint64_t*)((uint64_t*)(_cse56))) = 0x0;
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
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e5a0;
    // b44 @0x100002b0
    t94 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e68f, 0x1a, 0x292, 0x30, t64 | t66, 0x1f9);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t95 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e5d0;
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205e5d0;
    _cse57 = __entry_x25 + 0xd0;
    t96 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse57))) + t95, (*(uint64_t*)((uint64_t*)(_cse57))), 0x0, t95, 0x6, 0x8);
    if (t96 == 0x0) {
      // b50 @0x10000310
      _cse58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %647 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%645)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b51 @0x10000320
    t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t96)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t96;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %655 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%653)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e790;
    t2 = 0x23;
    t3 = 0x9;
    t4 = 0x292;
    goto L_0x100001f0;
  }
  goto L_0x10000230;
L_0x10000040:
  // b5 @0x10000040
  t0 = 0x1df;
  t1 = t25;
L_0x10000060:
  // b7 @0x10000060
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067f40;
  // b9 @0x10000080
  _cse59 = __entry_x25 + 0xf0;
  t30 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse62 = (uint32_t)(t28);
  _cse61 = _cse62 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31;
  _cse63 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t32;
  _cse65 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t33;
  _cse67 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse67)));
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
  (*(uint64_t*)((uint64_t*)(_cse60))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t30 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t30 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t30 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t30 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t30 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t30 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t30;
  t43 = sub_16e25c(__entry_x27, _cse61, 0x249, 0x11, 0x0, t0, 0x187594, t1);
  _cse68 = t34 + 0x10;
  t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %213 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%211)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10001090:
  // b266 @0x10001090
  t8 = 0x10;
  t9 = 0x18;
  t10 = t282;
L_0x100010c0:
  // b269 @0x100010c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f0a0;
  // b273 @0x10001100
  _cse69 = __entry_x25 + 0xf0;
  t292 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t281;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  _cse70 = __entry_x25 + 0xd8;
  t293 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t293;
  _cse72 = __entry_x25 + 0xe8;
  t294 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t294;
  _cse74 = __entry_x25 + 0xf8;
  t295 = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t295;
  t296 = (*(uint64_t*)((uint64_t*)((t292 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t292)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t296;
  t297 = (*(uint64_t*)((uint64_t*)((t292 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t292 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t297;
  t298 = (*(uint64_t*)((uint64_t*)((t292 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t292 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t298;
  t299 = (*(uint64_t*)((uint64_t*)((t292 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t292 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t299;
  t300 = (*(uint64_t*)((uint64_t*)((t292 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t292 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t300;
  t301 = (*(uint64_t*)((uint64_t*)((t292 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t292 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t301;
  t302 = (*(uint64_t*)((uint64_t*)((t292 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t292 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t302;
  t303 = (*(uint64_t*)((uint64_t*)((t292 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t292 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t303;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t292;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t304 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t8, 0x292, t9, 0x0, t10);
  _cse75 = t295 + 0x10;
  t305 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse75)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse75;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2461 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2459)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d50:
  // b214 @0x10000d50
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060360;
  t5 = 0x23;
  t6 = 0x1a;
  t7 = t233;
L_0x10000d90:
  // b218 @0x10000d90
  _cse76 = __entry_x25 + 0xf0;
  t235 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xc8;
  t236 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t236;
  _cse78 = __entry_x25 + 0xd8;
  t237 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = t231 | t233;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t237;
  _cse80 = __entry_x25 + 0xe8;
  t238 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t238;
  _cse82 = __entry_x25 + 0xf8;
  t239 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t239;
  t240 = (*(uint64_t*)((uint64_t*)((t235 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t235)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t240;
  t241 = (*(uint64_t*)((uint64_t*)((t235 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t235 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t241;
  t242 = (*(uint64_t*)((uint64_t*)((t235 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t235 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t242;
  t243 = (*(uint64_t*)((uint64_t*)((t235 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t235 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t243;
  t244 = (*(uint64_t*)((uint64_t*)((t235 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t235 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t244;
  t245 = (*(uint64_t*)((uint64_t*)((t235 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t235 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t245;
  t246 = (*(uint64_t*)((uint64_t*)((t235 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t235 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t246;
  t247 = (*(uint64_t*)((uint64_t*)((t235 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t235 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t247;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t235;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t248 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t5, 0x292, t6, _cse79, t7);
  _cse83 = t239 + 0x10;
  t249 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse83)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse83;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1964 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1962)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e790;
  t2 = 0x25;
  t3 = 0x19;
  t4 = t66;
L_0x100001f0:
  // b32 @0x100001f0
  _cse84 = __entry_x25 + 0xf0;
  t73 = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse85 = t64 | t66;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse85;
  _cse86 = __entry_x25 + 0xd8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse86)));
  _cse87 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t74;
  _cse88 = __entry_x25 + 0xe8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t75;
  _cse90 = __entry_x25 + 0xf8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse90)));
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
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t84;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t85 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t2, 0x292, t3, _cse85, t4);
  _cse91 = t76 + 0x10;
  t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse91)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse91;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %511 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%509)), const:i64(0x3)), const:i64(0x63000000))");
}
