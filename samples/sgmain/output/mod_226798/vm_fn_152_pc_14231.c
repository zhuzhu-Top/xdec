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
  uint64_t t0, t1, t2, t3, t4, t5, t7, t8, t9, t10, t11, t12;
  uint64_t t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t54, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135;
  uint64_t t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147;
  uint64_t t148, t150, t151, t152, t153, t155, t156, t157, t158, t159, t160, t161;
  uint64_t t162, t163, t164, t165, t166, t167, t168, t169, t170, t171, t172, t173;
  uint64_t t174, t175, t176, t177, t178, t179, t180, t181, t182, t183, t184, t185;
  uint64_t t186, t187, t188, t189, t190, t191, t192, t193, t194, t195, t196, t197;
  uint64_t t198, t199, t200, t201, t203, t204, t205, t206, t207, t208, t209, t210;
  uint64_t t211, t212, t213, t214, t215, t216, t217, t219, t220, t221, t222, t223;
  uint64_t t225, t226, t227, t228, t229, t230, t231, t232, t233, t234, t235, t236;
  uint64_t t237, t238, t239, t240, t241, t242, t243, t244, t245, t246, t247, t248;
  uint64_t t249, t250, t251, t252, t253, t255, t256, t258, t259, t260, t261, t262;
  uint64_t t263, t264, t265, t266, t267, t268, t269, t270, t271, t272, t273, t274;
  uint64_t t276, t277, t278, t279, t280, t281, t282, t283, t284, t285, t286, t287;
  uint64_t t288, t289, t290, t291, t293, t295, t296, t298, t299, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse44, _cse43, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74;
  uint64_t _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86;
  uint64_t _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98;
  uint64_t _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110;
  uint64_t _cse111, _cse112, _cse113, _cse114, _cse115, _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122;
  uint64_t _cse123, _cse124, _cse125, _cse126, _cse127;
  uint16_t* t6;
  uint32_t t53, t89, t202;
  uint8_t t55, t149, t154, t218, t224, t254, t257, t275, t292, t294, t297;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t23 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t23 - 0xe0;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x18)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x28)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x38)))) = t27;
  _cse1 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x48)))) = t28;
  _cse3 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x58)))) = t29;
  _cse5 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x68)))) = t30;
  _cse7 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620379a0;
  // b4 @0x10000030
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x17744, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t36;
  // b6 @0x10000050
  t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t53 = (*(uint32_t*)((uint32_t*)((t36 + t52))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t53;
  // b7 @0x10000060
  if (t53 == 0x1) {
    // b9 @0x10000080
    // b11 @0x100000a0
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x2c)))) = (uint32_t)(t52);
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x2;
    // b17 @0x10000100
    (*(uint32_t*)((uint32_t*)((t36 + t52)))) = 0x2;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037f40;
    // b20 @0x10000130
    t69 = sub_16e220(__entry_x27, 0x2, 0x283, 0x54, 0x1, 0x2, t52, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037f40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201abd0;
    // b24 @0x10000170
    _cse9 = __entry_x25 + 0x70;
    t72 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t72 - 0xc0;
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t72))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x8)))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x18)))) = t74;
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x28)))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x38)))) = t76;
    _cse10 = __entry_x25 + 0xc8;
    t77 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t72 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x48)))) = t77;
    _cse12 = __entry_x25 + 0xd8;
    t78 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t72 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x58)))) = t78;
    _cse14 = __entry_x25 + 0xe8;
    t79 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t72 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x68)))) = t79;
    _cse16 = __entry_x25 + 0xf8;
    t80 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t72 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x78)))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t83;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t72;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62037f40;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t84 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
    // b27 @0x100001a0
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t86 - 0x8)))) = t87;
    (*(uint64_t*)((uint64_t*)((t86 - 0x10)))) = t87;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t86 - 0x10;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ac20;
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ac20;
    t92 = sub_161474(__entry_x28, __entry_x27, 0x3e, 0x8, 0x206, 0x0, t86, 0x17cfe4);
    if (t92 == 0x0) {
      goto L_0x10000210;
    } else {
      t6 = t92;
      goto L_0x10000220;
    }
  }
  // b8 @0x10000070
  // b10 @0x10000090
  if (t53 == 0x2) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037a10;
    // b15 @0x100000e0
    t54 = sub_16e220(__entry_x27, 0x2, 0x187, (uint64_t)(t53), 0x19, 0x173, 0x170cd4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037a10;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201abd0;
    // b18 @0x10000110
    _cse18 = __entry_x25 + 0x70;
    t56 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t56 - 0xc0;
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t56 + 0x8)))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t56 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t56 + 0x18)))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t56 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t56 + 0x28)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t56 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t56 + 0x38)))) = t60;
    _cse19 = __entry_x25 + 0xc8;
    t61 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t56 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t56 + 0x48)))) = t61;
    _cse21 = __entry_x25 + 0xd8;
    t62 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t56 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t56 + 0x58)))) = t62;
    _cse23 = __entry_x25 + 0xe8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t56 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t56 + 0x68)))) = t63;
    _cse25 = __entry_x25 + 0xf8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t56 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t56 + 0x78)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t67;
    (*(uint64_t*)((uint64_t*)(_cse26))) = t56;
    (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62037a10;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t68 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
    // b21 @0x10000140
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t70 - 0x8)))) = t71;
    (*(uint64_t*)((uint64_t*)((t70 - 0x10)))) = t71;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70 - 0x10;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ac20;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ac20;
    t90 = sub_161474(__entry_x28, __entry_x27, 0x3e, 0x8, 0x206, 0x0, t70, 0x17cfe4);
    if (t90 != 0x0) {
      t6 = t90;
      goto L_0x10000220;
    }
    goto L_0x10000210;
  }
  // b13 @0x100000c0
  // b16 @0x100000f0
  t55 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t52))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t55;
  // b19 @0x10000120
  if (t55 == 0x0) {
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038000;
    t0 = 0x249;
    t1 = 0x1827c4;
    t2 = 0x53;
    t3 = 0x0;
    t4 = 0x187594;
    t5 = 0x0; /* t5: never set up on this edge */
    goto L_0x10000040;
  }
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037af0;
  // b26 @0x10000190
  t85 = sub_16e2dc(__entry_x26, __entry_x27, 0x1719c, (uint64_t)(t55), 0x0, 0x173);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85;
  // b29 @0x100001c0
  t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t89 = (*(uint32_t*)((uint32_t*)((t85 + t88))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t89;
  // b32 @0x100001f0
  if (t89 != 0xffffffff) {
    // b37 @0x10000240
    // b41 @0x10000280
    if (t89 != 0x1) {
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037e60;
      // b48 @0x100002f0
      t113 = sub_16e2dc(__entry_x26, __entry_x27, 0x16b67, (uint64_t)(t89), 0x19, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t113;
      t114 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t114 | t115;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037e90;
      // b51 @0x10000320
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t119 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t114 | t115, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037e90;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055040;
L_0x10000350:
      // b54 @0x10000350
      _cse27 = __entry_x25 + 0x70;
      t121 = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t121 - 0x900;
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t121))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t121 + 0x8)))) = t122;
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t121 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t121 + 0x18)))) = t123;
      t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t121 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t121 + 0x28)))) = t124;
      t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t121 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t121 + 0x38)))) = t125;
      _cse28 = __entry_x25 + 0xc8;
      t126 = (*(uint64_t*)((uint64_t*)(_cse28)));
      _cse29 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t121 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((t121 + 0x48)))) = t126;
      _cse30 = __entry_x25 + 0xd8;
      t127 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t121 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((t121 + 0x58)))) = t127;
      _cse32 = __entry_x25 + 0xe8;
      t128 = (*(uint64_t*)((uint64_t*)(_cse32)));
      _cse33 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t121 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)((t121 + 0x68)))) = t128;
      _cse34 = __entry_x25 + 0xf8;
      t129 = (*(uint64_t*)((uint64_t*)(_cse34)));
      _cse35 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t121 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
      (*(uint64_t*)((uint64_t*)((t121 + 0x78)))) = t129;
      t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t130;
      t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t131;
      t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t132;
      (*(uint64_t*)((uint64_t*)(_cse35))) = t121;
      (*(uint64_t*)((uint64_t*)(_cse34))) = 0x62037e90;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t133 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffff700);
      // b57 @0x10000380
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t148 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t149 = (*(uint8_t*)((uint8_t*)((t147 + t148))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t149;
      // b60 @0x100003b0
      t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t148 | t151;
      // b63 @0x100003e0
      if (t149 == 0x0) {
        // b68 @0x10000430
        // b73 @0x10000480
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620564f0;
        // b78 @0x100004d0
        _cse36 = __entry_x25 + 0xf0;
        t185 = (*(uint64_t*)((uint64_t*)(_cse36)));
        _cse37 = t148 | t151;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t148 | _cse37;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t147;
        _cse38 = __entry_x25 + 0xd8;
        t186 = (*(uint64_t*)((uint64_t*)(_cse38)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t149;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t186;
        _cse39 = __entry_x25 + 0xe8;
        t187 = (*(uint64_t*)((uint64_t*)(_cse39)));
        _cse40 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t187;
        _cse41 = __entry_x25 + 0xf8;
        t188 = (*(uint64_t*)((uint64_t*)(_cse41)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t188;
        t189 = (*(uint64_t*)((uint64_t*)((t185 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t185)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t189;
        t190 = (*(uint64_t*)((uint64_t*)((t185 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t185 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t190;
        t191 = (*(uint64_t*)((uint64_t*)((t185 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t185 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t191;
        t192 = (*(uint64_t*)((uint64_t*)((t185 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t185 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t192;
        t193 = (*(uint64_t*)((uint64_t*)((t185 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t185 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t193;
        t194 = (*(uint64_t*)((uint64_t*)((t185 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t185 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse38))) = t194;
        t195 = (*(uint64_t*)((uint64_t*)((t185 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t185 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse39))) = t195;
        t196 = (*(uint64_t*)((uint64_t*)((t185 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t185 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse41))) = t196;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t185;
        t197 = sub_16e25c(__entry_x27, 0x221, 0x0, 0x147, 0x0, 0x179d00, _cse37, 0x1827c4);
        _cse42 = t188 + 0x10;
        t198 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1242 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1240)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055090;
      // b72 @0x10000470
      _cse44 = t149;
      _cse43 = t148 | _cse44;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse43;
      t156 = sub_16e220(__entry_x27, 0x0, _cse43, t148, _cse43, 0x221, t151, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62055090;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053af0;
      // b77 @0x100004c0
      _cse45 = __entry_x25 + 0x70;
      t172 = (*(uint64_t*)((uint64_t*)(_cse45)));
      (*(uint64_t*)((uint64_t*)(_cse45))) = t172 - 0xb0;
      t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t172))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t172 + 0x8)))) = t173;
      t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t172 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t172 + 0x18)))) = t174;
      t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t172 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t172 + 0x28)))) = t175;
      t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t172 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t172 + 0x38)))) = t176;
      _cse46 = __entry_x25 + 0xc8;
      t177 = (*(uint64_t*)((uint64_t*)(_cse46)));
      _cse47 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t172 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
      (*(uint64_t*)((uint64_t*)((t172 + 0x48)))) = t177;
      _cse48 = __entry_x25 + 0xd8;
      t178 = (*(uint64_t*)((uint64_t*)(_cse48)));
      _cse49 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t172 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
      (*(uint64_t*)((uint64_t*)((t172 + 0x58)))) = t178;
      _cse50 = __entry_x25 + 0xe8;
      t179 = (*(uint64_t*)((uint64_t*)(_cse50)));
      _cse51 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t172 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
      (*(uint64_t*)((uint64_t*)((t172 + 0x68)))) = t179;
      _cse52 = __entry_x25 + 0xf8;
      t180 = (*(uint64_t*)((uint64_t*)(_cse52)));
      _cse53 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t172 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
      (*(uint64_t*)((uint64_t*)((t172 + 0x78)))) = t180;
      t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse46))) = t181;
      t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse48))) = t182;
      t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse50))) = t183;
      (*(uint64_t*)((uint64_t*)(_cse53))) = t172;
      (*(uint64_t*)((uint64_t*)(_cse52))) = 0x62055090;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t184 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b82 @0x10000510
      t200 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t200 | t201;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053b10;
      // b85 @0x10000540
      t203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse54 = t200 | t203;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse54;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t204 = sub_16e220(__entry_x27, 0x0, _cse54, t200, _cse54, /*undef*/0x0, t201, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62053b10;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ba0;
      // b89 @0x10000580
      _cse55 = __entry_x25 + 0x70;
      t205 = (*(uint64_t*)((uint64_t*)(_cse55)));
      (*(uint64_t*)((uint64_t*)(_cse55))) = t205 - 0xb0;
      t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t205))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t205 + 0x8)))) = t206;
      t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t205 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t205 + 0x18)))) = t207;
      t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t205 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t205 + 0x28)))) = t208;
      t209 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t205 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t205 + 0x38)))) = t209;
      _cse56 = __entry_x25 + 0xc8;
      t210 = (*(uint64_t*)((uint64_t*)(_cse56)));
      _cse57 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t205 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
      (*(uint64_t*)((uint64_t*)((t205 + 0x48)))) = t210;
      _cse58 = __entry_x25 + 0xd8;
      t211 = (*(uint64_t*)((uint64_t*)(_cse58)));
      _cse59 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t205 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
      (*(uint64_t*)((uint64_t*)((t205 + 0x58)))) = t211;
      _cse60 = __entry_x25 + 0xe8;
      t212 = (*(uint64_t*)((uint64_t*)(_cse60)));
      _cse61 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t205 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
      (*(uint64_t*)((uint64_t*)((t205 + 0x68)))) = t212;
      _cse62 = __entry_x25 + 0xf8;
      t213 = (*(uint64_t*)((uint64_t*)(_cse62)));
      _cse63 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t205 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
      (*(uint64_t*)((uint64_t*)((t205 + 0x78)))) = t213;
      t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse56))) = t214;
      t215 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse58))) = t215;
      t216 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse60))) = t216;
      (*(uint64_t*)((uint64_t*)(_cse63))) = t205;
      (*(uint64_t*)((uint64_t*)(_cse62))) = 0x62053b10;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t217 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b94 @0x100005d0
      t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t219 & 0xff;
      // b98 @0x10000610
      if ((uint32_t)((t219 & 0xff)) != 0x0) {
        // b102 @0x10000650
        // b107 @0x100006a0
        t226 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        // b112 @0x100006f0
        if ((t226 & 0x7) == 0x0) {
          // b119 @0x10000760
L_0x100007b0:
          // b124 @0x100007b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1010101;
          // b129 @0x10000800
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x101010100000000;
          // b135 @0x10000860
          t256 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t256;
          // b141 @0x100008c0
          // b147 @0x10000920
          // b153 @0x10000980
          // b159 @0x100009e0
          // b165 @0x10000a40
          // b171 @0x10000aa0
          // b177 @0x10000b00
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x8080808000000000;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808080808080;
          // b182 @0x10000b50
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (~t256 & (t256 + 0xfefefefefefefeff)) & 0x8080808080808080;
          // b186 @0x10000b90
          if (((~t256 & (t256 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
            // b189 @0x10000bc0
            // b193 @0x10000c00
            // b197 @0x10000c40
            goto L_0x10000ca0;
          }
          // b190 @0x10000bd0
L_0x10000c10:
          // b194 @0x10000c10
          _cse64 = (__entry_x25 + 0xc0);
          (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)(_cse64))) - 0x1;
          goto L_0x10000c50;
        }
        // b118 @0x10000750
        t13 = 0x0;
        t14 = 0x1e5;
        goto L_0x100007a0;
      }
      // b103 @0x10000660
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620540f0;
      // b108 @0x100006b0
      t227 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t228 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      _cse65 = t227 | t228;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse65;
      t229 = sub_16e220(__entry_x27, 0x0, _cse65, t227, _cse65, 0x17ca50, 0x1a, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620540f0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054370;
      // b113 @0x10000700
      _cse66 = __entry_x25 + 0x70;
      t234 = (*(uint64_t*)((uint64_t*)(_cse66)));
      (*(uint64_t*)((uint64_t*)(_cse66))) = t234 - 0x80;
      t235 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t234))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t234 + 0x8)))) = t235;
      t236 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t234 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t234 + 0x18)))) = t236;
      t237 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t234 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t234 + 0x28)))) = t237;
      t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t234 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t234 + 0x38)))) = t238;
      _cse67 = __entry_x25 + 0xc8;
      t239 = (*(uint64_t*)((uint64_t*)(_cse67)));
      _cse68 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t234 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
      (*(uint64_t*)((uint64_t*)((t234 + 0x48)))) = t239;
      _cse69 = __entry_x25 + 0xd8;
      t240 = (*(uint64_t*)((uint64_t*)(_cse69)));
      _cse70 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t234 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
      (*(uint64_t*)((uint64_t*)((t234 + 0x58)))) = t240;
      _cse71 = __entry_x25 + 0xe8;
      t241 = (*(uint64_t*)((uint64_t*)(_cse71)));
      _cse72 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t234 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
      (*(uint64_t*)((uint64_t*)((t234 + 0x68)))) = t241;
      _cse73 = __entry_x25 + 0xf8;
      t242 = (*(uint64_t*)((uint64_t*)(_cse73)));
      _cse74 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t234 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
      (*(uint64_t*)((uint64_t*)((t234 + 0x78)))) = t242;
      t243 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse67))) = t243;
      t244 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse69))) = t244;
      t245 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse71))) = t245;
      (*(uint64_t*)((uint64_t*)(_cse74))) = t234;
      (*(uint64_t*)((uint64_t*)(_cse73))) = 0x620540f0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t246 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b120 @0x10000770
      t250 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b125 @0x100007c0
      t255 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t255 | t250;
      if ((t250 & 0x7) == 0x0) {
        // b131 @0x10000820
L_0x10000880:
        // b137 @0x10000880
        _cse75 = (__entry_x25 + 0xc8);
        (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)(_cse75))) - 0x8;
        goto L_0x100008e0;
      }
      // b130 @0x10000810
      // b136 @0x10000870
      t257 = (*(uint8_t*)((uint8_t*)((t250 + t255))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t257;
      // b142 @0x100008d0
      // b148 @0x10000930
      if (t257 != 0x0) {
        // b154 @0x10000990
        // b160 @0x100009f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t250 + 0x1;
        // b166 @0x10000a50
        goto L_0x10000ab0;
      }
      goto L_0x100009a0;
    }
    goto L_0x100002b0;
  }
  // b36 @0x10000230
  // b40 @0x10000270
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t95 - 0x28)))) = t88;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037b50;
  // b43 @0x100002a0
  t110 = sub_16e2dc(__entry_x26, __entry_x27, 0x167d8, 0x21b, 0x19, 0x187, t95, 0x1e);
  // b46 @0x100002d0
  t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t111 - 0x20)))) = t110;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((t111 - 0x18)))) = 0x1;
  t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t111 - 0x10)))) = t116;
  (*(uint64_t*)((uint64_t*)((t111 - 0x8)))) = t116;
  // b52 @0x10000330
  (*(uint32_t*)((uint32_t*)((t111 - 0x2c)))) = (uint32_t)(t116);
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x20;
  // b58 @0x10000390
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xc;
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t111 - 0x28;
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t111 - 0x2c;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037c20;
  // b74 @0x10000490
  _cse76 = t116 | 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037c20;
  t157 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t116, 0x18f2dc, 0x1e, _cse76);
  if (t157 != 0x0) {
    // b80 @0x100004f0
    t199 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t157)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t157;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1252 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1250)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b79 @0x100004e0
  // b83 @0x10000520
  t202 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x2c))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t202;
  goto L_0x10000550;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038000;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x68;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x18;
  t5 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse77 = __entry_x25 + 0xf0;
  t37 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse78 = __entry_x25 + 0xc8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t38;
  _cse80 = __entry_x25 + 0xd8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t39;
  _cse82 = __entry_x25 + 0xe8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t40;
  _cse84 = __entry_x25 + 0xf8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse84)));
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
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t37 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t37 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t37 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t37 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t37 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t37 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t37 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t37;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, /*undef*/0x0, t5);
  _cse85 = t41 + 0x10;
  t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse85)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse85;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %173 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%171)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002b0:
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037ca0;
  // b47 @0x100002e0
  t112 = sub_16e2dc(__entry_x26, __entry_x27, 0x16a7e, (uint64_t)(t89), 0x19, 0x16, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t112;
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x25;
  t117 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t117 | t118;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037ce0;
  // b53 @0x10000340
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t120 = sub_16e220(__entry_x27, t117, t118, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x25);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037ce0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620547b0;
L_0x10000370:
  // b56 @0x10000370
  _cse86 = __entry_x25 + 0x70;
  t134 = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t134 - 0x80;
  t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t134))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t134 + 0x8)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t134 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t134 + 0x18)))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t134 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t134 + 0x28)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t134 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t134 + 0x38)))) = t138;
  _cse87 = __entry_x25 + 0xc8;
  t139 = (*(uint64_t*)((uint64_t*)(_cse87)));
  _cse88 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t134 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((t134 + 0x48)))) = t139;
  _cse89 = __entry_x25 + 0xd8;
  t140 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t134 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((t134 + 0x58)))) = t140;
  _cse91 = __entry_x25 + 0xe8;
  t141 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t134 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((t134 + 0x68)))) = t141;
  _cse93 = __entry_x25 + 0xf8;
  t142 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t134 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((t134 + 0x78)))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t145;
  (*(uint64_t*)((uint64_t*)(_cse94))) = t134;
  (*(uint64_t*)((uint64_t*)(_cse93))) = 0x62037ce0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t146 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b59 @0x100003a0
  t150 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t150;
  // b62 @0x100003d0
  t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t152 != 0x0) {
    // b65 @0x10000400
    // b70 @0x10000450
    t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t154 = (*(uint8_t*)((uint8_t*)((t153 + t150))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t154;
    // b75 @0x100004a0
    // b81 @0x10000500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t150;
    // b84 @0x10000530
    if (t154 != 0x0) {
      // b87 @0x10000560
      // b92 @0x100005b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t152 - 0x1;
      // b96 @0x100005f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t153 + 0x1;
      goto L_0x10000630;
    }
    // b88 @0x10000570
L_0x100005c0:
    // b93 @0x100005c0
    t218 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t150))));
    // b97 @0x10000600
    t222 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t222 & 0xff;
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t222 & 0xff) - (uint64_t)(t218);
    t7 = t222;
    t8 = (t222 & 0xff) - (uint64_t)(t218);
    t9 = 0xff;
    t10 = 0x18;
    t11 = 0x179d00;
    goto L_0x10000460;
  }
  // b66 @0x10000410
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x1e;
  t9 = t150;
  t10 = 0x1a;
  t11 = 0x179b24;
