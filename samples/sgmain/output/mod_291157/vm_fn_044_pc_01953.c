#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t10, t11, t12, t13, t14;
  uint64_t t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t34, t35, t36, t37, t38, t39;
  uint64_t t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t58, t59, t60, t61, t62, t63, t64;
  uint64_t t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75, t76;
  uint64_t t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87, t88;
  uint64_t t89, t90, t91, t93, t94, t95, t96, t97, t98, t99, t100, t101;
  uint64_t t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112, t114;
  uint64_t t115, t116, t117, t118, t119, t120, t121, t122, t123, t124, t125, t126;
  uint64_t t127, t128, t129, t130, t131, t132, t133, t134, t135, t136, t137, t138;
  uint64_t t139, t140, t141, t142, t143, t144, t145, t146, t147, t148, t149, t150;
  uint64_t t151, t152, t153, t154, t155, t156, t157, t158, t159, t160, t161, t162;
  uint64_t t163, t164, t165, t166, t167, t168, t169, t170, t171, t172, t173, t174;
  uint64_t t175, t176, t177, t178, t179, t180, t181, t182, t183, t184, t185, t186;
  uint64_t t187, t188, t189, t190, t191, t192, t193, t194, t195, t196, t197, t198;
  uint64_t t199, t200, t202, t203, t205, t206, t207, t208, t209, t210, t211, t212;
  uint64_t t213, t214, t215, t216, t217, t218, t219, t220, t221, t222, t223, t224;
  uint64_t t225, t226, t227, t228, t229, t230, t231, t232, t233, t234, t235, t236;
  uint64_t t237, t238, t239, t240, t241, t242, t243, t244, t245, t246, t247, t248;
  uint64_t t249, t250, t251, t252, t253, t254, t255, t256, t257, t258, t259, t260;
  uint64_t t261, t262, t263, t264, t265, t266, t267, t269, t270, t271, t272, t273;
  uint64_t t274, t275, t276, t277, t278, t279, t280, t281, t282, t283, t284, t285;
  uint64_t t286, t287, t288, t289, t290, t291, t292, t293, t294, t295, t296, t297;
  uint64_t t298, t299, t300, t301, t302, t303, t304, t305, t306, t307, t308, t310;
  uint64_t t311, t312, t313, t314, t315, t316, t317, t318, t319, t320, t321, t322;
  uint64_t t323, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint64_t _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70;
  uint64_t _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82;
  uint64_t _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94;
  uint64_t _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106;
  uint64_t _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118;
  uint64_t _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129, _cse130;
  uint64_t _cse131, _cse132;
  uint16_t* t7, t8, t9;
  uint32_t t33, t57, t92, t113, t204;
  uint8_t t201, t268, t309;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t18 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t18 - 0xb0;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x8)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x18)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x28)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x38)))) = t22;
  _cse1 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x48)))) = t23;
  _cse3 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x58)))) = t24;
  _cse5 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x68)))) = t25;
  _cse7 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t31 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t32 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t31 | t32;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x1;
  // b2 @0x10000010
  if ((t31 | t32) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t33 = (*(uint32_t*)((uint32_t*)(((t31 | t32) + t31))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t33;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x2;
  // b8 @0x10000070
  if (t33 != 0x18) {
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620081f0;
    t0 = 0x18;
    t1 = 0x187594;
    t2 = t33;
    t3 = 0x1a;
    t4 = 0x77;
    t5 = t31 | t32;
    t6 = 0x1fc;
    goto L_0x10000050;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  t48 = (*(uint64_t*)((uint64_t*)(((t31 | t32) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t48;
  if (t48 != 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007ad0;
    // b14 @0x100000d0
    t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, 0x8, t31 | t32, t48, 0x19, 0x1fc);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007af0;
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007af0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t50 = sub_161474(__entry_x28, __entry_x27, 0x2e, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t50 != 0x0) {
      // b17 @0x10000100
      t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t50)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t50;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %240 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%238)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000c0:
      // b13 @0x100000c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620081f0;
      t0 = 0x1c;
      t1 = 0x0;
      t2 = 0x8;
      t3 = t31 | t32;
      t4 = t48;
      t5 = 0x19;
      t6 = 0x1fc;
      goto L_0x10000050;
    }
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007b00;
    // b18 @0x10000110
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t52 = sub_16e2dc(__entry_x26, __entry_x27, 0x67b0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62007af0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t52;
    // b19 @0x10000120
    t53 = (*(uint64_t*)((uint64_t*)((t52 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t53;
    // b20 @0x10000130
    if (t53 == 0x0) {
      // b21 @0x10000140
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x400;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007b60;
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007b60;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t55 = sub_161474(__entry_x28, __entry_x27, 0x2d, /*undef*/0x0, /*undef*/0x0, 0x400);
      if (t55 != 0x0) {
        goto L_0x100001b0;
      }
      // b27 @0x100001a0
      // b30 @0x100001d0
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t59;
      // b33 @0x10000200
      if (t59 != 0x0) {
        goto L_0x10000240;
      }
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007ba0;
      // b40 @0x10000270
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, /*undef*/0x0, 0x8, 0x17a1f4, t59, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007bc0;
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007bc0;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t64 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t64 == 0x0) {
        // b49 @0x10000300
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007be0;
        // b61 @0x100003c0
        _cse10 = __entry_x25 + 0xf0;
        t73 = (*(uint64_t*)((uint64_t*)(_cse10)));
        _cse11 = __entry_x25 + 0xc8;
        t74 = (*(uint64_t*)((uint64_t*)(_cse11)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
        _cse12 = __entry_x25 + 0xd8;
        t75 = (*(uint64_t*)((uint64_t*)(_cse12)));
        _cse13 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
        _cse14 = __entry_x25 + 0xe8;
        t76 = (*(uint64_t*)((uint64_t*)(_cse14)));
        _cse15 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
        _cse16 = __entry_x25 + 0xf8;
        t77 = (*(uint64_t*)((uint64_t*)(_cse16)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
        t78 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t73)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
        t79 = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
        t80 = (*(uint64_t*)((uint64_t*)((t73 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
        t81 = (*(uint64_t*)((uint64_t*)((t73 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
        t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse11))) = t82;
        t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t83;
        t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = t84;
        t85 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse16))) = t85;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t86 = sub_16e25c(__entry_x27, 0x18, 0x249, /*undef*/0x0, /*undef*/0x0, 0x3, 0x62007bc0);
        _cse17 = t77 + 0x10;
        t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %556 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%554)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b50 @0x10000310
      t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t64)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t64;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %416 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%414)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
      // b37 @0x10000240
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007c10;
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007c10;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t67 = sub_161474(__entry_x28, __entry_x27, 0x11, /*undef*/0x0, 0x7, 0x400, t59, 0x0);
      if (t67 != 0x0) {
        // b57 @0x10000380
        t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t67)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t67;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %446 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%444)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001b0:
        // b28 @0x100001b0
        t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t55)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t55;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %296 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%294)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
        // b22 @0x10000150
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007c20;
        // b24 @0x10000170
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a8, /*undef*/0x0, 0xf, t53);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t54;
        // b26 @0x10000190
        t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t57 = (*(uint32_t*)((uint32_t*)((t54 + t56))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t57;
        // b29 @0x100001c0
        if (0x1 <= (int32_t)(t57)) {
          // b31 @0x100001e0
          // b34 @0x10000210
          t60 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t56))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t60;
          // b38 @0x10000250
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t56;
          // b42 @0x10000290
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t56;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t56;
          // b47 @0x100002e0
          // b52 @0x10000330
          t68 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t56))));
          // b58 @0x10000390
          t70 = (*(uint64_t*)((uint64_t*)(t68)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t70;
          // b63 @0x100003e0
          t89 = (*(uint64_t*)((uint64_t*)((t70 + t56))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t89;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007d90;
          // b67 @0x10000420
          _cse18 = t56 | t60;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007d90;
          t93 = sub_161474(__entry_x28, __entry_x27, 0x23, 0x0, t56, t89, 0xa, _cse18);
          if (t93 == 0x0) {
            goto L_0x10000470;
          } else {
            t9 = t93;
          }
          goto L_0x10000480;
        }
        // b32 @0x100001f0
        // b35 @0x10000220
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007e20;
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007e20;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t61 = sub_161474(__entry_x28, __entry_x27, 0x2d, 0x18, /*undef*/0x0, 0x20);
        if (t61 == 0x0) {
          goto L_0x100002a0;
        } else {
          t7 = t61;
          goto L_0x100002b0;
        }
      }
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007c20;
      // b62 @0x100003d0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t88 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62007c10);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t88;
      // b66 @0x10000410
      t91 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t92 = (*(uint32_t*)((uint32_t*)((t88 + t91))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t92;
      // b71 @0x10000460
      if (0x1 <= (int32_t)(t92)) {
        // b77 @0x100004c0
        // b82 @0x10000510
        t105 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t91))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t105;
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t91;
        // b95 @0x100005e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t91;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t91;
        // b102 @0x10000650
        // b108 @0x100006b0
        t143 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t91))));
        // b113 @0x10000700
        t147 = (*(uint64_t*)((uint64_t*)(t143)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t147;
        // b120 @0x10000770
        t161 = (*(uint64_t*)((uint64_t*)((t147 + t91))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t161;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007d90;
        // b126 @0x100007d0
        _cse19 = t91 | t105;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007d90;
        t166 = sub_161474(__entry_x28, __entry_x27, 0x23, 0x0, t91, t161, 0xa, _cse19);
        if (t166 != 0x0) {
          t9 = t166;
          goto L_0x10000480;
        }
        goto L_0x10000470;
      }
      // b78 @0x100004d0
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x20;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007e20;
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007e20;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t107 = sub_161474(__entry_x28, __entry_x27, 0x2d, 0x18, /*undef*/0x0, 0x20);
      if (t107 == 0x0) {
        goto L_0x100002a0;
      } else {
        t7 = t107;
      }
      goto L_0x100002b0;
    }
    goto L_0x10000150;
  }
  goto L_0x100000c0;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620081f0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x7b;
  t3 = 0x292;
  t4 = 0x19;
  t5 = t31 | t32;
  t6 = t32;
L_0x10000050:
  // b6 @0x10000050
  _cse20 = __entry_x25 + 0xf0;
  t34 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31 | t32;
  _cse22 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t35;
  _cse24 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t36;
  _cse26 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t34 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t34 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t34 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t34 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t34 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t34 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t34 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t34 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t34 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t34 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t34 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t34 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t34;
  t46 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse27 = t37 + 0x10;
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %193 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%191)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000470:
    // b72 @0x10000470
    // b79 @0x100004e0
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if ((uint32_t)(t99) != 0x0) {
      // b84 @0x10000530
      // b90 @0x10000590
      // b96 @0x100005f0
      t109 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t109 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b103 @0x10000660
      t113 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t109))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)(t113));
    } else {
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008050;
      t10 = 0x2a;
      t11 = 0x0;
      t12 = 0x17a1f4;
      t13 = 0x173;
      t14 = 0x0; /* t14: never set up on this edge */
L_0x100005a0:
      // b91 @0x100005a0
      t108 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, t10, t11, t12, t13, t14);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t108;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008070;
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008070;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t110 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t110 == 0x0) {
        goto L_0x10000440;
      } else {
        t8 = t110;
        goto L_0x10000450;
      }
    }
    // b109 @0x100006c0
    if ((uint32_t)(t99) == 0x0) {
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
    }
    // b114 @0x10000710
    // b121 @0x10000780
    _cse28 = __entry_x25 + 0x80;
    t162 = (*(uint64_t*)((uint64_t*)(_cse28)));
    t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t162 | t163;
    // b127 @0x100007e0
    _cse29 = __entry_x25 + 0x88;
    t167 = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t167 + 0x1;
    // b132 @0x10000830
    _cse30 = __entry_x25 + 0xd0;
    t184 = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t184 + 0x8;
    // b139 @0x100008a0
    if ((int64_t)((t167 + 0x1)) < (int64_t)((int64_t)((int32_t)(t113)))) {
      // b145 @0x10000900
      // b152 @0x10000970
      t236 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t109))));
      // b159 @0x100009e0
      t241 = (*(uint64_t*)((uint64_t*)((t236 + (t184 + 0x8)))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t241;
      // b166 @0x10000a50
      t243 = (*(uint64_t*)((uint64_t*)((t241 + t109))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t243;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007d90;
      // b175 @0x10000ae0
      t246 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      _cse31 = t109 | t246;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse31;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007d90;
      t247 = sub_161474(__entry_x28, __entry_x27, 0x23, 0x0, t109, t243, t167 + 0x1, _cse31);
      if (t247 == 0x0) {
        continue;
      } else {
        t9 = t247;
        goto L_0x10000480;
      }
    } else {
      // b146 @0x10000910
      // b153 @0x10000980
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (t162 | t163) & 0x1;
      // b160 @0x100009f0
      if ((uint32_t)(((t162 | t163) & 0x1)) == 0x0) {
        // b167 @0x10000a60
        // b176 @0x10000af0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007e20;
        // b182 @0x10000b50
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007e20;
        t262 = sub_161474(__entry_x28, __entry_x27, 0x2d, (t162 | t163) & 0x1, 0x18, 0x20, 0x180ec0, 0x295);
        if (t262 == 0x0) {
          goto L_0x100002a0;
        } else {
          t7 = t262;
          goto L_0x100002b0;
        }
      }
      // b168 @0x10000a70
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008050;
      t10 = (t162 | t163) & 0x1;
      t11 = 0x18;
      t12 = 0x26;
      t13 = 0x18;
      t14 = 0x295;
      goto L_0x100005a0;
    }
  }
L_0x100002b0:
  // b44 @0x100002b0
  t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t7))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t7;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %393 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%391)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002a0:
  // b43 @0x100002a0
  // b48 @0x100002f0
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t65 == 0x0) {
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008050;
    // b60 @0x100003b0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t72 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, 0x22, /*undef*/0x0, 0x8, 0x62007e20);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t72;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008070;
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008070;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t90 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t90 == 0x0) {
      goto L_0x10000440;
    } else {
      t8 = t90;
    }
    goto L_0x10000450;
  }
  // b53 @0x10000340
  // b59 @0x100003a0
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t71 | t65;
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007e90;
  // b68 @0x10000430
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007e90;
  t94 = sub_161474(__entry_x28, __entry_x27, 0x11, 0x9, t71, 0xa, 0x0, 0x0);
  if (t94 != 0x0) {
    // b75 @0x100004a0
    t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t94)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t94;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %671 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%669)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b74 @0x10000490
  // b80 @0x100004f0
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  t101 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t102 = (*(uint64_t*)((uint64_t*)((t100 + t101))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t102;
  // b86 @0x10000550
  t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t102 == 0x0) {
    // b93 @0x100005c0
    // b99 @0x10000620
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((t112 + t101)))) = t101 | t106;
    // b105 @0x10000680
    t127 = (*(uint64_t*)((uint64_t*)((t100 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t127;
    // b111 @0x100006e0
    if (t127 != 0x0) {
      // b117 @0x10000740
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007f50;
      // b123 @0x100007a0
      _cse32 = t101 | t127;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
      t165 = sub_16e220(__entry_x27, 0x0, _cse32, t101, _cse32, 0x1a, t101, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007f50;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
      // b129 @0x10000800
      _cse33 = __entry_x25 + 0x70;
      t169 = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t169 - 0xb0;
      t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t169))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t169 + 0x8)))) = t170;
      t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t169 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t169 + 0x18)))) = t171;
      t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t169 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t169 + 0x28)))) = t172;
      t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t169 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t169 + 0x38)))) = t173;
      _cse34 = __entry_x25 + 0xc8;
      t174 = (*(uint64_t*)((uint64_t*)(_cse34)));
      _cse35 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t169 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
      (*(uint64_t*)((uint64_t*)((t169 + 0x48)))) = t174;
      _cse36 = __entry_x25 + 0xd8;
      t175 = (*(uint64_t*)((uint64_t*)(_cse36)));
      _cse37 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t169 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
      (*(uint64_t*)((uint64_t*)((t169 + 0x58)))) = t175;
      _cse38 = __entry_x25 + 0xe8;
      t176 = (*(uint64_t*)((uint64_t*)(_cse38)));
      _cse39 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t169 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
      (*(uint64_t*)((uint64_t*)((t169 + 0x68)))) = t176;
      _cse40 = __entry_x25 + 0xf8;
      t177 = (*(uint64_t*)((uint64_t*)(_cse40)));
      _cse41 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t169 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
      (*(uint64_t*)((uint64_t*)((t169 + 0x78)))) = t177;
      t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t178;
      t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse36))) = t179;
      t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse38))) = t180;
      (*(uint64_t*)((uint64_t*)(_cse41))) = t169;
      (*(uint64_t*)((uint64_t*)(_cse40))) = 0x62007f50;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t181 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
      // b135 @0x10000860
      t185 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      _cse42 = t185 | t186;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse42;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t187 = sub_16e220(__entry_x27, 0x0, _cse42, t185, _cse42, /*undef*/0x0, /*undef*/0x0, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
      goto L_0x10000730;
    }
    // b118 @0x10000750
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((t112 + 0x8)))) = t101 | t106;
    // b130 @0x10000810
    t182 = (*(uint64_t*)((uint64_t*)((t100 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t182;
    if (t182 == 0x0) {
      // b137 @0x10000880
      // b143 @0x100008e0
      t203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      t204 = (*(uint32_t*)((uint32_t*)((t203 + t101))));
      // b150 @0x10000950
      (*(uint64_t*)((uint64_t*)((t112 + 0x10)))) = t106;
      // b157 @0x100009c0
      t240 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t101))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t240;
      // b164 @0x10000a30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t204) + 0x1;
      // b172 @0x10000ab0
      (*(uint32_t*)((uint32_t*)((t203 + t101)))) = (uint32_t)(((uint64_t)(t204) + 0x1));
      // b180 @0x10000b30
      // b185 @0x10000b80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int32_t)(t204)) << 0x3;
      // b189 @0x10000bc0
      (*(uint64_t*)((uint64_t*)((t240 + ((int64_t)((int32_t)(t204)) << 0x3))))) = t112;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008050;
      // b195 @0x10000c20
      t265 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, 0x3, 0x18, 0x189d58, t112, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t265;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008070;
      // b200 @0x10000c70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008070;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t269 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t269 != 0x0) {
        t8 = t269;
        goto L_0x10000450;
      }
      goto L_0x10000440;
    }
    // b136 @0x10000870
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007fb0;
    // b142 @0x100008d0
    t202 = sub_16e220(__entry_x27, 0x8, 0x0, 0x10, t100, t182, 0x1c, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007fb0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
    // b149 @0x10000940
    _cse43 = __entry_x25 + 0x70;
    t210 = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)(_cse43))) = t210 - 0xb0;
    t211 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t210))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t210 + 0x8)))) = t211;
    t212 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t210 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t210 + 0x18)))) = t212;
    t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t210 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t210 + 0x28)))) = t213;
    t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t210 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t210 + 0x38)))) = t214;
    _cse44 = __entry_x25 + 0xc8;
    t215 = (*(uint64_t*)((uint64_t*)(_cse44)));
    _cse45 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t210 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((t210 + 0x48)))) = t215;
    _cse46 = __entry_x25 + 0xd8;
    t216 = (*(uint64_t*)((uint64_t*)(_cse46)));
    _cse47 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t210 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
    (*(uint64_t*)((uint64_t*)((t210 + 0x58)))) = t216;
    _cse48 = __entry_x25 + 0xe8;
    t217 = (*(uint64_t*)((uint64_t*)(_cse48)));
    _cse49 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t210 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)((t210 + 0x68)))) = t217;
    _cse50 = __entry_x25 + 0xf8;
    t218 = (*(uint64_t*)((uint64_t*)(_cse50)));
    _cse51 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t210 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
    (*(uint64_t*)((uint64_t*)((t210 + 0x78)))) = t218;
    t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = t219;
    t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t220;
    t221 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = t221;
    (*(uint64_t*)((uint64_t*)(_cse51))) = t210;
    (*(uint64_t*)((uint64_t*)(_cse50))) = 0x62007fb0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t222 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
    // b156 @0x100009b0
    t237 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse52 = t237 | t238;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse52;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t239 = sub_16e220(__entry_x27, 0x0, _cse52, t237, _cse52, /*undef*/0x0, /*undef*/0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
    goto L_0x10000730;
  }
  // b92 @0x100005b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007ee0;
  // b98 @0x10000610
  _cse53 = t101 | t102;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse53;
  t111 = sub_16e220(__entry_x27, 0x0, _cse53, t101, _cse53, 0x19, 0x224, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007ee0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
  // b104 @0x10000670
  _cse54 = __entry_x25 + 0x70;
  t114 = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t114 - 0xb0;
  t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t114))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t114 + 0x8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t114 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t114 + 0x18)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t114 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t114 + 0x28)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t114 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t114 + 0x38)))) = t118;
  _cse55 = __entry_x25 + 0xc8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t114 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((t114 + 0x48)))) = t119;
  _cse57 = __entry_x25 + 0xd8;
  t120 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t114 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((t114 + 0x58)))) = t120;
  _cse59 = __entry_x25 + 0xe8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t114 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((t114 + 0x68)))) = t121;
  _cse61 = __entry_x25 + 0xf8;
  t122 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t114 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((t114 + 0x78)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t125;
  (*(uint64_t*)((uint64_t*)(_cse62))) = t114;
  (*(uint64_t*)((uint64_t*)(_cse61))) = 0x62007ee0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t126 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
  // b110 @0x100006d0
  t144 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse63 = t144 | t145;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse63;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t146 = sub_16e220(__entry_x27, 0x0, _cse63, t144, _cse63, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
L_0x10000730:
  // b116 @0x10000730
  _cse64 = __entry_x25 + 0x70;
  t148 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t148 - 0x80;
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
  _cse65 = __entry_x25 + 0xc8;
  t153 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t148 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((t148 + 0x48)))) = t153;
  _cse67 = __entry_x25 + 0xd8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t148 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((t148 + 0x58)))) = t154;
  _cse69 = __entry_x25 + 0xe8;
  t155 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t148 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((t148 + 0x68)))) = t155;
  _cse71 = __entry_x25 + 0xf8;
  t156 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t148 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((t148 + 0x78)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t159;
  (*(uint64_t*)((uint64_t*)(_cse72))) = t148;
  (*(uint64_t*)((uint64_t*)(_cse71))) = 0x62016d10;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t160 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b122 @0x10000790
  t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b128 @0x100007f0
  t168 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t168 | t164;
  if ((t164 & 0x7) != 0x0) {
    // b133 @0x10000840
    // b140 @0x100008b0
    t201 = (*(uint8_t*)((uint8_t*)((t164 + t168))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t201;
    // b147 @0x10000920
    // b154 @0x10000990
    if (t201 == 0x0) {
      goto L_0x10000a10;
    }
    // b161 @0x10000a00
    // b169 @0x10000a80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t164 + 0x1;
    // b177 @0x10000b00
    goto L_0x10000b60;
  }
  // b134 @0x10000850
L_0x100008c0:
  // b141 @0x100008c0
  _cse73 = (__entry_x25 + 0xc8);
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)(_cse73))) - 0x8;
  goto L_0x10000930;
