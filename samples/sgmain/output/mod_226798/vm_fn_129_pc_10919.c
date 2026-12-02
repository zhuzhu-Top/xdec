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
  uint16_t* t0, t1, t2;
  uint64_t t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14;
  uint64_t t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135;
  uint64_t t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147;
  uint64_t t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158, t159;
  uint64_t t160, t161, t162, t163, t164, t165, t166, t167, t168, t169, t170, t171;
  uint64_t t173, t174, t175, t176, t177, t178, t179, t180, t181, t182, t183, t184;
  uint64_t t185, t186, t187, t189, t190, t191, t192, t193, t194, t195, t196, t197;
  uint64_t t198, t199, t200, t201, t202, t203, t204, t205, t206, t207, t208, t209;
  uint64_t t210, t211, t212, t214, t215, t217, t218, t219, t220, t223, t226, t229;
  uint64_t t231, t233, t235, t238, t241, t243, t245, t246, t248, t251, t255, t257;
  uint64_t t259, t260, t262, t265, t268, t273, t274, t275, t276, t277, t278, t279;
  uint64_t t280, t281, t282, t283, t284, t285, t286, t287, t288, t289, t292, t294;
  uint64_t t298, t299, t302, t307, t309, t311, t318, t323, t327, t329, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse12, _cse11, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse27, _cse26, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint64_t _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73;
  uint64_t _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85;
  uint64_t _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97;
  uint64_t _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104;
  uint8_t t109, t172, t188, t213, t216, t222, t232, t237, t239, t240, t247, t249;
  uint8_t t250, t252, t253, t254, t256, t261, t263, t264, t266, t267, t270, t271;
  uint8_t t272, t290, t291, t295, t296, t297, t300, t301, t305, t306, t310, t312;
  uint8_t t313, t317, t319, t322, t324, t326, t328;
  uint32_t t221, t224, t225, t227, t228, t230, t234, t236, t242, t244, t258, t269;
  uint32_t t293, t303, t304, t308, t314, t315, t316, t320, t321, t325;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t15 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t15 - 0xd0;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x8)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x18)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x28)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x38)))) = t19;
  _cse1 = __entry_x25 + 0xc8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x48)))) = t20;
  _cse3 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x58)))) = t21;
  _cse5 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x68)))) = t22;
  _cse7 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t28 - 0x8)))) = t29;
  // b2 @0x10000010
  (*(uint32_t*)((uint32_t*)((t28 - 0xc)))) = (uint32_t)(t29);
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((t28 - 0x18)))) = t29;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t30 == 0x0) {
    // b6 @0x10000050
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b400;
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t29;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202b400;
    t32 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t29, 0x1a, t28, t29);
    if (t32 == 0x0) {
      goto L_0x100000a0;
    } else {
      t0 = t32;
    }
    goto L_0x100000b0;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202aaf0;
  // b7 @0x10000060
  _cse9 = t29 | t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202aaf0;
  t31 = sub_161474(__entry_x28, __entry_x27, 0x14, 0x0, t29, 0x1a, 0x223, _cse9);
  if (t31 != 0x0) {
    // b10 @0x10000090
    t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t31)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t31;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %173 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%171)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b9 @0x10000080
  // b13 @0x100000c0
  t35 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t35 | t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t37 != 0x0) {
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ab40;
    // b19 @0x10000120
    _cse10 = t35 | t37;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse10;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202ab40;
    t42 = sub_161474(__entry_x28, __entry_x27, 0x13, 0x0, t35, 0x1a, 0x223, _cse10);
    if (t42 != 0x0) {
      // b23 @0x10000160
      t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t42)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t42;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %303 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%301)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b22 @0x10000150
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xb;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x2b;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t64;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t64;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202abc0;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t64;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202abc0;
    t65 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t64, 0x1a, 0x0, t64);
    if (t65 != 0x0) {
      // b33 @0x10000200
      t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t65)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t65;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %464 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%462)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b32 @0x100001f0
    // b34 @0x10000210
    t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t67 | t68;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t69 == 0x0) {
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b080;
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202b080;
      t71 = sub_161474(__entry_x28, __entry_x27, 0xf, 0x8, t67 | t68, 0x1a, 0x237, 0x0);
      if (t71 == 0x0) {
        goto L_0x10000270;
      } else {
        t1 = t71;
      }
      goto L_0x10000280;
    }
    // b35 @0x10000220
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t67 | t69;
    t70 = (*(uint64_t*)((uint64_t*)((t69 + t67))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70;
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
    // b42 @0x10000290
    if (t70 == 0x0) {
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ae60;
      // b48 @0x100002f0
      _cse12 = t67 | t69;
      _cse11 = t67 | _cse12;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202ae60;
      t76 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t67, 0x1b, 0x0, _cse11);
      if (t76 == 0x0) {
        // b52 @0x10000330
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ae80;
        // b57 @0x10000380
        t94 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        _cse13 = t94 | t95;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse13;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202ae80;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t96 = sub_161474(__entry_x28, __entry_x27, 0x8, 0x0, t94, /*undef*/0x0, 0x223, _cse13);
        if (t96 == 0x0) {
          // b62 @0x100003d0
          // b69 @0x10000440
          t103 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t103 | t104;
          t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
          if (t105 == 0x0) {
            goto L_0x100004d0;
          }
          // b77 @0x100004c0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202aed0;
          // b85 @0x10000540
          _cse14 = t103 | t105;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse14;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202aed0;
          t117 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t103, 0x8, 0x223, _cse14);
          if (t117 != 0x0) {
            // b93 @0x100005c0
            t122 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t117)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t117;
            __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %977 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%975)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004d0:
            // b78 @0x100004d0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b080;
            // b86 @0x10000550
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202b080;
            t118 = sub_161474(__entry_x28, __entry_x27, 0xf, 0x1d, t103 | t104, 0x8, 0x237, 0x0);
            if (t118 == 0x0) {
              goto L_0x10000270;
            } else {
              t1 = t118;
              goto L_0x10000280;
            }
          }
          // b92 @0x100005b0
          // b99 @0x10000620
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b080;
          // b106 @0x10000690
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202b080;
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t124 = sub_161474(__entry_x28, __entry_x27, 0xf, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x19);
          if (t124 != 0x0) {
            t1 = t124;
            goto L_0x10000280;
          }
          goto L_0x10000270;
        }
        // b63 @0x100003e0
        t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t96)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t96;
        __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %759 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%757)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b53 @0x10000340
      t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t76)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t76;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %672 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%670)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ac60;
    // b47 @0x100002e0
    _cse15 = t67 | t70;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse15;
    t75 = sub_16e220(__entry_x27, 0x0, _cse15, t67, _cse15, 0x1b, 0x0, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202ac60;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054370;
    // b51 @0x10000320
    _cse16 = __entry_x25 + 0x70;
    t77 = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t77 - 0x80;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t77 + 0x8)))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t77 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t77 + 0x18)))) = t79;
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t77 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t77 + 0x28)))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t77 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t77 + 0x38)))) = t81;
    _cse17 = __entry_x25 + 0xc8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t77 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t77 + 0x48)))) = t82;
    _cse19 = __entry_x25 + 0xd8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t77 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t77 + 0x58)))) = t83;
    _cse21 = __entry_x25 + 0xe8;
    t84 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t77 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t77 + 0x68)))) = t84;
    _cse23 = __entry_x25 + 0xf8;
    t85 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t77 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t77 + 0x78)))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t88;
    (*(uint64_t*)((uint64_t*)(_cse24))) = t77;
    (*(uint64_t*)((uint64_t*)(_cse23))) = 0x6202ac60;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t89 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b56 @0x10000370
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b61 @0x100003c0
    t97 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97 | t93;
    if ((t93 & 0x7) != 0x0) {
      // b67 @0x10000420
      // b75 @0x100004a0
      t109 = (*(uint8_t*)((uint8_t*)((t93 + t97))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t109;
      // b83 @0x10000520
      // b90 @0x10000590
      if (t109 == 0x0) {
        goto L_0x10000600;
      }
      // b96 @0x100005f0
      // b103 @0x10000660
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93 + 0x1;
      // b109 @0x100006c0
      goto L_0x10000710;
    }
    // b68 @0x10000430
L_0x100004b0:
    // b76 @0x100004b0
    _cse25 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)(_cse25))) - 0x8;
    goto L_0x10000530;
  }
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b400;
  // b20 @0x10000130
  _cse27 = t35 | t36;
  _cse26 = t35 | _cse27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202b400;
  t43 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t35, 0x1a, 0x237, _cse26);
  if (t43 != 0x0) {
    t0 = t43;
    goto L_0x100000b0;
  }
  goto L_0x100000a0;
