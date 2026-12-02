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
  uint64_t t316, t317, t318, t319, t320, t321, t322, t323, t324, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74;
  uint64_t _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse86, _cse85;
  uint64_t _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse95, _cse94, _cse96, _cse97, _cse98;
  uint64_t _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110;
  uint64_t _cse111, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122, _cse123;
  uint64_t _cse124, _cse125, _cse126, _cse127, _cse128, _cse129;
  uint32_t _cse112;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xb0;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t19 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t18 | t19;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t20 != 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c170;
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0xf0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20;
  _cse11 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = t18 | t19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse12;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23;
  _cse13 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t24;
  _cse15 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t22 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t22 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t22 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t22 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t22 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t22 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t22 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t22;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xda, 0x292, 0x19, _cse12, t19);
  _cse16 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b3f0;
  // b5 @0x10000040
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x67c8, /*undef*/0x0, 0x292, 0x19, t18 | t19, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t21;
  // b7 @0x10000060
  t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t37 = (*(uint64_t*)((uint64_t*)((t21 + t36))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t36;
  // b9 @0x10000080
  if (t37 == 0x0) {
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b470;
    // b12 @0x100000b0
    t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x656b, 0x2a0, 0x1c, 0x17a1f4, t36, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t38;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b490;
    // b14 @0x100000d0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t40 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200b490;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aa10;
    // b16 @0x100000f0
    _cse17 = __entry_x25 + 0x70;
    t43 = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t43 - 0xb0;
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t43 + 0x8)))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t43 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t43 + 0x18)))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t43 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t43 + 0x28)))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t43 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t43 + 0x38)))) = t47;
    _cse18 = __entry_x25 + 0xc8;
    t48 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t43 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((t43 + 0x48)))) = t48;
    _cse20 = __entry_x25 + 0xd8;
    t49 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t43 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((t43 + 0x58)))) = t49;
    _cse22 = __entry_x25 + 0xe8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t43 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t43 + 0x68)))) = t50;
    _cse24 = __entry_x25 + 0xf8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t43 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t43 + 0x78)))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t54;
    (*(uint64_t*)((uint64_t*)(_cse25))) = t43;
    (*(uint64_t*)((uint64_t*)(_cse24))) = 0x6200b490;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t55 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aa20;
    // b18 @0x10000110
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x67c0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57;
    // b20 @0x10000130
    t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t59 = (*(uint64_t*)((uint64_t*)((t57 + t58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t59;
    // b23 @0x10000160
    if (t59 == 0x0) {
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aa70;
      // b30 @0x100001d0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x6533, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t62;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aa90;
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200aa90;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t81 = sub_161474(__entry_x28, __entry_x27, 0x37, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t81 == 0x0) {
        // b37 @0x10000240
        // b42 @0x10000290
        t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        // b46 @0x100002d0
        t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((t92 + t87)))) = t88;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aac0;
        // b49 @0x10000300
        _cse26 = __entry_x25 + 0xf0;
        t97 = (*(uint64_t*)((uint64_t*)(_cse26)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87 | t88;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t92;
        _cse27 = __entry_x25 + 0xd8;
        t98 = (*(uint64_t*)((uint64_t*)(_cse27)));
        _cse28 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t98;
        _cse29 = __entry_x25 + 0xe8;
        t99 = (*(uint64_t*)((uint64_t*)(_cse29)));
        _cse30 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t99;
        _cse31 = __entry_x25 + 0xf8;
        t100 = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t100;
        t101 = (*(uint64_t*)((uint64_t*)((t97 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t97)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t101;
        t102 = (*(uint64_t*)((uint64_t*)((t97 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t102;
        t103 = (*(uint64_t*)((uint64_t*)((t97 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t103;
        t104 = (*(uint64_t*)((uint64_t*)((t97 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t104;
        t105 = (*(uint64_t*)((uint64_t*)((t97 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105;
        t106 = (*(uint64_t*)((uint64_t*)((t97 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t97 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse27))) = t106;
        t107 = (*(uint64_t*)((uint64_t*)((t97 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t97 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = t107;
        t108 = (*(uint64_t*)((uint64_t*)((t97 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t97 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = t108;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t97;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t109 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, 0x8, /*undef*/0x0, t88, 0x0);
        _cse32 = t100 + 0x10;
        t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %761 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%759)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b38 @0x10000250
      t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t81)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t81;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %579 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%577)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aac0;
    // b31 @0x100001e0
    _cse33 = __entry_x25 + 0xf0;
    t63 = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t57;
    _cse34 = __entry_x25 + 0xd8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t64;
    _cse36 = __entry_x25 + 0xe8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse36)));
    _cse37 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t65;
    _cse38 = __entry_x25 + 0xf8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((t63 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t63)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((t63 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((t63 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((t63 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((t63 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((t63 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t63 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((t63 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t63 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((t63 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t63 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = t74;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t63;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t75 = sub_16e25c(__entry_x27, t58, 0x18, /*undef*/0x0, 0x7, t59);
    _cse39 = t66 + 0x10;
    t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %502 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%500)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b960;
  // b13 @0x100000c0
  t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x67d0, 0x2a0, 0x51, 0x0, t36, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t39;
  // b15 @0x100000e0
  t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t42 = (*(uint64_t*)((uint64_t*)((t39 + t41))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t42;
  // b17 @0x10000100
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t41 | t56;
  // b19 @0x10000120
  if (t42 == 0x0) {
    // b21 @0x10000140
    // b24 @0x10000170
    t60 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t41))));
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t60 + 0xf8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b9e0;
    // b32 @0x100001f0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t77 = sub_16e2dc(__entry_x26, __entry_x27, 0x6573, 0x1d, /*undef*/0x0, 0xf8, t56);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t78 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ba10;
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ba10;
    _cse40 = __entry_x25 + 0xe8;
    t82 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse40))) + t78, (*(uint64_t*)((uint64_t*)(_cse40))), 0x0, t78, 0x6, 0x8);
    if (t82 == 0x0) {
      // b39 @0x10000260
      // b43 @0x100002a0
      t89 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t89 | t90;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ba30;
      // b47 @0x100002e0
      t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      _cse41 = t89 | t93;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse41;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t94 = sub_16e220(__entry_x27, 0x0, _cse41, t89, _cse41, /*undef*/0x0, t90, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ba30;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a870;
      // b50 @0x10000310
      _cse42 = __entry_x25 + 0x70;
      t111 = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)(_cse42))) = t111 - 0xb0;
      t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t111))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t111 + 0x8)))) = t112;
      t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t111 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t111 + 0x18)))) = t113;
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t111 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t111 + 0x28)))) = t114;
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t111 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t111 + 0x38)))) = t115;
      _cse43 = __entry_x25 + 0xc8;
      t116 = (*(uint64_t*)((uint64_t*)(_cse43)));
      _cse44 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t111 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
      (*(uint64_t*)((uint64_t*)((t111 + 0x48)))) = t116;
      _cse45 = __entry_x25 + 0xd8;
      t117 = (*(uint64_t*)((uint64_t*)(_cse45)));
      _cse46 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t111 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
      (*(uint64_t*)((uint64_t*)((t111 + 0x58)))) = t117;
      _cse47 = __entry_x25 + 0xe8;
      t118 = (*(uint64_t*)((uint64_t*)(_cse47)));
      _cse48 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t111 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
      (*(uint64_t*)((uint64_t*)((t111 + 0x68)))) = t118;
      _cse49 = __entry_x25 + 0xf8;
      t119 = (*(uint64_t*)((uint64_t*)(_cse49)));
      _cse50 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t111 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
      (*(uint64_t*)((uint64_t*)((t111 + 0x78)))) = t119;
      t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse43))) = t120;
      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse45))) = t121;
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse47))) = t122;
      (*(uint64_t*)((uint64_t*)(_cse50))) = t111;
      (*(uint64_t*)((uint64_t*)(_cse49))) = 0x6200ba30;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t123 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b53 @0x10000340
      t124 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t124 + 0x720))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a8a0;
      // b60 @0x100003b0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t129 = sub_16e2dc(__entry_x26, __entry_x27, 0x6523, 0x19, /*undef*/0x0, 0x720, /*undef*/0x0, 0x17b6c0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t129;
      t130 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t130 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a8d0;
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a8d0;
      _cse51 = __entry_x25 + 0xc8;
      t133 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse51))) + t130, (*(uint64_t*)((uint64_t*)(_cse51))), 0x0, t130, 0x6, 0x8);
      if (t133 == 0x0) {
        goto L_0x10000430;
      } else {
        t0 = t133;
      }
      goto L_0x10000440;
    }
    // b40 @0x10000270
    t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t82)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t82;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %589 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%587)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b22 @0x10000150
  // b25 @0x10000180
  t61 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t41))));
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x538))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bcf0;
  // b33 @0x10000200
  t79 = sub_16e2dc(__entry_x26, __entry_x27, 0x6573, 0x2, 0x33, 0x538, t56);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b36 @0x10000230
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t80 | t83;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bd30;
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200bd30;
  _cse52 = __entry_x25 + 0x10;
  t86 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse52))) + t80, (*(uint64_t*)((uint64_t*)(_cse52))), 0x0, t80, t83, 0x8);
  if (t86 == 0x0) {
    // b44 @0x100002b0
    // b48 @0x100002f0
    t95 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t95 | t96;
    if (t96 == 0x0) {
      goto L_0x10000330;
    }
    // b51 @0x10000320
    // b54 @0x10000350
    t125 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t95))));
    // b57 @0x10000380
    t128 = (*(uint64_t*)((uint64_t*)((t125 + 0x110))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t128;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t95))));
    // b61 @0x100003c0
    t131 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t95))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t131;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bdb0;
    // b65 @0x10000400
    t134 = sub_16e2dc(__entry_x26, __entry_x27, 0x6592, 0x1f9, 0x0, t131, 0x18, t128);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t134;
    t135 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t135 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b70 @0x10000450
    t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t135 | t137;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bdf0;
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200bdf0;
    _cse53 = __entry_x25 + 0xc0;
    t141 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse53))) + t135, (*(uint64_t*)((uint64_t*)(_cse53))), 0x0, t135, t137, 0x8);
    if (t141 != 0x0) {
      // b81 @0x10000500
      t145 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t141)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t141;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1103 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1101)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000330:
      // b52 @0x10000330
      // b55 @0x10000360
      t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t95 | t126;
      t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      if (t127 != 0x0) {
        // b58 @0x10000390
        // b62 @0x100003d0
        t132 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t95))));
        // b66 @0x10000410
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bee0;
        // b71 @0x10000460
        t138 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x18, t95 | t126, 0xb8, 0x1f9, 0x0);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t138;
        t139 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t139 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        // b76 @0x100004b0
        t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t139 | t142;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bf20;
        // b82 @0x10000510
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200bf20;
        _cse54 = __entry_x25 + 0xc0;
        t146 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse54))) + t139, (*(uint64_t*)((uint64_t*)(_cse54))), 0x0, t139, t142, 0x8);
        if (t146 != 0x0) {
          // b89 @0x10000580
          t162 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t146)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t146;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1221 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1219)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b88 @0x10000570
        // b95 @0x100005e0
        t168 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t168 | t169;
        // b102 @0x10000650
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
        // b108 @0x100006b0
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) == 0x0) {
          // b115 @0x10000720
          // b121 @0x10000780
          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
            // b128 @0x100007f0
            // b136 @0x10000870
            // b146 @0x10000910
            // b155 @0x100009a0
            t236 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t168))));
            // b162 @0x10000a10
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t236 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c040;
            // b169 @0x10000a80
            t245 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x1d, 0x0, 0xb8, t169, 0x173);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t245;
            t246 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t246 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            // b175 @0x10000ae0
            t251 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t246 | t251;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c080;
            // b183 @0x10000b60
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c080;
            _cse55 = __entry_x25 + 0xe8;
            t255 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse55))) + t246, (*(uint64_t*)((uint64_t*)(_cse55))), 0x0, t246, t251, 0x8);
            if (t255 == 0x0) {
              goto L_0x100008c0;
            } else {
              t3 = t255;
            }
            goto L_0x100008d0;
          }
          // b129 @0x10000800
          // b137 @0x10000880
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t168;
          goto L_0x10000930;
        }
        // b114 @0x10000710
        // b120 @0x10000770
        t209 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t168))));
        // b127 @0x100007e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t209 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bf90;
        // b135 @0x10000860
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t214 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x1d, /*undef*/0x0, 0xb8, t169, 0x1f9);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t214;
        t215 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t215 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        // b145 @0x10000900
        t231 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t215 | t231;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bfd0;
        // b154 @0x10000990
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200bfd0;
        _cse56 = __entry_x25 + 0xe8;
        t235 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse56))) + t215, (*(uint64_t*)((uint64_t*)(_cse56))), 0x0, t215, t231, 0x8);
        if (t235 != 0x0) {
          t1 = t235;
          goto L_0x100006d0;
        }
        goto L_0x100006c0;
      } else {
        // b59 @0x100003a0
        // b63 @0x100003e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
        // b67 @0x10000420
        if ((t95 | t96) == 0x0) {
          // b73 @0x10000480
          // b78 @0x100004d0
          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
            // b84 @0x10000530
            // b91 @0x100005a0
            // b97 @0x10000600
            // b104 @0x10000670
            t201 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t95))));
            // b111 @0x100006e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t201 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c040;
            // b117 @0x10000740
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t204 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x1d, 0x0, 0xb8, /*undef*/0x0, 0x173);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t204;
            t205 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t205 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            // b124 @0x100007b0
            t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t205 | t210;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c080;
            // b132 @0x10000830
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c080;
            _cse57 = __entry_x25 + 0xe8;
            t213 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse57))) + t205, (*(uint64_t*)((uint64_t*)(_cse57))), 0x0, t205, t210, 0x8);
            if (t213 == 0x0) {
              goto L_0x100008c0;
            } else {
              t3 = t213;
            }
            goto L_0x100008d0;
          }
          // b85 @0x10000540
          // b92 @0x100005b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t95;
          goto L_0x10000620;
        }
        // b72 @0x10000470
        // b77 @0x100004c0
        t143 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t95))));
        // b83 @0x10000520
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t143 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bf90;
        // b90 @0x10000590
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t163 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x1d, t95 | t126, 0xb8, /*undef*/0x0, 0x1f9);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t163;
        t164 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t164 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        // b96 @0x100005f0
        t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t164 | t170;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200bfd0;
        // b103 @0x10000660
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200bfd0;
        _cse58 = __entry_x25 + 0xe8;
        t200 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse58))) + t164, (*(uint64_t*)((uint64_t*)(_cse58))), 0x0, t164, t170, 0x8);
        if (t200 != 0x0) {
          t1 = t200;
          goto L_0x100006d0;
        }
        goto L_0x100006c0;
      }
    }
    // b80 @0x100004f0
    // b87 @0x10000560
    t160 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t160 | t161;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200be10;
    // b94 @0x100005d0
    t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    _cse59 = t160 | t166;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse59;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t167 = sub_16e220(__entry_x27, 0x0, _cse59, t160, _cse59, /*undef*/0x0, t161, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200be10;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a870;
    // b101 @0x10000640
    _cse60 = __entry_x25 + 0x70;
    t187 = (*(uint64_t*)((uint64_t*)(_cse60)));
    (*(uint64_t*)((uint64_t*)(_cse60))) = t187 - 0xb0;
    t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t187))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t187 + 0x8)))) = t188;
    t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t187 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t187 + 0x18)))) = t189;
    t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t187 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t187 + 0x28)))) = t190;
    t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t187 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t187 + 0x38)))) = t191;
    _cse61 = __entry_x25 + 0xc8;
    t192 = (*(uint64_t*)((uint64_t*)(_cse61)));
    _cse62 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t187 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
    (*(uint64_t*)((uint64_t*)((t187 + 0x48)))) = t192;
    _cse63 = __entry_x25 + 0xd8;
    t193 = (*(uint64_t*)((uint64_t*)(_cse63)));
    _cse64 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t187 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
    (*(uint64_t*)((uint64_t*)((t187 + 0x58)))) = t193;
    _cse65 = __entry_x25 + 0xe8;
    t194 = (*(uint64_t*)((uint64_t*)(_cse65)));
    _cse66 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t187 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
    (*(uint64_t*)((uint64_t*)((t187 + 0x68)))) = t194;
    _cse67 = __entry_x25 + 0xf8;
    t195 = (*(uint64_t*)((uint64_t*)(_cse67)));
    _cse68 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t187 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
    (*(uint64_t*)((uint64_t*)((t187 + 0x78)))) = t195;
    t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse61))) = t196;
    t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse63))) = t197;
    t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse65))) = t198;
    (*(uint64_t*)((uint64_t*)(_cse68))) = t187;
    (*(uint64_t*)((uint64_t*)(_cse67))) = 0x6200be10;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t199 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b107 @0x100006a0
    t202 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b113 @0x10000700
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t202 + 0x720))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a8a0;
    // b119 @0x10000760
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t207 = sub_16e2dc(__entry_x26, __entry_x27, 0x6523, 0x19, /*undef*/0x0, 0x720, /*undef*/0x0, 0x17b6c0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t207;
    t208 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t208 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a8d0;
    // b126 @0x100007d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a8d0;
    _cse69 = __entry_x25 + 0xc8;
    t211 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse69))) + t208, (*(uint64_t*)((uint64_t*)(_cse69))), 0x0, t208, 0x6, 0x8);
    if (t211 != 0x0) {
      t0 = t211;
      goto L_0x10000440;
    }
    goto L_0x10000430;
  }
  // b45 @0x100002c0
  t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t86)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t86;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %629 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%627)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000620:
  // b99 @0x10000620
  t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t171 == 0x0) {
    // b106 @0x10000690
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  }
  // b105 @0x10000680
  // b112 @0x100006f0
  // b118 @0x10000750
  t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b125 @0x100007c0
  if ((uint32_t)(t206) != 0x0) {
    goto L_0x10000850;
  }
  // b133 @0x10000840
  // b143 @0x100008e0
  t218 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t95))));
  // b153 @0x10000980
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t218 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c120;
  // b161 @0x10000a00
  t239 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x19, 0x19, 0xb8, 0x17b6c0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t239;
  t240 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t240 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b168 @0x10000a70
  t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t240 | t244;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c160;
  // b174 @0x10000ad0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c160;
  _cse70 = __entry_x25 + 0xc8;
  t250 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse70))) + t240, (*(uint64_t*)((uint64_t*)(_cse70))), 0x0, t240, t244, 0x8);
  if (t250 == 0x0) {
    goto L_0x10000b40;
  } else {
    t4 = t250;
  }
  goto L_0x10000b50;
