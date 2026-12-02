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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144;
  uint64_t t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156;
  uint64_t t157, t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, t169;
  uint64_t t170, t171, t172, t173, t174, t175, t176, t177, t178, t179, t180, t181;
  uint64_t t182, t183, t185, t186, t187, t188, t189, t190, t191, t192, t193, t194;
  uint64_t t195, t196, t197, t199, t200, t201, t202, t203, t204, t205, t206, t207;
  uint64_t t208, t209, t210, t211, t212, t213, t214, t215, t216, t217, t218, t220;
  uint64_t t221, t222, t223, t224, t225, t226, t227, t228, t229, t230, t231, t232;
  uint64_t t233, t234, t235, t236, t237, t238, t239, t240, t241, t242, t243, t244;
  uint64_t t245, t246, t247, t248, t249, t250, t251, t252, t253, t254, t255, t256;
  uint64_t t257, t258, t259, t260, t261, t262, t263, t264, t265, t266, t267, t268;
  uint64_t t269, t270, t271, t272, t273, t274, t275, t276, t277, t278, t279, t280;
  uint64_t t281, t282, t283, t284, t285, t286, t287, t288, t289, t290, t291, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse23, _cse22, _cse21, _cse20, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48;
  uint64_t _cse49, _cse50, _cse51, _cse52, _cse53, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61;
  uint64_t _cse62, _cse63, _cse66, _cse67, _cse68, _cse70, _cse72, _cse71, _cse74, _cse75, _cse77, _cse78;
  uint64_t _cse80, _cse82, _cse81, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse93;
  uint64_t _cse92, _cse95, _cse94, _cse97, _cse96, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104;
  uint64_t _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113, _cse114, _cse115, _cse116;
  uint64_t _cse117, _cse118, _cse119, _cse120, _cse121, _cse122, _cse123, _cse124, _cse125, _cse126, _cse127, _cse128;
  uint64_t _cse129, _cse130, _cse131, _cse132, _cse133, _cse134, _cse135, _cse136, _cse137, _cse138, _cse139, _cse140;
  uint64_t _cse141, _cse142, _cse143, _cse144, _cse145, _cse146, _cse147, _cse148, _cse149, _cse150, _cse151, _cse152;
  uint64_t _cse153, _cse154, _cse157, _cse156, _cse155, _cse158, _cse159, _cse160, _cse161, _cse162, _cse163, _cse164;
  uint64_t _cse165, _cse166, _cse167, _cse168, _cse169, _cse170, _cse171, _cse172, _cse173, _cse174, _cse175, _cse176;
  uint64_t _cse177, _cse178;
  uint32_t t47, t168, t184, t198, t219, _cse54, _cse69, _cse73, _cse76, _cse79, _cse83;
  uint8_t _cse64, _cse65;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t30 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t30 - 0xc0;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x18)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x28)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x38)))) = t34;
  _cse1 = __entry_x25 + 0xc8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x48)))) = t35;
  _cse3 = __entry_x25 + 0xd8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x58)))) = t36;
  _cse5 = __entry_x25 + 0xe8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x68)))) = t37;
  _cse7 = __entry_x25 + 0xf8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x78)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t43 != 0x0) {
    // b2 @0x10000010
    // b4 @0x10000030
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xc8320;
    // b6 @0x10000050
    t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint32_t*)((uint32_t*)((t43 + t45)))) = 0xc8320;
    t0 = t45;
    t1 = 0x0;
  } else {
    // b3 @0x10000020
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x181aa8;
  }
  // b5 @0x10000040
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t44 == 0x0) {
    // b8 @0x10000070
    t2 = 0x8;
    t3 = 0x0; /* t3: never set up on this edge */
L_0x10000090:
    // b10 @0x10000090
    // b13 @0x100000c0
    if (t43 == 0x0) {
      // b16 @0x100000f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011250;
      t4 = 0x39;
      goto L_0x10000120;
    }
    // b15 @0x100000e0
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xd9490;
    goto L_0x10000150;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t46 = (*(uint64_t*)((uint64_t*)((t44 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t46;
  if (t46 == 0x0) {
    // b12 @0x100000b0
    t2 = 0x20;
    t3 = t44;
    t0 = 0x18;
    t1 = 0x1f1;
    goto L_0x10000090;
  }
  // b11 @0x100000a0
  // b14 @0x100000d0
  t47 = (*(uint32_t*)((uint32_t*)((t44 + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47;
  // b17 @0x10000100
  if (0x1d > t47) {
    // b21 @0x10000140
    // b23 @0x10000160
    if ((int32_t)(t47) <= 0x14) {
      // b25 @0x10000180
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t47) - 0x10;
      // b29 @0x100001c0
      if (0x3 > (uint32_t)(((uint64_t)(t47) - 0x10))) {
        // b33 @0x10000200
        // b37 @0x10000240
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x18))));
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint32_t*)((uint32_t*)((t44 + 0x8))));
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint32_t*)((uint32_t*)((t44 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b54 @0x10000350
        t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
        (*(uint64_t*)((uint64_t*)((t108 + 0xb0)))) = t43;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010fd0;
        // b60 @0x100003b0
        t111 = sub_16e220(__entry_x27, t43, 0x17ff78, 0x12, 0x1fc, 0x27a, t108, 0xe);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62010fd0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010810;
        // b66 @0x10000410
        _cse9 = __entry_x25 + 0x70;
        t126 = (*(uint64_t*)((uint64_t*)(_cse9)));
        (*(uint64_t*)((uint64_t*)(_cse9))) = t126 - 0x100;
        t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t126))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t126 + 0x8)))) = t127;
        t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t126 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t126 + 0x18)))) = t128;
        t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t126 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t126 + 0x28)))) = t129;
        t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t126 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t126 + 0x38)))) = t130;
        _cse10 = __entry_x25 + 0xc8;
        t131 = (*(uint64_t*)((uint64_t*)(_cse10)));
        _cse11 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t126 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
        (*(uint64_t*)((uint64_t*)((t126 + 0x48)))) = t131;
        _cse12 = __entry_x25 + 0xd8;
        t132 = (*(uint64_t*)((uint64_t*)(_cse12)));
        _cse13 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t126 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
        (*(uint64_t*)((uint64_t*)((t126 + 0x58)))) = t132;
        _cse14 = __entry_x25 + 0xe8;
        t133 = (*(uint64_t*)((uint64_t*)(_cse14)));
        _cse15 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t126 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
        (*(uint64_t*)((uint64_t*)((t126 + 0x68)))) = t133;
        _cse16 = __entry_x25 + 0xf8;
        t134 = (*(uint64_t*)((uint64_t*)(_cse16)));
        _cse17 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t126 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
        (*(uint64_t*)((uint64_t*)((t126 + 0x78)))) = t134;
        t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse10))) = t135;
        t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t136;
        t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = t137;
        (*(uint64_t*)((uint64_t*)(_cse17))) = t126;
        (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62010fd0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t138 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff00);
        // b72 @0x10000470
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x0;
        // b78 @0x100004d0
        t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        if (t146 != 0x0) {
          // b84 @0x10000530
          // b91 @0x100005a0
          t150 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t151 = (*(uint64_t*)((uint64_t*)((t146 + t150))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t151;
          // b102 @0x10000650
          if (t151 != 0x0) {
            // b110 @0x100006d0
            // b117 @0x10000740
            t198 = (*(uint32_t*)((uint32_t*)((t146 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t198;
            // b124 @0x100007b0
            if (t198 != 0x0) {
              // b128 @0x100007f0
              // b134 @0x10000850
              t203 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) + 0xb0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t203;
              t204 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t150 | t204;
              // b139 @0x100008a0
              if ((uint32_t)(t204) != 0x10) {
                // b146 @0x10000910
                // b152 @0x10000970
                if ((uint32_t)(t204) != 0x12) {
                  // b160 @0x100009f0
                  // b167 @0x10000a60
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t150;
                  // b175 @0x10000ae0
                  if ((uint32_t)(t204) != 0x11) {
                    // b182 @0x10000b50
L_0x10000b00:
                    // b177 @0x10000b00
                    // b185 @0x10000b80
                    // b191 @0x10000be0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)((((int32_t)((uint32_t)(((uint64_t)(t198) + 0x10))) >> 0x1f) >> 0x1c)) & 0xffffffff;
                    // b196 @0x10000c30
                    _cse18 = (uint64_t)(t198) + 0x10;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse18 + ((uint64_t)((((int32_t)((uint32_t)(_cse18)) >> 0x1f) >> 0x1c)) & 0xffffffff);
                    // b200 @0x10000c70
                    _cse19 = (uint64_t)(t198) + 0x10;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (_cse19 + ((uint64_t)((((int32_t)((uint32_t)(_cse19)) >> 0x1f) >> 0x1c)) & 0xffffffff)) & 0xfffffff0;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010a50;
                    // b203 @0x10000ca0
                    _cse23 = (uint64_t)(t198) + 0x10;
                    _cse22 = _cse23 + ((uint64_t)((((int32_t)((uint32_t)(_cse23)) >> 0x1f) >> 0x1c)) & 0xffffffff);
                    _cse21 = _cse22 & 0xfffffff0;
                    _cse20 = t150 | _cse21;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
                    t238 = sub_16e220(__entry_x27, 0x0, _cse20, t150, _cse20, _cse21, 0x11, 0x11);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62010a50;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015070;
                    t22 = 0x186768;
                    goto L_0x10000c00;
                  }
                  // b181 @0x10000b40
                  // b189 @0x10000bc0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x18;
                  t8 = 0x11;
                  goto L_0x10000980;
                }
                // b161 @0x10000a00
                // b168 @0x10000a70
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x20;
                t8 = 0x13;
                goto L_0x10000980;
              }
              // b147 @0x10000920
              t8 = 0x1fa;
L_0x10000980:
              // b153 @0x10000980
              t219 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t219;
              // b162 @0x10000a10
              if (t219 >= (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))))) {
                // b170 @0x10000a90
                goto L_0x10000b00;
              }
              // b169 @0x10000a80
              goto L_0x10000af0;
            }
            // b129 @0x10000800
            t8 = 0x221;
            t9 = 0x52;
            t10 = 0x0;
            t11 = 0x179d00;
            t12 = 0x3;
            goto L_0x100005b0;
          }
          // b111 @0x100006e0
          t8 = t150;
          t9 = 0x55;
          t10 = 0x0; /* t10: never set up on this edge */
          t11 = 0x3;
          t12 = 0x1f9;
          goto L_0x100005b0;
        }
        // b85 @0x10000540
        t8 = 0x2;
        t9 = 0x58;
        t10 = 0x0; /* t10: never set up on this edge */
        t11 = 0x1d;
        t12 = 0x180ec0;
        goto L_0x100005b0;
      }
      // b32 @0x100001f0
      // b36 @0x10000230
      t2 = 0x1a;
      t3 = 0x16f;
      t0 = 0x20;
      t1 = 0x18ac04;
      goto L_0x10000280;
    }
    // b26 @0x10000190
    // b28 @0x100001b0
    if (t47 != 0x15) {
      // b30 @0x100001d0
      // b34 @0x10000210
      if (t47 == 0x16) {
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620111d0;
        // b44 @0x100002b0
        t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        _cse24 = t79 | t46;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse24;
        t80 = sub_16e220(__entry_x27, 0x0, _cse24, t79, _cse24, 0x17ca50, 0x179, 0xd);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620111d0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b270;
        // b50 @0x10000310
        _cse25 = __entry_x25 + 0x70;
        t82 = (*(uint64_t*)((uint64_t*)(_cse25)));
        (*(uint64_t*)((uint64_t*)(_cse25))) = t82 - 0xb0;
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
        _cse26 = __entry_x25 + 0xc8;
        t87 = (*(uint64_t*)((uint64_t*)(_cse26)));
        _cse27 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t82 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)((t82 + 0x48)))) = t87;
        _cse28 = __entry_x25 + 0xd8;
        t88 = (*(uint64_t*)((uint64_t*)(_cse28)));
        _cse29 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t82 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)((t82 + 0x58)))) = t88;
        _cse30 = __entry_x25 + 0xe8;
        t89 = (*(uint64_t*)((uint64_t*)(_cse30)));
        _cse31 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t82 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)((t82 + 0x68)))) = t89;
        _cse32 = __entry_x25 + 0xf8;
        t90 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t82 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((t82 + 0x78)))) = t90;
        t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = t91;
        t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = t92;
        t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = t93;
        (*(uint64_t*)((uint64_t*)(_cse33))) = t82;
        (*(uint64_t*)((uint64_t*)(_cse32))) = 0x620111d0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t94 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x11;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b290;
        // b62 @0x100003d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200b290;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t125 = sub_161474(__entry_x28, __entry_x27, 0xe, /*undef*/0x0, /*undef*/0x0, 0x11, /*undef*/0x0, 0x180ec0);
        if (t125 == 0x0) {
          // b68 @0x10000430
          _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t141 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %865 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%863)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b69 @0x10000440
        t142 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t125)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t125;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %873 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%871)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b38 @0x10000250
      // b43 @0x100002a0
      if (t47 == 0x18) {
        // b49 @0x10000300
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011090;
        // b56 @0x10000370
        t109 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        _cse35 = t109 | t46;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse35;
        t110 = sub_16e220(__entry_x27, 0x0, _cse35, t109, _cse35, 0x17ca50, 0x179, 0xd);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011090;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009530;
        // b61 @0x100003c0
        _cse36 = __entry_x25 + 0x70;
        t112 = (*(uint64_t*)((uint64_t*)(_cse36)));
        (*(uint64_t*)((uint64_t*)(_cse36))) = t112 - 0xd0;
        t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t112))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t112 + 0x8)))) = t113;
        t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t112 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t112 + 0x18)))) = t114;
        t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t112 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t112 + 0x28)))) = t115;
        t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t112 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t112 + 0x38)))) = t116;
        _cse37 = __entry_x25 + 0xc8;
        t117 = (*(uint64_t*)((uint64_t*)(_cse37)));
        _cse38 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t112 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
        (*(uint64_t*)((uint64_t*)((t112 + 0x48)))) = t117;
        _cse39 = __entry_x25 + 0xd8;
        t118 = (*(uint64_t*)((uint64_t*)(_cse39)));
        _cse40 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t112 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
        (*(uint64_t*)((uint64_t*)((t112 + 0x58)))) = t118;
        _cse41 = __entry_x25 + 0xe8;
        t119 = (*(uint64_t*)((uint64_t*)(_cse41)));
        _cse42 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t112 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
        (*(uint64_t*)((uint64_t*)((t112 + 0x68)))) = t119;
        _cse43 = __entry_x25 + 0xf8;
        t120 = (*(uint64_t*)((uint64_t*)(_cse43)));
        _cse44 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t112 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
        (*(uint64_t*)((uint64_t*)((t112 + 0x78)))) = t120;
        t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse37))) = t121;
        t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse39))) = t122;
        t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse41))) = t123;
        (*(uint64_t*)((uint64_t*)(_cse44))) = t112;
        (*(uint64_t*)((uint64_t*)(_cse43))) = 0x62011090;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t124 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b67 @0x10000420
        t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        t140 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint32_t*)((uint32_t*)((t139 - 0x8)))) = (uint32_t)(t140);
        (*(uint64_t*)((uint64_t*)((t139 - 0x10)))) = t140;
        (*(uint64_t*)((uint64_t*)((t139 - 0x18)))) = t140;
        // b73 @0x10000480
        t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t145 + t140))));
        // b79 @0x100004e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint32_t*)((uint32_t*)((t145 + 0x8))));
        // b86 @0x10000550
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t139 - 0x18;
        // b93 @0x100005c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x14;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620095b0;
        // b104 @0x10000670
        t167 = sub_16e220(__entry_x27, 0xb, 0x12, 0xa, 0x206, 0x14, 0x48, 0x9);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620095b0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008d40;
        // b112 @0x100006f0
        _cse45 = __entry_x25 + 0x70;
        t185 = (*(uint64_t*)((uint64_t*)(_cse45)));
        (*(uint64_t*)((uint64_t*)(_cse45))) = t185 - 0x120;
        t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t185))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t185 + 0x8)))) = t186;
        t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t185 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t185 + 0x18)))) = t187;
        t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t185 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t185 + 0x28)))) = t188;
        t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t185 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t185 + 0x38)))) = t189;
        _cse46 = __entry_x25 + 0xc8;
        t190 = (*(uint64_t*)((uint64_t*)(_cse46)));
        _cse47 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t185 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
        (*(uint64_t*)((uint64_t*)((t185 + 0x48)))) = t190;
        _cse48 = __entry_x25 + 0xd8;
        t191 = (*(uint64_t*)((uint64_t*)(_cse48)));
        _cse49 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t185 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
        (*(uint64_t*)((uint64_t*)((t185 + 0x58)))) = t191;
        _cse50 = __entry_x25 + 0xe8;
        t192 = (*(uint64_t*)((uint64_t*)(_cse50)));
        _cse51 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t185 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
        (*(uint64_t*)((uint64_t*)((t185 + 0x68)))) = t192;
        _cse52 = __entry_x25 + 0xf8;
        t193 = (*(uint64_t*)((uint64_t*)(_cse52)));
        _cse53 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t185 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
        (*(uint64_t*)((uint64_t*)((t185 + 0x78)))) = t193;
        t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse46))) = t194;
        t195 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse48))) = t195;
        t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse50))) = t196;
        (*(uint64_t*)((uint64_t*)(_cse53))) = t185;
        (*(uint64_t*)((uint64_t*)(_cse52))) = 0x620095b0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t197 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffee0);
        // b118 @0x10000750
        t199 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        // b125 @0x100007c0
        t202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        if (0x14 > (uint32_t)(t202)) {
          goto L_0x10000820;
        }
        // b130 @0x10000810
        // b135 @0x10000860
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
          // b140 @0x100008b0
          // b148 @0x10000930
          if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
            // b154 @0x10000990
            // b163 @0x10000a20
            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
              // b171 @0x10000aa0
              // b178 @0x10000b10
              t220 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
              _cse54 = (uint32_t)(t199);
              (*(uint32_t*)((uint32_t*)((t220 - 0x50)))) = _cse54;
              (*(uint32_t*)((uint32_t*)((t220 - 0xc)))) = _cse54;
              // b186 @0x10000b90
              // b192 @0x10000bf0
              // b197 @0x10000c40
              (*(uint64_t*)((uint64_t*)((t220 - 0x68)))) = 0xefcdab8967452301;
              // b201 @0x10000c80
              // b204 @0x10000cb0
              // b207 @0x10000ce0
              (*(uint64_t*)((uint64_t*)((t220 - 0x60)))) = 0x1032547698badcfe;
              // b210 @0x10000d10
              // b212 @0x10000d30
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
              // b215 @0x10000d60
              (*(uint64_t*)((uint64_t*)((t220 - 0x58)))) = 0xc3d2e1f0;
              (*(uint64_t*)((uint64_t*)((t220 - 0x8)))) = t199;
              // b216 @0x10000d70
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t220 - 0x68;
              // b217 @0x10000d80
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t220 - 0x4c;
              // b218 @0x10000d90
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
              // b219 @0x10000da0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008f70;
              // b220 @0x10000db0
              t257 = sub_16e220(__entry_x27, 0xa, 0x12, t220 - 0x68, 0x1c, 0x40, 0x8, 0x206);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008f70;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7b0;
              // b221 @0x10000dc0
              _cse55 = __entry_x25 + 0x70;
              t258 = (*(uint64_t*)((uint64_t*)(_cse55)));
              (*(uint64_t*)((uint64_t*)(_cse55))) = t258 - 0x80;
              t259 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
              (*(uint64_t*)((uint64_t*)(t258))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
              (*(uint64_t*)((uint64_t*)((t258 + 0x8)))) = t259;
              t260 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
              (*(uint64_t*)((uint64_t*)((t258 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
              (*(uint64_t*)((uint64_t*)((t258 + 0x18)))) = t260;
              t261 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
              (*(uint64_t*)((uint64_t*)((t258 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
              (*(uint64_t*)((uint64_t*)((t258 + 0x28)))) = t261;
              t262 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
              (*(uint64_t*)((uint64_t*)((t258 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
              (*(uint64_t*)((uint64_t*)((t258 + 0x38)))) = t262;
              _cse56 = __entry_x25 + 0xc8;
              t263 = (*(uint64_t*)((uint64_t*)(_cse56)));
              _cse57 = __entry_x25 + 0xc0;
              (*(uint64_t*)((uint64_t*)((t258 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
              (*(uint64_t*)((uint64_t*)((t258 + 0x48)))) = t263;
              _cse58 = __entry_x25 + 0xd8;
              t264 = (*(uint64_t*)((uint64_t*)(_cse58)));
              _cse59 = __entry_x25 + 0xd0;
              (*(uint64_t*)((uint64_t*)((t258 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
              (*(uint64_t*)((uint64_t*)((t258 + 0x58)))) = t264;
              _cse60 = __entry_x25 + 0xe8;
              t265 = (*(uint64_t*)((uint64_t*)(_cse60)));
              _cse61 = __entry_x25 + 0xe0;
              (*(uint64_t*)((uint64_t*)((t258 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
              (*(uint64_t*)((uint64_t*)((t258 + 0x68)))) = t265;
              _cse62 = __entry_x25 + 0xf8;
              t266 = (*(uint64_t*)((uint64_t*)(_cse62)));
              _cse63 = __entry_x25 + 0xf0;
              (*(uint64_t*)((uint64_t*)((t258 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
              (*(uint64_t*)((uint64_t*)((t258 + 0x78)))) = t266;
              t267 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
              (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              (*(uint64_t*)((uint64_t*)(_cse56))) = t267;
              t268 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
              (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
              (*(uint64_t*)((uint64_t*)(_cse58))) = t268;
              t269 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
              (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
              (*(uint64_t*)((uint64_t*)(_cse60))) = t269;
              (*(uint64_t*)((uint64_t*)(_cse63))) = t258;
              (*(uint64_t*)((uint64_t*)(_cse62))) = 0x62008f70;
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t270 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
              // b222 @0x10000dd0
              t271 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              if (t271 != 0x0) {
                // b223 @0x10000de0
                // b225 @0x10000e00
                t272 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                t273 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t274 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                (*(uint8_t*)((uint8_t*)((t272 + t273)))) = (uint8_t)(t274);
                // b227 @0x10000e20
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t271 + t272;
                // b228 @0x10000e30
                (*(uint8_t*)((uint8_t*)(((t271 + t272) - 0x1)))) = (uint8_t)(t274);
                // b229 @0x10000e40
                if (0x3 <= t271) {
                  // b230 @0x10000e50
                  // b232 @0x10000e70
                  _cse64 = (uint8_t)(t274);
                  (*(uint8_t*)((uint8_t*)((t272 + 0x1)))) = _cse64;
                  (*(uint8_t*)((uint8_t*)((t272 + 0x2)))) = _cse64;
                  (*(uint8_t*)((uint8_t*)(((t271 + t272) - 0x2)))) = _cse64;
                  // b233 @0x10000e80
                  (*(uint8_t*)((uint8_t*)(((t271 + t272) - 0x3)))) = (uint8_t)(t274);
                  // b234 @0x10000e90
                  if (0x7 <= t271) {
                    // b235 @0x10000ea0
                    // b237 @0x10000ec0
                    _cse65 = (uint8_t)(t274);
                    (*(uint8_t*)((uint8_t*)((t272 + 0x3)))) = _cse65;
                    (*(uint8_t*)((uint8_t*)(((t271 + t272) - 0x4)))) = _cse65;
                    // b238 @0x10000ed0
                    if (0x9 <= t271) {
                      // b239 @0x10000ee0
                      // b241 @0x10000f00
                      // b242 @0x10000f10
                      // b243 @0x10000f20
                      // b244 @0x10000f30
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t272 + (-t272 & 0x3);
                      // b245 @0x10000f40
                      // b246 @0x10000f50
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t271 - (-t272 & 0x3)) & 0xfffffffffffffffc;
                      // b247 @0x10000f60
                      // b248 @0x10000f70
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                      // b249 @0x10000f80
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t274 & 0xff) * 0x1010101;
                      // b250 @0x10000f90
                      (*(uint32_t*)((uint32_t*)((t272 + (-t272 & 0x3))))) = (uint32_t)(((t274 & 0xff) * 0x1010101));
                      // b251 @0x10000fa0
                      _cse66 = -t272 & 0x3;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t272 + _cse66) + ((t271 - _cse66) & 0xfffffffffffffffc);
                      // b252 @0x10000fb0
                      _cse67 = ((-(t272)) & 0x3);
                      (*(uint32_t*)((uint32_t*)((((t272 + _cse67) + ((t271 - _cse67) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t274 & 0xff) * 0x1010101));
                      // b253 @0x10000fc0
                      if (0x9 <= ((t271 - (-t272 & 0x3)) & 0xfffffffffffffffc)) {
                        // b254 @0x10000fd0
                        // b256 @0x10000ff0
                        _cse68 = (t272 + ((-(t272)) & 0x3));
                        _cse70 = (t274 & 0xff) * 0x1010101;
                        _cse69 = (uint32_t)(_cse70);
                        (*(uint32_t*)((uint32_t*)((_cse68 + 0x4)))) = _cse69;
                        (*(uint32_t*)((uint32_t*)((_cse68 + 0x8)))) = _cse69;
                        // b257 @0x10001000
                        _cse72 = ((-(t272)) & 0x3);
                        _cse71 = ((t272 + _cse72) + ((t271 - _cse72) & 0xfffffffffffffffc));
                        _cse74 = (t274 & 0xff) * 0x1010101;
                        _cse73 = (uint32_t)(_cse74);
                        (*(uint32_t*)((uint32_t*)((_cse71 - 0xc)))) = _cse73;
                        (*(uint32_t*)((uint32_t*)((_cse71 - 0x8)))) = _cse73;
                        // b258 @0x10001010
                        if (0x19 <= ((t271 - (-t272 & 0x3)) & 0xfffffffffffffffc)) {
                          // b259 @0x10001020
                          // b261 @0x10001040
                          _cse75 = (t272 + ((-(t272)) & 0x3));
                          _cse77 = (t274 & 0xff) * 0x1010101;
                          _cse76 = (uint32_t)(_cse77);
                          (*(uint32_t*)((uint32_t*)((_cse75 + 0xc)))) = _cse76;
                          (*(uint32_t*)((uint32_t*)((_cse75 + 0x10)))) = _cse76;
                          // b262 @0x10001050
                          _cse78 = (t272 + ((-(t272)) & 0x3));
                          _cse80 = (t274 & 0xff) * 0x1010101;
                          _cse79 = (uint32_t)(_cse80);
                          (*(uint32_t*)((uint32_t*)((_cse78 + 0x14)))) = _cse79;
                          (*(uint32_t*)((uint32_t*)((_cse78 + 0x18)))) = _cse79;
                          // b263 @0x10001060
                          _cse82 = ((-(t272)) & 0x3);
                          _cse81 = ((t272 + _cse82) + ((t271 - _cse82) & 0xfffffffffffffffc));
                          _cse84 = (t274 & 0xff) * 0x1010101;
                          _cse83 = (uint32_t)(_cse84);
                          (*(uint32_t*)((uint32_t*)((_cse81 - 0x1c)))) = _cse83;
                          (*(uint32_t*)((uint32_t*)((_cse81 - 0x18)))) = _cse83;
                          // b264 @0x10001070
                          _cse85 = ((-(t272)) & 0x3);
                          (*(uint32_t*)((uint32_t*)((((t272 + _cse85) + ((t271 - _cse85) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t274 & 0xff) * 0x1010101));
                          // b265 @0x10001080
                          // b266 @0x10001090
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t272 + (-t272 & 0x3)) & 0x4) | 0x18;
                          // b267 @0x100010a0
                          _cse86 = -t272 & 0x3;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t271 - _cse86) & 0xfffffffffffffffc) - (((t272 + _cse86) & 0x4) | 0x18);
                          // b268 @0x100010b0
                          _cse87 = ((-(t272)) & 0x3);
                          (*(uint32_t*)((uint32_t*)((((t272 + _cse87) + ((t271 - _cse87) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t274 & 0xff) * 0x1010101));
                          // b269 @0x100010c0
                          _cse88 = -t272 & 0x3;
                          if (0x20 <= (((t271 - _cse88) & 0xfffffffffffffffc) - (((t272 + _cse88) & 0x4) | 0x18))) {
                            // b270 @0x100010d0
                            // b272 @0x100010f0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t274 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                            // b273 @0x10001100
                            _cse89 = (uint64_t)((uint32_t)(((t274 & 0xff) * 0x1010101))) & 0xffffffff;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse89 << 0x20) | _cse89;
                            // b274 @0x10001110
                            _cse90 = t272 + (-t272 & 0x3);
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse90 + ((_cse90 & 0x4) | 0x18);
                            goto L_0x10001120;
                          }
                          // b271 @0x100010e0
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                          t23 = 0x17c8e0;
                          _cse91 = -t272 & 0x3;
                          t24 = ((t271 - _cse91) & 0xfffffffffffffffc) - (((t272 + _cse91) & 0x4) | 0x18);
                          t25 = 0x20;
                          t26 = 0x1b;
                          t27 = 0xfffffffffffffff0;
                          t28 = 0x17c008;
                          t29 = 0x187594;
                          goto L_0x10000e10;
                        }
                        // b260 @0x10001030
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                        t23 = 0x1c;
                        _cse93 = -t272 & 0x3;
                        _cse92 = (t271 - _cse93) & 0xfffffffffffffffc;
                        t24 = _cse92;
                        t25 = 0x19;
                        t26 = 0xfffffffffffffff4;
                        _cse95 = t272 + _cse93;
                        _cse94 = _cse95 + _cse92;
                        t27 = _cse94;
                        t28 = _cse94;
                        t29 = 0x187594;
                        goto L_0x10000e10;
                      }
                      // b255 @0x10000fe0
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                      t23 = 0x17c8e0;
                      _cse97 = -t272;
                      _cse96 = _cse97 & 0x3;
                      t24 = (t271 - _cse96) & 0xfffffffffffffffc;
                      t25 = 0x9;
                      t26 = 0x1010101;
                      t27 = 0xfffffffffffffffc;
                      t28 = _cse96;
                      t29 = 0x187594;
                      goto L_0x10000e10;
                    }
                    // b240 @0x10000ef0
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                    t23 = 0x18;
                    t24 = t271;
                    t25 = 0x9;
                    t26 = 0x19;
                    t27 = t274;
                    t28 = 0x1b;
                    t29 = 0x187594;
                    goto L_0x10000e10;
                  }
                  // b236 @0x10000eb0
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                  t23 = 0x186208;
                  t24 = t271;
                  t25 = 0x7;
                  t26 = t274;
                  t27 = t274;
                  t28 = 0x1b;
                  t29 = 0x187594;
                  goto L_0x10000e10;
                }
                // b231 @0x10000e60
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                t23 = 0x0; /* t23: never set up on this edge */
                t24 = t271;
                t25 = 0x3;
                t26 = 0x19;
                t27 = 0x1a;
                t28 = 0x1b;
                t29 = 0x187594;
                goto L_0x10000e10;
              }
              goto L_0x10000df0;
            }
            // b172 @0x10000ab0
            t17 = 0x0; /* t17: never set up on this edge */
            t18 = 0x75;
            t19 = 0x0;
            t20 = 0x1a;
            t21 = 0x173;
            goto L_0x10000870;
          }
          // b155 @0x100009a0
          t17 = 0x221;
          t18 = 0x77;
          t19 = 0x0;
          t20 = 0x179d00;
          t21 = 0x173;
          goto L_0x10000870;
        }
        // b141 @0x100008c0
        t17 = 0x0; /* t17: never set up on this edge */
        t18 = 0x79;
        t19 = t199;
        t20 = 0x18;
        t21 = 0x181aa8;
        goto L_0x10000870;
      }
      // b48 @0x100002f0
      // b55 @0x10000360
      t2 = 0x9;
      t3 = 0x18;
      t0 = 0xf;
      t1 = 0x9;
L_0x10000280:
      // b41 @0x10000280
      // b46 @0x100002d0
      if (t43 != 0x0) {
        goto L_0x10000330;
      } else {
        goto L_0x10000340;
      }
    }
    // b31 @0x100001e0
    // b35 @0x10000220
    t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint32_t*)((uint32_t*)((t44 + t78))));
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t78 | t46;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011110;
    // b45 @0x100002c0
    _cse98 = t78 | t43;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse98;
    t81 = sub_16e220(__entry_x27, 0x0, _cse98, t78, _cse98, 0x221, t46, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62011110;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aba0;
    // b51 @0x10000320
    _cse99 = __entry_x25 + 0x70;
    t95 = (*(uint64_t*)((uint64_t*)(_cse99)));
    (*(uint64_t*)((uint64_t*)(_cse99))) = t95 - 0xb0;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t95 + 0x8)))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t95 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t95 + 0x18)))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t95 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t95 + 0x28)))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t95 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t95 + 0x38)))) = t99;
    _cse100 = __entry_x25 + 0xc8;
    t100 = (*(uint64_t*)((uint64_t*)(_cse100)));
    _cse101 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t95 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
    (*(uint64_t*)((uint64_t*)((t95 + 0x48)))) = t100;
    _cse102 = __entry_x25 + 0xd8;
    t101 = (*(uint64_t*)((uint64_t*)(_cse102)));
    _cse103 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t95 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse103)));
    (*(uint64_t*)((uint64_t*)((t95 + 0x58)))) = t101;
    _cse104 = __entry_x25 + 0xe8;
    t102 = (*(uint64_t*)((uint64_t*)(_cse104)));
    _cse105 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t95 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
    (*(uint64_t*)((uint64_t*)((t95 + 0x68)))) = t102;
    _cse106 = __entry_x25 + 0xf8;
    t103 = (*(uint64_t*)((uint64_t*)(_cse106)));
    _cse107 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t95 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
    (*(uint64_t*)((uint64_t*)((t95 + 0x78)))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse100))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse102))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse104))) = t106;
    (*(uint64_t*)((uint64_t*)(_cse107))) = t95;
    (*(uint64_t*)((uint64_t*)(_cse106))) = 0x62011110;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t107 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b58 @0x10000390
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))) == 0x1) {
      // b63 @0x100003e0
      // b70 @0x10000450
      t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if (t143 != 0x0) {
        // b74 @0x10000490
        // b80 @0x100004f0
        t147 = (*(uint64_t*)((uint64_t*)((t143 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b87 @0x10000560
        if (t147 != 0x0) {
          // b94 @0x100005d0
          // b105 @0x10000680
          t168 = (*(uint32_t*)((uint32_t*)((t143 + 0x8))));
          // b113 @0x10000700
          if (t168 != 0x0) {
            // b120 @0x10000770
            // b126 @0x100007d0
            // b132 @0x10000830
            // b137 @0x10000880
            // b143 @0x100008e0
            // b149 @0x10000940
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((int64_t)((int32_t)((uint32_t)(((uint64_t)(t168) + 0x2)))) * 0x55555556) >> 0x3f;
            // b156 @0x100009b0
            // b164 @0x10000a30
            // b173 @0x10000ac0
            _cse108 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t168) + 0x2)))) * 0x55555556;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(((uint32_t)(((_cse108 >> 0x20) + (_cse108 >> 0x3f))) << 0x2)) & 0xffffffff;
            // b179 @0x10000b20
            _cse109 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t168) + 0x2)))) * 0x55555556;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((uint64_t)(((uint32_t)(((_cse109 >> 0x20) + (_cse109 >> 0x3f))) << 0x2)) & 0xffffffff) | 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ae10;
            // b187 @0x10000ba0
            _cse110 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t168) + 0x2)))) * 0x55555556;
            t221 = sub_16e220(__entry_x27, 0x2, 0x18, _cse110, 0x55555556, 0x17d8f4, (uint64_t)(((uint32_t)(((_cse110 >> 0x20) + (_cse110 >> 0x3f))) << 0x2)) & 0xffffffff, 0x170cd4);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ae10;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015070;
            t22 = 0x0; /* t22: never set up on this edge */
            goto L_0x10000c00;
          }
          // b119 @0x10000760
          t5 = t168;
          t6 = 0x180ec0;
          t7 = 0x18;
          goto L_0x10000500;
        }
        // b95 @0x100005e0
        t5 = 0x5;
        t6 = 0x181aa8;
        t7 = 0x1f9;
        goto L_0x10000500;
      }
      // b75 @0x100004a0
      t5 = 0x8;
      t6 = 0x181aa8;
      t7 = 0x182308;