L_0x10000280:
  // b41 @0x10000280
  t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t1))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t1;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %526 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%524)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000270:
  // b40 @0x10000270
  // b43 @0x100002a0
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((t73 - 0x8)))) = t74;
  // b46 @0x100002d0
  if (t74 == 0x0) {
    // b50 @0x10000310
    // b55 @0x10000360
    t92 = (*(uint64_t*)((uint64_t*)((t73 - 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92;
    if (t92 == 0x0) {
      goto L_0x100003b0;
    }
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b3c0;
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202b3c0;
    t99 = sub_161474(__entry_x28, __entry_x27, 0x34, 0xffffffffffffffe8, t73, t92, 0x1e, 0x1e);
    if (t99 != 0x0) {
      // b72 @0x10000470
      t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t99)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t99;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %821 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%819)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003b0:
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b3e0;
      // b66 @0x10000410
      t100 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse28 = t100 | t101;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202b3e0;
      t102 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t100, t92, 0x1e, _cse28);
      if (t102 == 0x0) {
        goto L_0x10000480;
      } else {
        t2 = t102;
        goto L_0x10000490;
      }
    }
    // b71 @0x10000460
    // b81 @0x10000500
    t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t111 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t110 - 0x18)))) = t111;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b3e0;
    // b89 @0x10000580
    t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse29 = t111 | t120;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202b3e0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t121 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t111, /*undef*/0x0, t110, _cse29);
    if (t121 != 0x0) {
      t2 = t121;
      goto L_0x10000490;
    }
    goto L_0x10000480;
  }
  // b49 @0x10000300
  // b54 @0x10000350
  t91 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t91 | t74;
  // b58 @0x10000390
  (*(uint32_t*)((uint32_t*)((t74 + 0x40)))) = (uint32_t)(t91);
  // b64 @0x100003f0
  // b70 @0x10000450
  t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if (t106 != 0x0) {
    // b79 @0x100004e0
    // b87 @0x10000560
    t119 = (*(uint64_t*)((uint64_t*)((t106 + t91))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t119;
    // b94 @0x100005d0
    if (t119 == 0x0) {
      // b101 @0x10000640
      goto L_0x10000570;
    }
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b140;
    // b107 @0x100006a0
    _cse30 = t91 | t119;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
    t125 = sub_16e220(__entry_x27, 0x0, _cse30, t91, _cse30, 0x1a, t74, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202b140;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054290;
    // b112 @0x100006f0
    _cse31 = __entry_x25 + 0x70;
    t140 = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t140 - 0xb0;
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t140))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t140 + 0x8)))) = t141;
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t140 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t140 + 0x18)))) = t142;
    t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t140 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t140 + 0x28)))) = t143;
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t140 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t140 + 0x38)))) = t144;
    _cse32 = __entry_x25 + 0xc8;
    t145 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t140 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t140 + 0x48)))) = t145;
    _cse34 = __entry_x25 + 0xd8;
    t146 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t140 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((t140 + 0x58)))) = t146;
    _cse36 = __entry_x25 + 0xe8;
    t147 = (*(uint64_t*)((uint64_t*)(_cse36)));
    _cse37 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t140 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((t140 + 0x68)))) = t147;
    _cse38 = __entry_x25 + 0xf8;
    t148 = (*(uint64_t*)((uint64_t*)(_cse38)));
    _cse39 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t140 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((t140 + 0x78)))) = t148;
    t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t149;
    t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t150;
    t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t151;
    (*(uint64_t*)((uint64_t*)(_cse39))) = t140;
    (*(uint64_t*)((uint64_t*)(_cse38))) = 0x6202b140;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t152 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620542a0;
    // b116 @0x10000730
    t154 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse40 = t154 | t155;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse40;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t156 = sub_16e220(__entry_x27, 0x0, _cse40, t154, _cse40, /*undef*/0x0, /*undef*/0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620542a0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054370;
    // b120 @0x10000770
    _cse41 = __entry_x25 + 0x70;
    t157 = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t157 - 0x80;
    t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t157))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t157 + 0x8)))) = t158;
    t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t157 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t157 + 0x18)))) = t159;
    t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t157 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t157 + 0x28)))) = t160;
    t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t157 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t157 + 0x38)))) = t161;
    _cse42 = __entry_x25 + 0xc8;
    t162 = (*(uint64_t*)((uint64_t*)(_cse42)));
    _cse43 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t157 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((t157 + 0x48)))) = t162;
    _cse44 = __entry_x25 + 0xd8;
    t163 = (*(uint64_t*)((uint64_t*)(_cse44)));
    _cse45 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t157 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((t157 + 0x58)))) = t163;
    _cse46 = __entry_x25 + 0xe8;
    t164 = (*(uint64_t*)((uint64_t*)(_cse46)));
    _cse47 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t157 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
    (*(uint64_t*)((uint64_t*)((t157 + 0x68)))) = t164;
    _cse48 = __entry_x25 + 0xf8;
    t165 = (*(uint64_t*)((uint64_t*)(_cse48)));
    _cse49 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t157 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)((t157 + 0x78)))) = t165;
    t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t166;
    t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = t167;
    t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t168;
    (*(uint64_t*)((uint64_t*)(_cse49))) = t157;
    (*(uint64_t*)((uint64_t*)(_cse48))) = 0x620542a0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t169 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b125 @0x100007c0
    t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b129 @0x10000800
    t173 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t173 | t171;
    if ((t171 & 0x7) != 0x0) {
      // b133 @0x10000840
      // b138 @0x10000890
      t188 = (*(uint8_t*)((uint8_t*)((t171 + t173))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t188;
      // b145 @0x10000900
      // b151 @0x10000960
      if (t188 != 0x0) {
        // b156 @0x100009b0
        // b163 @0x10000a20
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t171 + 0x1;
        // b172 @0x10000ab0
        goto L_0x10000b20;
      }
      goto L_0x100009c0;
    }
    // b134 @0x10000850
L_0x100008a0:
    // b139 @0x100008a0
    _cse50 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)(_cse50))) - 0x8;
    goto L_0x10000910;
  }
  // b80 @0x100004f0