L_0x10000850:
  // b134 @0x10000850
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c170;
  // b144 @0x100008f0
  _cse71 = __entry_x25 + 0xf0;
  t219 = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t126;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t206;
  _cse72 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t206;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t171;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t127;
  _cse73 = __entry_x25 + 0xf8;
  t220 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t220;
  t221 = (*(uint64_t*)((uint64_t*)((t219 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t219)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t221;
  t222 = (*(uint64_t*)((uint64_t*)((t219 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t222;
  t223 = (*(uint64_t*)((uint64_t*)((t219 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t223;
  t224 = (*(uint64_t*)((uint64_t*)((t219 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t224;
  t225 = (*(uint64_t*)((uint64_t*)((t219 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t225;
  t226 = (*(uint64_t*)((uint64_t*)((t219 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t219 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t226;
  t227 = (*(uint64_t*)((uint64_t*)((t219 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t219 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t227;
  t228 = (*(uint64_t*)((uint64_t*)((t219 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t219 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t228;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t219;
  t229 = sub_16e25c(__entry_x27, 0x0, 0x187594, t206, 0x19, 0x9, 0x1, 0x0);
  _cse74 = t220 + 0x10;
  t230 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1813 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1811)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000930:
  // b148 @0x10000930
  t232 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t232 == 0x0) {
    // b157 @0x100009c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  }
  // b156 @0x100009b0
  // b163 @0x10000a20
  // b170 @0x10000a90
  t247 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b176 @0x10000af0
  if ((uint32_t)(t247) != 0x0) {
    goto L_0x10000b80;
  }
  // b184 @0x10000b70
  // b190 @0x10000bd0
  t285 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t168))));
  // b195 @0x10000c20
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t285 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c120;
  // b199 @0x10000c60
  t315 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x19, 0x19, 0xb8, 0x17b6c0, 0x179d00);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t315;
  t316 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t316 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b202 @0x10000c90
  t318 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t316 | t318;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c160;
  // b205 @0x10000cc0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c160;
  _cse75 = __entry_x25 + 0xc8;
  t322 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse75))) + t316, (*(uint64_t*)((uint64_t*)(_cse75))), 0x0, t316, t318, 0x8);
  if (t322 == 0x0) {
    goto L_0x10000b40;
  } else {
    t4 = t322;
  }
  goto L_0x10000b50;
L_0x10000b80:
  // b185 @0x10000b80
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c170;
  // b191 @0x10000be0
  _cse76 = __entry_x25 + 0xf0;
  t286 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t168 | t169;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t247;
  _cse77 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t247;
  _cse78 = __entry_x25 + 0xe8;
  t287 = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t232;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t287;
  _cse79 = __entry_x25 + 0xf8;
  t288 = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t288;
  t289 = (*(uint64_t*)((uint64_t*)((t286 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t286)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t289;
  t290 = (*(uint64_t*)((uint64_t*)((t286 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t286 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t290;
  t291 = (*(uint64_t*)((uint64_t*)((t286 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t286 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t291;
  t292 = (*(uint64_t*)((uint64_t*)((t286 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t286 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t292;
  t293 = (*(uint64_t*)((uint64_t*)((t286 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t286 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t293;
  t294 = (*(uint64_t*)((uint64_t*)((t286 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t286 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t294;
  t295 = (*(uint64_t*)((uint64_t*)((t286 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t286 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t295;
  t296 = (*(uint64_t*)((uint64_t*)((t286 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t286 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t296;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t286;
  t297 = sub_16e25c(__entry_x27, 0x0, 0x187594, t247, 0x19, 0x9, 0x1, 0x179d00);
  _cse80 = t288 + 0x10;
  t298 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse80)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse80;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2372 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2370)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006d0:
  // b110 @0x100006d0
  t203 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t1))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t1;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1516 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1514)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100006c0:
  // b109 @0x100006c0
  // b116 @0x10000730
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) == 0x0) {
    // b123 @0x100007a0
    t2 = 0x181aa8;
L_0x10000820:
    // b131 @0x10000820
    t212 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t212;
    goto L_0x100008b0;
  }
  // b122 @0x10000790
  // b130 @0x10000810
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x0) {
    // b139 @0x100008a0
    t2 = 0x173;
    goto L_0x10000820;
  }
  // b138 @0x10000890
  // b149 @0x10000940
  t233 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b158 @0x100009d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t233 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c040;
  // b164 @0x10000a30
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t241 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x1d, 0x0, 0xb8, /*undef*/0x0, 0x173);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t241;
  t242 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t242 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b171 @0x10000aa0
  t248 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t242 | t248;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c080;
  // b177 @0x10000b00
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c080;
  _cse81 = __entry_x25 + 0xe8;
  t252 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse81))) + t242, (*(uint64_t*)((uint64_t*)(_cse81))), 0x0, t242, t248, 0x8);
  if (t252 != 0x0) {
    t3 = t252;
    goto L_0x100008d0;
  }
  goto L_0x100008c0;
L_0x100008b0:
  // b140 @0x100008b0
  t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t216 == 0x0) {
    // b151 @0x10000960
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  }
  // b150 @0x10000950
  // b159 @0x100009e0
  t237 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b165 @0x10000a40
  t243 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b172 @0x10000ab0
  if ((uint32_t)((t243 | ((t237 ^ 0x1) & 0xffffffff))) != 0x0) {
    goto L_0x10000b20;
  }
  // b178 @0x10000b10
  // b186 @0x10000b90
  t256 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t212))));
  // b192 @0x10000bf0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t256 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c120;
  // b196 @0x10000c30
  t299 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x19, 0x19, 0xb8, 0x17b6c0, t2);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t299;
  t300 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t300 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b200 @0x10000c70
  t317 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t300 | t317;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c160;
  // b203 @0x10000ca0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c160;
  _cse82 = __entry_x25 + 0xc8;
  t319 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse82))) + t300, (*(uint64_t*)((uint64_t*)(_cse82))), 0x0, t300, t317, 0x8);
  if (t319 == 0x0) {
    goto L_0x10000b40;
  } else {
    t4 = t319;
  }
  goto L_0x10000b50;
L_0x10000b20:
  // b179 @0x10000b20
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c170;
  // b187 @0x10000ba0
  _cse83 = __entry_x25 + 0xf0;
  t257 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse86 = (t237 ^ 0x1) & 0xffffffff;
  _cse85 = t243 | _cse86;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse85;
  _cse87 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t243;
  _cse88 = __entry_x25 + 0xe8;
  t258 = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t216;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t258;
  _cse89 = __entry_x25 + 0xf8;
  t259 = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t259;
  t260 = (*(uint64_t*)((uint64_t*)((t257 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t257)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t260;
  t261 = (*(uint64_t*)((uint64_t*)((t257 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t257 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t261;
  t262 = (*(uint64_t*)((uint64_t*)((t257 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t257 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t262;
  t263 = (*(uint64_t*)((uint64_t*)((t257 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t257 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t263;
  t264 = (*(uint64_t*)((uint64_t*)((t257 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t257 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t264;
  t265 = (*(uint64_t*)((uint64_t*)((t257 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t257 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t265;
  t266 = (*(uint64_t*)((uint64_t*)((t257 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t257 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t266;
  t267 = (*(uint64_t*)((uint64_t*)((t257 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t257 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t267;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t257;
  t268 = sub_16e25c(__entry_x27, 0x0, 0x187594, _cse85, 0x19, 0x9, 0x1, t2);
  _cse90 = t259 + 0x10;
  t269 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse90)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse90;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2188 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2186)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008d0:
  // b142 @0x100008d0
  t217 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t3))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t3;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1718 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1716)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008c0:
  // b141 @0x100008c0
  // b152 @0x10000970
  t234 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t234;
  // b160 @0x100009f0
  t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t238 == 0x0) {
    // b167 @0x10000a60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  }
  // b166 @0x10000a50
  // b173 @0x10000ac0
  t249 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b180 @0x10000b30
  t253 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b188 @0x10000bb0
  if ((uint32_t)((t253 | ((t249 ^ 0x1) & 0xffffffff))) != 0x0) {
    goto L_0x10000c10;
  }
  // b193 @0x10000c00
  // b197 @0x10000c40
  t301 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t234))));
  // b201 @0x10000c80
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t301 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c120;
  // b204 @0x10000cb0
  t320 = sub_16e2dc(__entry_x26, __entry_x27, 0x659e, 0x19, 0x19, 0xb8, 0x17b6c0, 0x179b24);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t320;
  t321 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t321 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b206 @0x10000cd0
  t323 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t321 | t323;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c160;
  // b207 @0x10000ce0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c160;
  _cse91 = __entry_x25 + 0xc8;
  t324 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse91))) + t321, (*(uint64_t*)((uint64_t*)(_cse91))), 0x0, t321, t323, 0x8);
  if (t324 == 0x0) {
    goto L_0x10000b40;
  } else {
    t4 = t324;
  }
  goto L_0x10000b50;
L_0x10000c10:
  // b194 @0x10000c10
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c170;
  // b198 @0x10000c50
  _cse92 = __entry_x25 + 0xf0;
  t302 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse95 = (t249 ^ 0x1) & 0xffffffff;
  _cse94 = t253 | _cse95;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse94;
  _cse96 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t253;
  _cse97 = __entry_x25 + 0xe8;
  t303 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t238;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t303;
  _cse98 = __entry_x25 + 0xf8;
  t304 = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t304;
  t305 = (*(uint64_t*)((uint64_t*)((t302 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t302)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t305;
  t306 = (*(uint64_t*)((uint64_t*)((t302 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t302 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t306;
  t307 = (*(uint64_t*)((uint64_t*)((t302 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t302 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t307;
  t308 = (*(uint64_t*)((uint64_t*)((t302 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t302 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t308;
  t309 = (*(uint64_t*)((uint64_t*)((t302 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = (*(uint64_t*)((uint64_t*)((t302 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t309;
  t310 = (*(uint64_t*)((uint64_t*)((t302 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t302 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t310;
  t311 = (*(uint64_t*)((uint64_t*)((t302 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t302 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t311;
  t312 = (*(uint64_t*)((uint64_t*)((t302 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t302 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t312;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t302;
  t313 = sub_16e25c(__entry_x27, 0x0, 0x187594, _cse94, 0x19, 0x9, 0x1, 0x179b24);
  _cse99 = t304 + 0x10;
  t314 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse99)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse99;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2503 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2501)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b50:
  // b182 @0x10000b50
  t254 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t4))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t4;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2079 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2077)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b40:
  // b181 @0x10000b40
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c170;
  // b189 @0x10000bc0
  _cse100 = __entry_x25 + 0xf0;
  t270 = (*(uint64_t*)((uint64_t*)(_cse100)));
  _cse101 = __entry_x25 + 0xc8;
  t271 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse102)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t271;
  _cse103 = __entry_x25 + 0xd8;
  t272 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t272;
  _cse105 = __entry_x25 + 0xe8;
  t273 = (*(uint64_t*)((uint64_t*)(_cse105)));
  _cse106 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t273;
  _cse107 = __entry_x25 + 0xf8;
  t274 = (*(uint64_t*)((uint64_t*)(_cse107)));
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
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t270 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = t279;
  t280 = (*(uint64_t*)((uint64_t*)((t270 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t270 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t280;
  t281 = (*(uint64_t*)((uint64_t*)((t270 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t270 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t281;
  t282 = (*(uint64_t*)((uint64_t*)((t270 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = (*(uint64_t*)((uint64_t*)((t270 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t282;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t270;
  /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t283 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x187594);
  _cse108 = t274 + 0x10;
  t284 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse108)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse108;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2277 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2275)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000440:
  // b69 @0x10000440
  t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1004 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1002)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000430:
  // b68 @0x10000430
  // b74 @0x10000490
  _cse109 = __entry_x25 + 0x40;
  t140 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = t140 & 0xff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse110;
  (*(uint64_t*)((uint64_t*)(_cse109))) = (uint64_t)((uint32_t)(_cse110)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a900;
  // b79 @0x100004e0
  _cse112 = (uint32_t)((t140 & 0xff));
  _cse111 = _cse112;
  t144 = sub_16e220(__entry_x27, 0x0, 0x19, _cse111 & 0xffffffff, _cse111, 0x8, 0x12, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a900;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a9e0;
  // b86 @0x10000550
  _cse113 = __entry_x25 + 0x70;
  t147 = (*(uint64_t*)((uint64_t*)(_cse113)));
  (*(uint64_t*)((uint64_t*)(_cse113))) = t147 - 0x80;
  t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t147))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t147 + 0x8)))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t147 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t147 + 0x18)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t147 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t147 + 0x28)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t147 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t147 + 0x38)))) = t151;
  _cse114 = __entry_x25 + 0xc8;
  t152 = (*(uint64_t*)((uint64_t*)(_cse114)));
  _cse115 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t147 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((t147 + 0x48)))) = t152;
  _cse116 = __entry_x25 + 0xd8;
  t153 = (*(uint64_t*)((uint64_t*)(_cse116)));
  _cse117 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t147 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse117)));
  (*(uint64_t*)((uint64_t*)((t147 + 0x58)))) = t153;
  _cse118 = __entry_x25 + 0xe8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse118)));
  _cse119 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t147 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse119)));
  (*(uint64_t*)((uint64_t*)((t147 + 0x68)))) = t154;
  _cse120 = __entry_x25 + 0xf8;
  t155 = (*(uint64_t*)((uint64_t*)(_cse120)));
  _cse121 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t147 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((t147 + 0x78)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse119))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse118))) = t158;
  (*(uint64_t*)((uint64_t*)(_cse121))) = t147;
  (*(uint64_t*)((uint64_t*)(_cse120))) = 0x6200a900;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t159 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b93 @0x100005c0
  t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aa00;
  // b100 @0x10000630
  _cse122 = __entry_x25 + 0xf0;
  t172 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xc8;
  t173 = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t165 & 0xff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t173;
  _cse124 = __entry_x25 + 0xd8;
  t174 = (*(uint64_t*)((uint64_t*)(_cse124)));
  _cse125 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse125)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t174;
  _cse126 = __entry_x25 + 0xe8;
  t175 = (*(uint64_t*)((uint64_t*)(_cse126)));
  _cse127 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse127)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t175;
  _cse128 = __entry_x25 + 0xf8;
  t176 = (*(uint64_t*)((uint64_t*)(_cse128)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t172 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t172)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t172 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t172 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((t172 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t172 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((t172 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t172 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)((t172 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t172 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = t181;
  t182 = (*(uint64_t*)((uint64_t*)((t172 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = (*(uint64_t*)((uint64_t*)((t172 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t182;
  t183 = (*(uint64_t*)((uint64_t*)((t172 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = (*(uint64_t*)((uint64_t*)((t172 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = t183;
  t184 = (*(uint64_t*)((uint64_t*)((t172 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = (*(uint64_t*)((uint64_t*)((t172 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = t184;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t172;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t185 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x18, t165, 0xff, 0x249);
  _cse129 = t176 + 0x10;
  t186 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse129)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse129;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1388 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1386)), const:i64(0x3)), const:i64(0x63000000))");
}
