#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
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
  uint64_t t206, t207, t208, t209, t210, t211, t212, t213, t214, t215, t216, t217;
  uint64_t t218, t219, t220, t222, t223, t224, t225, t226, t227, t228, t229, t230;
  uint64_t t231, t232, t233, t234, t236, t237, t238, t239, t240, t241, t242, t243;
  uint64_t t244, t245, t246, t247, t248, t249, t250, t251, t252, t253, t254, t255;
  uint64_t t257, t258, t259, t260, t261, t262, t263, t264, t265, t266, t267, t268;
  uint64_t t269, t270, t271, t272, t273, t274, t275, t276, t277, t278, t279, t280;
  uint64_t t281, t282, t283, t284, t285, t286, t287, t288, t289, t290, t291, t292;
  uint64_t t293, t294, t295, t296, t297, t298, t299, t300, t301, t302, t303, t304;
  uint64_t t305, t306, t307, t308, t309, t310, t311, t312, t313, t314, t315, t316;
  uint64_t t317, t318, t319, t320, t321, t322, t323, t324, t325, t326, t327, t328;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse41, _cse40, _cse39, _cse38, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71;
  uint64_t _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse84, _cse85, _cse86;
  uint64_t _cse88, _cse90, _cse89, _cse92, _cse93, _cse95, _cse96, _cse98, _cse100, _cse99, _cse102, _cse103;
  uint64_t _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse111, _cse110, _cse113, _cse112, _cse115, _cse114;
  uint64_t _cse116, _cse117, _cse118, _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127;
  uint64_t _cse128, _cse129, _cse130, _cse131, _cse132, _cse133, _cse134, _cse135, _cse136, _cse137, _cse138, _cse139;
  uint64_t _cse140, _cse141, _cse142, _cse143, _cse144, _cse145, _cse146, _cse147, _cse148, _cse149, _cse150, _cse151;
  uint64_t _cse152, _cse153, _cse154, _cse155, _cse156, _cse157, _cse158, _cse159, _cse160, _cse161, _cse162, _cse163;
  uint64_t _cse164, _cse165, _cse166, _cse167, _cse168, _cse169, _cse170, _cse171, _cse172, _cse175, _cse174, _cse173;
  uint64_t _cse176, _cse177, _cse178, _cse179, _cse180, _cse181, _cse182, _cse183, _cse184, _cse185, _cse186, _cse187;
  uint64_t _cse188, _cse189, _cse190, _cse191, _cse192, _cse193, _cse194, _cse195, _cse196;
  uint32_t t84, t205, t221, t235, t256, _cse72, _cse87, _cse91, _cse94, _cse97, _cse101;
  uint8_t _cse82, _cse83;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t33 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t33 - 0xe0;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x18)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x28)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x38)))) = t37;
  _cse1 = __entry_x25 + 0xc8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x48)))) = t38;
  _cse3 = __entry_x25 + 0xd8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x58)))) = t39;
  _cse5 = __entry_x25 + 0xe8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x68)))) = t40;
  _cse7 = __entry_x25 + 0xf8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x78)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t33;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  // b2 @0x10000010
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t46 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t47 == 0x0) {
    // b8 @0x10000070
    t0 = 0xf;
    t1 = 0x19;
    t2 = 0x292;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t64 - 0x10)))) = t65;
  (*(uint64_t*)((uint64_t*)((t64 - 0x18)))) = t65;
  (*(uint64_t*)((uint64_t*)((t64 - 0x20)))) = t65;
  // b11 @0x100000a0
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1500000000;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1500000002;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((t64 - 0x28)))) = 0x1500000002;
  (*(uint64_t*)((uint64_t*)((t64 - 0x8)))) = t46;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64 - 0x28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015fb0;
  // b15 @0x100000e0
  _cse9 = t65 | t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  t66 = sub_16e220(__entry_x27, 0x0, _cse9, t65, _cse9, 0x17ca50, t64, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015fb0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010dd0;
  // b16 @0x100000f0
  _cse10 = __entry_x25 + 0x70;
  t67 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t67 - 0xc0;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t67 + 0x8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t67 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t67 + 0x18)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t67 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t67 + 0x28)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t67 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t67 + 0x38)))) = t71;
  _cse11 = __entry_x25 + 0xc8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t67 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t67 + 0x48)))) = t72;
  _cse13 = __entry_x25 + 0xd8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t67 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t67 + 0x58)))) = t73;
  _cse15 = __entry_x25 + 0xe8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t67 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t67 + 0x68)))) = t74;
  _cse17 = __entry_x25 + 0xf8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t67 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t67 + 0x78)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t78;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t67;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62015fb0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t79 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  goto L_0x10000100;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x11;
  t1 = 0x18;
  t2 = 0x180ec0;