L_0x10000500:
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
      // b88 @0x10000570
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
        // b96 @0x100005f0
        // b106 @0x10000690
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xcd140;
        // b114 @0x10000710
        t14 = 0x0;
        t15 = 0x18;
        t16 = 0x1a;
        goto L_0x10000780;
      }
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b260;
      t13 = 0x18;
      t14 = 0x0;
      t5 = 0x60;
      t15 = 0x18;
      t16 = 0x1a;
      goto L_0x100006a0;
    }
    // b64 @0x100003f0
    // b71 @0x10000460
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t144 == 0x0) {
      // b77 @0x100004c0
      t5 = 0x8;
      t6 = 0x0; /* t6: never set up on this edge */
      t7 = 0x182308;
L_0x10000520:
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
      // b90 @0x10000590
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
        // b101 @0x10000640
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b260;
        t13 = 0x18;
        t14 = 0x0;
        t5 = 0x52;
        t15 = 0x18;
        t16 = 0x1a;
        goto L_0x100006a0;
      }
      // b100 @0x10000630
      // b109 @0x100006c0
      t14 = 0x0;
      t15 = 0x18;
      t16 = 0x1a;
      goto L_0x10000730;
    }
    // b76 @0x100004b0
    // b82 @0x10000510
    t148 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t149 = (*(uint64_t*)((uint64_t*)((t144 + t148))));
    // b89 @0x10000580
    if (t149 != 0x0) {
      // b98 @0x10000610
      // b108 @0x100006b0
      t184 = (*(uint32_t*)((uint32_t*)((t144 + 0x8))));
      // b115 @0x10000720
      if (t184 == 0x0) {
        // b122 @0x10000790
        t5 = t184;
        t6 = 0x180ec0;
        t7 = 0x18;
        goto L_0x10000520;
      }
      goto L_0x100007a0;
    }
    // b99 @0x10000620
    t5 = 0x5;
    t6 = 0x0; /* t6: never set up on this edge */
    t7 = 0x1f9;
    goto L_0x10000520;
  }
  // b20 @0x10000130
  t2 = 0x9;
  t3 = 0x16f;
  t0 = 0x48;
  t1 = 0x180ec0;
  goto L_0x10000090;