L_0x10000460:
  // b71 @0x10000460
  t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620549c0;
  // b76 @0x100004b0
  _cse95 = __entry_x25 + 0xf0;
  t158 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = __entry_x25 + 0xc8;
  t159 = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t150 | t155;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t159;
  _cse97 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t155;
  _cse98 = __entry_x25 + 0xe8;
  t160 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t160;
  _cse100 = __entry_x25 + 0xf8;
  t161 = (*(uint64_t*)((uint64_t*)(_cse100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t161;
  t162 = (*(uint64_t*)((uint64_t*)((t158 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t158)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t162;
  t163 = (*(uint64_t*)((uint64_t*)((t158 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t158 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t163;
  t164 = (*(uint64_t*)((uint64_t*)((t158 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t158 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t164;
  t165 = (*(uint64_t*)((uint64_t*)((t158 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t158 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t165;
  t166 = (*(uint64_t*)((uint64_t*)((t158 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t158 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t166;
  t167 = (*(uint64_t*)((uint64_t*)((t158 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((t158 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t167;
  t168 = (*(uint64_t*)((uint64_t*)((t158 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((t158 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t168;
  t169 = (*(uint64_t*)((uint64_t*)((t158 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t158 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t169;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t158;
  t170 = sub_16e25c(__entry_x27, t7, 0x0, t8, t9, t10, t155, t11);
  _cse101 = t161 + 0x10;
  t171 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse101)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse101;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1079 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1077)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000550:
  // b86 @0x10000550
  if (t202 == 0x0) {
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    t12 = 0x19;
  } else {
    t12 = 0x0; /* t12: never set up on this edge */
  }
  // b90 @0x10000590
  // b95 @0x100005e0
  t220 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t221 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t220)))) = (uint32_t)(t221);
  // b99 @0x10000620
  if ((uint32_t)(t221) != 0x1) {
    // b105 @0x10000680
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037e60;
    // b110 @0x100006d0
    t231 = sub_16e2dc(__entry_x26, __entry_x27, 0x16b67, t221, 0x19, 0x1e, t220, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t231;
    t232 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t232 | t233;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037e90;
    // b115 @0x10000720
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t249 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t232 | t233, 0x0, /*undef*/0x0, 0x9, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037e90;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055040;
    goto L_0x10000350;
  }
  // b104 @0x10000670
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037ca0;
  // b109 @0x100006c0
  t230 = sub_16e2dc(__entry_x26, __entry_x27, 0x16a7e, t221, 0x19, t12, 0x17a1f4, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t230;
  // b114 @0x10000710
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x25;
  t247 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t248 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t247 | t248;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037ce0;
  // b121 @0x10000780
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t251 = sub_16e220(__entry_x27, t247, t248, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x25);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037ce0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620547b0;
  goto L_0x10000370;
L_0x100009a0:
  // b155 @0x100009a0
  t20 = 0x285;
  t21 = 0x0;
  t22 = 0x17b1b0;
L_0x10000a00:
  // b161 @0x10000a00
  t276 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054680;
  // b167 @0x10000a60
  _cse102 = __entry_x25 + 0xf0;
  t277 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = t276 - t250;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse103;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t276;
  _cse104 = __entry_x25 + 0xd8;
  t278 = (*(uint64_t*)((uint64_t*)(_cse104)));
  _cse105 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t278;
  _cse106 = __entry_x25 + 0xe8;
  t279 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t279;
  _cse108 = __entry_x25 + 0xf8;
  t280 = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t280;
  t281 = (*(uint64_t*)((uint64_t*)((t277 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t277)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t281;
  t282 = (*(uint64_t*)((uint64_t*)((t277 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t277 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t282;
  t283 = (*(uint64_t*)((uint64_t*)((t277 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t277 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t283;
  t284 = (*(uint64_t*)((uint64_t*)((t277 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t277 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t284;
  t285 = (*(uint64_t*)((uint64_t*)((t277 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t277 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t285;
  t286 = (*(uint64_t*)((uint64_t*)((t277 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((t277 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t286;
  t287 = (*(uint64_t*)((uint64_t*)((t277 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((t277 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t287;
  t288 = (*(uint64_t*)((uint64_t*)((t277 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t277 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t288;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t277;
  t289 = sub_16e25c(__entry_x27, t20, 0x19, 0x18, t21, t22, 0x187594, _cse103);
  _cse109 = t280 + 0x10;
  t290 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse109)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse109;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2088 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2086)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000ab0:
    // b172 @0x10000ab0
    t291 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b178 @0x10000b10
    if ((t291 & 0x7) == 0x0) {
      // b183 @0x10000b60
      goto L_0x10000880;
    } else {
      // b184 @0x10000b70
      // b187 @0x10000ba0
      t292 = (*(uint8_t*)((uint8_t*)((t291 + t255))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t292;
      // b191 @0x10000be0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t291 + 0x1;
      // b195 @0x10000c20
      if (t292 != 0x0) {
        // b199 @0x10000c60
        continue;
      } else {
        // b200 @0x10000c70
        // b205 @0x10000cc0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t291;
        t20 = 0x0;
        t21 = 0xffffffffffffffff;
        t22 = t291;
        goto L_0x10000a00;
      }
    }
  }
  while (true) {
L_0x100008e0:
    // b143 @0x100008e0
    t272 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t273 = (*(uint64_t*)((uint64_t*)((t272 + 0x8))));
    // b149 @0x10000940
    // b156 @0x100009b0
    // b162 @0x10000a10
    // b168 @0x10000a70
    // b173 @0x10000ac0
    // b179 @0x10000b20
    // b185 @0x10000b80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b188 @0x10000bb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t273 & (t273 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b192 @0x10000bf0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t272 + 0x8;
    // b196 @0x10000c30
    if (((~t273 & (t273 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b201 @0x10000c80
      // b206 @0x10000cd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t273 & 0xff;
      // b209 @0x10000d00
      if ((uint32_t)((t273 & 0xff)) != 0x0) {
        // b213 @0x10000d40
        // b217 @0x10000d80
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t255 | (t272 + 0x8);
        goto L_0x10000dc0;
      } else {
        // b214 @0x10000d50
        t20 = 0xe;
        t21 = 0x0;
        t22 = 0x18ac04;
        goto L_0x10000a00;
      }
    } else {
      // b202 @0x10000c90
      continue;
    }
  }
  while (true) {
L_0x10000dc0:
    // b221 @0x10000dc0
    t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t297 = (*(uint8_t*)((uint8_t*)((t296 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t297;
    // b225 @0x10000e00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t296 + 0x1;
    // b227 @0x10000e20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t255 | (t296 + 0x1);
    if (t297 == 0x0) {
      // b229 @0x10000e40
      t20 = t297;
      t21 = 0x1b;
      t22 = 0x19;
      goto L_0x10000a00;
    } else {
      // b230 @0x10000e50
      continue;
    }
  }
  while (true) {
L_0x100007a0:
    // b123 @0x100007a0
    t253 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t254 = (*(uint8_t*)((uint8_t*)((t253 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t254;
    // b128 @0x100007f0
    if (t254 != 0x0) {
      // b133 @0x10000840
      // b139 @0x100008a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t219 & 0xff;
      // b146 @0x10000910
      if ((uint32_t)(t254) != (uint32_t)((t219 & 0xff))) {
        // b151 @0x10000960
        // b158 @0x100009d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t253 + 0x1;
        // b164 @0x10000a30
        // b170 @0x10000a90
        if (((t253 + 0x1) & 0x7) == 0x0) {
          // b175 @0x10000ae0
          goto L_0x100007b0;
        } else {
          // b176 @0x10000af0
          t13 = 0x18;
          t14 = 0x2a0;
          continue;
        }
      }
      // b152 @0x10000970
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620540e0;
      t15 = t219;
      t13 = 0xa;
      t16 = t219 & 0xffffffff;
      t17 = 0xff;
      _cse110 = t219 & 0xff;
      t18 = _cse110;
      t19 = 0x1b;
      t14 = _cse110;
      goto L_0x100008b0;
    } else {
      goto L_0x10000850;
    }
  }
L_0x10000850:
  // b134 @0x10000850
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620540e0;
  t15 = 0x249;
  t16 = 0x4c;
  t17 = 0x0;
  t18 = 0x187594;
  t19 = 0x7;
L_0x100008b0:
  // b140 @0x100008b0
  _cse111 = __entry_x25 + 0xf0;
  t258 = (*(uint64_t*)((uint64_t*)(_cse111)));
  _cse112 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t219;
  _cse113 = __entry_x25 + 0xd8;
  t259 = (*(uint64_t*)((uint64_t*)(_cse113)));
  _cse114 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse114)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t259;
  _cse115 = __entry_x25 + 0xe8;
  t260 = (*(uint64_t*)((uint64_t*)(_cse115)));
  _cse116 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse116)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t260;
  _cse117 = __entry_x25 + 0xf8;
  t261 = (*(uint64_t*)((uint64_t*)(_cse117)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t261;
  t262 = (*(uint64_t*)((uint64_t*)((t258 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t258)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t262;
  t263 = (*(uint64_t*)((uint64_t*)((t258 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t258 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t263;
  t264 = (*(uint64_t*)((uint64_t*)((t258 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t258 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t264;
  t265 = (*(uint64_t*)((uint64_t*)((t258 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t258 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t265;
  t266 = (*(uint64_t*)((uint64_t*)((t258 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((t258 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t266;
  t267 = (*(uint64_t*)((uint64_t*)((t258 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = (*(uint64_t*)((uint64_t*)((t258 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = t267;
  t268 = (*(uint64_t*)((uint64_t*)((t258 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = (*(uint64_t*)((uint64_t*)((t258 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = t268;
  t269 = (*(uint64_t*)((uint64_t*)((t258 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = (*(uint64_t*)((uint64_t*)((t258 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = t269;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t258;
  t270 = sub_16e25c(__entry_x27, t15, t13, t16, t17, t18, t19, t14);
  _cse118 = t261 + 0x10;
  t271 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse118)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse118;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1854 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1852)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000ca0:
    // b203 @0x10000ca0
    t295 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b207 @0x10000ce0
    // b210 @0x10000d10
    // b215 @0x10000d60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfefefefe00000000;
    // b219 @0x10000da0
    // b222 @0x10000dd0
    // b226 @0x10000e10
    // b228 @0x10000e30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b231 @0x10000e60
    _cse119 = t295 ^ (((uint64_t)((uint32_t)((t219 & 0xff))) & 0xffffffff) * 0x101010101010101);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~_cse119 & (_cse119 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b232 @0x10000e70
    _cse120 = t295 ^ (((uint64_t)((uint32_t)((t219 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse120 & (_cse120 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b233 @0x10000e80
      // b235 @0x10000ea0
      t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t299 = (*(uint64_t*)((uint64_t*)((t298 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t299;
      // b236 @0x10000eb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t298 + 0x8;
      // b237 @0x10000ec0
      // b238 @0x10000ed0
      // b239 @0x10000ee0
      // b240 @0x10000ef0
      // b241 @0x10000f00
      // b242 @0x10000f10
      // b243 @0x10000f20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808080808080;
      // b244 @0x10000f30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t299 & (t299 + 0xfefefefefefefeff)) & 0x8080808080808080;
      // b245 @0x10000f40
      if (((~t299 & (t299 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
        // b246 @0x10000f50
        goto L_0x10000c10;
      } else {
        // b247 @0x10000f60
        continue;
      }
    } else {
      // b234 @0x10000e90
      goto L_0x10000c10;
    }
  }
  while (true) {
L_0x10000c50:
    // b198 @0x10000c50
    t293 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t294 = (*(uint8_t*)((uint8_t*)((t293 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t294;
    // b204 @0x10000cb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t293 + 0x1;
    // b208 @0x10000cf0
    if (t294 != 0x0) {
      // b211 @0x10000d20
      // b216 @0x10000d70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t219 & 0xff;
      // b220 @0x10000db0
      if ((uint32_t)(t294) == (uint32_t)((t219 & 0xff))) {
        // b223 @0x10000de0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620540e0;
        t15 = t219;
        t13 = 0xa;
        t16 = t219 & 0xffffffff;
        t17 = 0xff;
        t18 = t219 & 0xff;
        t19 = 0x1b;
        t14 = 0x1a;
        goto L_0x100008b0;
      } else {
        // b224 @0x10000df0
        continue;
      }
    } else {
      // b212 @0x10000d30
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620540e0;
      t15 = 0x249;
      t13 = 0x18;
      t16 = 0x5;
      t17 = 0x0;
      t18 = 0x187594;
      t19 = 0x18;
      t14 = 0x173;
      goto L_0x100008b0;
    }
  }
  while (true) {
L_0x10000630:
    // b100 @0x10000630
    t223 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t224 = (*(uint8_t*)((uint8_t*)((t223 + t150))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t224;
    // b106 @0x10000690
    t225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t225 & 0xff;
    // b111 @0x100006e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t150 | t225;
    if ((uint32_t)((t225 & 0xff)) == (uint32_t)(t224)) {
      // b116 @0x10000730
      // b122 @0x10000790
      t252 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t252 != 0x0) {
        // b126 @0x100007d0
        // b132 @0x10000830
        // b138 @0x10000890
        if (t224 != 0x0) {
          // b144 @0x100008f0
          // b150 @0x10000950
          t274 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t275 = (*(uint8_t*)((uint8_t*)((t274 + t150))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t275;
          // b157 @0x100009c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t223 + 0x1;
          // b163 @0x10000a20
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t252 - 0x1;
          // b169 @0x10000a80
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t274 + 0x1;
          // b174 @0x10000ad0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t150;
          if (t275 == 0x0) {
            // b180 @0x10000b30
            goto L_0x100005c0;
          } else {
            // b181 @0x10000b40
            continue;
          }
        }
        // b145 @0x10000900
        goto L_0x100005c0;
      } else {
        // b127 @0x100007e0
        goto L_0x100005c0;
      }
    } else {
      // b117 @0x10000740
      goto L_0x100005c0;
    }
  }
L_0x10000220:
  // b35 @0x10000220
  t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t6))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t6;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %484 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%482)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
  // b34 @0x10000210
  // b39 @0x10000260
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t94 = (*(uint64_t*)((uint64_t*)((t93 - 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ac40;
  // b42 @0x10000290
  _cse121 = __entry_x25 + 0xc8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t96;
  _cse122 = __entry_x25 + 0xd8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t97;
  _cse124 = __entry_x25 + 0xe8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse124)));
  _cse125 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse125)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t98;
  _cse126 = __entry_x25 + 0xf8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse126)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t93 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t93 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t93 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t93 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t93 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t93 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = (*(uint64_t*)((uint64_t*)((t93 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t93 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = (*(uint64_t*)((uint64_t*)((t93 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t93 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = t107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t93;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t108 = sub_16e25c(__entry_x27, t93, 0x18, 0x1e, /*undef*/0x0, 0xfffffffffffffff0, 0x6201ac20);
  _cse127 = t99 + 0x10;
  t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse127)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse127;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %595 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%593)), const:i64(0x3)), const:i64(0x63000000))");
}