L_0x10000050:
  // b6 @0x10000050
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015fe0;
  // b9 @0x10000080
  _cse19 = __entry_x25 + 0xf0;
  t49 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t50;
  _cse21 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51;
  _cse23 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t52;
  _cse25 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse25)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t49 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t49 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t49 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t49 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t49 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t49 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t49;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t62 = sub_16e25c(__entry_x27, 0x8, 0x0, t0, /*undef*/0x0, t1, 0x0, t2);
  _cse26 = t53 + 0x10;
  t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %184 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%182)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
  // b17 @0x10000100
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t80 != 0x0) {
    // b18 @0x10000110
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xc8320;
    // b22 @0x10000150
    t82 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint32_t*)((uint32_t*)((t80 + t82)))) = 0xc8320;
    t3 = t82;
    t4 = 0x0;
  } else {
    // b19 @0x10000120
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = 0x181aa8;
  }
  // b21 @0x10000140
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t81 == 0x0) {
    // b24 @0x10000170
    t5 = 0x8;
    t6 = 0x0; /* t6: never set up on this edge */
L_0x10000190:
    // b26 @0x10000190
    // b29 @0x100001c0
    if (t80 == 0x0) {
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011250;
      t7 = 0x39;
      goto L_0x10000220;
    }
    // b31 @0x100001e0
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xd9490;
    goto L_0x10000250;
  }
  // b23 @0x10000160
  // b25 @0x10000180
  t83 = (*(uint64_t*)((uint64_t*)((t81 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t83;
  if (t83 == 0x0) {
    // b28 @0x100001b0
    t5 = 0x20;
    t6 = t81;
    t3 = 0x18;
    t4 = 0x1f1;
    goto L_0x10000190;
  }
  // b27 @0x100001a0
  // b30 @0x100001d0
  t84 = (*(uint32_t*)((uint32_t*)((t81 + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t84;
  // b33 @0x10000200
  if (0x1d > t84) {
    // b37 @0x10000240
    // b39 @0x10000260
    if ((int32_t)(t84) <= 0x14) {
      // b41 @0x10000280
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t84) - 0x10;
      // b45 @0x100002c0
      if (0x3 > (uint32_t)(((uint64_t)(t84) - 0x10))) {
        // b49 @0x10000300
        // b53 @0x10000340
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x18))));
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint32_t*)((uint32_t*)((t81 + 0x8))));
        // b63 @0x100003e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint32_t*)((uint32_t*)((t81 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b70 @0x10000450
        t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
        (*(uint64_t*)((uint64_t*)((t145 + 0xb0)))) = t80;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010fd0;
        // b76 @0x100004b0
        t148 = sub_16e220(__entry_x27, t80, 0x17ff78, 0x12, 0x1fc, 0x27a, t145, 0xe);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62010fd0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010810;
        // b82 @0x10000510
        _cse27 = __entry_x25 + 0x70;
        t163 = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)(_cse27))) = t163 - 0x100;
        t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t163))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t163 + 0x8)))) = t164;
        t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t163 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t163 + 0x18)))) = t165;
        t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t163 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t163 + 0x28)))) = t166;
        t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t163 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t163 + 0x38)))) = t167;
        _cse28 = __entry_x25 + 0xc8;
        t168 = (*(uint64_t*)((uint64_t*)(_cse28)));
        _cse29 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t163 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)((t163 + 0x48)))) = t168;
        _cse30 = __entry_x25 + 0xd8;
        t169 = (*(uint64_t*)((uint64_t*)(_cse30)));
        _cse31 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t163 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)((t163 + 0x58)))) = t169;
        _cse32 = __entry_x25 + 0xe8;
        t170 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t163 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((t163 + 0x68)))) = t170;
        _cse34 = __entry_x25 + 0xf8;
        t171 = (*(uint64_t*)((uint64_t*)(_cse34)));
        _cse35 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t163 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
        (*(uint64_t*)((uint64_t*)((t163 + 0x78)))) = t171;
        t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = t172;
        t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = t173;
        t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = t174;
        (*(uint64_t*)((uint64_t*)(_cse35))) = t163;
        (*(uint64_t*)((uint64_t*)(_cse34))) = 0x62010fd0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t175 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff00);
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x0;
        // b94 @0x100005d0
        t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        if (t183 != 0x0) {
          // b100 @0x10000630
          // b107 @0x100006a0
          t187 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t188 = (*(uint64_t*)((uint64_t*)((t183 + t187))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t188;
          // b118 @0x10000750
          if (t188 != 0x0) {
            // b126 @0x100007d0
            // b133 @0x10000840
            t235 = (*(uint32_t*)((uint32_t*)((t183 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t235;
            // b140 @0x100008b0
            if (t235 != 0x0) {
              // b144 @0x100008f0
              // b150 @0x10000950
              t240 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) + 0xb0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t240;
              t241 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t187 | t241;
              // b155 @0x100009a0
              if ((uint32_t)(t241) != 0x10) {
                // b162 @0x10000a10
                // b168 @0x10000a70
                if ((uint32_t)(t241) != 0x12) {
                  // b176 @0x10000af0
                  // b183 @0x10000b60
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t187;
                  // b191 @0x10000be0
                  if ((uint32_t)(t241) != 0x11) {
                    // b198 @0x10000c50
L_0x10000c00:
                    // b193 @0x10000c00
                    // b201 @0x10000c80
                    // b207 @0x10000ce0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)((((int32_t)((uint32_t)(((uint64_t)(t235) + 0x10))) >> 0x1f) >> 0x1c)) & 0xffffffff;
                    // b212 @0x10000d30
                    _cse36 = (uint64_t)(t235) + 0x10;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse36 + ((uint64_t)((((int32_t)((uint32_t)(_cse36)) >> 0x1f) >> 0x1c)) & 0xffffffff);
                    // b216 @0x10000d70
                    _cse37 = (uint64_t)(t235) + 0x10;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (_cse37 + ((uint64_t)((((int32_t)((uint32_t)(_cse37)) >> 0x1f) >> 0x1c)) & 0xffffffff)) & 0xfffffff0;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010a50;
                    // b219 @0x10000da0
                    _cse41 = (uint64_t)(t235) + 0x10;
                    _cse40 = _cse41 + ((uint64_t)((((int32_t)((uint32_t)(_cse41)) >> 0x1f) >> 0x1c)) & 0xffffffff);
                    _cse39 = _cse40 & 0xfffffff0;
                    _cse38 = t187 | _cse39;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse38;
                    t275 = sub_16e220(__entry_x27, 0x0, _cse38, t187, _cse38, _cse39, 0x11, 0x11);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62010a50;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015070;
                    t25 = 0x186768;
                    goto L_0x10000d00;
                  }
                  // b197 @0x10000c40
                  // b205 @0x10000cc0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x18;
                  t11 = 0x11;
                  goto L_0x10000a80;
                }
                // b177 @0x10000b00
                // b184 @0x10000b70
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x20;
                t11 = 0x13;
                goto L_0x10000a80;
              }
              // b163 @0x10000a20
              t11 = 0x1fa;
L_0x10000a80:
              // b169 @0x10000a80
              t256 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t256;
              // b178 @0x10000b10
              if (t256 >= (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))))) {
                // b186 @0x10000b90
                goto L_0x10000c00;
              }
              // b185 @0x10000b80
              goto L_0x10000bf0;
            }
            // b145 @0x10000900
            t11 = 0x221;
            t12 = 0x52;
            t13 = 0x0;
            t14 = 0x179d00;
            t15 = 0x3;
            goto L_0x100006b0;
          }
          // b127 @0x100007e0
          t11 = t187;
          t12 = 0x55;
          t13 = 0x0; /* t13: never set up on this edge */
          t14 = 0x3;
          t15 = 0x1f9;
          goto L_0x100006b0;
        }
        // b101 @0x10000640
        t11 = 0x2;
        t12 = 0x58;
        t13 = 0x0; /* t13: never set up on this edge */
        t14 = 0x1d;
        t15 = 0x180ec0;
        goto L_0x100006b0;
      }
      // b48 @0x100002f0
      // b52 @0x10000330
      t5 = 0x1a;
      t6 = 0x16f;
      t3 = 0x20;
      t4 = 0x18ac04;
      goto L_0x10000380;
    }
    // b42 @0x10000290
    // b44 @0x100002b0
    if (t84 != 0x15) {
      // b46 @0x100002d0
      // b50 @0x10000310
      if (t84 == 0x16) {
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620111d0;
        // b60 @0x100003b0
        t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        _cse42 = t116 | t83;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse42;
        t117 = sub_16e220(__entry_x27, 0x0, _cse42, t116, _cse42, 0x17ca50, 0x179, 0xd);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620111d0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b270;
        // b66 @0x10000410
        _cse43 = __entry_x25 + 0x70;
        t119 = (*(uint64_t*)((uint64_t*)(_cse43)));
        (*(uint64_t*)((uint64_t*)(_cse43))) = t119 - 0xb0;
        t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t119))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t119 + 0x8)))) = t120;
        t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t119 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t119 + 0x18)))) = t121;
        t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t119 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t119 + 0x28)))) = t122;
        t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t119 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t119 + 0x38)))) = t123;
        _cse44 = __entry_x25 + 0xc8;
        t124 = (*(uint64_t*)((uint64_t*)(_cse44)));
        _cse45 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t119 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
        (*(uint64_t*)((uint64_t*)((t119 + 0x48)))) = t124;
        _cse46 = __entry_x25 + 0xd8;
        t125 = (*(uint64_t*)((uint64_t*)(_cse46)));
        _cse47 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t119 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
        (*(uint64_t*)((uint64_t*)((t119 + 0x58)))) = t125;
        _cse48 = __entry_x25 + 0xe8;
        t126 = (*(uint64_t*)((uint64_t*)(_cse48)));
        _cse49 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t119 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
        (*(uint64_t*)((uint64_t*)((t119 + 0x68)))) = t126;
        _cse50 = __entry_x25 + 0xf8;
        t127 = (*(uint64_t*)((uint64_t*)(_cse50)));
        _cse51 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t119 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
        (*(uint64_t*)((uint64_t*)((t119 + 0x78)))) = t127;
        t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse44))) = t128;
        t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse46))) = t129;
        t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse48))) = t130;
        (*(uint64_t*)((uint64_t*)(_cse51))) = t119;
        (*(uint64_t*)((uint64_t*)(_cse50))) = 0x620111d0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t131 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b73 @0x10000480
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x11;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b290;
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200b290;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t162 = sub_161474(__entry_x28, __entry_x27, 0xe, /*undef*/0x0, /*undef*/0x0, 0x11, /*undef*/0x0, 0x180ec0);
        if (t162 == 0x0) {
          // b84 @0x10000530
          _cse52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t178 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1143 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1141)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b85 @0x10000540
        t179 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t162)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t162;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1151 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1149)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b54 @0x10000350
      // b59 @0x100003a0
      if (t84 == 0x18) {
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011090;
        // b72 @0x10000470
        t146 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        _cse53 = t146 | t83;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse53;
        t147 = sub_16e220(__entry_x27, 0x0, _cse53, t146, _cse53, 0x17ca50, 0x179, 0xd);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011090;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009530;
        // b77 @0x100004c0
        _cse54 = __entry_x25 + 0x70;
        t149 = (*(uint64_t*)((uint64_t*)(_cse54)));
        (*(uint64_t*)((uint64_t*)(_cse54))) = t149 - 0xd0;
        t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t149))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t149 + 0x8)))) = t150;
        t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t149 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t149 + 0x18)))) = t151;
        t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t149 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t149 + 0x28)))) = t152;
        t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t149 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t149 + 0x38)))) = t153;
        _cse55 = __entry_x25 + 0xc8;
        t154 = (*(uint64_t*)((uint64_t*)(_cse55)));
        _cse56 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t149 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
        (*(uint64_t*)((uint64_t*)((t149 + 0x48)))) = t154;
        _cse57 = __entry_x25 + 0xd8;
        t155 = (*(uint64_t*)((uint64_t*)(_cse57)));
        _cse58 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t149 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
        (*(uint64_t*)((uint64_t*)((t149 + 0x58)))) = t155;
        _cse59 = __entry_x25 + 0xe8;
        t156 = (*(uint64_t*)((uint64_t*)(_cse59)));
        _cse60 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t149 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
        (*(uint64_t*)((uint64_t*)((t149 + 0x68)))) = t156;
        _cse61 = __entry_x25 + 0xf8;
        t157 = (*(uint64_t*)((uint64_t*)(_cse61)));
        _cse62 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t149 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
        (*(uint64_t*)((uint64_t*)((t149 + 0x78)))) = t157;
        t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse55))) = t158;
        t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse57))) = t159;
        t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse59))) = t160;
        (*(uint64_t*)((uint64_t*)(_cse62))) = t149;
        (*(uint64_t*)((uint64_t*)(_cse61))) = 0x62011090;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t161 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b83 @0x10000520
        t176 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        t177 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint32_t*)((uint32_t*)((t176 - 0x8)))) = (uint32_t)(t177);
        (*(uint64_t*)((uint64_t*)((t176 - 0x10)))) = t177;
        (*(uint64_t*)((uint64_t*)((t176 - 0x18)))) = t177;
        // b89 @0x10000580
        t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t182 + t177))));
        // b95 @0x100005e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint32_t*)((uint32_t*)((t182 + 0x8))));
        // b102 @0x10000650
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t176 - 0x18;
        // b109 @0x100006c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x14;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620095b0;
        // b120 @0x10000770
        t204 = sub_16e220(__entry_x27, 0xb, 0x12, 0xa, 0x206, 0x14, 0x48, 0x9);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620095b0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008d40;
        // b128 @0x100007f0
        _cse63 = __entry_x25 + 0x70;
        t222 = (*(uint64_t*)((uint64_t*)(_cse63)));
        (*(uint64_t*)((uint64_t*)(_cse63))) = t222 - 0x120;
        t223 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t222))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t222 + 0x8)))) = t223;
        t224 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t222 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t222 + 0x18)))) = t224;
        t225 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t222 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t222 + 0x28)))) = t225;
        t226 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t222 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t222 + 0x38)))) = t226;
        _cse64 = __entry_x25 + 0xc8;
        t227 = (*(uint64_t*)((uint64_t*)(_cse64)));
        _cse65 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t222 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
        (*(uint64_t*)((uint64_t*)((t222 + 0x48)))) = t227;
        _cse66 = __entry_x25 + 0xd8;
        t228 = (*(uint64_t*)((uint64_t*)(_cse66)));
        _cse67 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t222 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
        (*(uint64_t*)((uint64_t*)((t222 + 0x58)))) = t228;
        _cse68 = __entry_x25 + 0xe8;
        t229 = (*(uint64_t*)((uint64_t*)(_cse68)));
        _cse69 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t222 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
        (*(uint64_t*)((uint64_t*)((t222 + 0x68)))) = t229;
        _cse70 = __entry_x25 + 0xf8;
        t230 = (*(uint64_t*)((uint64_t*)(_cse70)));
        _cse71 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t222 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
        (*(uint64_t*)((uint64_t*)((t222 + 0x78)))) = t230;
        t231 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse64))) = t231;
        t232 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse66))) = t232;
        t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse68))) = t233;
        (*(uint64_t*)((uint64_t*)(_cse71))) = t222;
        (*(uint64_t*)((uint64_t*)(_cse70))) = 0x620095b0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t234 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffee0);
        // b134 @0x10000850
        t236 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        // b141 @0x100008c0
        t239 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        if (0x14 > (uint32_t)(t239)) {
          goto L_0x10000920;
        }
        // b146 @0x10000910
        // b151 @0x10000960
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
          // b156 @0x100009b0
          // b164 @0x10000a30
          if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
            // b170 @0x10000a90
            // b179 @0x10000b20
            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
              // b187 @0x10000ba0
              // b194 @0x10000c10
              t257 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
              _cse72 = (uint32_t)(t236);
              (*(uint32_t*)((uint32_t*)((t257 - 0x50)))) = _cse72;
              (*(uint32_t*)((uint32_t*)((t257 - 0xc)))) = _cse72;
              // b202 @0x10000c90
              // b208 @0x10000cf0
              // b213 @0x10000d40
              (*(uint64_t*)((uint64_t*)((t257 - 0x68)))) = 0xefcdab8967452301;
              // b217 @0x10000d80
              // b220 @0x10000db0
              // b223 @0x10000de0
              (*(uint64_t*)((uint64_t*)((t257 - 0x60)))) = 0x1032547698badcfe;
              // b226 @0x10000e10
              // b228 @0x10000e30
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
              // b231 @0x10000e60
              (*(uint64_t*)((uint64_t*)((t257 - 0x58)))) = 0xc3d2e1f0;
              (*(uint64_t*)((uint64_t*)((t257 - 0x8)))) = t236;
              // b232 @0x10000e70
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t257 - 0x68;
              // b233 @0x10000e80
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t257 - 0x4c;
              // b234 @0x10000e90
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
              // b235 @0x10000ea0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008f70;
              // b236 @0x10000eb0
              t294 = sub_16e220(__entry_x27, 0xa, 0x12, t257 - 0x68, 0x1c, 0x40, 0x8, 0x206);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008f70;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7b0;
              // b237 @0x10000ec0
              _cse73 = __entry_x25 + 0x70;
              t295 = (*(uint64_t*)((uint64_t*)(_cse73)));
              (*(uint64_t*)((uint64_t*)(_cse73))) = t295 - 0x80;
              t296 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
              (*(uint64_t*)((uint64_t*)(t295))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
              (*(uint64_t*)((uint64_t*)((t295 + 0x8)))) = t296;
              t297 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
              (*(uint64_t*)((uint64_t*)((t295 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
              (*(uint64_t*)((uint64_t*)((t295 + 0x18)))) = t297;
              t298 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
              (*(uint64_t*)((uint64_t*)((t295 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
              (*(uint64_t*)((uint64_t*)((t295 + 0x28)))) = t298;
              t299 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
              (*(uint64_t*)((uint64_t*)((t295 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
              (*(uint64_t*)((uint64_t*)((t295 + 0x38)))) = t299;
              _cse74 = __entry_x25 + 0xc8;
              t300 = (*(uint64_t*)((uint64_t*)(_cse74)));
              _cse75 = __entry_x25 + 0xc0;
              (*(uint64_t*)((uint64_t*)((t295 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
              (*(uint64_t*)((uint64_t*)((t295 + 0x48)))) = t300;
              _cse76 = __entry_x25 + 0xd8;
              t301 = (*(uint64_t*)((uint64_t*)(_cse76)));
              _cse77 = __entry_x25 + 0xd0;
              (*(uint64_t*)((uint64_t*)((t295 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
              (*(uint64_t*)((uint64_t*)((t295 + 0x58)))) = t301;
              _cse78 = __entry_x25 + 0xe8;
              t302 = (*(uint64_t*)((uint64_t*)(_cse78)));
              _cse79 = __entry_x25 + 0xe0;
              (*(uint64_t*)((uint64_t*)((t295 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
              (*(uint64_t*)((uint64_t*)((t295 + 0x68)))) = t302;
              _cse80 = __entry_x25 + 0xf8;
              t303 = (*(uint64_t*)((uint64_t*)(_cse80)));
              _cse81 = __entry_x25 + 0xf0;
              (*(uint64_t*)((uint64_t*)((t295 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
              (*(uint64_t*)((uint64_t*)((t295 + 0x78)))) = t303;
              t304 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
              (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              (*(uint64_t*)((uint64_t*)(_cse74))) = t304;
              t305 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
              (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
              (*(uint64_t*)((uint64_t*)(_cse76))) = t305;
              t306 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
              (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
              (*(uint64_t*)((uint64_t*)(_cse78))) = t306;
              (*(uint64_t*)((uint64_t*)(_cse81))) = t295;
              (*(uint64_t*)((uint64_t*)(_cse80))) = 0x62008f70;
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t307 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
              // b238 @0x10000ed0
              t308 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              if (t308 != 0x0) {
                // b239 @0x10000ee0
                // b241 @0x10000f00
                t309 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                t310 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t311 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                (*(uint8_t*)((uint8_t*)((t309 + t310)))) = (uint8_t)(t311);
                // b243 @0x10000f20
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t308 + t309;
                // b244 @0x10000f30
                (*(uint8_t*)((uint8_t*)(((t308 + t309) - 0x1)))) = (uint8_t)(t311);
                // b245 @0x10000f40
                if (0x3 <= t308) {
                  // b246 @0x10000f50
                  // b248 @0x10000f70
                  _cse82 = (uint8_t)(t311);
                  (*(uint8_t*)((uint8_t*)((t309 + 0x1)))) = _cse82;
                  (*(uint8_t*)((uint8_t*)((t309 + 0x2)))) = _cse82;
                  (*(uint8_t*)((uint8_t*)(((t308 + t309) - 0x2)))) = _cse82;
                  // b249 @0x10000f80
                  (*(uint8_t*)((uint8_t*)(((t308 + t309) - 0x3)))) = (uint8_t)(t311);
                  // b250 @0x10000f90
                  if (0x7 <= t308) {
                    // b251 @0x10000fa0
                    // b253 @0x10000fc0
                    _cse83 = (uint8_t)(t311);
                    (*(uint8_t*)((uint8_t*)((t309 + 0x3)))) = _cse83;
                    (*(uint8_t*)((uint8_t*)(((t308 + t309) - 0x4)))) = _cse83;
                    // b254 @0x10000fd0
                    if (0x9 <= t308) {
                      // b255 @0x10000fe0
                      // b257 @0x10001000
                      // b258 @0x10001010
                      // b259 @0x10001020
                      // b260 @0x10001030
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t309 + (-t309 & 0x3);
                      // b261 @0x10001040
                      // b262 @0x10001050
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t308 - (-t309 & 0x3)) & 0xfffffffffffffffc;
                      // b263 @0x10001060
                      // b264 @0x10001070
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                      // b265 @0x10001080
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t311 & 0xff) * 0x1010101;
                      // b266 @0x10001090
                      (*(uint32_t*)((uint32_t*)((t309 + (-t309 & 0x3))))) = (uint32_t)(((t311 & 0xff) * 0x1010101));
                      // b267 @0x100010a0
                      _cse84 = -t309 & 0x3;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t309 + _cse84) + ((t308 - _cse84) & 0xfffffffffffffffc);
                      // b268 @0x100010b0
                      _cse85 = ((-(t309)) & 0x3);
                      (*(uint32_t*)((uint32_t*)((((t309 + _cse85) + ((t308 - _cse85) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t311 & 0xff) * 0x1010101));
                      // b269 @0x100010c0
                      if (0x9 <= ((t308 - (-t309 & 0x3)) & 0xfffffffffffffffc)) {
                        // b270 @0x100010d0
                        // b272 @0x100010f0
                        _cse86 = (t309 + ((-(t309)) & 0x3));
                        _cse88 = (t311 & 0xff) * 0x1010101;
                        _cse87 = (uint32_t)(_cse88);
                        (*(uint32_t*)((uint32_t*)((_cse86 + 0x4)))) = _cse87;
                        (*(uint32_t*)((uint32_t*)((_cse86 + 0x8)))) = _cse87;
                        // b273 @0x10001100
                        _cse90 = ((-(t309)) & 0x3);
                        _cse89 = ((t309 + _cse90) + ((t308 - _cse90) & 0xfffffffffffffffc));
                        _cse92 = (t311 & 0xff) * 0x1010101;
                        _cse91 = (uint32_t)(_cse92);
                        (*(uint32_t*)((uint32_t*)((_cse89 - 0xc)))) = _cse91;
                        (*(uint32_t*)((uint32_t*)((_cse89 - 0x8)))) = _cse91;
                        // b274 @0x10001110
                        if (0x19 <= ((t308 - (-t309 & 0x3)) & 0xfffffffffffffffc)) {
                          // b275 @0x10001120
                          // b277 @0x10001140
                          _cse93 = (t309 + ((-(t309)) & 0x3));
                          _cse95 = (t311 & 0xff) * 0x1010101;
                          _cse94 = (uint32_t)(_cse95);
                          (*(uint32_t*)((uint32_t*)((_cse93 + 0xc)))) = _cse94;
                          (*(uint32_t*)((uint32_t*)((_cse93 + 0x10)))) = _cse94;
                          // b278 @0x10001150
                          _cse96 = (t309 + ((-(t309)) & 0x3));
                          _cse98 = (t311 & 0xff) * 0x1010101;
                          _cse97 = (uint32_t)(_cse98);
                          (*(uint32_t*)((uint32_t*)((_cse96 + 0x14)))) = _cse97;
                          (*(uint32_t*)((uint32_t*)((_cse96 + 0x18)))) = _cse97;
                          // b279 @0x10001160
                          _cse100 = ((-(t309)) & 0x3);
                          _cse99 = ((t309 + _cse100) + ((t308 - _cse100) & 0xfffffffffffffffc));
                          _cse102 = (t311 & 0xff) * 0x1010101;
                          _cse101 = (uint32_t)(_cse102);
                          (*(uint32_t*)((uint32_t*)((_cse99 - 0x1c)))) = _cse101;
                          (*(uint32_t*)((uint32_t*)((_cse99 - 0x18)))) = _cse101;
                          // b280 @0x10001170
                          _cse103 = ((-(t309)) & 0x3);
                          (*(uint32_t*)((uint32_t*)((((t309 + _cse103) + ((t308 - _cse103) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t311 & 0xff) * 0x1010101));
                          // b281 @0x10001180
                          // b282 @0x10001190
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t309 + (-t309 & 0x3)) & 0x4) | 0x18;
                          // b283 @0x100011a0
                          _cse104 = -t309 & 0x3;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t308 - _cse104) & 0xfffffffffffffffc) - (((t309 + _cse104) & 0x4) | 0x18);
                          // b284 @0x100011b0
                          _cse105 = ((-(t309)) & 0x3);
                          (*(uint32_t*)((uint32_t*)((((t309 + _cse105) + ((t308 - _cse105) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t311 & 0xff) * 0x1010101));
                          // b285 @0x100011c0
                          _cse106 = -t309 & 0x3;
                          if (0x20 <= (((t308 - _cse106) & 0xfffffffffffffffc) - (((t309 + _cse106) & 0x4) | 0x18))) {
                            // b286 @0x100011d0
                            // b288 @0x100011f0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t311 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                            // b289 @0x10001200
                            _cse107 = (uint64_t)((uint32_t)(((t311 & 0xff) * 0x1010101))) & 0xffffffff;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse107 << 0x20) | _cse107;
                            // b290 @0x10001210
                            _cse108 = t309 + (-t309 & 0x3);
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse108 + ((_cse108 & 0x4) | 0x18);
                            goto L_0x10001220;
                          }
                          // b287 @0x100011e0
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                          t26 = 0x17c8e0;
                          _cse109 = -t309 & 0x3;
                          t27 = ((t308 - _cse109) & 0xfffffffffffffffc) - (((t309 + _cse109) & 0x4) | 0x18);
                          t28 = 0x20;
                          t29 = 0x1b;
                          t30 = 0xfffffffffffffff0;
                          t31 = 0x17c008;
                          t32 = 0x187594;
                          goto L_0x10000f10;
                        }
                        // b276 @0x10001130
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                        t26 = 0x1c;
                        _cse111 = -t309 & 0x3;
                        _cse110 = (t308 - _cse111) & 0xfffffffffffffffc;
                        t27 = _cse110;
                        t28 = 0x19;
                        t29 = 0xfffffffffffffff4;
                        _cse113 = t309 + _cse111;
                        _cse112 = _cse113 + _cse110;
                        t30 = _cse112;
                        t31 = _cse112;
                        t32 = 0x187594;
                        goto L_0x10000f10;
                      }
                      // b271 @0x100010e0
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                      t26 = 0x17c8e0;
                      _cse115 = -t309;
                      _cse114 = _cse115 & 0x3;
                      t27 = (t308 - _cse114) & 0xfffffffffffffffc;
                      t28 = 0x9;
                      t29 = 0x1010101;
                      t30 = 0xfffffffffffffffc;
                      t31 = _cse114;
                      t32 = 0x187594;
                      goto L_0x10000f10;
                    }
                    // b256 @0x10000ff0
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                    t26 = 0x18;
                    t27 = t308;
                    t28 = 0x9;
                    t29 = 0x19;
                    t30 = t311;
                    t31 = 0x1b;
                    t32 = 0x187594;
                    goto L_0x10000f10;
                  }
                  // b252 @0x10000fb0
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                  t26 = 0x186208;
                  t27 = t308;
                  t28 = 0x7;
                  t29 = t311;
                  t30 = t311;
                  t31 = 0x1b;
                  t32 = 0x187594;
                  goto L_0x10000f10;
                }
                // b247 @0x10000f60
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                t26 = 0x0; /* t26: never set up on this edge */
                t27 = t308;
                t28 = 0x3;
                t29 = 0x19;
                t30 = 0x1a;
                t31 = 0x1b;
                t32 = 0x187594;
                goto L_0x10000f10;
              }
              goto L_0x10000ef0;
            }
            // b188 @0x10000bb0
            t20 = 0x0; /* t20: never set up on this edge */
            t21 = 0x75;
            t22 = 0x0;
            t23 = 0x1a;
            t24 = 0x173;
            goto L_0x10000970;
          }
          // b171 @0x10000aa0
          t20 = 0x221;
          t21 = 0x77;
          t22 = 0x0;
          t23 = 0x179d00;
          t24 = 0x173;
          goto L_0x10000970;
        }
        // b157 @0x100009c0
        t20 = 0x0; /* t20: never set up on this edge */
        t21 = 0x79;
        t22 = t236;
        t23 = 0x18;
        t24 = 0x181aa8;
        goto L_0x10000970;
      }
      // b64 @0x100003f0
      // b71 @0x10000460
      t5 = 0x9;
      t6 = 0x18;
      t3 = 0xf;
      t4 = 0x9;
L_0x10000380:
      // b57 @0x10000380
      // b62 @0x100003d0
      if (t80 != 0x0) {
        goto L_0x10000430;
      } else {
        goto L_0x10000440;
      }
    }
    // b47 @0x100002e0
    // b51 @0x10000320
    t115 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint32_t*)((uint32_t*)((t81 + t115))));
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t115 | t83;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011110;
    // b61 @0x100003c0
    _cse116 = t115 | t80;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse116;
    t118 = sub_16e220(__entry_x27, 0x0, _cse116, t115, _cse116, 0x221, t83, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011110;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aba0;
    // b67 @0x10000420
    _cse117 = __entry_x25 + 0x70;
    t132 = (*(uint64_t*)((uint64_t*)(_cse117)));
    (*(uint64_t*)((uint64_t*)(_cse117))) = t132 - 0xb0;
    t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t132))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t132 + 0x8)))) = t133;
    t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t132 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t132 + 0x18)))) = t134;
    t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t132 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t132 + 0x28)))) = t135;
    t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t132 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t132 + 0x38)))) = t136;
    _cse118 = __entry_x25 + 0xc8;
    t137 = (*(uint64_t*)((uint64_t*)(_cse118)));
    _cse119 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t132 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse119)));
    (*(uint64_t*)((uint64_t*)((t132 + 0x48)))) = t137;
    _cse120 = __entry_x25 + 0xd8;
    t138 = (*(uint64_t*)((uint64_t*)(_cse120)));
    _cse121 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t132 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse121)));
    (*(uint64_t*)((uint64_t*)((t132 + 0x58)))) = t138;
    _cse122 = __entry_x25 + 0xe8;
    t139 = (*(uint64_t*)((uint64_t*)(_cse122)));
    _cse123 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t132 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse123)));
    (*(uint64_t*)((uint64_t*)((t132 + 0x68)))) = t139;
    _cse124 = __entry_x25 + 0xf8;
    t140 = (*(uint64_t*)((uint64_t*)(_cse124)));
    _cse125 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t132 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse125)));
    (*(uint64_t*)((uint64_t*)((t132 + 0x78)))) = t140;
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse119))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse118))) = t141;
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse121))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse120))) = t142;
    t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse123))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse122))) = t143;
    (*(uint64_t*)((uint64_t*)(_cse125))) = t132;
    (*(uint64_t*)((uint64_t*)(_cse124))) = 0x62011110;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t144 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b74 @0x10000490
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))) == 0x1) {
      // b79 @0x100004e0
      // b86 @0x10000550
      t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if (t180 != 0x0) {
        // b90 @0x10000590
        // b96 @0x100005f0
        t184 = (*(uint64_t*)((uint64_t*)((t180 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b103 @0x10000660
        if (t184 != 0x0) {
          // b110 @0x100006d0
          // b121 @0x10000780
          t205 = (*(uint32_t*)((uint32_t*)((t180 + 0x8))));
          // b129 @0x10000800
          if (t205 != 0x0) {
            // b136 @0x10000870
            // b142 @0x100008d0
            // b148 @0x10000930
            // b153 @0x10000980
            // b159 @0x100009e0
            // b165 @0x10000a40
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((int64_t)((int32_t)((uint32_t)(((uint64_t)(t205) + 0x2)))) * 0x55555556) >> 0x3f;
            // b172 @0x10000ab0
            // b180 @0x10000b30
            // b189 @0x10000bc0
            _cse126 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t205) + 0x2)))) * 0x55555556;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(((uint32_t)(((_cse126 >> 0x20) + (_cse126 >> 0x3f))) << 0x2)) & 0xffffffff;
            // b195 @0x10000c20
            _cse127 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t205) + 0x2)))) * 0x55555556;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((uint64_t)(((uint32_t)(((_cse127 >> 0x20) + (_cse127 >> 0x3f))) << 0x2)) & 0xffffffff) | 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ae10;
            // b203 @0x10000ca0
            _cse128 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t205) + 0x2)))) * 0x55555556;
            t258 = sub_16e220(__entry_x27, 0x2, 0x18, _cse128, 0x55555556, 0x17d8f4, (uint64_t)(((uint32_t)(((_cse128 >> 0x20) + (_cse128 >> 0x3f))) << 0x2)) & 0xffffffff, 0x170cd4);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ae10;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015070;
            t25 = 0x0; /* t25: never set up on this edge */
            goto L_0x10000d00;
          }
          // b135 @0x10000860
          t8 = t205;
          t9 = 0x180ec0;
          t10 = 0x18;
          goto L_0x10000600;
        }
        // b111 @0x100006e0
        t8 = 0x5;
        t9 = 0x181aa8;
        t10 = 0x1f9;
        goto L_0x10000600;
      }
      // b91 @0x100005a0
      t8 = 0x8;
      t9 = 0x181aa8;
      t10 = 0x182308;
