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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157;
  uint64_t t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169;
  uint64_t t170, t171, t172, t173, t174, t175, t176, t177, t178, t179, t180, t181;
  uint64_t t182, t183, t184, t185, t186, t187, t188, t189, t190, t191, t192, t193;
  uint64_t t194, t195, t196, t197, t198, t199, t200, t201, t202, t203, t204, t205;
  uint64_t t206, t207, t208, t209, t210, t211, t212, t213, t214, t215, t216, t217;
  uint64_t t218, t219, t220, t221, t222, t223, t224, t225, t226, t227, t228, t229;
  uint64_t t230, t231, t232, t233, t234, t235, t236, t237, t238, t239, t240, t241;
  uint64_t t242, t243, t244, t245, t246, t247, t248, t249, t250, t251, t252, t253;
  uint64_t t254, t255, t256, t257, t258, t259, t260, t261, t262, t263, t264, t265;
  uint64_t t266, t267, t268, t269, t270, t271, t272, t273, t274, t275, t276, t277;
  uint64_t t278, t279, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint64_t _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69;
  uint64_t _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81;
  uint64_t _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93;
  uint64_t _cse94, _cse95;
  uint8_t t34, t133;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t19 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t19 - 0xb0;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x8)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x18)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x28)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t19 + 0x38)))) = t23;
  _cse1 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x48)))) = t24;
  _cse3 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x58)))) = t25;
  _cse5 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x68)))) = t26;
  _cse7 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t19 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t19 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b80d0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e2dc(__entry_x26, __entry_x27, 0x44808, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t32;
  // b2 @0x10000010
  t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t34 = (*(uint8_t*)((uint8_t*)((t32 + t33))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t34;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0xc0;
  t35 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t33 | t35;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x1;
  // b4 @0x10000030
  if (t34 != 0x0) {
    // b6 @0x10000050
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8b50;
    t0 = 0x0;
    t1 = 0x187594;
    t2 = t34;
    t3 = 0x19;
    t4 = 0xa3;
    t5 = t33 | t35;
    t6 = t35;
    goto L_0x10000070;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8140;
  // b7 @0x10000060
  t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x4480c, (uint64_t)(t34), 0x19, t33, 0x17a1f4, t35);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t36;
  // b9 @0x10000080
  t52 = (*(uint64_t*)((uint64_t*)((t36 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t52;
  // b10 @0x10000090
  if (t52 == 0x0) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8190;
    // b13 @0x100000c0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x35a69, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54 | t55;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b81c0;
    // b15 @0x100000e0
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t57 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t54 | t55, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b81c0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
    goto L_0x10000100;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b81e0;
  // b14 @0x100000d0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x44814, /*undef*/0x0, 0x7, t52);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t56;
  // b16 @0x100000f0
  t58 = (*(uint64_t*)((uint64_t*)((t56 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
  // b18 @0x10000110
  if (t58 != 0x0) {
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8290;
    // b24 @0x10000170
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x4481c, /*undef*/0x0, 0x8, t58);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t78;
    // b27 @0x100001a0
    t80 = (*(uint64_t*)((uint64_t*)((t78 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80;
    // b30 @0x100001d0
    if (t80 == 0x0) {
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b82e0;
      // b37 @0x10000240
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x34d87, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t95;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8300;
      // b40 @0x10000270
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t98 = sub_16e2dc(__entry_x26, __entry_x27, 0x37c71, /*undef*/0x0, /*undef*/0x0, 0x21c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t98;
      t99 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t99 | t100;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8330;
      // b43 @0x100002a0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t103 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t99 | t100, 0x0, /*undef*/0x0, 0xb, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8330;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060510;
      // b46 @0x100002d0
      _cse10 = __entry_x25 + 0x70;
      t106 = (*(uint64_t*)((uint64_t*)(_cse10)));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t106 - 0xb0;
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t106))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t106 + 0x8)))) = t107;
      t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t106 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t106 + 0x18)))) = t108;
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t106 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t106 + 0x28)))) = t109;
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t106 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t106 + 0x38)))) = t110;
      _cse11 = __entry_x25 + 0xc8;
      t111 = (*(uint64_t*)((uint64_t*)(_cse11)));
      _cse12 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t106 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)((t106 + 0x48)))) = t111;
      _cse13 = __entry_x25 + 0xd8;
      t112 = (*(uint64_t*)((uint64_t*)(_cse13)));
      _cse14 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t106 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((t106 + 0x58)))) = t112;
      _cse15 = __entry_x25 + 0xe8;
      t113 = (*(uint64_t*)((uint64_t*)(_cse15)));
      _cse16 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t106 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)((t106 + 0x68)))) = t113;
      _cse17 = __entry_x25 + 0xf8;
      t114 = (*(uint64_t*)((uint64_t*)(_cse17)));
      _cse18 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t106 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((t106 + 0x78)))) = t114;
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t115;
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t116;
      t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t117;
      (*(uint64_t*)((uint64_t*)(_cse18))) = t106;
      (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620b8330;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t118 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      // b50 @0x10000310
      t120 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t120 | t121;
      // b55 @0x10000360
      t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t126 != 0x0) {
        // b58 @0x10000390
        // b63 @0x100003e0
        if ((t120 | t121) != 0x0) {
          // b68 @0x10000430
          // b74 @0x10000490
          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
            // b77 @0x100004c0
            // b82 @0x10000510
            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
              // b86 @0x10000550
              // b91 @0x100005a0
              t166 = (*(uint64_t*)((uint64_t*)((t126 + t120))));
              // b96 @0x100005f0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t166 + 0x388))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620605e0;
              // b100 @0x10000630
              t181 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e6a1, 0x19, 0x292, 0x388, t120 | t121, 0x1f9);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t181;
              // b105 @0x10000680
              t184 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t184 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t184 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t184 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060620;
              // b109 @0x100006c0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62060620;
              _cse19 = __entry_x25 + 0xc8;
              t187 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse19))) + t184, (*(uint64_t*)((uint64_t*)(_cse19))), 0x0, t184, 0x0, 0x18);
              if (t187 == 0x0) {
                // b114 @0x10000710
                _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                t191 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
                __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1300 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1298)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b115 @0x10000720
              t192 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t187)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t187;
              __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1308 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1306)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000560:
              // b87 @0x10000560
              t10 = 0xf;
              t11 = 0x1b;
              t12 = 0x292;
              goto L_0x100003f0;
            }
            goto L_0x10000560;
          }
          // b78 @0x100004d0
          t10 = 0x11;
          t11 = 0x1a;
          t12 = 0x292;
          goto L_0x100003f0;
        }
        // b69 @0x10000440
        t10 = 0x13;
        t11 = 0x9;
        t12 = 0x292;
        goto L_0x100003f0;
      }
      goto L_0x100003a0;
    }
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8360;
    // b38 @0x10000250
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x44824, /*undef*/0x0, 0xa, t80);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t96;
    // b41 @0x10000280
    t101 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t102 = (*(uint64_t*)((uint64_t*)((t96 + t101))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t102;
    // b44 @0x100002b0
    if (t102 != 0x0) {
      // b48 @0x100002f0
      // b52 @0x10000330
      _cse21 = __entry_x25 + 0xe0;
      t123 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse21))) + t101))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t123;
      // b57 @0x10000380
      if (t123 != 0x0) {
        // b61 @0x100003c0
        // b66 @0x10000410
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
          // b73 @0x10000480
          t1 = 0x0;
          t5 = 0x0; /* t5: never set up on this edge */
          t6 = 0x292;
          goto L_0x10000420;
        }
        // b72 @0x10000470
        // b76 @0x100004b0
        if (t102 != 0x0) {
          // b80 @0x100004f0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b84b0;
          // b85 @0x10000540
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t164 = sub_16e2dc(__entry_x26, __entry_x27, 0x4482c, /*undef*/0x0, 0xb, 0x8, /*undef*/0x0, 0x21b);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t164;
          // b90 @0x10000590
          t165 = (*(uint64_t*)((uint64_t*)((t164 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t165;
          // b95 @0x100005e0
          if (t165 != 0x0) {
            // b99 @0x10000620
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8590;
            // b104 @0x10000670
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t183 = sub_16e2dc(__entry_x26, __entry_x27, 0x44834, /*undef*/0x0, 0xb, t165);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t183;
            // b108 @0x100006b0
            t186 = (*(uint64_t*)((uint64_t*)((t183 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t186;
            // b113 @0x10000700
            if (t186 != 0x0) {
              // b119 @0x10000760
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8670;
              // b123 @0x100007a0
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t209 = sub_16e2dc(__entry_x26, __entry_x27, 0x4483c, /*undef*/0x0, 0xb, t186);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t209;
              // b127 @0x100007e0
              t214 = (*(uint64_t*)((uint64_t*)((t209 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t214;
              // b131 @0x10000820
              if (t214 != 0x0) {
                // b136 @0x10000870
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8750;
                // b142 @0x100008d0
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t225 = sub_16e2dc(__entry_x26, __entry_x27, 0x44844, /*undef*/0x0, 0xb, t214);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t225;
                // b146 @0x10000910
                t241 = (*(uint64_t*)((uint64_t*)((t225 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t241;
                // b150 @0x10000950
                if (t241 != 0x0) {
                  // b154 @0x10000990
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8830;
                  // b158 @0x100009d0
                  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                  t247 = sub_16e2dc(__entry_x26, __entry_x27, 0x4484c, /*undef*/0x0, 0xb, t241);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t247;
                  // b161 @0x10000a00
                  t249 = (*(uint64_t*)((uint64_t*)((t247 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t249;
                  // b165 @0x10000a40
                  if (t249 != 0x0) {
                    // b169 @0x10000a80
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8920;
                    // b172 @0x10000ab0
                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                    t256 = sub_16e2dc(__entry_x26, __entry_x27, 0x44854, /*undef*/0x0, 0xc, t249);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t256;
                    // b175 @0x10000ae0
                    t260 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                    t261 = (*(uint64_t*)((uint64_t*)((t256 + t260))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t261;
                    // b178 @0x10000b10
                    if (t261 == 0x0) {
                      // b182 @0x10000b50
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8970;
                      // b184 @0x10000b70
                      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                      t269 = sub_16e2dc(__entry_x26, __entry_x27, 0x347db, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t269;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8990;
                      // b186 @0x10000b90
                      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                      t271 = sub_16e2dc(__entry_x26, __entry_x27, 0x36465, /*undef*/0x0, /*undef*/0x0, 0x21b);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t271;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b89b0;
                      // b188 @0x10000bb0
                      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                      t272 = sub_16e2dc(__entry_x26, __entry_x27, 0x361f7, /*undef*/0x0, /*undef*/0x0, 0x21c);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t272;
                      t273 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                      t274 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t273 | t274;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b89e0;
                      // b191 @0x10000be0
                      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                      t275 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t273 | t274, 0x0, /*undef*/0x0, 0xb, 0x8);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b89e0;
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62064a90;
                      goto L_0x10000780;
                    }
                    // b183 @0x10000b60
                    // b185 @0x10000b80
                    t270 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t260))));
                    goto L_0x10000ba0;
                  }
                  // b168 @0x10000a70
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8880;
                  // b171 @0x10000aa0
                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                  t255 = sub_16e2dc(__entry_x26, __entry_x27, 0x347db, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t255;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b88a0;
                  // b174 @0x10000ad0
                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                  t259 = sub_16e2dc(__entry_x26, __entry_x27, 0x3305a, /*undef*/0x0, /*undef*/0x0, 0x21b);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t259;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b88c0;
                  // b177 @0x10000b00
                  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                  t263 = sub_16e2dc(__entry_x26, __entry_x27, 0x361f7, /*undef*/0x0, /*undef*/0x0, 0x21c);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t263;
                  t264 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                  t265 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t264 | t265;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b88f0;
                  // b181 @0x10000b40
                  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                  t268 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t264 | t265, 0x0, /*undef*/0x0, 0xb, 0x8);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b88f0;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62064a90;
                  goto L_0x10000780;
                }
                // b153 @0x10000980
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b87a0;
                // b157 @0x100009c0
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t246 = sub_16e2dc(__entry_x26, __entry_x27, 0x362ca, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t246;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b87c0;
                // b160 @0x100009f0
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t248 = sub_16e2dc(__entry_x26, __entry_x27, 0x32bcd, /*undef*/0x0, /*undef*/0x0, 0x21b);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t248;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b87e0;
                // b164 @0x10000a30
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t250 = sub_16e2dc(__entry_x26, __entry_x27, 0x361f7, /*undef*/0x0, /*undef*/0x0, 0x21c);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t250;
                t251 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t252 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t251 | t252;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8810;
                // b167 @0x10000a60
                /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t254 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t251 | t252, 0x0, /*undef*/0x0, 0xb, 0x8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8810;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62064a90;
                goto L_0x10000780;
              }
              // b135 @0x10000860
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b86c0;
              // b141 @0x100008c0
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t224 = sub_16e2dc(__entry_x26, __entry_x27, 0x362ca, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t224;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b86e0;
              // b145 @0x10000900
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t240 = sub_16e2dc(__entry_x26, __entry_x27, 0x38333, /*undef*/0x0, /*undef*/0x0, 0x21b);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t240;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8700;
              // b149 @0x10000940
              /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t242 = sub_16e2dc(__entry_x26, __entry_x27, 0x367dc, /*undef*/0x0, /*undef*/0x0, 0x21c);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t242;
              t243 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t243 | t244;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8730;
              // b152 @0x10000970
              /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t245 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t243 | t244, 0x0, /*undef*/0x0, 0xb, 0x8);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8730;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62064a90;
              goto L_0x10000780;
            }
            // b118 @0x10000750
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b85e0;
            // b122 @0x10000790
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t208 = sub_16e2dc(__entry_x26, __entry_x27, 0x34d9c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t208;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8600;
            // b126 @0x100007d0
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t213 = sub_16e2dc(__entry_x26, __entry_x27, 0x35009, /*undef*/0x0, /*undef*/0x0, 0x21b);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t213;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8620;
            // b130 @0x10000810
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t217 = sub_16e2dc(__entry_x26, __entry_x27, 0x35439, /*undef*/0x0, /*undef*/0x0, 0x21c);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t217;
            t218 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t218 | t219;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8650;
            // b134 @0x10000850
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t221 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t218 | t219, 0x0, /*undef*/0x0, 0xb, 0x8);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8650;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62064a90;
            goto L_0x10000780;
          }
          // b98 @0x10000610
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8500;
          // b103 @0x10000660
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t182 = sub_16e2dc(__entry_x26, __entry_x27, 0x34c27, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t182;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8520;
          // b107 @0x100006a0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t185 = sub_16e2dc(__entry_x26, __entry_x27, 0x3a82e, /*undef*/0x0, /*undef*/0x0, 0x21b);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t185;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8540;
          // b112 @0x100006f0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t188 = sub_16e2dc(__entry_x26, __entry_x27, 0x33b42, /*undef*/0x0, /*undef*/0x0, 0x21c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t188;
          t189 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t189 | t190;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8570;
          // b117 @0x10000740
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t194 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t189 | t190, 0x0, /*undef*/0x0, 0xb, 0x8);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8570;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62064a90;
L_0x10000780:
          // b121 @0x10000780
          _cse22 = __entry_x25 + 0x70;
          t195 = (*(uint64_t*)((uint64_t*)(_cse22)));
          (*(uint64_t*)((uint64_t*)(_cse22))) = t195 - 0xb0;
          t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t195))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t195 + 0x8)))) = t196;
          t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t195 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t195 + 0x18)))) = t197;
          t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t195 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t195 + 0x28)))) = t198;
          t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t195 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t195 + 0x38)))) = t199;
          _cse23 = __entry_x25 + 0xc8;
          t200 = (*(uint64_t*)((uint64_t*)(_cse23)));
          _cse24 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t195 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
          (*(uint64_t*)((uint64_t*)((t195 + 0x48)))) = t200;
          _cse25 = __entry_x25 + 0xd8;
          t201 = (*(uint64_t*)((uint64_t*)(_cse25)));
          _cse26 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t195 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
          (*(uint64_t*)((uint64_t*)((t195 + 0x58)))) = t201;
          _cse27 = __entry_x25 + 0xe8;
          t202 = (*(uint64_t*)((uint64_t*)(_cse27)));
          _cse28 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t195 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
          (*(uint64_t*)((uint64_t*)((t195 + 0x68)))) = t202;
          _cse29 = __entry_x25 + 0xf8;
          t203 = (*(uint64_t*)((uint64_t*)(_cse29)));
          _cse30 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t195 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
          (*(uint64_t*)((uint64_t*)((t195 + 0x78)))) = t203;
          t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse23))) = t204;
          t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse25))) = t205;
          t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse27))) = t206;
          (*(uint64_t*)((uint64_t*)(_cse30))) = t195;
          (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t207 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
          // b125 @0x100007c0
          t211 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t212 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t211 | t212;
          // b129 @0x10000800
          _cse31 = __entry_x25 + 0xc0;
          t216 = (*(uint64_t*)((uint64_t*)(_cse31)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t211 | t216;
          (*(uint64_t*)((uint64_t*)(_cse31))) = 0x0;
          // b133 @0x10000840
          if ((t211 | t216) == 0x0) {
            goto L_0x100008b0;
          }
          // b139 @0x100008a0
          // b143 @0x100008e0
          if ((t211 | t212) != 0x0) {
            // b147 @0x10000920
            // b151 @0x10000960
            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
              // b155 @0x100009a0
              // b159 @0x100009e0
              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
                // b162 @0x10000a10
                // b166 @0x10000a50
                t253 = (*(uint64_t*)((uint64_t*)(((t211 | t216) + t211))));
                // b170 @0x10000a90
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t253 + 0x30))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62064b70;
                // b173 @0x10000ac0
                t257 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e68f, 0x1c, 0x292, 0x30, t211 | t216, 0x1f9);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t257;
                t258 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t258 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62064ba0;
                // b176 @0x10000af0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62064ba0;
                _cse32 = __entry_x25 + 0xe0;
                t262 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse32))) + t258, (*(uint64_t*)((uint64_t*)(_cse32))), 0x0, t258, 0x6, 0x8);
                if (t262 == 0x0) {
                  // b179 @0x10000b20
                  _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                  t266 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
                  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1907 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1905)), const:i64(0x3)), const:i64(0x63000000))");
                }
                // b180 @0x10000b30
                t267 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t262)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t262;
                __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1915 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1913)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a20:
                // b163 @0x10000a20
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62064d70;
                t16 = 0x24;
                t17 = 0x1b;
                t18 = 0x292;
                goto L_0x100008f0;
              }
              goto L_0x10000a20;
            }
            // b156 @0x100009b0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62064d70;
            t16 = 0x26;
            t17 = 0x1a;
            t18 = 0x292;
            goto L_0x100008f0;
          }
          // b148 @0x10000930
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62064d70;
          t16 = 0x28;
          t17 = 0x9;
          t18 = 0x292;
          goto L_0x100008f0;
        }
        // b81 @0x10000500
        t1 = 0x0;
        t5 = 0x0; /* t5: never set up on this edge */
        t6 = 0x292;
        goto L_0x10000420;
      } else {
        // b62 @0x100003d0
        t1 = 0x0;
        t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
        goto L_0x10000420;
      }
    }
    // b47 @0x100002e0
    // b51 @0x10000320
    t122 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t101))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t122;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b83c0;
    // b56 @0x10000370
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t127 = sub_16e2dc(__entry_x26, __entry_x27, 0x31f40, /*undef*/0x0, /*undef*/0x0, t122);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t127;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b83e0;
    // b60 @0x100003b0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t128 = sub_16e2dc(__entry_x26, __entry_x27, 0x31b49, /*undef*/0x0, /*undef*/0x0, 0x21c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t128;
    t129 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t129 | t130;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8410;
    // b65 @0x10000400
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t131 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t129 | t130, 0x0, /*undef*/0x0, 0xb, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8410;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f320;
    // b71 @0x10000460
    _cse34 = __entry_x25 + 0x70;
    t148 = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t148 - 0xb0;
    t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t148))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t148 + 0x8)))) = t149;
    t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t148 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t148 + 0x18)))) = t150;
    t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t148 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t148 + 0x28)))) = t151;
    t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t148 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t148 + 0x38)))) = t152;
    _cse35 = __entry_x25 + 0xc8;
    t153 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t148 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((t148 + 0x48)))) = t153;
    _cse37 = __entry_x25 + 0xd8;
    t154 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t148 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((t148 + 0x58)))) = t154;
    _cse39 = __entry_x25 + 0xe8;
    t155 = (*(uint64_t*)((uint64_t*)(_cse39)));
    _cse40 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t148 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((t148 + 0x68)))) = t155;
    _cse41 = __entry_x25 + 0xf8;
    t156 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t148 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((t148 + 0x78)))) = t156;
    t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t157;
    t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t158;
    t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t159;
    (*(uint64_t*)((uint64_t*)(_cse42))) = t148;
    (*(uint64_t*)((uint64_t*)(_cse41))) = 0x620b8410;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t160 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b75 @0x100004a0
    t161 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t161 | t162;
    // b79 @0x100004e0
    t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t163 != 0x0) {
      // b83 @0x10000520
      // b88 @0x10000570
      if ((t161 | t162) != 0x0) {
        // b92 @0x100005b0
        // b97 @0x10000600
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
          // b101 @0x10000640
          // b106 @0x10000690
          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
            // b110 @0x100006d0
            // b116 @0x10000730
            t193 = (*(uint64_t*)((uint64_t*)((t163 + t161))));
            // b120 @0x10000770
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t193 + 0x108))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f3f0;
            // b124 @0x100007b0
            t210 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e6a1, 0x19, 0x292, 0x108, t161 | t162, 0x1f9);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t210;
            // b128 @0x100007f0
            t215 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t215 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t215 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t215 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f430;
            // b132 @0x10000830
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205f430;
            _cse43 = __entry_x25 + 0xc8;
            t220 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse43))) + t215, (*(uint64_t*)((uint64_t*)(_cse43))), 0x0, t215, 0x0, 0x18);
            if (t220 == 0x0) {
              // b137 @0x10000880
              _cse44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t222 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1565 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1563)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b138 @0x10000890
            t223 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t220)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t220;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1573 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1571)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006e0:
            // b111 @0x100006e0
            t13 = 0xf;
            t14 = 0x1b;
            t15 = 0x292;
            goto L_0x10000580;
          }
          goto L_0x100006e0;
        }
        // b102 @0x10000650
        t13 = 0x11;
        t14 = 0x1a;
        t15 = 0x292;
        goto L_0x10000580;
      }
      // b93 @0x100005c0
      t13 = 0x13;
      t14 = 0x9;
      t15 = 0x292;
      goto L_0x10000580;
    }
    goto L_0x10000530;
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8230;
  // b23 @0x10000160
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x35cde, /*undef*/0x0, /*undef*/0x0, 0x17698c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t76 | t77;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8260;
  // b26 @0x10000190
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t79 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t76 | t77, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8260;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
L_0x10000100:
  // b17 @0x10000100
  _cse45 = __entry_x25 + 0x70;
  t59 = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t59 - 0xb0;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x18)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x28)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x38)))) = t63;
  _cse46 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
  _cse48 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
  _cse50 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
  _cse52 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t70;
  (*(uint64_t*)((uint64_t*)(_cse53))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b19 @0x10000120
  t72 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t72 | t73;
  // b22 @0x10000150
  _cse54 = __entry_x25 + 0xc0;
  t74 = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72 | t74;
  (*(uint64_t*)((uint64_t*)(_cse54))) = 0x0;
  // b25 @0x10000180
  if ((t72 | t74) == 0x0) {
    goto L_0x100001c0;
  }
  // b28 @0x100001b0
  // b31 @0x100001e0
  if ((t72 | t73) != 0x0) {
    // b35 @0x10000220
    // b39 @0x10000260
    t97 = (*(uint64_t*)((uint64_t*)(((t72 | t74) + t72))));
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e5a0;
    // b45 @0x100002c0
    t104 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e68f, 0x1a, 0x292, 0x30, t72 | t74, 0x1f9);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t105 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e5d0;
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205e5d0;
    _cse55 = __entry_x25 + 0xd0;
    t119 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse55))) + t105, (*(uint64_t*)((uint64_t*)(_cse55))), 0x0, t105, 0x6, 0x8);
    if (t119 == 0x0) {
      // b53 @0x10000340
      _cse56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %745 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%743)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b54 @0x10000350
    t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t119)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t119;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %753 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%751)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e790;
    t7 = 0x23;
    t8 = 0x9;
    t9 = 0x292;
    goto L_0x100001f0;
  }
  goto L_0x10000230;