L_0x10000570:
  // b88 @0x10000570
  (*(uint64_t*)((uint64_t*)(((t91 | t74) + 0x8)))) = 0x0;
  // b95 @0x100005e0
  // b102 @0x10000650
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x100000000;
  // b108 @0x100006b0
  (*(uint64_t*)((uint64_t*)(((t91 | t74) + t91)))) = 0x100000000;
  // b113 @0x10000700
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t91;
  (*(uint8_t*)((uint8_t*)(((t91 | t74) + 0x45)))) = (uint8_t)(t91);
  // b117 @0x10000740
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (t91 | t74) + 0x67;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b200;
  // b121 @0x10000780
  _cse51 = t91 | t74;
  t170 = sub_16e2dc(__entry_x26, __entry_x27, 0x16c40, _cse51, 0x67, _cse51 + 0x67, 0x8, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t170;
  // b126 @0x100007d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b230;
  // b130 @0x10000810
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t174 = sub_16e220(__entry_x27, 0xa, 0x12, /*undef*/0x0, /*undef*/0x0, 0x10);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202b230;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052540;
  // b135 @0x10000860
  _cse52 = __entry_x25 + 0x70;
  t175 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t175 - 0x80;
  t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t175))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t175 + 0x8)))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t175 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t175 + 0x18)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t175 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t175 + 0x28)))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t175 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t175 + 0x38)))) = t179;
  _cse53 = __entry_x25 + 0xc8;
  t180 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t175 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((t175 + 0x48)))) = t180;
  _cse55 = __entry_x25 + 0xd8;
  t181 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t175 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((t175 + 0x58)))) = t181;
  _cse57 = __entry_x25 + 0xe8;
  t182 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t175 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((t175 + 0x68)))) = t182;
  _cse59 = __entry_x25 + 0xf8;
  t183 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t175 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((t175 + 0x78)))) = t183;
  t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t184;
  t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t185;
  t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t186;
  (*(uint64_t*)((uint64_t*)(_cse60))) = t175;
  (*(uint64_t*)((uint64_t*)(_cse59))) = 0x6202b230;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t187 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b140 @0x100008b0
  t189 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t189 | t190;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b147 @0x10000920
    // b153 @0x10000980
    t193 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b159 @0x100009e0
    if ((t193 & 0x3) == 0x0) {
      // b167 @0x10000a60
      t6 = 0xf;
      goto L_0x10000990;
    }
    // b166 @0x10000a50
    // b175 @0x10000ae0
    goto L_0x10000b40;
  }
  // b148 @0x10000930
  t6 = 0x13;