L_0x10000600:
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
      // b104 @0x10000670
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
        // b112 @0x100006f0
        // b122 @0x10000790
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xcd140;
        // b130 @0x10000810
        t17 = 0x0;
        t18 = 0x18;
        t19 = 0x1a;
        goto L_0x10000880;
      }
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b260;
      t16 = 0x18;
      t17 = 0x0;
      t8 = 0x60;
      t18 = 0x18;
      t19 = 0x1a;
      goto L_0x100007a0;
    }
    // b80 @0x100004f0
    // b87 @0x10000560
    t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t181 == 0x0) {
      // b93 @0x100005c0
      t8 = 0x8;
      t9 = 0x0; /* t9: never set up on this edge */
      t10 = 0x182308;
L_0x10000620:
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
      // b106 @0x10000690
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
        // b117 @0x10000740
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b260;
        t16 = 0x18;
        t17 = 0x0;
        t8 = 0x52;
        t18 = 0x18;
        t19 = 0x1a;
        goto L_0x100007a0;
      }
      // b116 @0x10000730
      // b125 @0x100007c0
      t17 = 0x0;
      t18 = 0x18;
      t19 = 0x1a;
      goto L_0x10000830;
    }
    // b92 @0x100005b0
    // b98 @0x10000610
    t185 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t186 = (*(uint64_t*)((uint64_t*)((t181 + t185))));
    // b105 @0x10000680
    if (t186 != 0x0) {
      // b114 @0x10000710
      // b124 @0x100007b0
      t221 = (*(uint32_t*)((uint32_t*)((t181 + 0x8))));
      // b131 @0x10000820
      if (t221 == 0x0) {
        // b138 @0x10000890
        t8 = t221;
        t9 = 0x180ec0;
        t10 = 0x18;
        goto L_0x10000620;
      }
      goto L_0x100008a0;
    }
    // b115 @0x10000720
    t8 = 0x5;
    t9 = 0x0; /* t9: never set up on this edge */
    t10 = 0x1f9;
    goto L_0x10000620;
  }
  // b36 @0x10000230
  t5 = 0x9;
  t6 = 0x16f;
  t3 = 0x48;
  t4 = 0x180ec0;
  goto L_0x10000190;