L_0x10000ba0:
  // b187 @0x10000ba0
  if (t270 != 0x0) {
    // b189 @0x10000bc0
    // b192 @0x10000bf0
    t276 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t260))));
    // b193 @0x10000c00
    if (t276 != 0x0) {
      // b194 @0x10000c10
      // b196 @0x10000c30
      t277 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t260))));
      // b197 @0x10000c40
      if (t277 != 0x0) {
        // b198 @0x10000c50
        // b200 @0x10000c70
        t278 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t260))));
        // b201 @0x10000c80
        if (t278 != 0x0) {
          // b202 @0x10000c90
          // b204 @0x10000cb0
          t279 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t260))));
          // b205 @0x10000cc0
          if (t279 != 0x0) {
            // b206 @0x10000cd0
            // b208 @0x10000cf0
            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) != 0x0) {
              // b209 @0x10000d00
              // b211 @0x10000d20
              // b212 @0x10000d30
              (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t260)))) = 0x1;
              t1 = 0x273;
              t5 = 0x1b;
              t6 = 0x206;
            } else {
              // b210 @0x10000d10
              t1 = 0x0;
              t5 = 0x0; /* t5: never set up on this edge */
              t6 = 0x292;
            }
          } else {
            // b207 @0x10000ce0
            t1 = 0x0;
            t5 = 0x0; /* t5: never set up on this edge */
            t6 = 0x1f9;
          }
        } else {
          // b203 @0x10000ca0
          t1 = 0x0;
          t5 = 0x0; /* t5: never set up on this edge */
          t6 = 0x1f9;
        }
      } else {
        // b199 @0x10000c60
        t1 = 0x0;
        t5 = 0x0; /* t5: never set up on this edge */
        t6 = 0x1f9;
      }
    } else {
      // b195 @0x10000c20
      t1 = 0x0;
      t5 = 0x0; /* t5: never set up on this edge */
      t6 = 0x1f9;
    }
  } else {
    // b190 @0x10000bd0
    t1 = 0x0;
    t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
  }