L_0x10000450:
  // b70 @0x10000450
  t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t8))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t8;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %647 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%645)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000440:
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008080;
  // b76 @0x100004b0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t98 = sub_16e2dc(__entry_x26, __entry_x27, 0x6798, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62008070);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98;
  // b81 @0x10000500
  t103 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t104 = (*(uint64_t*)((uint64_t*)((t98 + t103))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t104;
  // b87 @0x10000560
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t103;
  // b94 @0x100005d0
  if (t104 == 0x0) {
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620081f0;
    // b107 @0x100006a0
    _cse74 = __entry_x25 + 0xf0;
    t129 = (*(uint64_t*)((uint64_t*)(_cse74)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t103;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98;
    _cse75 = __entry_x25 + 0xd8;
    t130 = (*(uint64_t*)((uint64_t*)(_cse75)));
    _cse76 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t130;
    _cse77 = __entry_x25 + 0xe8;
    t131 = (*(uint64_t*)((uint64_t*)(_cse77)));
    _cse78 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse78)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t131;
    _cse79 = __entry_x25 + 0xf8;
    t132 = (*(uint64_t*)((uint64_t*)(_cse79)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t132;
    t133 = (*(uint64_t*)((uint64_t*)((t129 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t129)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t133;
    t134 = (*(uint64_t*)((uint64_t*)((t129 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t134;
    t135 = (*(uint64_t*)((uint64_t*)((t129 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t135;
    t136 = (*(uint64_t*)((uint64_t*)((t129 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t136;
    t137 = (*(uint64_t*)((uint64_t*)((t129 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137;
    t138 = (*(uint64_t*)((uint64_t*)((t129 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t129 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse75))) = t138;
    t139 = (*(uint64_t*)((uint64_t*)((t129 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t129 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse77))) = t139;
    t140 = (*(uint64_t*)((uint64_t*)((t129 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t129 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse79))) = t140;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t129;
    t141 = sub_16e25c(__entry_x27, t103, 0x0, 0x13, t103, 0x8);
    _cse80 = t132 + 0x10;
    t142 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse80)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse80;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1049 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1047)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b100 @0x10000630
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620080e0;
  // b106 @0x10000690
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t128 = sub_16e2dc(__entry_x26, __entry_x27, 0x61ce, 0x292, t103, 0x8, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t128;
  // b112 @0x100006f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3f0;
  // b119 @0x10000760
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0xc8;
  // b125 @0x100007c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x621;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008130;
  // b131 @0x10000820
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t183 = sub_16e220(__entry_x27, 0xc, 0x12, /*undef*/0x0, /*undef*/0x0, 0x621);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008130;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003280;
  // b138 @0x10000890
  _cse81 = __entry_x25 + 0x70;
  t188 = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t188 - 0xb0;
  t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t188))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t188 + 0x8)))) = t189;
  t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t188 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t188 + 0x18)))) = t190;
  t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t188 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t188 + 0x28)))) = t191;
  t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t188 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t188 + 0x38)))) = t192;
  _cse82 = __entry_x25 + 0xc8;
  t193 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t188 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((t188 + 0x48)))) = t193;
  _cse84 = __entry_x25 + 0xd8;
  t194 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t188 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((t188 + 0x58)))) = t194;
  _cse86 = __entry_x25 + 0xe8;
  t195 = (*(uint64_t*)((uint64_t*)(_cse86)));
  _cse87 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t188 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((t188 + 0x68)))) = t195;
  _cse88 = __entry_x25 + 0xf8;
  t196 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t188 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((t188 + 0x78)))) = t196;
  t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t197;
  t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t198;
  t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t199;
  (*(uint64_t*)((uint64_t*)(_cse89))) = t188;
  (*(uint64_t*)((uint64_t*)(_cse88))) = 0x62008130;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t200 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003290;
  // b144 @0x100008f0
  t205 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse90 = t205 | t206;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse90;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t207 = sub_16e220(__entry_x27, 0x0, _cse90, t205, _cse90, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62003290;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147f0;
  // b151 @0x10000960
  _cse91 = __entry_x25 + 0x70;
  t223 = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t223 - 0xb0;
  t224 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t223))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t223 + 0x8)))) = t224;
  t225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t223 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t223 + 0x18)))) = t225;
  t226 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t223 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t223 + 0x28)))) = t226;
  t227 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t223 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t223 + 0x38)))) = t227;
  _cse92 = __entry_x25 + 0xc8;
  t228 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t223 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
  (*(uint64_t*)((uint64_t*)((t223 + 0x48)))) = t228;
  _cse94 = __entry_x25 + 0xd8;
  t229 = (*(uint64_t*)((uint64_t*)(_cse94)));
  _cse95 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t223 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((t223 + 0x58)))) = t229;
  _cse96 = __entry_x25 + 0xe8;
  t230 = (*(uint64_t*)((uint64_t*)(_cse96)));
  _cse97 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t223 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((t223 + 0x68)))) = t230;
  _cse98 = __entry_x25 + 0xf8;
  t231 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t223 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((t223 + 0x78)))) = t231;
  t232 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t232;
  t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = t233;
  t234 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t234;
  (*(uint64_t*)((uint64_t*)(_cse99))) = t223;
  (*(uint64_t*)((uint64_t*)(_cse98))) = 0x62003290;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t235 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b158 @0x100009d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014810;
  // b165 @0x10000a40
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014810;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t242 = sub_161474(__entry_x28, __entry_x27, 0x2d, /*undef*/0x0, /*undef*/0x0, 0x68, /*undef*/0x0, 0x180ec0);
  if (t242 != 0x0) {
    // b174 @0x10000ad0
    t245 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t242)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t242;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1873 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1871)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b173 @0x10000ac0
  // b181 @0x10000b40
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b186 @0x10000b90
  t264 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t264 == 0x0) {
    // b191 @0x10000be0
    // b197 @0x10000c40
    t267 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014990;
    // b202 @0x10000c90
    _cse100 = __entry_x25 + 0xf0;
    t270 = (*(uint64_t*)((uint64_t*)(_cse100)));
    _cse101 = __entry_x25 + 0xc8;
    t271 = (*(uint64_t*)((uint64_t*)(_cse101)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t267;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t271;
    _cse102 = __entry_x25 + 0xd8;
    t272 = (*(uint64_t*)((uint64_t*)(_cse102)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t272;
    _cse103 = __entry_x25 + 0xe8;
    t273 = (*(uint64_t*)((uint64_t*)(_cse103)));
    _cse104 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t273;
    _cse105 = __entry_x25 + 0xf8;
    t274 = (*(uint64_t*)((uint64_t*)(_cse105)));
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
    (*(uint64_t*)((uint64_t*)(_cse101))) = t279;
    t280 = (*(uint64_t*)((uint64_t*)((t270 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t270 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse102))) = t280;
    t281 = (*(uint64_t*)((uint64_t*)((t270 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t270 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse103))) = t281;
    t282 = (*(uint64_t*)((uint64_t*)((t270 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((t270 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse105))) = t282;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t270;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t283 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x15, /*undef*/0x0, 0x8, 0x0);
    _cse106 = t274 + 0x10;
    t284 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse106)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse106;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2223 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2221)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b190 @0x10000bd0
  // b196 @0x10000c30
  t266 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t266 | t264;
  // b201 @0x10000c80
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t266;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014890;
  // b205 @0x10000cc0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014890;
  t285 = sub_161474(__entry_x28, __entry_x27, 0x11, 0x9, t266, 0xa, 0x0, 0x0);
  if (t285 != 0x0) {
    // b209 @0x10000d00
    t286 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t285)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t285;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2259 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2257)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b208 @0x10000cf0
  // b214 @0x10000d50
  t287 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t287 == 0x0) {
    // b218 @0x10000d90
    // b221 @0x10000dc0
    t290 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t291 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t290 + t291)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b225 @0x10000e00
    // b229 @0x10000e40
    (*(uint32_t*)((uint32_t*)((t290 + 0x20)))) = 0xc8;
    // b231 @0x10000e60
    (*(uint64_t*)((uint64_t*)((t290 + 0x30)))) = 0x1;
    // b233 @0x10000e80
    (*(uint64_t*)((uint64_t*)((t290 + 0x58)))) = 0x2000;
    // b235 @0x10000ea0
    (*(uint64_t*)((uint64_t*)((t290 + 0x60)))) = t291;
    // b238 @0x10000ed0
    // b239 @0x10000ee0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014990;
    // b240 @0x10000ef0
    _cse107 = __entry_x25 + 0xf0;
    t310 = (*(uint64_t*)((uint64_t*)(_cse107)));
    _cse108 = t291 | t290;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t291 | _cse108;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t290;
    _cse109 = __entry_x25 + 0xd8;
    t311 = (*(uint64_t*)((uint64_t*)(_cse109)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse108;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t311;
    _cse110 = __entry_x25 + 0xe8;
    t312 = (*(uint64_t*)((uint64_t*)(_cse110)));
    _cse111 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse111)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t312;
    _cse112 = __entry_x25 + 0xf8;
    t313 = (*(uint64_t*)((uint64_t*)(_cse112)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t313;
    t314 = (*(uint64_t*)((uint64_t*)((t310 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t310)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t314;
    t315 = (*(uint64_t*)((uint64_t*)((t310 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t310 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t315;
    t316 = (*(uint64_t*)((uint64_t*)((t310 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t310 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t316;
    t317 = (*(uint64_t*)((uint64_t*)((t310 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t310 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t317;
    t318 = (*(uint64_t*)((uint64_t*)((t310 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t310 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t318;
    t319 = (*(uint64_t*)((uint64_t*)((t310 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t310 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse109))) = t319;
    t320 = (*(uint64_t*)((uint64_t*)((t310 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse111))) = (*(uint64_t*)((uint64_t*)((t310 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse110))) = t320;
    t321 = (*(uint64_t*)((uint64_t*)((t310 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((t310 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse112))) = t321;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t310;
    t322 = sub_16e25c(__entry_x27, t291, 0x0, 0x221, t290, 0x20, _cse108, 0x19);
    _cse113 = t313 + 0x10;
    t323 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse113)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse113;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2602 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2600)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b217 @0x10000d80
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620148c0;
  // b220 @0x10000db0
  t288 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse114 = t288 | t287;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse114;
  t289 = sub_16e220(__entry_x27, 0x0, _cse114, t288, _cse114, 0x18, 0x62014890, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620148c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
  // b224 @0x10000df0
  _cse115 = __entry_x25 + 0x70;
  t292 = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)(_cse115))) = t292 - 0xb0;
  t293 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t292))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t292 + 0x8)))) = t293;
  t294 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t292 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t292 + 0x18)))) = t294;
  t295 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t292 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t292 + 0x28)))) = t295;
  t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t292 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t292 + 0x38)))) = t296;
  _cse116 = __entry_x25 + 0xc8;
  t297 = (*(uint64_t*)((uint64_t*)(_cse116)));
  _cse117 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t292 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse117)));
  (*(uint64_t*)((uint64_t*)((t292 + 0x48)))) = t297;
  _cse118 = __entry_x25 + 0xd8;
  t298 = (*(uint64_t*)((uint64_t*)(_cse118)));
  _cse119 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t292 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse119)));
  (*(uint64_t*)((uint64_t*)((t292 + 0x58)))) = t298;
  _cse120 = __entry_x25 + 0xe8;
  t299 = (*(uint64_t*)((uint64_t*)(_cse120)));
  _cse121 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t292 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((t292 + 0x68)))) = t299;
  _cse122 = __entry_x25 + 0xf8;
  t300 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t292 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((t292 + 0x78)))) = t300;
  t301 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t301;
  t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = t302;
  t303 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse120))) = t303;
  (*(uint64_t*)((uint64_t*)(_cse123))) = t292;
  (*(uint64_t*)((uint64_t*)(_cse122))) = 0x620148c0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t304 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
  // b228 @0x10000e30
  t305 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t306 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse124 = t305 | t306;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse124;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t307 = sub_16e220(__entry_x27, 0x0, _cse124, t305, _cse124, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
  goto L_0x10000730;
L_0x10000a10:
  // b162 @0x10000a10
  t15 = 0x285;
  t16 = 0x0;
  t17 = 0x17b1b0;
L_0x10000a90:
  // b170 @0x10000a90
  t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170f0;
  // b178 @0x10000b10
  _cse125 = __entry_x25 + 0xf0;
  t248 = (*(uint64_t*)((uint64_t*)(_cse125)));
  _cse126 = t244 - t164;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse126;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t244;
  _cse127 = __entry_x25 + 0xd8;
  t249 = (*(uint64_t*)((uint64_t*)(_cse127)));
  _cse128 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse128)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t249;
  _cse129 = __entry_x25 + 0xe8;
  t250 = (*(uint64_t*)((uint64_t*)(_cse129)));
  _cse130 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse130)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t250;
  _cse131 = __entry_x25 + 0xf8;
  t251 = (*(uint64_t*)((uint64_t*)(_cse131)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t251;
  t252 = (*(uint64_t*)((uint64_t*)((t248 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t248)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t252;
  t253 = (*(uint64_t*)((uint64_t*)((t248 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t248 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t253;
  t254 = (*(uint64_t*)((uint64_t*)((t248 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t248 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t254;
  t255 = (*(uint64_t*)((uint64_t*)((t248 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t248 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t255;
  t256 = (*(uint64_t*)((uint64_t*)((t248 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t248 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t256;
  t257 = (*(uint64_t*)((uint64_t*)((t248 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = (*(uint64_t*)((uint64_t*)((t248 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = t257;
  t258 = (*(uint64_t*)((uint64_t*)((t248 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = (*(uint64_t*)((uint64_t*)((t248 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = t258;
  t259 = (*(uint64_t*)((uint64_t*)((t248 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = (*(uint64_t*)((uint64_t*)((t248 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = t259;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t248;
  t260 = sub_16e25c(__entry_x27, t15, 0x19, 0x18, t16, t17, 0x187594, _cse126);
  _cse132 = t251 + 0x10;
  t261 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse132)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse132;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1981 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1979)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000b60:
    // b183 @0x10000b60
    t263 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b187 @0x10000ba0
    if ((t263 & 0x7) == 0x0) {
      // b192 @0x10000bf0
      goto L_0x100008c0;
    } else {
      // b193 @0x10000c00
      // b198 @0x10000c50
      t268 = (*(uint8_t*)((uint8_t*)((t263 + t168))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t268;
      // b203 @0x10000ca0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t263 + 0x1;
      // b206 @0x10000cd0
      if (t268 != 0x0) {
        // b210 @0x10000d10
        continue;
      } else {
        // b211 @0x10000d20
        // b215 @0x10000d60
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t263;
        t15 = 0x0;
        t16 = 0xffffffffffffffff;
        t17 = t263;
        goto L_0x10000a90;
      }
    }
  }
  while (true) {
L_0x10000930:
    // b148 @0x10000930
    t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t209 = (*(uint64_t*)((uint64_t*)((t208 + 0x8))));
    // b155 @0x100009a0
    // b163 @0x10000a20
    // b171 @0x10000aa0
    // b179 @0x10000b20
    // b184 @0x10000b70
    // b188 @0x10000bb0
    // b194 @0x10000c10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b199 @0x10000c60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t209 & (t209 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b204 @0x10000cb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t208 + 0x8;
    // b207 @0x10000ce0
    if (((~t209 & (t209 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b212 @0x10000d30
      // b216 @0x10000d70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t209 & 0xff;
      // b219 @0x10000da0
      if ((uint32_t)((t209 & 0xff)) != 0x0) {
        // b222 @0x10000dd0
        // b226 @0x10000e10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t168 | (t208 + 0x8);
        goto L_0x10000e50;
      } else {
        // b223 @0x10000de0
        t15 = 0xe;
        t16 = 0x0;
        t17 = 0x18ac04;
        goto L_0x10000a90;
      }
    } else {
      // b213 @0x10000d40
      continue;
    }
  }
  while (true) {
L_0x10000e50:
    // b230 @0x10000e50
    t308 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t309 = (*(uint8_t*)((uint8_t*)((t308 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t309;
    // b232 @0x10000e70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t308 + 0x1;
    // b234 @0x10000e90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t168 | (t308 + 0x1);
    if (t309 == 0x0) {
      // b236 @0x10000eb0
      t15 = t309;
      t16 = 0x1b;
      t17 = 0x19;
      goto L_0x10000a90;
    } else {
      // b237 @0x10000ec0
      continue;
    }
  }
L_0x10000480:
  // b73 @0x10000480
  t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t9))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t9;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %661 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%659)), const:i64(0x3)), const:i64(0x63000000))");
}