L_0x100008a0:
  // b139 @0x100008a0
  // b143 @0x100008e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t221) & 0x3;
  // b149 @0x10000940
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b154 @0x10000990
  if ((uint32_t)(((uint64_t)(t221) & 0x3)) != 0x0) {
    // b161 @0x10000a00
    // b167 @0x10000a60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t185;
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
      goto L_0x10000ae0;
    }
    // b174 @0x10000ad0
    // b182 @0x10000b50
    t17 = 0x189600;
    t8 = 0x1a;
    t18 = t185;
    t19 = 0x1b;
L_0x10000830:
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xcaa30;
L_0x10000880:
    // b137 @0x10000880
    t237 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t238 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t237)))) = (uint32_t)(t238);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b260;
    t16 = t238;
    t9 = t237;
    t10 = 0x0;
    goto L_0x100007a0;
  }
  // b160 @0x100009f0
  // b166 @0x10000a50
  // b173 @0x10000ac0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((((int32_t)(t221) >> 0x1f) >> 0x1e)) & 0xffffffff;
  // b181 @0x10000b40
  // b190 @0x10000bd0
  // b196 @0x10000c30
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t221) + ((uint64_t)((((int32_t)(t221) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x3;
  // b204 @0x10000cb0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t221) + ((uint64_t)((((int32_t)(t221) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x3) + 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200afa0;
  // b210 @0x10000d10
  t272 = sub_16e220(__entry_x27, 0x1, ((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t221) + ((uint64_t)((((int32_t)(t221) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x3) + 0x1, 0x8, 0x12, 0x170cd4, 0x17da3c, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200afa0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015070;
  t25 = 0x0; /* t25: never set up on this edge */
L_0x10000d00:
  // b209 @0x10000d00
  _cse129 = __entry_x25 + 0x70;
  t259 = (*(uint64_t*)((uint64_t*)(_cse129)));
  (*(uint64_t*)((uint64_t*)(_cse129))) = t259 - 0xb0;
  t260 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t259))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t259 + 0x8)))) = t260;
  t261 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t259 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t259 + 0x18)))) = t261;
  t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t259 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t259 + 0x28)))) = t262;
  t263 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t259 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t259 + 0x38)))) = t263;
  _cse130 = __entry_x25 + 0xc8;
  t264 = (*(uint64_t*)((uint64_t*)(_cse130)));
  _cse131 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t259 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse131)));
  (*(uint64_t*)((uint64_t*)((t259 + 0x48)))) = t264;
  _cse132 = __entry_x25 + 0xd8;
  t265 = (*(uint64_t*)((uint64_t*)(_cse132)));
  _cse133 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t259 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse133)));
  (*(uint64_t*)((uint64_t*)((t259 + 0x58)))) = t265;
  _cse134 = __entry_x25 + 0xe8;
  t266 = (*(uint64_t*)((uint64_t*)(_cse134)));
  _cse135 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t259 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse135)));
  (*(uint64_t*)((uint64_t*)((t259 + 0x68)))) = t266;
  _cse136 = __entry_x25 + 0xf8;
  t267 = (*(uint64_t*)((uint64_t*)(_cse136)));
  _cse137 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t259 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse137)));
  (*(uint64_t*)((uint64_t*)((t259 + 0x78)))) = t267;
  t268 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = t268;
  t269 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse133))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse132))) = t269;
  t270 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse135))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse134))) = t270;
  (*(uint64_t*)((uint64_t*)(_cse137))) = t259;
  (*(uint64_t*)((uint64_t*)(_cse136))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t271 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, t25);
  // b214 @0x10000d50
  t273 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse138 = __entry_x25 + 0xc0;
  t274 = (*(uint64_t*)((uint64_t*)(_cse138)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t273 | t274;
  (*(uint64_t*)((uint64_t*)(_cse138))) = 0x0;
  // b218 @0x10000d90
  if (0x1 <= (int32_t)((uint32_t)((t273 | t274)))) {
    // b221 @0x10000dc0
    // b224 @0x10000df0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620150d0;
    // b227 @0x10000e20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620150d0;
    t291 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x1a, 0x185, 0x68, 0x206, 0x180ec0);
    if (t291 == 0x0) {
      // b229 @0x10000e40
      _cse139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t292 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse139)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse139;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %2292 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2290)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b230 @0x10000e50
    t293 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t291)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t291;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2300 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2298)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b222 @0x10000dd0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015480;
  // b225 @0x10000e00
  _cse140 = __entry_x25 + 0xf0;
  t276 = (*(uint64_t*)((uint64_t*)(_cse140)));
  _cse141 = __entry_x25 + 0xc8;
  t277 = (*(uint64_t*)((uint64_t*)(_cse141)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t277;
  _cse142 = __entry_x25 + 0xd8;
  t278 = (*(uint64_t*)((uint64_t*)(_cse142)));
  _cse143 = t273 | t274;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse143;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t278;
  _cse144 = __entry_x25 + 0xe8;
  t279 = (*(uint64_t*)((uint64_t*)(_cse144)));
  _cse145 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse145)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t279;
  _cse146 = __entry_x25 + 0xf8;
  t280 = (*(uint64_t*)((uint64_t*)(_cse146)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t280;
  t281 = (*(uint64_t*)((uint64_t*)((t276 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t276)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t281;
  t282 = (*(uint64_t*)((uint64_t*)((t276 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t276 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t282;
  t283 = (*(uint64_t*)((uint64_t*)((t276 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t276 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t283;
  t284 = (*(uint64_t*)((uint64_t*)((t276 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t276 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t284;
  t285 = (*(uint64_t*)((uint64_t*)((t276 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t276 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse141))) = t285;
  t286 = (*(uint64_t*)((uint64_t*)((t276 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t276 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse142))) = t286;
  t287 = (*(uint64_t*)((uint64_t*)((t276 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse145))) = (*(uint64_t*)((uint64_t*)((t276 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse144))) = t287;
  t288 = (*(uint64_t*)((uint64_t*)((t276 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse140))) = (*(uint64_t*)((uint64_t*)((t276 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse146))) = t288;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t276;
  t289 = sub_16e25c(__entry_x27, _cse143, 0x249, 0x1a, 0x185, 0x1, _cse143, t274);
  _cse147 = t280 + 0x10;
  t290 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse147)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse147;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2258 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2256)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ae0:
  // b175 @0x10000ae0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b260;
  t16 = 0x10;
  t17 = 0x187594;
  t8 = 0x1a;
  t18 = t185;
  t19 = 0x1b;
  t9 = 0x1c;
  t10 = 0x0;
L_0x100007a0:
  // b123 @0x100007a0
  _cse148 = __entry_x25 + 0xf0;
  t206 = (*(uint64_t*)((uint64_t*)(_cse148)));
  _cse149 = __entry_x25 + 0xc8;
  t207 = (*(uint64_t*)((uint64_t*)(_cse149)));
  _cse150 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse150)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t207;
  _cse151 = __entry_x25 + 0xd8;
  t208 = (*(uint64_t*)((uint64_t*)(_cse151)));
  _cse152 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse152)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t208;
  _cse153 = __entry_x25 + 0xe8;
  t209 = (*(uint64_t*)((uint64_t*)(_cse153)));
  _cse154 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse154)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t209;
  _cse155 = __entry_x25 + 0xf8;
  t210 = (*(uint64_t*)((uint64_t*)(_cse155)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t210;
  t211 = (*(uint64_t*)((uint64_t*)((t206 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t206)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t211;
  t212 = (*(uint64_t*)((uint64_t*)((t206 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t206 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t212;
  t213 = (*(uint64_t*)((uint64_t*)((t206 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t206 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t213;
  t214 = (*(uint64_t*)((uint64_t*)((t206 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t206 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t214;
  t215 = (*(uint64_t*)((uint64_t*)((t206 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse150))) = (*(uint64_t*)((uint64_t*)((t206 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse149))) = t215;
  t216 = (*(uint64_t*)((uint64_t*)((t206 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse152))) = (*(uint64_t*)((uint64_t*)((t206 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse151))) = t216;
  t217 = (*(uint64_t*)((uint64_t*)((t206 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse154))) = (*(uint64_t*)((uint64_t*)((t206 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse153))) = t217;
  t218 = (*(uint64_t*)((uint64_t*)((t206 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse148))) = (*(uint64_t*)((uint64_t*)((t206 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse155))) = t218;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t206;
  t219 = sub_16e25c(__entry_x27, t16, t17, t8, t18, t19, t9, t10);
  _cse156 = t210 + 0x10;
  t220 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse156)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse156;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1451 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1449)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000920:
  // b147 @0x10000920
  t20 = 0x0; /* t20: never set up on this edge */
  t21 = 0x1b;
  t22 = t236;
  t23 = 0x14;
  t24 = 0x179b24;
L_0x10000970:
  // b152 @0x10000970
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009520;
  // b158 @0x100009d0
  _cse157 = __entry_x25 + 0xf0;
  t242 = (*(uint64_t*)((uint64_t*)(_cse157)));
  _cse158 = __entry_x25 + 0xc8;
  t243 = (*(uint64_t*)((uint64_t*)(_cse158)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t236;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t243;
  _cse159 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse159)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t239;
  _cse160 = __entry_x25 + 0xe8;
  t244 = (*(uint64_t*)((uint64_t*)(_cse160)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t236;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t244;
  _cse161 = __entry_x25 + 0xf8;
  t245 = (*(uint64_t*)((uint64_t*)(_cse161)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t245;
  t246 = (*(uint64_t*)((uint64_t*)((t242 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t242)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t246;
  t247 = (*(uint64_t*)((uint64_t*)((t242 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t242 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t247;
  t248 = (*(uint64_t*)((uint64_t*)((t242 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t242 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t248;
  t249 = (*(uint64_t*)((uint64_t*)((t242 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t242 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t249;
  t250 = (*(uint64_t*)((uint64_t*)((t242 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t242 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse158))) = t250;
  t251 = (*(uint64_t*)((uint64_t*)((t242 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse159))) = (*(uint64_t*)((uint64_t*)((t242 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t251;
  t252 = (*(uint64_t*)((uint64_t*)((t242 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t242 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse160))) = t252;
  t253 = (*(uint64_t*)((uint64_t*)((t242 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse157))) = (*(uint64_t*)((uint64_t*)((t242 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse161))) = t253;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t242;
  t254 = sub_16e25c(__entry_x27, t20, 0x0, t21, t22, t23, t236, t24);
  _cse162 = t245 + 0x10;
  t255 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse162)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse162;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1747 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1745)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ef0:
  // b240 @0x10000ef0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
  t26 = 0x0; /* t26: never set up on this edge */
  t27 = 0x0;
  t28 = 0x3f;
  t29 = 0x0; /* t29: never set up on this edge */
  t30 = 0x1a;
  t31 = 0x0; /* t31: never set up on this edge */
  t32 = 0x181aa8;
L_0x10000f10:
  // b242 @0x10000f10
  _cse163 = __entry_x25 + 0xf0;
  t312 = (*(uint64_t*)((uint64_t*)(_cse163)));
  _cse164 = __entry_x25 + 0xc8;
  t313 = (*(uint64_t*)((uint64_t*)(_cse164)));
  _cse165 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse165)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t313;
  _cse166 = __entry_x25 + 0xd8;
  t314 = (*(uint64_t*)((uint64_t*)(_cse166)));
  _cse167 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse167)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t314;
  _cse168 = __entry_x25 + 0xe8;
  t315 = (*(uint64_t*)((uint64_t*)(_cse168)));
  _cse169 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse169)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t315;
  _cse170 = __entry_x25 + 0xf8;
  t316 = (*(uint64_t*)((uint64_t*)(_cse170)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t316;
  t317 = (*(uint64_t*)((uint64_t*)((t312 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t312)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t317;
  t318 = (*(uint64_t*)((uint64_t*)((t312 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t312 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t318;
  t319 = (*(uint64_t*)((uint64_t*)((t312 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t312 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t319;
  t320 = (*(uint64_t*)((uint64_t*)((t312 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t312 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t320;
  t321 = (*(uint64_t*)((uint64_t*)((t312 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse165))) = (*(uint64_t*)((uint64_t*)((t312 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse164))) = t321;
  t322 = (*(uint64_t*)((uint64_t*)((t312 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse167))) = (*(uint64_t*)((uint64_t*)((t312 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse166))) = t322;
  t323 = (*(uint64_t*)((uint64_t*)((t312 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse169))) = (*(uint64_t*)((uint64_t*)((t312 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse168))) = t323;
  t324 = (*(uint64_t*)((uint64_t*)((t312 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse163))) = (*(uint64_t*)((uint64_t*)((t312 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse170))) = t324;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t312;
  t325 = sub_16e25c(__entry_x27, t26, t27, t28, t29, t30, t31, t32);
  _cse171 = t316 + 0x10;
  t326 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse171)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse171;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2520 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2518)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001220:
    // b291 @0x10001220
    t327 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse172 = (uint64_t)((uint32_t)(((t311 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t327 + t310)))) = (_cse172 << 0x20) | _cse172;
    // b292 @0x10001230
    _cse175 = (uint64_t)((uint32_t)(((t311 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse174 = _cse175 << 0x20;
    _cse173 = _cse174 | _cse175;
    (*(uint64_t*)((uint64_t*)((t327 + 0x8)))) = _cse173;
    (*(uint64_t*)((uint64_t*)((t327 + 0x10)))) = _cse173;
    (*(uint64_t*)((uint64_t*)((t327 + 0x18)))) = _cse173;
    // b293 @0x10001240
    _cse176 = __entry_x25 + 0xd0;
    t328 = (*(uint64_t*)((uint64_t*)(_cse176)));
    (*(uint64_t*)((uint64_t*)(_cse176))) = t328 - 0x20;
    // b294 @0x10001250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t327 + 0x20;
    // b295 @0x10001260
    if ((t328 - 0x20) <= 0x1f) {
      // b296 @0x10001270
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
      t26 = 0x18;
      t27 = 0x1b;
      t28 = t327;
      t29 = 0x20;
      t30 = 0x1f;
      t31 = 0x1b;
      t32 = 0x296;
      goto L_0x10000f10;
    } else {
      // b297 @0x10001280
      continue;
    }
  }
L_0x10000bf0:
  // b192 @0x10000bf0
  if (t240 != 0x0) {
    // b199 @0x10000c60
    // b206 @0x10000cd0
    // b211 @0x10000d20
    (*(uint32_t*)((uint32_t*)((t240 + t187)))) = 0xd4670;
    // b215 @0x10000d60
    t11 = 0xd4670;
    t12 = 0x17f26c;
    t13 = 0x16c;
    t14 = 0x12;
    t15 = 0x0;
  } else {
    // b200 @0x10000c70
    t12 = 0x41;
    t13 = 0x16c;
    t14 = 0x12;
    t15 = 0x4;
  }
L_0x100006b0:
  // b108 @0x100006b0
  t189 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010dc0;
  // b119 @0x10000760
  _cse177 = __entry_x25 + 0xf0;
  t190 = (*(uint64_t*)((uint64_t*)(_cse177)));
  _cse178 = __entry_x25 + 0xc8;
  t191 = (*(uint64_t*)((uint64_t*)(_cse178)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t189;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t191;
  _cse179 = __entry_x25 + 0xd8;
  t192 = (*(uint64_t*)((uint64_t*)(_cse179)));
  _cse180 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse180)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t192;
  _cse181 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse181)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t183;
  _cse182 = __entry_x25 + 0xf8;
  t193 = (*(uint64_t*)((uint64_t*)(_cse182)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t193;
  t194 = (*(uint64_t*)((uint64_t*)((t190 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t190)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t194;
  t195 = (*(uint64_t*)((uint64_t*)((t190 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t190 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t195;
  t196 = (*(uint64_t*)((uint64_t*)((t190 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t190 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t196;
  t197 = (*(uint64_t*)((uint64_t*)((t190 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t190 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t197;
  t198 = (*(uint64_t*)((uint64_t*)((t190 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t190 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse178))) = t198;
  t199 = (*(uint64_t*)((uint64_t*)((t190 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse180))) = (*(uint64_t*)((uint64_t*)((t190 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse179))) = t199;
  t200 = (*(uint64_t*)((uint64_t*)((t190 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse181))) = (*(uint64_t*)((uint64_t*)((t190 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t200;
  t201 = (*(uint64_t*)((uint64_t*)((t190 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse177))) = (*(uint64_t*)((uint64_t*)((t190 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse182))) = t201;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t190;
  t202 = sub_16e25c(__entry_x27, t11, 0x0, t12, t13, t14, 0x0, t15);
  _cse183 = t193 + 0x10;
  t203 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse183)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse183;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1352 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1350)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000440:
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011250;
  t7 = 0xd;
L_0x10000220:
  // b35 @0x10000220
  _cse184 = __entry_x25 + 0xf0;
  t85 = (*(uint64_t*)((uint64_t*)(_cse184)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t80;
  _cse185 = __entry_x25 + 0xd8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse185)));
  _cse186 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse186)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t86;
  _cse187 = __entry_x25 + 0xe8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse187)));
  _cse188 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse188)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t87;
  _cse189 = __entry_x25 + 0xf8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse189)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t85 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t85 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t85 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t85 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t85 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t85 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse186))) = (*(uint64_t*)((uint64_t*)((t85 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse185))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t85 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse188))) = (*(uint64_t*)((uint64_t*)((t85 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse187))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t85 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse184))) = (*(uint64_t*)((uint64_t*)((t85 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse189))) = t96;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t85;
  t97 = sub_16e25c(__entry_x27, 0x18, 0x0, t7, t6, 0x19, t3, t4);
  _cse190 = t88 + 0x10;
  t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse190)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse190;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %501 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%499)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000430:
  // b68 @0x10000430
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xd6d80;
  // b81 @0x10000500
L_0x10000250:
  // b38 @0x10000250
  t99 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint32_t*)((uint32_t*)((t80 + t99)))) = (uint32_t)(t100);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010f10;
  // b40 @0x10000270
  _cse191 = __entry_x25 + 0xf0;
  t101 = (*(uint64_t*)((uint64_t*)(_cse191)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t80;
  _cse192 = __entry_x25 + 0xd8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse192)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t102;
  _cse193 = __entry_x25 + 0xe8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse193)));
  _cse194 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse194)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t103;
  _cse195 = __entry_x25 + 0xf8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse195)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t101 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t101 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t101 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t101 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t101 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t101 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse192))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t101 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse194))) = (*(uint64_t*)((uint64_t*)((t101 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse193))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t101 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse191))) = (*(uint64_t*)((uint64_t*)((t101 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse195))) = t112;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t101;
  t113 = sub_16e25c(__entry_x27, t100, 0x0, t5, t6, 0x19, t99, 0x0);
  _cse196 = t104 + 0x10;
  t114 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse196)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse196;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %602 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%600)), const:i64(0x3)), const:i64(0x63000000))");
}