L_0x10000420:
  // b67 @0x10000420
  t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  t133 = (*(uint8_t*)((uint8_t*)((t132 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t133;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8b50;
  t0 = 0xc0;
  t2 = t133;
  t3 = t132;
  t4 = 0x249;
L_0x10000070:
  // b8 @0x10000070
  _cse57 = __entry_x25 + 0xf0;
  t37 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xc8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t38;
  _cse60 = __entry_x25 + 0xd8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t39;
  _cse62 = __entry_x25 + 0xe8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t40;
  _cse64 = __entry_x25 + 0xf8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t37 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t37 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t37 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t37 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t37 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t37 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t37 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t37 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t37 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t37 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t37 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t37 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t37;
  t50 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse65 = t41 + 0x10;
  t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %205 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%203)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008b0:
  // b140 @0x100008b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62064d70;
  t16 = 0x2a;
  t17 = 0x19;
  t18 = t216;
L_0x100008f0:
  // b144 @0x100008f0
  _cse66 = __entry_x25 + 0xf0;
  t226 = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse67 = t211 | t216;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse67;
  _cse68 = __entry_x25 + 0xd8;
  t227 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t227;
  _cse70 = __entry_x25 + 0xe8;
  t228 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t228;
  _cse72 = __entry_x25 + 0xf8;
  t229 = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t229;
  t230 = (*(uint64_t*)((uint64_t*)((t226 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t226)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t230;
  t231 = (*(uint64_t*)((uint64_t*)((t226 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t226 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t231;
  t232 = (*(uint64_t*)((uint64_t*)((t226 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t226 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t232;
  t233 = (*(uint64_t*)((uint64_t*)((t226 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t226 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t233;
  t234 = (*(uint64_t*)((uint64_t*)((t226 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t226 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t234;
  t235 = (*(uint64_t*)((uint64_t*)((t226 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t226 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t235;
  t236 = (*(uint64_t*)((uint64_t*)((t226 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t226 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t236;
  t237 = (*(uint64_t*)((uint64_t*)((t226 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t226 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t237;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t226;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t238 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t16, 0x292, t17, _cse67, t18);
  _cse73 = t229 + 0x10;
  t239 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse73)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse73;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1676 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1674)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000530:
  // b84 @0x10000530
  t13 = 0x15;
  t14 = 0x18;
  t15 = t162;
L_0x10000580:
  // b89 @0x10000580
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f4b0;
  // b94 @0x100005d0
  _cse74 = __entry_x25 + 0xf0;
  t167 = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t161;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  _cse75 = __entry_x25 + 0xd8;
  t168 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t168;
  _cse77 = __entry_x25 + 0xe8;
  t169 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse78 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t169;
  _cse79 = __entry_x25 + 0xf8;
  t170 = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t170;
  t171 = (*(uint64_t*)((uint64_t*)((t167 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t167)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)((t167 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t172;
  t173 = (*(uint64_t*)((uint64_t*)((t167 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t167 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t167 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t167 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t167 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t167 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t167 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t167 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t167 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t178;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t167;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t179 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t13, 0x292, t14, 0x0, t15);
  _cse80 = t170 + 0x10;
  t180 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse80)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse80;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1158 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1156)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003a0:
  // b59 @0x100003a0
  t10 = 0x15;
  t11 = 0x18;
  t12 = t121;
L_0x100003f0:
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620606a0;
  // b70 @0x10000450
  _cse81 = __entry_x25 + 0xf0;
  t134 = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t120;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  _cse82 = __entry_x25 + 0xd8;
  t135 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t135;
  _cse84 = __entry_x25 + 0xe8;
  t136 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t136;
  _cse86 = __entry_x25 + 0xf8;
  t137 = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t134 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t134)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t134 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t134 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t134 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t134 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t134 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t134 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((t134 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t134 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((t134 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t134 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t134 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((t134 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t134 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t134 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t145;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t134;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t146 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t10, 0x292, t11, 0x0, t12);
  _cse87 = t137 + 0x10;
  t147 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse87)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse87;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %910 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%908)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e790;
  t7 = 0x25;
  t8 = 0x19;
  t9 = t74;
L_0x100001f0:
  // b32 @0x100001f0
  _cse88 = __entry_x25 + 0xf0;
  t81 = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse89 = t72 | t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse89;
  _cse90 = __entry_x25 + 0xd8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t82;
  _cse92 = __entry_x25 + 0xe8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t83;
  _cse94 = __entry_x25 + 0xf8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t81 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t81 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t81 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t81 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t81 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t81 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t81 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t81 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t81 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t81 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((t81 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t81;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t93 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t7, 0x292, t8, _cse89, t9);
  _cse95 = t84 + 0x10;
  t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse95)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse95;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %513 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%511)), const:i64(0x3)), const:i64(0x63000000))");
}