L_0x10000990:
  // b154 @0x10000990
  t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b160 @0x100009f0
  if ((t194 & 0x3) == 0x0) {
    // b168 @0x10000a70
    // b176 @0x10000af0
    t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t189 | t210;
    if (0x10 <= t210) {
      // b182 @0x10000b50
      // b190 @0x10000bd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t210 - 0x10;
      goto L_0x10000c60;
    }
    // b183 @0x10000b60
    t6 = 0x10;
L_0x10000be0:
    // b191 @0x10000be0
    t218 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    goto L_0x10000c70;
  }
  // b169 @0x10000a80
  // b177 @0x10000b00
  t211 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (0x20 <= t211) {
    // b184 @0x10000b70
    // b192 @0x10000bf0
    if ((t194 & 0x3) == 0x3) {
      // b202 @0x10000c90
      // b213 @0x10000d40
      t226 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t227 = (*(uint32_t*)((uint32_t*)((t226 + t189))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t227;
      // b224 @0x10000df0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t194 + 0x1;
      // b235 @0x10000ea0
      (*(uint8_t*)((uint8_t*)((t194 + t189)))) = (uint8_t)(t227);
      // b250 @0x10000f90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t211 - 0x1;
      // b264 @0x10001070
      // b276 @0x10001130
      // b290 @0x10001210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t226 + 0x10;
      goto L_0x10001300;
    }
    // b201 @0x10000c80
    // b212 @0x10000d30
    if ((t194 & 0x3) != 0x2) {
      // b222 @0x10000dd0
      // b233 @0x10000e80
      if ((t194 & 0x3) == 0x1) {
        // b247 @0x10000f60
        // b262 @0x10001050
        t243 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t244 = (*(uint32_t*)((uint32_t*)((t243 + t189))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t244;
        // b274 @0x10001110
        t249 = (*(uint8_t*)((uint8_t*)((t243 + 0x1))));
        // b288 @0x100011f0
        t252 = (*(uint8_t*)((uint8_t*)((t243 + 0x2))));
        // b303 @0x100012e0
        (*(uint8_t*)((uint8_t*)((t194 + t189)))) = (uint8_t)(t244);
        // b314 @0x10001390
        (*(uint8_t*)((uint8_t*)((t194 + 0x1)))) = t249;
        // b327 @0x10001460
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t194 + 0x3;
        // b339 @0x10001520
        (*(uint8_t*)((uint8_t*)((t194 + 0x2)))) = t252;
        // b351 @0x100015e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t211 - 0x3;
        // b361 @0x10001680
        // b371 @0x10001720
        // b378 @0x10001790
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t243 + 0x10;
        goto L_0x10001800;
      }
      // b248 @0x10000f70
      goto L_0x10000c00;
    }
    // b223 @0x10000de0
    // b234 @0x10000e90
    t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t236 = (*(uint32_t*)((uint32_t*)((t235 + t189))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t236;
    // b249 @0x10000f80
    t239 = (*(uint8_t*)((uint8_t*)((t235 + 0x1))));
    // b263 @0x10001060
    (*(uint8_t*)((uint8_t*)((t194 + t189)))) = (uint8_t)(t236);
    // b275 @0x10001120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t194 + 0x2;
    // b289 @0x10001200
    (*(uint8_t*)((uint8_t*)((t194 + 0x1)))) = t239;
    // b304 @0x100012f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t211 - 0x2;
    // b315 @0x100013a0
    // b328 @0x10001470
    // b340 @0x10001530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t235 + 0x10;
    goto L_0x100015f0;
  }
  // b185 @0x10000b80
L_0x10000c00:
  // b193 @0x10000c00
  t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  goto L_0x10000ca0;
L_0x10000490:
  // b74 @0x10000490
  t108 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t2))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t2;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %831 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%829)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000480:
  // b73 @0x10000480
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b400;
  // b82 @0x10000510
  t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse61 = t112 | t113;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202b400;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t114 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t112, /*undef*/0x0, 0x223, _cse61);
  if (t114 == 0x0) {
    goto L_0x100000a0;
  } else {
    t0 = t114;
  }
L_0x100000b0:
  // b12 @0x100000b0
  t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %183 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%181)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000a0:
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b420;
  // b14 @0x100000d0
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  _cse62 = t38 | t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse62;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202b420;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t38, /*undef*/0x0, 0x223, _cse62);
  if (t40 == 0x0) {
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b440;
    // b21 @0x10000140
    t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse63 = t44 | t45;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse63;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202b440;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t46 = sub_161474(__entry_x28, __entry_x27, 0x12, 0x0, t44, /*undef*/0x0, 0x223, _cse63);
    if (t46 == 0x0) {
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202b460;
      // b27 @0x100001a0
      _cse64 = __entry_x25 + 0xf0;
      t49 = (*(uint64_t*)((uint64_t*)(_cse64)));
      _cse65 = __entry_x25 + 0xc8;
      t50 = (*(uint64_t*)((uint64_t*)(_cse65)));
      _cse66 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t50;
      _cse67 = __entry_x25 + 0xd8;
      t51 = (*(uint64_t*)((uint64_t*)(_cse67)));
      _cse68 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51;
      _cse69 = __entry_x25 + 0xe8;
      t52 = (*(uint64_t*)((uint64_t*)(_cse69)));
      _cse70 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t52;
      _cse71 = __entry_x25 + 0xf8;
      t53 = (*(uint64_t*)((uint64_t*)(_cse71)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t53;
      t54 = (*(uint64_t*)((uint64_t*)((t49 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t49)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t54;
      t55 = (*(uint64_t*)((uint64_t*)((t49 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t55;
      t56 = (*(uint64_t*)((uint64_t*)((t49 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t56;
      t57 = (*(uint64_t*)((uint64_t*)((t49 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t57;
      t58 = (*(uint64_t*)((uint64_t*)((t49 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t49 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse65))) = t58;
      t59 = (*(uint64_t*)((uint64_t*)((t49 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t49 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse67))) = t59;
      t60 = (*(uint64_t*)((uint64_t*)((t49 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t49 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse69))) = t60;
      t61 = (*(uint64_t*)((uint64_t*)((t49 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t49 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse71))) = t61;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t49;
      /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t62 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
      _cse72 = t53 + 0x10;
      t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse72)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse72;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %400 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%398)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b25 @0x10000180
    t48 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t46)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t46;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %313 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%311)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b18 @0x10000110
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t40;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %233 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%231)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000b40:
    // b181 @0x10000b40
    t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t216 = (*(uint8_t*)((uint8_t*)((t215 + t189))));
    // b189 @0x10000bc0
    t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t189 | t217;
    // b198 @0x10000c50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t215 + 0x1;
    // b208 @0x10000cf0
    t223 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t223 + t189)))) = t216;
    // b218 @0x10000d90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t223 + 0x1;
    // b229 @0x10000e40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t217 - 0x1;
    // b242 @0x10000f10
    if ((t189 | t217) != 0x1) {
      // b256 @0x10000ff0
      // b269 @0x100010c0
      // b282 @0x10001190
      if (((t215 + 0x1) & 0x3) == 0x0) {
        // b297 @0x10001280
        t6 = 0xe0;
        goto L_0x10000990;
      } else {
        // b298 @0x10001290
        continue;
      }
    } else {
      // b257 @0x10001000
      t6 = 0xe0;
      goto L_0x10000990;
    }
  }
  while (true) {
L_0x10001300:
    // b305 @0x10001300
    t257 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t258 = (*(uint32_t*)((uint32_t*)((t257 - 0xc))));
    // b316 @0x100013b0
    t265 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b329 @0x10001480
    t269 = (*(uint32_t*)((uint32_t*)((t257 - 0x8))));
    // b341 @0x10001540
    // b353 @0x10001600
    t294 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t294 + t189)))) = (uint32_t)((((uint64_t)((t258 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t265) >> 0x8)) & 0xffffffff)));
    // b363 @0x100016a0
    // b373 @0x10001740
    t304 = (*(uint32_t*)((uint32_t*)((t257 - 0x4))));
    // b380 @0x100017b0
    // b387 @0x10001820
    (*(uint32_t*)((uint32_t*)((t294 + 0x4)))) = (uint32_t)((((uint64_t)((t269 << 0x18)) & 0xffffffff) | ((uint64_t)((t258 >> 0x8)) & 0xffffffff)));
    // b394 @0x10001890
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t304 << 0x18)) & 0xffffffff;
    // b401 @0x10001900
    t316 = (*(uint32_t*)((uint32_t*)((t257 + t189))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t316;
    // b407 @0x10001960
    // b412 @0x100019b0
    (*(uint32_t*)((uint32_t*)((t294 + 0x8)))) = (uint32_t)((((uint64_t)((t304 << 0x18)) & 0xffffffff) | ((uint64_t)((t269 >> 0x8)) & 0xffffffff)));
    // b417 @0x10001a00
    _cse73 = (uint64_t)((t316 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse73;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse73 | ((uint64_t)((t304 >> 0x8)) & 0xffffffff);
    // b422 @0x10001a50
    (*(uint32_t*)((uint32_t*)((t294 + 0xc)))) = (uint32_t)((((uint64_t)((t316 << 0x18)) & 0xffffffff) | ((uint64_t)((t304 >> 0x8)) & 0xffffffff)));
    // b427 @0x10001aa0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t294 + 0x10;
    // b431 @0x10001ae0
    _cse74 = __entry_x25 + 0xe8;
    t323 = (*(uint64_t*)((uint64_t*)(_cse74)));
    (*(uint64_t*)((uint64_t*)(_cse74))) = t323 - 0x10;
    // b435 @0x10001b20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t257 + 0x10;
    // b439 @0x10001b60
    if ((t323 - 0x10) <= 0x12) {
      // b443 @0x10001ba0
      // b448 @0x10001bf0
      // b452 @0x10001c30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t211 - ((t211 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b456 @0x10001c70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t257 + 0x1;
      // b461 @0x10001cc0
L_0x10001d00:
      // b465 @0x10001d00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t189 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t6 = 0x17d424;
      goto L_0x10000c00;
    } else {
      // b444 @0x10001bb0
      continue;
    }
  }
  while (true) {
L_0x100015f0:
    // b352 @0x100015f0
    t292 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t293 = (*(uint32_t*)((uint32_t*)((t292 - 0xc))));
    // b362 @0x10001690
    t299 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b372 @0x10001730
    t303 = (*(uint32_t*)((uint32_t*)((t292 - 0x8))));
    // b379 @0x100017a0
    // b386 @0x10001810
    t309 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t309 + t189)))) = (uint32_t)((((uint64_t)((t293 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t299) >> 0x10)) & 0xffffffff)));
    // b393 @0x10001880
    // b400 @0x100018f0
    t315 = (*(uint32_t*)((uint32_t*)((t292 - 0x4))));
    // b406 @0x10001950
    // b411 @0x100019a0
    (*(uint32_t*)((uint32_t*)((t309 + 0x4)))) = (uint32_t)((((uint64_t)((t303 << 0x10)) & 0xffffffff) | ((uint64_t)((t293 >> 0x10)) & 0xffffffff)));
    // b416 @0x100019f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t315 << 0x10)) & 0xffffffff;
    // b421 @0x10001a40
    t321 = (*(uint32_t*)((uint32_t*)((t292 + t189))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t321;
    // b426 @0x10001a90
    // b430 @0x10001ad0
    (*(uint32_t*)((uint32_t*)((t309 + 0x8)))) = (uint32_t)((((uint64_t)((t315 << 0x10)) & 0xffffffff) | ((uint64_t)((t303 >> 0x10)) & 0xffffffff)));
    // b434 @0x10001b10
    _cse75 = (uint64_t)((t321 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse75;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse75 | ((uint64_t)((t315 >> 0x10)) & 0xffffffff);
    // b438 @0x10001b50
    (*(uint32_t*)((uint32_t*)((t309 + 0xc)))) = (uint32_t)((((uint64_t)((t321 << 0x10)) & 0xffffffff) | ((uint64_t)((t315 >> 0x10)) & 0xffffffff)));
    // b442 @0x10001b90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t309 + 0x10;
    // b447 @0x10001be0
    _cse76 = __entry_x25 + 0xe8;
    t327 = (*(uint64_t*)((uint64_t*)(_cse76)));
    (*(uint64_t*)((uint64_t*)(_cse76))) = t327 - 0x10;
    // b451 @0x10001c20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t292 + 0x10;
    // b455 @0x10001c60
    if ((t327 - 0x10) <= 0x11) {
      // b459 @0x10001ca0
      // b464 @0x10001cf0
      // b468 @0x10001d30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t211 - ((t211 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b471 @0x10001d60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t292 + 0x2;
      goto L_0x10001d00;
    } else {
      // b460 @0x10001cb0
      continue;
    }
  }
  while (true) {
L_0x10001800:
    // b385 @0x10001800
    t307 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t308 = (*(uint32_t*)((uint32_t*)((t307 - 0xc))));
    // b392 @0x10001870
    t311 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b399 @0x100018e0
    t314 = (*(uint32_t*)((uint32_t*)((t307 - 0x8))));
    // b405 @0x10001940
    // b410 @0x10001990
    t318 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t318 + t189)))) = (uint32_t)((((uint64_t)((t308 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t311) >> 0x18)) & 0xffffffff)));
    // b415 @0x100019e0
    // b420 @0x10001a30
    t320 = (*(uint32_t*)((uint32_t*)((t307 - 0x4))));
    // b425 @0x10001a80
    // b429 @0x10001ac0
    (*(uint32_t*)((uint32_t*)((t318 + 0x4)))) = (uint32_t)((((uint64_t)((t314 << 0x8)) & 0xffffffff) | ((uint64_t)((t308 >> 0x18)) & 0xffffffff)));
    // b433 @0x10001b00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t320 << 0x8)) & 0xffffffff;
    // b437 @0x10001b40
    t325 = (*(uint32_t*)((uint32_t*)((t307 + t189))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t325;
    // b441 @0x10001b80
    // b446 @0x10001bd0
    (*(uint32_t*)((uint32_t*)((t318 + 0x8)))) = (uint32_t)((((uint64_t)((t320 << 0x8)) & 0xffffffff) | ((uint64_t)((t314 >> 0x18)) & 0xffffffff)));
    // b450 @0x10001c10
    _cse77 = (uint64_t)((t325 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse77;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse77 | ((uint64_t)((t320 >> 0x18)) & 0xffffffff);
    // b454 @0x10001c50
    (*(uint32_t*)((uint32_t*)((t318 + 0xc)))) = (uint32_t)((((uint64_t)((t325 << 0x8)) & 0xffffffff) | ((uint64_t)((t320 >> 0x18)) & 0xffffffff)));
    // b458 @0x10001c90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t318 + 0x10;
    // b463 @0x10001ce0
    _cse78 = __entry_x25 + 0xe8;
    t329 = (*(uint64_t*)((uint64_t*)(_cse78)));
    (*(uint64_t*)((uint64_t*)(_cse78))) = t329 - 0x10;
    // b467 @0x10001d20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t307 + 0x10;
    // b470 @0x10001d50
    if ((t329 - 0x10) <= 0x10) {
      // b472 @0x10001d70
      // b474 @0x10001d90
      // b475 @0x10001da0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t211 - ((t211 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b476 @0x10001db0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t307 + 0x3;
      // b477 @0x10001dc0
      goto L_0x10001d00;
    } else {
      // b473 @0x10001d80
      continue;
    }
  }
L_0x10000ca0:
  // b203 @0x10000ca0
  if ((t219 & 0x10) != 0x0) {
    // b214 @0x10000d50
    // b225 @0x10000e00
    t231 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t232 = (*(uint8_t*)((uint8_t*)((t231 + t189))));
    // b236 @0x10000eb0
    t237 = (*(uint8_t*)((uint8_t*)((t231 + 0x1))));
    // b251 @0x10000fa0
    t240 = (*(uint8_t*)((uint8_t*)((t231 + 0x2))));
    // b265 @0x10001080
    t245 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t245 + t189)))) = t232;
    // b277 @0x10001140
    (*(uint8_t*)((uint8_t*)((t245 + 0x1)))) = t237;
    // b291 @0x10001220
    t253 = (*(uint8_t*)((uint8_t*)((t231 + 0x3))));
    // b306 @0x10001310
    (*(uint8_t*)((uint8_t*)((t245 + 0x2)))) = t240;
    // b317 @0x100013c0
    t266 = (*(uint8_t*)((uint8_t*)((t231 + 0x4))));
    // b330 @0x10001490
    t270 = (*(uint8_t*)((uint8_t*)((t231 + 0x5))));
    // b342 @0x10001550
    (*(uint8_t*)((uint8_t*)((t245 + 0x3)))) = t253;
    // b354 @0x10001610
    t295 = (*(uint8_t*)((uint8_t*)((t231 + 0x6))));
    // b364 @0x100016b0
    (*(uint8_t*)((uint8_t*)((t245 + 0x4)))) = t266;
    (*(uint8_t*)((uint8_t*)((t245 + 0x5)))) = t270;
    // b374 @0x10001750
    t305 = (*(uint8_t*)((uint8_t*)((t231 + 0x7))));
    // b381 @0x100017c0
    (*(uint8_t*)((uint8_t*)((t245 + 0x6)))) = t295;
    // b388 @0x10001830
    t310 = (*(uint8_t*)((uint8_t*)((t231 + 0x8))));
    // b395 @0x100018a0
    t312 = (*(uint8_t*)((uint8_t*)((t231 + 0x9))));
    // b402 @0x10001910
    (*(uint8_t*)((uint8_t*)((t245 + 0x7)))) = t305;
    // b408 @0x10001970
    t317 = (*(uint8_t*)((uint8_t*)((t231 + 0xa))));
    // b413 @0x100019c0
    (*(uint8_t*)((uint8_t*)((t245 + 0x8)))) = t310;
    (*(uint8_t*)((uint8_t*)((t245 + 0x9)))) = t312;
    // b418 @0x10001a10
    t319 = (*(uint8_t*)((uint8_t*)((t231 + 0xb))));
    // b423 @0x10001a60
    (*(uint8_t*)((uint8_t*)((t245 + 0xa)))) = t317;
    // b428 @0x10001ab0
    t322 = (*(uint8_t*)((uint8_t*)((t231 + 0xc))));
    // b432 @0x10001af0
    t324 = (*(uint8_t*)((uint8_t*)((t231 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t324;
    // b436 @0x10001b30
    (*(uint8_t*)((uint8_t*)((t245 + 0xb)))) = t319;
    // b440 @0x10001b70
    t326 = (*(uint8_t*)((uint8_t*)((t231 + 0xe))));
    // b445 @0x10001bc0
    (*(uint8_t*)((uint8_t*)((t245 + 0xc)))) = t322;
    (*(uint8_t*)((uint8_t*)((t245 + 0xd)))) = t324;
    // b449 @0x10001c00
    t328 = (*(uint8_t*)((uint8_t*)((t231 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t328;
    // b453 @0x10001c40
    (*(uint8_t*)((uint8_t*)((t245 + 0xe)))) = t326;
    // b457 @0x10001c80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t231 + 0x10;
    // b462 @0x10001cd0
    // b466 @0x10001d10
    (*(uint8_t*)((uint8_t*)((t245 + 0xf)))) = t328;
    // b469 @0x10001d40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t189 | (t245 + 0x10);
    t6 = t328;
  } else {
    // b215 @0x10000d60
  }
  // b226 @0x10000e10
  // b237 @0x10000ec0
  if ((t219 & 0x8) != 0x0) {
    // b252 @0x10000fb0
    // b266 @0x10001090
    t246 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t247 = (*(uint8_t*)((uint8_t*)((t246 + t189))));
    // b278 @0x10001150
    t250 = (*(uint8_t*)((uint8_t*)((t246 + 0x1))));
    // b292 @0x10001230
    t254 = (*(uint8_t*)((uint8_t*)((t246 + 0x2))));
    // b307 @0x10001320
    t259 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t259 + t189)))) = t247;
    // b318 @0x100013d0
    (*(uint8_t*)((uint8_t*)((t259 + 0x1)))) = t250;
    // b331 @0x100014a0
    t271 = (*(uint8_t*)((uint8_t*)((t246 + 0x3))));
    // b343 @0x10001560
    (*(uint8_t*)((uint8_t*)((t259 + 0x2)))) = t254;
    // b355 @0x10001620
    t296 = (*(uint8_t*)((uint8_t*)((t246 + 0x4))));
    // b365 @0x100016c0
    t300 = (*(uint8_t*)((uint8_t*)((t246 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t300;
    // b375 @0x10001760
    (*(uint8_t*)((uint8_t*)((t259 + 0x3)))) = t271;
    // b382 @0x100017d0
    t306 = (*(uint8_t*)((uint8_t*)((t246 + 0x6))));
    // b389 @0x10001840
    (*(uint8_t*)((uint8_t*)((t259 + 0x4)))) = t296;
    (*(uint8_t*)((uint8_t*)((t259 + 0x5)))) = t300;
    // b396 @0x100018b0
    t313 = (*(uint8_t*)((uint8_t*)((t246 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t313;
    // b403 @0x10001920
    (*(uint8_t*)((uint8_t*)((t259 + 0x6)))) = t306;
    // b409 @0x10001980
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t246 + 0x8;
    // b414 @0x100019d0
    // b419 @0x10001a20
    (*(uint8_t*)((uint8_t*)((t259 + 0x7)))) = t313;
    // b424 @0x10001a70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t189 | (t259 + 0x8);
    t6 = t313;
  } else {
    // b253 @0x10000fc0
  }
  // b267 @0x100010a0
  // b279 @0x10001160
  if ((t219 & 0x4) != 0x0) {
    // b293 @0x10001240
    // b308 @0x10001330
    t260 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t261 = (*(uint8_t*)((uint8_t*)((t260 + t189))));
    // b319 @0x100013e0
    t267 = (*(uint8_t*)((uint8_t*)((t260 + 0x1))));
    // b332 @0x100014b0
    t272 = (*(uint8_t*)((uint8_t*)((t260 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t272;
    // b344 @0x10001570
    t288 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t288 + t189)))) = t261;
    // b356 @0x10001630
    (*(uint8_t*)((uint8_t*)((t288 + 0x1)))) = t267;
    // b366 @0x100016d0
    t301 = (*(uint8_t*)((uint8_t*)((t260 + 0x3))));
    // b376 @0x10001770
    (*(uint8_t*)((uint8_t*)((t288 + 0x2)))) = t272;
    // b383 @0x100017e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t260 + 0x4;
    // b390 @0x10001850
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t288 + 0x4;
    // b397 @0x100018c0
    (*(uint8_t*)((uint8_t*)((t288 + 0x3)))) = t301;
    // b404 @0x10001930
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t189 | (t288 + 0x4);
    t6 = t301;
  } else {
    // b294 @0x10001250
  }
  // b309 @0x10001340
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t219 & 0x2;
  // b320 @0x100013f0
  if ((t219 & 0x2) != 0x0) {
    // b333 @0x100014c0
    // b345 @0x10001580
    t289 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t290 = (*(uint8_t*)((uint8_t*)((t289 + t189))));
    // b357 @0x10001640
    t297 = (*(uint8_t*)((uint8_t*)((t289 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t297;
    // b367 @0x100016e0
    t302 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t302 + t189)))) = t290;
    // b377 @0x10001780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t289 + 0x2;
    // b384 @0x100017f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t302 + 0x2;
    // b391 @0x10001860
    (*(uint8_t*)((uint8_t*)((t302 + 0x1)))) = t297;
    // b398 @0x100018d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t189 | (t302 + 0x2);
    t6 = t297;
  } else {
    // b334 @0x100014d0
  }
  // b346 @0x10001590
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t219 & 0x1;
  // b358 @0x10001650
  if ((t219 & 0x1) == 0x0) {
    goto L_0x10001700;
  }
  // b368 @0x100016f0
  t14 = 0x1e5;
L_0x100015d0:
  // b350 @0x100015d0
  _cse79 = __entry_x25 + 0xc8;
  t291 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse79))) + t189))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t291;
  // b360 @0x10001670
  t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t298 + t189)))) = t291;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
  t6 = 0xc8;
  t10 = t298;
  t11 = 0x19;
  t12 = 0x273;
  t13 = 0x1b;
  goto L_0x10001510;
L_0x10001700:
  // b369 @0x10001700
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
  t10 = 0x4;
  t11 = 0x1a;
  t12 = 0x1a;
  t13 = 0x1;
  t14 = 0x292;
L_0x10001510:
  // b338 @0x10001510
  _cse80 = __entry_x25 + 0xf0;
  t273 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xc8;
  t274 = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t190;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t274;
  _cse82 = __entry_x25 + 0xd8;
  t275 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t275;
  _cse84 = __entry_x25 + 0xe8;
  t276 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t276;
  _cse86 = __entry_x25 + 0xf8;
  t277 = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t277;
  t278 = (*(uint64_t*)((uint64_t*)((t273 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t273)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t278;
  t279 = (*(uint64_t*)((uint64_t*)((t273 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t273 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t279;
  t280 = (*(uint64_t*)((uint64_t*)((t273 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t273 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t280;
  t281 = (*(uint64_t*)((uint64_t*)((t273 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t273 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t281;
  t282 = (*(uint64_t*)((uint64_t*)((t273 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t273 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t282;
  t283 = (*(uint64_t*)((uint64_t*)((t273 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t273 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t283;
  t284 = (*(uint64_t*)((uint64_t*)((t273 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((t273 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t284;
  t285 = (*(uint64_t*)((uint64_t*)((t273 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t273 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t285;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t273;
  t286 = sub_16e25c(__entry_x27, t6, 0x0, t10, t11, t12, t13, t14);
  _cse87 = t277 + 0x10;
  t287 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse87)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse87;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2841 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2839)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000c60:
    // b199 @0x10000c60
    t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t221 = (*(uint32_t*)((uint32_t*)((t220 + t189))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t221;
    // b209 @0x10000d00
    t224 = (*(uint32_t*)((uint32_t*)((t220 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t224;
    t225 = (*(uint32_t*)((uint32_t*)((t220 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t225;
    // b219 @0x10000da0
    t228 = (*(uint32_t*)((uint32_t*)((t220 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t228;
    // b230 @0x10000e50
    t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t233 + t189)))) = t221;
    // b243 @0x10000f20
    (*(uint32_t*)((uint32_t*)((t233 + 0x4)))) = t224;
    (*(uint32_t*)((uint32_t*)((t233 + 0x8)))) = t225;
    // b258 @0x10001010
    (*(uint32_t*)((uint32_t*)((t233 + 0xc)))) = t228;
    // b270 @0x100010d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t220 + 0x10;
    // b283 @0x100011a0
    _cse88 = __entry_x25 + 0xd0;
    t251 = (*(uint64_t*)((uint64_t*)(_cse88)));
    (*(uint64_t*)((uint64_t*)(_cse88))) = t251 - 0x10;
    // b299 @0x100012a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t233 + 0x10;
    // b311 @0x10001360
    if ((t251 - 0x10) <= 0xf) {
      // b322 @0x10001410
      t6 = 0x17d424;
      goto L_0x10000be0;
    } else {
      // b323 @0x10001420
      continue;
    }
  }
L_0x10000c70:
  // b200 @0x10000c70
  if ((t218 & 0x8) != 0x0) {
    // b210 @0x10000d10
    // b220 @0x10000db0
    t229 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t230 = (*(uint32_t*)((uint32_t*)((t229 + t189))));
    // b231 @0x10000e60
    t234 = (*(uint32_t*)((uint32_t*)((t229 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t234;
    // b244 @0x10000f30
    t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t238 + t189)))) = t230;
    // b259 @0x10001020
    (*(uint32_t*)((uint32_t*)((t238 + 0x4)))) = t234;
    // b271 @0x100010e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t238 + 0x8;
    // b284 @0x100011b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t229 + 0x8;
    t6 = 0x17d424;
  } else {
    // b211 @0x10000d20
  }
  // b221 @0x10000dc0
  // b232 @0x10000e70
  if ((t218 & 0x4) != 0x0) {
    // b245 @0x10000f40
    // b260 @0x10001030
    t241 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t242 = (*(uint32_t*)((uint32_t*)((t241 + t189))));
    // b272 @0x100010f0
    t248 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t248 + t189)))) = t242;
    // b285 @0x100011c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t248 + 0x4;
    // b300 @0x100012b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t241 + 0x4;
    t6 = t242;
  } else {
    // b246 @0x10000f50
  }
  // b261 @0x10001040
  // b273 @0x10001100
  if ((t218 & 0x2) != 0x0) {
    // b286 @0x100011d0
    // b301 @0x100012c0
    t255 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t256 = (*(uint8_t*)((uint8_t*)((t255 + t189))));
    // b312 @0x10001370
    t264 = (*(uint8_t*)((uint8_t*)((t255 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t264;
    // b324 @0x10001430
    t268 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t268 + t189)))) = t256;
    // b336 @0x100014f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t255 + 0x2;
    // b349 @0x100015c0
    // b359 @0x10001660
    (*(uint8_t*)((uint8_t*)((t268 + 0x1)))) = t264;
    // b370 @0x10001710
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t189 | (t268 + 0x2);
    t6 = t264;
  } else {
    // b287 @0x100011e0
  }
  // b302 @0x100012d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t218 & 0x1;
  // b313 @0x10001380
  if ((t218 & 0x1) == 0x0) {
    // b326 @0x10001450
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
    t10 = 0xd6;
    t11 = 0x1c;
    t12 = 0x1a;
    t13 = 0x1;
    t14 = 0x292;
    goto L_0x10001510;
  }
  // b325 @0x10001440
  // b337 @0x10001500
  t14 = 0xe;
  goto L_0x100015d0;
L_0x100009c0:
  // b157 @0x100009c0
  t7 = 0x285;
  t8 = 0x0;
  t9 = 0x17b1b0;
L_0x10000a30:
  // b164 @0x10000a30
  t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054680;
  // b173 @0x10000ac0
  _cse89 = __entry_x25 + 0xf0;
  t196 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = t195 - t171;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t195;
  _cse91 = __entry_x25 + 0xd8;
  t197 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t197;
  _cse93 = __entry_x25 + 0xe8;
  t198 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t198;
  _cse95 = __entry_x25 + 0xf8;
  t199 = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t199;
  t200 = (*(uint64_t*)((uint64_t*)((t196 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t196)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t200;
  t201 = (*(uint64_t*)((uint64_t*)((t196 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t201;
  t202 = (*(uint64_t*)((uint64_t*)((t196 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t202;
  t203 = (*(uint64_t*)((uint64_t*)((t196 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t203;
  t204 = (*(uint64_t*)((uint64_t*)((t196 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t196 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t204;
  t205 = (*(uint64_t*)((uint64_t*)((t196 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t196 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t205;
  t206 = (*(uint64_t*)((uint64_t*)((t196 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((t196 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t206;
  t207 = (*(uint64_t*)((uint64_t*)((t196 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t196 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t207;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t196;
  t208 = sub_16e25c(__entry_x27, t7, 0x19, 0x18, t8, t9, 0x187594, _cse90);
  _cse96 = t199 + 0x10;
  t209 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse96)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse96;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1818 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1816)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000b20:
    // b179 @0x10000b20
    t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b187 @0x10000ba0
    if ((t214 & 0x7) == 0x0) {
      // b195 @0x10000c20
      goto L_0x100008a0;
    } else {
      // b196 @0x10000c30
      // b206 @0x10000cd0
      t222 = (*(uint8_t*)((uint8_t*)((t214 + t173))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t222;
      // b216 @0x10000d70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t214 + 0x1;
      // b227 @0x10000e20
      if (t222 != 0x0) {
        // b238 @0x10000ed0
        continue;
      } else {
        // b239 @0x10000ee0
        // b254 @0x10000fd0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t214;
        t7 = 0x0;
        t8 = 0xffffffffffffffff;
        t9 = t214;
        goto L_0x10000a30;
      }
    }
  }
  while (true) {
L_0x10000910:
    // b146 @0x10000910
    t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t192 = (*(uint64_t*)((uint64_t*)((t191 + 0x8))));
    // b152 @0x10000970
    // b158 @0x100009d0
    // b165 @0x10000a40
    // b174 @0x10000ad0
    // b180 @0x10000b30
    // b188 @0x10000bb0
    // b197 @0x10000c40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b207 @0x10000ce0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t192 & (t192 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b217 @0x10000d80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t191 + 0x8;
    // b228 @0x10000e30
    if (((~t192 & (t192 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b240 @0x10000ef0
      // b255 @0x10000fe0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t192 & 0xff;
      // b268 @0x100010b0
      if ((uint32_t)((t192 & 0xff)) != 0x0) {
        // b280 @0x10001170
        // b295 @0x10001260
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t173 | (t191 + 0x8);
        goto L_0x10001350;
      } else {
        // b281 @0x10001180
        t7 = 0xe;
        t8 = 0x0;
        t9 = 0x18ac04;
        goto L_0x10000a30;
      }
    } else {
      // b241 @0x10000f00
      continue;
    }
  }
  while (true) {
L_0x10001350:
    // b310 @0x10001350
    t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t263 = (*(uint8_t*)((uint8_t*)((t262 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t263;
    // b321 @0x10001400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t262 + 0x1;
    // b335 @0x100014e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t173 | (t262 + 0x1);
    if (t263 == 0x0) {
      // b347 @0x100015a0
      t7 = t263;
      t8 = 0x1b;
      t9 = 0x19;
      goto L_0x10000a30;
    } else {
      // b348 @0x100015b0
      continue;
    }
  }
L_0x10000600:
  // b97 @0x10000600
  t3 = 0x285;
  t4 = 0x0;
  t5 = 0x17b1b0;
L_0x10000670:
  // b104 @0x10000670
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054680;
  // b110 @0x100006d0
  _cse97 = __entry_x25 + 0xf0;
  t126 = (*(uint64_t*)((uint64_t*)(_cse97)));
  _cse98 = t123 - t93;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse98;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t123;
  _cse99 = __entry_x25 + 0xd8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse99)));
  _cse100 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t127;
  _cse101 = __entry_x25 + 0xe8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t128;
  _cse103 = __entry_x25 + 0xf8;
  t129 = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t126 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t126)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t126 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t126 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t126 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t126 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t126 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((t126 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t126 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t126 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t126 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((t126 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t137;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t126;
  t138 = sub_16e25c(__entry_x27, t3, 0x19, 0x18, t4, t5, 0x187594, _cse98);
  _cse104 = t129 + 0x10;
  t139 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse104)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse104;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1158 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1156)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000710:
    // b114 @0x10000710
    t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b118 @0x10000750
    if ((t153 & 0x7) == 0x0) {
      // b122 @0x10000790
      goto L_0x100004b0;
    } else {
      // b123 @0x100007a0
      // b127 @0x100007e0
      t172 = (*(uint8_t*)((uint8_t*)((t153 + t97))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t172;
      // b131 @0x10000820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t153 + 0x1;
      // b136 @0x10000870
      if (t172 != 0x0) {
        // b141 @0x100008c0
        continue;
      } else {
        // b142 @0x100008d0
        // b149 @0x10000940
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t153;
        t3 = 0x0;
        t4 = 0xffffffffffffffff;
        t5 = t153;
        goto L_0x10000670;
      }
    }
  }
  while (true) {
L_0x10000530:
    // b84 @0x10000530
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t116 = (*(uint64_t*)((uint64_t*)((t115 + 0x8))));
    // b91 @0x100005a0
    // b98 @0x10000610
    // b105 @0x10000680
    // b111 @0x100006e0
    // b115 @0x10000720
    // b119 @0x10000760
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b128 @0x100007f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t116 & (t116 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t115 + 0x8;
    // b137 @0x10000880
    if (((~t116 & (t116 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b143 @0x100008e0
      // b150 @0x10000950
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t116 & 0xff;
      // b155 @0x100009a0
      if ((uint32_t)((t116 & 0xff)) != 0x0) {
        // b161 @0x10000a00
        // b170 @0x10000a90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t97 | (t115 + 0x8);
        goto L_0x10000b10;
      } else {
        // b162 @0x10000a10
        t3 = 0xe;
        t4 = 0x0;
        t5 = 0x18ac04;
        goto L_0x10000670;
      }
    } else {
      // b144 @0x100008f0
      continue;
    }
  }
  while (true) {
L_0x10000b10:
    // b178 @0x10000b10
    t212 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t213 = (*(uint8_t*)((uint8_t*)((t212 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t213;
    // b186 @0x10000b90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t212 + 0x1;
    // b194 @0x10000c10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t97 | (t212 + 0x1);
    if (t213 == 0x0) {
      // b204 @0x10000cb0
      t3 = t213;
      t4 = 0x1b;
      t5 = 0x19;
      goto L_0x10000670;
    } else {
      // b205 @0x10000cc0
      continue;
    }
  }
}