L_0x100007a0:
  // b123 @0x100007a0
  // b127 @0x100007e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t184) & 0x3;
  // b133 @0x10000840
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b138 @0x10000890
  if ((uint32_t)(((uint64_t)(t184) & 0x3)) != 0x0) {
    // b145 @0x10000900
    // b151 @0x10000960
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t148;
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
      goto L_0x100009e0;
    }
    // b158 @0x100009d0
    // b166 @0x10000a50
    t14 = 0x189600;
    t5 = 0x1a;
    t15 = t148;
    t16 = 0x1b;
L_0x10000730:
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xcaa30;
L_0x10000780:
    // b121 @0x10000780
    t200 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t200)))) = (uint32_t)(t201);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b260;
    t13 = t201;
    t6 = t200;
    t7 = 0x0;
    goto L_0x100006a0;
  }
  // b144 @0x100008f0
  // b150 @0x10000950
  // b157 @0x100009c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((((int32_t)(t184) >> 0x1f) >> 0x1e)) & 0xffffffff;
  // b165 @0x10000a40
  // b174 @0x10000ad0
  // b180 @0x10000b30
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t184) + ((uint64_t)((((int32_t)(t184) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x3;
  // b188 @0x10000bb0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t184) + ((uint64_t)((((int32_t)(t184) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x3) + 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200afa0;
  // b194 @0x10000c10
  t235 = sub_16e220(__entry_x27, 0x1, ((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t184) + ((uint64_t)((((int32_t)(t184) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x3) + 0x1, 0x8, 0x12, 0x170cd4, 0x17da3c, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200afa0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015070;
  t22 = 0x0; /* t22: never set up on this edge */
L_0x10000c00:
  // b193 @0x10000c00
  _cse111 = __entry_x25 + 0x70;
  t222 = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t222 - 0xb0;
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
  _cse112 = __entry_x25 + 0xc8;
  t227 = (*(uint64_t*)((uint64_t*)(_cse112)));
  _cse113 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t222 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse113)));
  (*(uint64_t*)((uint64_t*)((t222 + 0x48)))) = t227;
  _cse114 = __entry_x25 + 0xd8;
  t228 = (*(uint64_t*)((uint64_t*)(_cse114)));
  _cse115 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t222 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse115)));
  (*(uint64_t*)((uint64_t*)((t222 + 0x58)))) = t228;
  _cse116 = __entry_x25 + 0xe8;
  t229 = (*(uint64_t*)((uint64_t*)(_cse116)));
  _cse117 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t222 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse117)));
  (*(uint64_t*)((uint64_t*)((t222 + 0x68)))) = t229;
  _cse118 = __entry_x25 + 0xf8;
  t230 = (*(uint64_t*)((uint64_t*)(_cse118)));
  _cse119 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t222 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse119)));
  (*(uint64_t*)((uint64_t*)((t222 + 0x78)))) = t230;
  t231 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = t231;
  t232 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse115))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse114))) = t232;
  t233 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse117))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse116))) = t233;
  (*(uint64_t*)((uint64_t*)(_cse119))) = t222;
  (*(uint64_t*)((uint64_t*)(_cse118))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t234 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, t22);
  // b198 @0x10000c50
  t236 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse120 = __entry_x25 + 0xc0;
  t237 = (*(uint64_t*)((uint64_t*)(_cse120)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t236 | t237;
  (*(uint64_t*)((uint64_t*)(_cse120))) = 0x0;
  // b202 @0x10000c90
  if (0x1 <= (int32_t)((uint32_t)((t236 | t237)))) {
    // b205 @0x10000cc0
    // b208 @0x10000cf0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620150d0;
    // b211 @0x10000d20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620150d0;
    t254 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x1a, 0x185, 0x68, 0x206, 0x180ec0);
    if (t254 == 0x0) {
      // b213 @0x10000d40
      _cse121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t255 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse121)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse121;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %2014 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2012)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b214 @0x10000d50
    t256 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t254)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t254;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %2022 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2020)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b206 @0x10000cd0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015480;
  // b209 @0x10000d00
  _cse122 = __entry_x25 + 0xf0;
  t239 = (*(uint64_t*)((uint64_t*)(_cse122)));
  _cse123 = __entry_x25 + 0xc8;
  t240 = (*(uint64_t*)((uint64_t*)(_cse123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t240;
  _cse124 = __entry_x25 + 0xd8;
  t241 = (*(uint64_t*)((uint64_t*)(_cse124)));
  _cse125 = t236 | t237;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse125;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t241;
  _cse126 = __entry_x25 + 0xe8;
  t242 = (*(uint64_t*)((uint64_t*)(_cse126)));
  _cse127 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse127)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t242;
  _cse128 = __entry_x25 + 0xf8;
  t243 = (*(uint64_t*)((uint64_t*)(_cse128)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t243;
  t244 = (*(uint64_t*)((uint64_t*)((t239 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t239)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t244;
  t245 = (*(uint64_t*)((uint64_t*)((t239 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t245;
  t246 = (*(uint64_t*)((uint64_t*)((t239 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t246;
  t247 = (*(uint64_t*)((uint64_t*)((t239 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t247;
  t248 = (*(uint64_t*)((uint64_t*)((t239 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse123))) = t248;
  t249 = (*(uint64_t*)((uint64_t*)((t239 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t239 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = t249;
  t250 = (*(uint64_t*)((uint64_t*)((t239 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = (*(uint64_t*)((uint64_t*)((t239 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = t250;
  t251 = (*(uint64_t*)((uint64_t*)((t239 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse122))) = (*(uint64_t*)((uint64_t*)((t239 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = t251;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t239;
  t252 = sub_16e25c(__entry_x27, _cse125, 0x249, 0x1a, 0x185, 0x1, _cse125, t237);
  _cse129 = t243 + 0x10;
  t253 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse129)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse129;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1980 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1978)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009e0:
  // b159 @0x100009e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b260;
  t13 = 0x10;
  t14 = 0x187594;
  t5 = 0x1a;
  t15 = t148;
  t16 = 0x1b;
  t6 = 0x1c;
  t7 = 0x0;
L_0x100006a0:
  // b107 @0x100006a0
  _cse130 = __entry_x25 + 0xf0;
  t169 = (*(uint64_t*)((uint64_t*)(_cse130)));
  _cse131 = __entry_x25 + 0xc8;
  t170 = (*(uint64_t*)((uint64_t*)(_cse131)));
  _cse132 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse132)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t170;
  _cse133 = __entry_x25 + 0xd8;
  t171 = (*(uint64_t*)((uint64_t*)(_cse133)));
  _cse134 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse134)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t171;
  _cse135 = __entry_x25 + 0xe8;
  t172 = (*(uint64_t*)((uint64_t*)(_cse135)));
  _cse136 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse136)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t172;
  _cse137 = __entry_x25 + 0xf8;
  t173 = (*(uint64_t*)((uint64_t*)(_cse137)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t169 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t169)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t169 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t169 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t169 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t169 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t169 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t169 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t169 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse132))) = (*(uint64_t*)((uint64_t*)((t169 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((t169 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse134))) = (*(uint64_t*)((uint64_t*)((t169 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse133))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((t169 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse136))) = (*(uint64_t*)((uint64_t*)((t169 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse135))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)((t169 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = (*(uint64_t*)((uint64_t*)((t169 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse137))) = t181;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t169;
  t182 = sub_16e25c(__entry_x27, t13, t14, t5, t15, t16, t6, t7);
  _cse138 = t173 + 0x10;
  t183 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse138)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse138;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1173 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1171)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000820:
  // b131 @0x10000820
  t17 = 0x0; /* t17: never set up on this edge */
  t18 = 0x1b;
  t19 = t199;
  t20 = 0x14;
  t21 = 0x179b24;
L_0x10000870:
  // b136 @0x10000870
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009520;
  // b142 @0x100008d0
  _cse139 = __entry_x25 + 0xf0;
  t205 = (*(uint64_t*)((uint64_t*)(_cse139)));
  _cse140 = __entry_x25 + 0xc8;
  t206 = (*(uint64_t*)((uint64_t*)(_cse140)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t199;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t206;
  _cse141 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse141)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t202;
  _cse142 = __entry_x25 + 0xe8;
  t207 = (*(uint64_t*)((uint64_t*)(_cse142)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t199;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t207;
  _cse143 = __entry_x25 + 0xf8;
  t208 = (*(uint64_t*)((uint64_t*)(_cse143)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t208;
  t209 = (*(uint64_t*)((uint64_t*)((t205 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t205)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t209;
  t210 = (*(uint64_t*)((uint64_t*)((t205 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t205 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t210;
  t211 = (*(uint64_t*)((uint64_t*)((t205 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t205 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t211;
  t212 = (*(uint64_t*)((uint64_t*)((t205 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t205 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t212;
  t213 = (*(uint64_t*)((uint64_t*)((t205 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t205 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse140))) = t213;
  t214 = (*(uint64_t*)((uint64_t*)((t205 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse141))) = (*(uint64_t*)((uint64_t*)((t205 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t214;
  t215 = (*(uint64_t*)((uint64_t*)((t205 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t205 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse142))) = t215;
  t216 = (*(uint64_t*)((uint64_t*)((t205 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse139))) = (*(uint64_t*)((uint64_t*)((t205 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse143))) = t216;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t205;
  t217 = sub_16e25c(__entry_x27, t17, 0x0, t18, t19, t20, t199, t21);
  _cse144 = t208 + 0x10;
  t218 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse144)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse144;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1469 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1467)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000df0:
  // b224 @0x10000df0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
  t23 = 0x0; /* t23: never set up on this edge */
  t24 = 0x0;
  t25 = 0x3f;
  t26 = 0x0; /* t26: never set up on this edge */
  t27 = 0x1a;
  t28 = 0x0; /* t28: never set up on this edge */
  t29 = 0x181aa8;
L_0x10000e10:
  // b226 @0x10000e10
  _cse145 = __entry_x25 + 0xf0;
  t275 = (*(uint64_t*)((uint64_t*)(_cse145)));
  _cse146 = __entry_x25 + 0xc8;
  t276 = (*(uint64_t*)((uint64_t*)(_cse146)));
  _cse147 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse147)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t276;
  _cse148 = __entry_x25 + 0xd8;
  t277 = (*(uint64_t*)((uint64_t*)(_cse148)));
  _cse149 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse149)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t277;
  _cse150 = __entry_x25 + 0xe8;
  t278 = (*(uint64_t*)((uint64_t*)(_cse150)));
  _cse151 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse151)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t278;
  _cse152 = __entry_x25 + 0xf8;
  t279 = (*(uint64_t*)((uint64_t*)(_cse152)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t279;
  t280 = (*(uint64_t*)((uint64_t*)((t275 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t275)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t280;
  t281 = (*(uint64_t*)((uint64_t*)((t275 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t275 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t281;
  t282 = (*(uint64_t*)((uint64_t*)((t275 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t275 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t282;
  t283 = (*(uint64_t*)((uint64_t*)((t275 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t275 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t283;
  t284 = (*(uint64_t*)((uint64_t*)((t275 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse147))) = (*(uint64_t*)((uint64_t*)((t275 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse146))) = t284;
  t285 = (*(uint64_t*)((uint64_t*)((t275 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse149))) = (*(uint64_t*)((uint64_t*)((t275 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse148))) = t285;
  t286 = (*(uint64_t*)((uint64_t*)((t275 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse151))) = (*(uint64_t*)((uint64_t*)((t275 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse150))) = t286;
  t287 = (*(uint64_t*)((uint64_t*)((t275 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse145))) = (*(uint64_t*)((uint64_t*)((t275 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse152))) = t287;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t275;
  t288 = sub_16e25c(__entry_x27, t23, t24, t25, t26, t27, t28, t29);
  _cse153 = t279 + 0x10;
  t289 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse153)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse153;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2242 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2240)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10001120:
    // b275 @0x10001120
    t290 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse154 = (uint64_t)((uint32_t)(((t274 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t290 + t273)))) = (_cse154 << 0x20) | _cse154;
    // b276 @0x10001130
    _cse157 = (uint64_t)((uint32_t)(((t274 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse156 = _cse157 << 0x20;
    _cse155 = _cse156 | _cse157;
    (*(uint64_t*)((uint64_t*)((t290 + 0x8)))) = _cse155;
    (*(uint64_t*)((uint64_t*)((t290 + 0x10)))) = _cse155;
    (*(uint64_t*)((uint64_t*)((t290 + 0x18)))) = _cse155;
    // b277 @0x10001140
    _cse158 = __entry_x25 + 0xd0;
    t291 = (*(uint64_t*)((uint64_t*)(_cse158)));
    (*(uint64_t*)((uint64_t*)(_cse158))) = t291 - 0x20;
    // b278 @0x10001150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t290 + 0x20;
    // b279 @0x10001160
    if ((t291 - 0x20) <= 0x1f) {
      // b280 @0x10001170
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
      t23 = 0x18;
      t24 = 0x1b;
      t25 = t290;
      t26 = 0x20;
      t27 = 0x1f;
      t28 = 0x1b;
      t29 = 0x296;
      goto L_0x10000e10;
    } else {
      // b281 @0x10001180
      continue;
    }
  }
L_0x10000af0:
  // b176 @0x10000af0
  if (t203 != 0x0) {
    // b183 @0x10000b60
    // b190 @0x10000bd0
    // b195 @0x10000c20
    (*(uint32_t*)((uint32_t*)((t203 + t150)))) = 0xd4670;
    // b199 @0x10000c60
    t8 = 0xd4670;
    t9 = 0x17f26c;
    t10 = 0x16c;
    t11 = 0x12;
    t12 = 0x0;
  } else {
    // b184 @0x10000b70
    t9 = 0x41;
    t10 = 0x16c;
    t11 = 0x12;
    t12 = 0x4;
  }
L_0x100005b0:
  // b92 @0x100005b0
  t152 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010dc0;
  // b103 @0x10000660
  _cse159 = __entry_x25 + 0xf0;
  t153 = (*(uint64_t*)((uint64_t*)(_cse159)));
  _cse160 = __entry_x25 + 0xc8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse160)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t152;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t154;
  _cse161 = __entry_x25 + 0xd8;
  t155 = (*(uint64_t*)((uint64_t*)(_cse161)));
  _cse162 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse162)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t155;
  _cse163 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse163)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t146;
  _cse164 = __entry_x25 + 0xf8;
  t156 = (*(uint64_t*)((uint64_t*)(_cse164)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t153 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t153)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t153 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t153 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t153 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t153 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t153 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t153 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)((t153 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t153 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse160))) = t161;
  t162 = (*(uint64_t*)((uint64_t*)((t153 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse162))) = (*(uint64_t*)((uint64_t*)((t153 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse161))) = t162;
  t163 = (*(uint64_t*)((uint64_t*)((t153 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse163))) = (*(uint64_t*)((uint64_t*)((t153 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t163;
  t164 = (*(uint64_t*)((uint64_t*)((t153 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse159))) = (*(uint64_t*)((uint64_t*)((t153 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse164))) = t164;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t153;
  t165 = sub_16e25c(__entry_x27, t8, 0x0, t9, t10, t11, 0x0, t12);
  _cse165 = t156 + 0x10;
  t166 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse165)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse165;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1074 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1072)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000340:
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011250;
  t4 = 0xd;
L_0x10000120:
  // b19 @0x10000120
  _cse166 = __entry_x25 + 0xf0;
  t48 = (*(uint64_t*)((uint64_t*)(_cse166)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t43;
  _cse167 = __entry_x25 + 0xd8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse167)));
  _cse168 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse168)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t49;
  _cse169 = __entry_x25 + 0xe8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse169)));
  _cse170 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse170)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t50;
  _cse171 = __entry_x25 + 0xf8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse171)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t48 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t48 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t48 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t48 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t48 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t48 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse168))) = (*(uint64_t*)((uint64_t*)((t48 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse167))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t48 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse170))) = (*(uint64_t*)((uint64_t*)((t48 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse169))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t48 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse166))) = (*(uint64_t*)((uint64_t*)((t48 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse171))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t48;
  t60 = sub_16e25c(__entry_x27, 0x18, 0x0, t4, t3, 0x19, t0, t1);
  _cse172 = t51 + 0x10;
  t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse172)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse172;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %223 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%221)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000330:
  // b52 @0x10000330
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xd6d80;
  // b65 @0x10000400
L_0x10000150:
  // b22 @0x10000150
  t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint32_t*)((uint32_t*)((t43 + t62)))) = (uint32_t)(t63);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010f10;
  // b24 @0x10000170
  _cse173 = __entry_x25 + 0xf0;
  t64 = (*(uint64_t*)((uint64_t*)(_cse173)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t43;
  _cse174 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse174)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t65;
  _cse175 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse175)));
  _cse176 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse176)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t66;
  _cse177 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse177)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t64 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t64 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t64 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t64 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t64 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse174))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse176))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse175))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse173))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse177))) = t75;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
  t76 = sub_16e25c(__entry_x27, t63, 0x0, t2, t3, 0x19, t62, 0x0);
  _cse178 = t67 + 0x10;
  t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse178)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse178;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %324 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%322)), const:i64(0x3)), const:i64(0x63000000))");
}
