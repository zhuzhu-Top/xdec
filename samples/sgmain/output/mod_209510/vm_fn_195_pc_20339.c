#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t55, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t111;
  uint64_t t112, t113, t114, t115, t117, t120, t123, t125, t127, t129, t132, t133;
  uint64_t t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147;
  uint64_t t148, t149, t151, t153, t154, t156, t157, t160, t164, t165, t166, t167;
  uint64_t t168, t169, t170, t171, t172, t173, t174, t175, t176, t177, t178, t179;
  uint64_t t180, t181, t182, t184, t186, t187, t190, t193, t198, t199, t200, t201;
  uint64_t t202, t203, t204, t205, t206, t207, t208, t209, t210, t211, t212, t213;
  uint64_t t214, t217, t219, t223, t224, t227, t232, t234, t236, t243, t248, t252;
  uint64_t t254, t255, t256, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse29, _cse30, _cse31, _cse33, _cse35, _cse34;
  uint64_t _cse37, _cse38, _cse40, _cse41, _cse43, _cse45, _cse44, _cse47, _cse48, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse53, _cse54, _cse56, _cse55, _cse58, _cse57, _cse60, _cse59, _cse62, _cse61, _cse63;
  uint64_t _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75;
  uint64_t _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87;
  uint64_t _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99;
  uint64_t _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse113;
  uint64_t _cse112, _cse111, _cse114;
  uint32_t t54, t56, t57, t116, t118, t119, t121, t122, t124, t128, t130, t150;
  uint32_t t152, t185, t194, t218, t228, t229, t233, t239, t240, t241, t245, t246;
  uint32_t t250, _cse32, _cse36, _cse39, _cse42, _cse46;
  uint8_t t110, t126, t131, t134, t135, t155, t158, t159, t161, t162, t163, t183;
  uint8_t t188, t189, t191, t192, t195, t196, t197, t215, t216, t220, t221, t222;
  uint8_t t225, t226, t230, t231, t235, t237, t238, t242, t244, t247, t249, t251;
  uint8_t t253, _cse27, _cse28;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t23 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t23 - 0x150;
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
  t35 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffeb0);
  // b1 @0x10000000
  t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t36;
  // b2 @0x10000010
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t37 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t38 = (*(uint64_t*)((uint64_t*)((t37 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38;
  if (t38 == 0x0) {
    // b8 @0x10000070
    t0 = 0x19;
    t1 = 0x10;
    t2 = t37;
    t3 = t38;
    t4 = 0x1f1;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t54 = (*(uint32_t*)((uint32_t*)((t37 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t54;
  // b11 @0x100000a0
  if (t54 != 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    t55 = (*(uint64_t*)((uint64_t*)((t37 + t36))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t55;
    // b15 @0x100000e0
    if (t55 != 0x0) {
      // b16 @0x100000f0
      // b18 @0x10000110
      t56 = (*(uint32_t*)((uint32_t*)((t37 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t56;
      // b19 @0x10000120
      if (t56 != 0x0) {
        // b20 @0x10000130
        // b22 @0x10000150
        t57 = (*(uint32_t*)((uint32_t*)((t37 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57;
        // b23 @0x10000160
        if (0x20 <= t57) {
          // b24 @0x10000170
          // b26 @0x10000190
          t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t58 - 0x8)))) = t36;
          (*(uint64_t*)((uint64_t*)((t58 - 0x10)))) = t36;
          (*(uint64_t*)((uint64_t*)((t58 - 0x18)))) = t36;
          // b27 @0x100001a0
          (*(uint64_t*)((uint64_t*)((t58 - 0x20)))) = t36;
          (*(uint64_t*)((uint64_t*)((t58 - 0x28)))) = t36;
          (*(uint64_t*)((uint64_t*)((t58 - 0x30)))) = t36;
          // b28 @0x100001b0
          (*(uint64_t*)((uint64_t*)((t58 - 0x38)))) = t36;
          (*(uint64_t*)((uint64_t*)((t58 - 0x40)))) = t36;
          (*(uint64_t*)((uint64_t*)((t58 - 0x48)))) = t36;
          // b29 @0x100001c0
          (*(uint64_t*)((uint64_t*)((t58 - 0x50)))) = t36;
          (*(uint64_t*)((uint64_t*)((t58 - 0x58)))) = t36;
          (*(uint64_t*)((uint64_t*)((t58 - 0x60)))) = t36;
          // b30 @0x100001d0
          (*(uint64_t*)((uint64_t*)((t58 - 0x68)))) = t36;
          (*(uint64_t*)((uint64_t*)((t58 - 0x70)))) = t36;
          (*(uint64_t*)((uint64_t*)((t58 - 0x78)))) = t36;
          // b31 @0x100001e0
          (*(uint64_t*)((uint64_t*)((t58 - 0x80)))) = t36;
          // b32 @0x100001f0
          if (0x41 <= t56) {
            // b33 @0x10000200
            // b35 @0x10000220
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t58 - 0xa0;
            // b37 @0x10000240
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x20;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36 | t55;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204f9b0;
            // b39 @0x10000260
            t59 = sub_16e220(__entry_x27, t36, t55, 0xa, 0x20b, 0x19, 0x0, 0x20);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204f9b0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206f6f0;
            // b41 @0x10000280
            _cse9 = __entry_x25 + 0x70;
            t60 = (*(uint64_t*)((uint64_t*)(_cse9)));
            (*(uint64_t*)((uint64_t*)(_cse9))) = t60 - 0x120;
            t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t60 + 0x8)))) = t61;
            t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t60 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t60 + 0x18)))) = t62;
            t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t60 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t60 + 0x28)))) = t63;
            t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t60 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t60 + 0x38)))) = t64;
            _cse10 = __entry_x25 + 0xc8;
            t65 = (*(uint64_t*)((uint64_t*)(_cse10)));
            _cse11 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t60 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
            (*(uint64_t*)((uint64_t*)((t60 + 0x48)))) = t65;
            _cse12 = __entry_x25 + 0xd8;
            t66 = (*(uint64_t*)((uint64_t*)(_cse12)));
            _cse13 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t60 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
            (*(uint64_t*)((uint64_t*)((t60 + 0x58)))) = t66;
            _cse14 = __entry_x25 + 0xe8;
            t67 = (*(uint64_t*)((uint64_t*)(_cse14)));
            _cse15 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t60 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
            (*(uint64_t*)((uint64_t*)((t60 + 0x68)))) = t67;
            _cse16 = __entry_x25 + 0xf8;
            t68 = (*(uint64_t*)((uint64_t*)(_cse16)));
            _cse17 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t60 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
            (*(uint64_t*)((uint64_t*)((t60 + 0x78)))) = t68;
            t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse10))) = t69;
            t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse12))) = t70;
            t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse14))) = t71;
            (*(uint64_t*)((uint64_t*)(_cse17))) = t60;
            (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6204f9b0;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t72 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffee0);
            // b43 @0x100002a0
            t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t74;
            // b45 @0x100002c0
            t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
            if (0x20 <= (uint32_t)(t88)) {
              // b47 @0x100002e0
              // b51 @0x10000320
              if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
                // b55 @0x10000360
                // b60 @0x100003b0
                if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
                  // b65 @0x10000400
                  // b70 @0x10000450
                  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
                    // b76 @0x100004b0
                    // b83 @0x10000520
                    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t114 - 0x70;
                    // b90 @0x10000590
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t114 - 0x50;
                    // b99 @0x10000620
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
                    // b109 @0x100006c0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x48;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206f7d0;
                    // b119 @0x10000760
                    t132 = sub_16e220(__entry_x27, 0xa, 0x12, t114 - 0x70, 0x20, 0x48, 0x8, 0x206);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206f7d0;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab70;
                    // b132 @0x10000830
                    _cse18 = __entry_x25 + 0x70;
                    t136 = (*(uint64_t*)((uint64_t*)(_cse18)));
                    (*(uint64_t*)((uint64_t*)(_cse18))) = t136 - 0x80;
                    t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                    (*(uint64_t*)((uint64_t*)(t136))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                    (*(uint64_t*)((uint64_t*)((t136 + 0x8)))) = t137;
                    t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                    (*(uint64_t*)((uint64_t*)((t136 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                    (*(uint64_t*)((uint64_t*)((t136 + 0x18)))) = t138;
                    t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                    (*(uint64_t*)((uint64_t*)((t136 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                    (*(uint64_t*)((uint64_t*)((t136 + 0x28)))) = t139;
                    t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                    (*(uint64_t*)((uint64_t*)((t136 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                    (*(uint64_t*)((uint64_t*)((t136 + 0x38)))) = t140;
                    _cse19 = __entry_x25 + 0xc8;
                    t141 = (*(uint64_t*)((uint64_t*)(_cse19)));
                    _cse20 = __entry_x25 + 0xc0;
                    (*(uint64_t*)((uint64_t*)((t136 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
                    (*(uint64_t*)((uint64_t*)((t136 + 0x48)))) = t141;
                    _cse21 = __entry_x25 + 0xd8;
                    t142 = (*(uint64_t*)((uint64_t*)(_cse21)));
                    _cse22 = __entry_x25 + 0xd0;
                    (*(uint64_t*)((uint64_t*)((t136 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
                    (*(uint64_t*)((uint64_t*)((t136 + 0x58)))) = t142;
                    _cse23 = __entry_x25 + 0xe8;
                    t143 = (*(uint64_t*)((uint64_t*)(_cse23)));
                    _cse24 = __entry_x25 + 0xe0;
                    (*(uint64_t*)((uint64_t*)((t136 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
                    (*(uint64_t*)((uint64_t*)((t136 + 0x68)))) = t143;
                    _cse25 = __entry_x25 + 0xf8;
                    t144 = (*(uint64_t*)((uint64_t*)(_cse25)));
                    _cse26 = __entry_x25 + 0xf0;
                    (*(uint64_t*)((uint64_t*)((t136 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
                    (*(uint64_t*)((uint64_t*)((t136 + 0x78)))) = t144;
                    t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                    (*(uint64_t*)((uint64_t*)(_cse19))) = t145;
                    t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                    (*(uint64_t*)((uint64_t*)(_cse21))) = t146;
                    t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                    (*(uint64_t*)((uint64_t*)(_cse23))) = t147;
                    (*(uint64_t*)((uint64_t*)(_cse26))) = t136;
                    (*(uint64_t*)((uint64_t*)(_cse25))) = 0x6206f7d0;
                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                    t148 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
                    // b145 @0x10000900
                    t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                    if (t156 != 0x0) {
                      // b157 @0x100009c0
                      // b172 @0x10000ab0
                      t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                      t165 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                      t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                      (*(uint8_t*)((uint8_t*)((t164 + t165)))) = (uint8_t)(t166);
                      // b187 @0x10000ba0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t156 + t164;
                      // b198 @0x10000c50
                      (*(uint8_t*)((uint8_t*)(((t156 + t164) - 0x1)))) = (uint8_t)(t166);
                      // b212 @0x10000d30
                      if (0x3 <= t156) {
                        // b224 @0x10000df0
                        // b236 @0x10000eb0
                        _cse27 = (uint8_t)(t166);
                        (*(uint8_t*)((uint8_t*)((t164 + 0x1)))) = _cse27;
                        (*(uint8_t*)((uint8_t*)((t164 + 0x2)))) = _cse27;
                        (*(uint8_t*)((uint8_t*)(((t156 + t164) - 0x2)))) = _cse27;
                        // b248 @0x10000f70
                        (*(uint8_t*)((uint8_t*)(((t156 + t164) - 0x3)))) = (uint8_t)(t166);
                        // b257 @0x10001000
                        if (0x7 <= t156) {
                          // b265 @0x10001080
                          // b274 @0x10001110
                          _cse28 = (uint8_t)(t166);
                          (*(uint8_t*)((uint8_t*)((t164 + 0x3)))) = _cse28;
                          (*(uint8_t*)((uint8_t*)(((t156 + t164) - 0x4)))) = _cse28;
                          // b282 @0x10001190
                          if (0x9 <= t156) {
                            // b289 @0x10001200
                            // b296 @0x10001270
                            // b302 @0x100012d0
                            // b308 @0x10001330
                            // b314 @0x10001390
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t164 + (-t164 & 0x3);
                            // b319 @0x100013e0
                            // b324 @0x10001430
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t156 - (-t164 & 0x3)) & 0xfffffffffffffffc;
                            // b329 @0x10001480
                            // b334 @0x100014d0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                            // b340 @0x10001530
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t166 & 0xff) * 0x1010101;
                            // b345 @0x10001580
                            (*(uint32_t*)((uint32_t*)((t164 + (-t164 & 0x3))))) = (uint32_t)(((t166 & 0xff) * 0x1010101));
                            // b350 @0x100015d0
                            _cse29 = -t164 & 0x3;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t164 + _cse29) + ((t156 - _cse29) & 0xfffffffffffffffc);
                            // b355 @0x10001620
                            _cse30 = ((-(t164)) & 0x3);
                            (*(uint32_t*)((uint32_t*)((((t164 + _cse30) + ((t156 - _cse30) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t166 & 0xff) * 0x1010101));
                            // b361 @0x10001680
                            if (0x9 <= ((t156 - (-t164 & 0x3)) & 0xfffffffffffffffc)) {
                              // b366 @0x100016d0
                              // b371 @0x10001720
                              _cse31 = (t164 + ((-(t164)) & 0x3));
                              _cse33 = (t166 & 0xff) * 0x1010101;
                              _cse32 = (uint32_t)(_cse33);
                              (*(uint32_t*)((uint32_t*)((_cse31 + 0x4)))) = _cse32;
                              (*(uint32_t*)((uint32_t*)((_cse31 + 0x8)))) = _cse32;
                              // b374 @0x10001750
                              _cse35 = ((-(t164)) & 0x3);
                              _cse34 = ((t164 + _cse35) + ((t156 - _cse35) & 0xfffffffffffffffc));
                              _cse37 = (t166 & 0xff) * 0x1010101;
                              _cse36 = (uint32_t)(_cse37);
                              (*(uint32_t*)((uint32_t*)((_cse34 - 0xc)))) = _cse36;
                              (*(uint32_t*)((uint32_t*)((_cse34 - 0x8)))) = _cse36;
                              // b377 @0x10001780
                              if (0x19 <= ((t156 - (-t164 & 0x3)) & 0xfffffffffffffffc)) {
                                // b379 @0x100017a0
                                // b382 @0x100017d0
                                _cse38 = (t164 + ((-(t164)) & 0x3));
                                _cse40 = (t166 & 0xff) * 0x1010101;
                                _cse39 = (uint32_t)(_cse40);
                                (*(uint32_t*)((uint32_t*)((_cse38 + 0xc)))) = _cse39;
                                (*(uint32_t*)((uint32_t*)((_cse38 + 0x10)))) = _cse39;
                                // b384 @0x100017f0
                                _cse41 = (t164 + ((-(t164)) & 0x3));
                                _cse43 = (t166 & 0xff) * 0x1010101;
                                _cse42 = (uint32_t)(_cse43);
                                (*(uint32_t*)((uint32_t*)((_cse41 + 0x14)))) = _cse42;
                                (*(uint32_t*)((uint32_t*)((_cse41 + 0x18)))) = _cse42;
                                // b386 @0x10001810
                                _cse45 = ((-(t164)) & 0x3);
                                _cse44 = ((t164 + _cse45) + ((t156 - _cse45) & 0xfffffffffffffffc));
                                _cse47 = (t166 & 0xff) * 0x1010101;
                                _cse46 = (uint32_t)(_cse47);
                                (*(uint32_t*)((uint32_t*)((_cse44 - 0x1c)))) = _cse46;
                                (*(uint32_t*)((uint32_t*)((_cse44 - 0x18)))) = _cse46;
                                // b387 @0x10001820
                                _cse48 = ((-(t164)) & 0x3);
                                (*(uint32_t*)((uint32_t*)((((t164 + _cse48) + ((t156 - _cse48) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t166 & 0xff) * 0x1010101));
                                // b388 @0x10001830
                                // b389 @0x10001840
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t164 + (-t164 & 0x3)) & 0x4) | 0x18;
                                // b390 @0x10001850
                                _cse49 = -t164 & 0x3;
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t156 - _cse49) & 0xfffffffffffffffc) - (((t164 + _cse49) & 0x4) | 0x18);
                                // b391 @0x10001860
                                _cse50 = ((-(t164)) & 0x3);
                                (*(uint32_t*)((uint32_t*)((((t164 + _cse50) + ((t156 - _cse50) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t166 & 0xff) * 0x1010101));
                                // b392 @0x10001870
                                _cse51 = -t164 & 0x3;
                                if (0x20 <= (((t156 - _cse51) & 0xfffffffffffffffc) - (((t164 + _cse51) & 0x4) | 0x18))) {
                                  // b393 @0x10001880
                                  // b395 @0x100018a0
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t166 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                                  // b396 @0x100018b0
                                  _cse52 = (uint64_t)((uint32_t)(((t166 & 0xff) * 0x1010101))) & 0xffffffff;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse52 << 0x20) | _cse52;
                                  // b397 @0x100018c0
                                  _cse53 = t164 + (-t164 & 0x3);
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse53 + ((_cse53 & 0x4) | 0x18);
                                  goto L_0x100018d0;
                                }
                                // b394 @0x10001890
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                                t11 = 0x17c8e0;
                                _cse54 = -t164 & 0x3;
                                t12 = ((t156 - _cse54) & 0xfffffffffffffffc) - (((t164 + _cse54) & 0x4) | 0x18);
                                t13 = 0x20;
                                t14 = 0x1b;
                                t15 = 0xfffffffffffffff0;
                                t16 = 0x17c008;
                                t17 = 0x187594;
                                goto L_0x10000ac0;
                              }
                              // b380 @0x100017b0
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                              t11 = 0x1c;
                              _cse56 = -t164 & 0x3;
                              _cse55 = (t156 - _cse56) & 0xfffffffffffffffc;
                              t12 = _cse55;
                              t13 = 0x19;
                              t14 = 0xfffffffffffffff4;
                              _cse58 = t164 + _cse56;
                              _cse57 = _cse58 + _cse55;
                              t15 = _cse57;
                              t16 = _cse57;
                              t17 = 0x187594;
                              goto L_0x10000ac0;
                            }
                            // b367 @0x100016e0
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                            t11 = 0x17c8e0;
                            _cse60 = -t164;
                            _cse59 = _cse60 & 0x3;
                            t12 = (t156 - _cse59) & 0xfffffffffffffffc;
                            t13 = 0x9;
                            t14 = 0x1010101;
                            t15 = 0xfffffffffffffffc;
                            t16 = _cse59;
                            t17 = 0x187594;
                            goto L_0x10000ac0;
                          }
                          // b290 @0x10001210
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                          t11 = 0x18;
                          t12 = t156;
                          t13 = 0x9;
                          t14 = 0x19;
                          t15 = t166;
                          t16 = 0x1b;
                          t17 = 0x187594;
                          goto L_0x10000ac0;
                        }
                        // b266 @0x10001090
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                        t11 = 0x186208;
                        t12 = t156;
                        t13 = 0x7;
                        t14 = t166;
                        t15 = t166;
                        t16 = 0x1b;
                        t17 = 0x187594;
                        goto L_0x10000ac0;
                      }
                      // b225 @0x10000e00
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                      t11 = 0x0; /* t11: never set up on this edge */
                      t12 = t156;
                      t13 = 0x3;
                      t14 = 0x19;
                      t15 = 0x1a;
                      t16 = 0x1b;
                      t17 = 0x187594;
                      goto L_0x10000ac0;
                    }
                    goto L_0x100009d0;
                  }
                  // b77 @0x100004c0
                  t5 = 0x0; /* t5: never set up on this edge */
                  t6 = 0x85;
                  t7 = 0x0;
                  t8 = 0x1a;
                  t9 = 0x173;
                  goto L_0x10000330;
                }
                // b66 @0x10000410
                t5 = 0x221;
                t6 = 0x87;
                t7 = 0x0;
                t8 = 0x179d00;
                t9 = 0x173;
                goto L_0x10000330;
              }
              // b56 @0x10000370
              t5 = 0x0; /* t5: never set up on this edge */
              t6 = 0x89;
              t7 = t74;
              t8 = 0x18;
              t9 = 0x181aa8;
              goto L_0x10000330;
            }
            goto L_0x100002f0;
          }
          // b34 @0x10000210
          // b36 @0x10000230
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t56) & 0xffffffff;
          // b38 @0x10000250
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58 - 0x40;
          // b40 @0x10000270
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t36 | t55;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050050;
          // b42 @0x10000290
          _cse62 = (uint64_t)(t56) & 0xffffffff;
          _cse61 = t36 | _cse62;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse61;
          t73 = sub_16e220(__entry_x27, 0x0, _cse61, t36, _cse61, 0x179d00, t55, 0x1a);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62050050;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99d0;
          // b44 @0x100002b0
          _cse63 = __entry_x25 + 0x70;
          t75 = (*(uint64_t*)((uint64_t*)(_cse63)));
          (*(uint64_t*)((uint64_t*)(_cse63))) = t75 - 0x80;
          t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t75 + 0x8)))) = t76;
          t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t75 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t75 + 0x18)))) = t77;
          t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t75 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t75 + 0x28)))) = t78;
          t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t75 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t75 + 0x38)))) = t79;
          _cse64 = __entry_x25 + 0xc8;
          t80 = (*(uint64_t*)((uint64_t*)(_cse64)));
          _cse65 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t75 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
          (*(uint64_t*)((uint64_t*)((t75 + 0x48)))) = t80;
          _cse66 = __entry_x25 + 0xd8;
          t81 = (*(uint64_t*)((uint64_t*)(_cse66)));
          _cse67 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t75 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
          (*(uint64_t*)((uint64_t*)((t75 + 0x58)))) = t81;
          _cse68 = __entry_x25 + 0xe8;
          t82 = (*(uint64_t*)((uint64_t*)(_cse68)));
          _cse69 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t75 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
          (*(uint64_t*)((uint64_t*)((t75 + 0x68)))) = t82;
          _cse70 = __entry_x25 + 0xf8;
          t83 = (*(uint64_t*)((uint64_t*)(_cse70)));
          _cse71 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t75 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
          (*(uint64_t*)((uint64_t*)((t75 + 0x78)))) = t83;
          t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse64))) = t84;
          t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse66))) = t85;
          t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse68))) = t86;
          (*(uint64_t*)((uint64_t*)(_cse71))) = t75;
          (*(uint64_t*)((uint64_t*)(_cse70))) = 0x62050050;
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t87 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
          // b46 @0x100002d0
          t89 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89 | t90;
          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
            // b50 @0x10000310
            t10 = 0x13;
L_0x10000350:
            // b54 @0x10000350
            t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
            // b59 @0x100003a0
            if ((t92 & 0x3) == 0x0) {
              // b63 @0x100003e0
              // b68 @0x10000430
              t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t89 | t107;
              if (0x10 <= t107) {
                // b72 @0x10000470
                // b79 @0x100004e0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t107 - 0x10;
                goto L_0x10000540;
              }
              // b73 @0x10000480
              t10 = 0x10;
L_0x100004f0:
              // b80 @0x100004f0
              t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
              goto L_0x10000550;
            }
            // b64 @0x100003f0
            // b69 @0x10000440
            t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            if (0x20 <= t108) {
              // b74 @0x10000490
              // b81 @0x10000500
              if ((t92 & 0x3) == 0x3) {
                // b88 @0x10000570
                // b96 @0x100005f0
                t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                t121 = (*(uint32_t*)((uint32_t*)((t120 + t89))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t121;
                // b106 @0x10000690
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t92 + 0x1;
                // b116 @0x10000730
                (*(uint8_t*)((uint8_t*)((t92 + t89)))) = (uint8_t)(t121);
                // b128 @0x100007f0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t108 - 0x1;
                // b141 @0x100008c0
                // b153 @0x10000980
                // b167 @0x10000a60
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t120 + 0x10;
                goto L_0x10000b50;
              }
              // b87 @0x10000560
              // b95 @0x100005e0
              if ((t92 & 0x3) != 0x2) {
                // b104 @0x10000670
                // b114 @0x10000710
                if ((t92 & 0x3) == 0x1) {
                  // b125 @0x100007c0
                  // b139 @0x100008a0
                  t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                  t152 = (*(uint32_t*)((uint32_t*)((t151 + t89))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t152;
                  // b151 @0x10000960
                  t158 = (*(uint8_t*)((uint8_t*)((t151 + 0x1))));
                  // b165 @0x10000a40
                  t161 = (*(uint8_t*)((uint8_t*)((t151 + 0x2))));
                  // b180 @0x10000b30
                  (*(uint8_t*)((uint8_t*)((t92 + t89)))) = (uint8_t)(t152);
                  // b191 @0x10000be0
                  (*(uint8_t*)((uint8_t*)((t92 + 0x1)))) = t158;
                  // b204 @0x10000cb0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t92 + 0x3;
                  // b216 @0x10000d70
                  (*(uint8_t*)((uint8_t*)((t92 + 0x2)))) = t161;
                  // b228 @0x10000e30
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t108 - 0x3;
                  // b239 @0x10000ee0
                  // b250 @0x10000f90
                  // b258 @0x10001010
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t151 + 0x10;
                  goto L_0x100010a0;
                }
                // b126 @0x100007d0
                goto L_0x10000510;
              }
              // b105 @0x10000680
              // b115 @0x10000720
              t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t130 = (*(uint32_t*)((uint32_t*)((t129 + t89))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t130;
              // b127 @0x100007e0
              t134 = (*(uint8_t*)((uint8_t*)((t129 + 0x1))));
              // b140 @0x100008b0
              (*(uint8_t*)((uint8_t*)((t92 + t89)))) = (uint8_t)(t130);
              // b152 @0x10000970
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t92 + 0x2;
              // b166 @0x10000a50
              (*(uint8_t*)((uint8_t*)((t92 + 0x1)))) = t134;
              // b181 @0x10000b40
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t108 - 0x2;
              // b192 @0x10000bf0
              // b205 @0x10000cc0
              // b217 @0x10000d80
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t129 + 0x10;
              goto L_0x10000e40;
            }
            // b75 @0x100004a0
L_0x10000510:
            // b82 @0x10000510
            t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            goto L_0x10000580;
          }
          // b49 @0x10000300
          // b53 @0x10000340
          t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          // b58 @0x10000390
          if ((t91 & 0x3) != 0x0) {
            // b61 @0x100003c0
            // b67 @0x10000420
            goto L_0x10000460;
          }
          // b62 @0x100003d0
          t10 = 0xf;
          goto L_0x10000350;
        }
        // b25 @0x10000180
        t0 = t36;
        t1 = 0x1b;
        t2 = 0x16f;
        t3 = 0x20;
        t4 = 0x1b;
        goto L_0x10000050;
      }
      // b21 @0x10000140
      t0 = 0x221;
      t1 = 0xd1;
      t2 = 0x0;
      t3 = 0x179d00;
      t4 = 0x9;
      goto L_0x10000050;
    }
    // b17 @0x10000100
    t0 = t36;
    t1 = 0xd4;
    t2 = 0x0;
    t3 = 0x19;
    t4 = 0x19;
    goto L_0x10000050;
  }
  // b13 @0x100000c0
  t0 = 0x221;
  t1 = 0xd7;
  t2 = 0x0;
  t3 = 0x179d00;
  t4 = 0x19;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0xdd;
  t2 = t36;
  t3 = 0x18;
  t4 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050530;
  // b9 @0x10000080
  _cse72 = __entry_x25 + 0xf0;
  t39 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xc8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40;
  _cse74 = __entry_x25 + 0xd8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t41;
  _cse75 = __entry_x25 + 0xe8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t42;
  _cse77 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t39 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t39 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t39 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t39 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t39 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t39 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t39 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t39 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t39 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t39 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t39;
  t52 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t36, t4);
  _cse78 = t43 + 0x10;
  t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %202 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%200)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000460:
    // b71 @0x10000460
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t110 = (*(uint8_t*)((uint8_t*)((t109 + t89))));
    // b78 @0x100004d0
    t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t89 | t111;
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t109 + 0x1;
    // b91 @0x100005a0
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t117 + t89)))) = t110;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t117 + 0x1;
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t111 - 0x1;
    // b120 @0x10000770
    if ((t89 | t111) != 0x1) {
      // b133 @0x10000840
      // b146 @0x10000910
      // b159 @0x100009e0
      if (((t109 + 0x1) & 0x3) == 0x0) {
        // b174 @0x10000ad0
        t10 = 0xe0;
        goto L_0x10000350;
      } else {
        // b175 @0x10000ae0
        continue;
      }
    } else {
      // b134 @0x10000850
      t10 = 0xe0;
      goto L_0x10000350;
    }
  }
  while (true) {
L_0x10000b50:
    // b182 @0x10000b50
    t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t185 = (*(uint32_t*)((uint32_t*)((t184 - 0xc))));
    // b193 @0x10000c00
    t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b206 @0x10000cd0
    t194 = (*(uint32_t*)((uint32_t*)((t184 - 0x8))));
    // b218 @0x10000d90
    // b230 @0x10000e50
    t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t219 + t89)))) = (uint32_t)((((uint64_t)((t185 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t190) >> 0x8)) & 0xffffffff)));
    // b241 @0x10000f00
    // b252 @0x10000fb0
    t229 = (*(uint32_t*)((uint32_t*)((t184 - 0x4))));
    // b260 @0x10001030
    // b269 @0x100010c0
    (*(uint32_t*)((uint32_t*)((t219 + 0x4)))) = (uint32_t)((((uint64_t)((t194 << 0x18)) & 0xffffffff) | ((uint64_t)((t185 >> 0x8)) & 0xffffffff)));
    // b277 @0x10001140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t229 << 0x18)) & 0xffffffff;
    // b285 @0x100011c0
    t241 = (*(uint32_t*)((uint32_t*)((t184 + t89))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t241;
    // b293 @0x10001240
    // b299 @0x100012a0
    (*(uint32_t*)((uint32_t*)((t219 + 0x8)))) = (uint32_t)((((uint64_t)((t229 << 0x18)) & 0xffffffff) | ((uint64_t)((t194 >> 0x8)) & 0xffffffff)));
    // b305 @0x10001300
    _cse79 = (uint64_t)((t241 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse79;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse79 | ((uint64_t)((t229 >> 0x8)) & 0xffffffff);
    // b311 @0x10001360
    (*(uint32_t*)((uint32_t*)((t219 + 0xc)))) = (uint32_t)((((uint64_t)((t241 << 0x18)) & 0xffffffff) | ((uint64_t)((t229 >> 0x8)) & 0xffffffff)));
    // b317 @0x100013c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t219 + 0x10;
    // b322 @0x10001410
    _cse80 = __entry_x25 + 0xe8;
    t248 = (*(uint64_t*)((uint64_t*)(_cse80)));
    (*(uint64_t*)((uint64_t*)(_cse80))) = t248 - 0x10;
    // b327 @0x10001460
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184 + 0x10;
    // b332 @0x100014b0
    if ((t248 - 0x10) <= 0x12) {
      // b337 @0x10001500
      // b343 @0x10001560
      // b348 @0x100015b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t108 - ((t108 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b353 @0x10001600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184 + 0x1;
      // b359 @0x10001660
L_0x100016b0:
      // b364 @0x100016b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t10 = 0x17d424;
      goto L_0x10000510;
    } else {
      // b338 @0x10001510
      continue;
    }
  }
  while (true) {
L_0x10000e40:
    // b229 @0x10000e40
    t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t218 = (*(uint32_t*)((uint32_t*)((t217 - 0xc))));
    // b240 @0x10000ef0
    t224 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b251 @0x10000fa0
    t228 = (*(uint32_t*)((uint32_t*)((t217 - 0x8))));
    // b259 @0x10001020
    // b268 @0x100010b0
    t234 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t234 + t89)))) = (uint32_t)((((uint64_t)((t218 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t224) >> 0x10)) & 0xffffffff)));
    // b276 @0x10001130
    // b284 @0x100011b0
    t240 = (*(uint32_t*)((uint32_t*)((t217 - 0x4))));
    // b292 @0x10001230
    // b298 @0x10001290
    (*(uint32_t*)((uint32_t*)((t234 + 0x4)))) = (uint32_t)((((uint64_t)((t228 << 0x10)) & 0xffffffff) | ((uint64_t)((t218 >> 0x10)) & 0xffffffff)));
    // b304 @0x100012f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t240 << 0x10)) & 0xffffffff;
    // b310 @0x10001350
    t246 = (*(uint32_t*)((uint32_t*)((t217 + t89))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t246;
    // b316 @0x100013b0
    // b321 @0x10001400
    (*(uint32_t*)((uint32_t*)((t234 + 0x8)))) = (uint32_t)((((uint64_t)((t240 << 0x10)) & 0xffffffff) | ((uint64_t)((t228 >> 0x10)) & 0xffffffff)));
    // b326 @0x10001450
    _cse81 = (uint64_t)((t246 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse81;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse81 | ((uint64_t)((t240 >> 0x10)) & 0xffffffff);
    // b331 @0x100014a0
    (*(uint32_t*)((uint32_t*)((t234 + 0xc)))) = (uint32_t)((((uint64_t)((t246 << 0x10)) & 0xffffffff) | ((uint64_t)((t240 >> 0x10)) & 0xffffffff)));
    // b336 @0x100014f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t234 + 0x10;
    // b342 @0x10001550
    _cse82 = __entry_x25 + 0xe8;
    t252 = (*(uint64_t*)((uint64_t*)(_cse82)));
    (*(uint64_t*)((uint64_t*)(_cse82))) = t252 - 0x10;
    // b347 @0x100015a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t217 + 0x10;
    // b352 @0x100015f0
    if ((t252 - 0x10) <= 0x11) {
      // b357 @0x10001640
      // b363 @0x100016a0
      // b369 @0x10001700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t108 - ((t108 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b373 @0x10001740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t217 + 0x2;
      goto L_0x100016b0;
    } else {
      // b358 @0x10001650
      continue;
    }
  }
  while (true) {
L_0x100010a0:
    // b267 @0x100010a0
    t232 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t233 = (*(uint32_t*)((uint32_t*)((t232 - 0xc))));
    // b275 @0x10001120
    t236 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b283 @0x100011a0
    t239 = (*(uint32_t*)((uint32_t*)((t232 - 0x8))));
    // b291 @0x10001220
    // b297 @0x10001280
    t243 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t243 + t89)))) = (uint32_t)((((uint64_t)((t233 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t236) >> 0x18)) & 0xffffffff)));
    // b303 @0x100012e0
    // b309 @0x10001340
    t245 = (*(uint32_t*)((uint32_t*)((t232 - 0x4))));
    // b315 @0x100013a0
    // b320 @0x100013f0
    (*(uint32_t*)((uint32_t*)((t243 + 0x4)))) = (uint32_t)((((uint64_t)((t239 << 0x8)) & 0xffffffff) | ((uint64_t)((t233 >> 0x18)) & 0xffffffff)));
    // b325 @0x10001440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t245 << 0x8)) & 0xffffffff;
    // b330 @0x10001490
    t250 = (*(uint32_t*)((uint32_t*)((t232 + t89))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t250;
    // b335 @0x100014e0
    // b341 @0x10001540
    (*(uint32_t*)((uint32_t*)((t243 + 0x8)))) = (uint32_t)((((uint64_t)((t245 << 0x8)) & 0xffffffff) | ((uint64_t)((t239 >> 0x18)) & 0xffffffff)));
    // b346 @0x10001590
    _cse83 = (uint64_t)((t250 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse83;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse83 | ((uint64_t)((t245 >> 0x18)) & 0xffffffff);
    // b351 @0x100015e0
    (*(uint32_t*)((uint32_t*)((t243 + 0xc)))) = (uint32_t)((((uint64_t)((t250 << 0x8)) & 0xffffffff) | ((uint64_t)((t245 >> 0x18)) & 0xffffffff)));
    // b356 @0x10001630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t243 + 0x10;
    // b362 @0x10001690
    _cse84 = __entry_x25 + 0xe8;
    t254 = (*(uint64_t*)((uint64_t*)(_cse84)));
    (*(uint64_t*)((uint64_t*)(_cse84))) = t254 - 0x10;
    // b368 @0x100016f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t232 + 0x10;
    // b372 @0x10001730
    if ((t254 - 0x10) <= 0x10) {
      // b375 @0x10001760
      // b378 @0x10001790
      // b381 @0x100017c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t108 - ((t108 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b383 @0x100017e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t232 + 0x3;
      // b385 @0x10001800
      goto L_0x100016b0;
    } else {
      // b376 @0x10001770
      continue;
    }
  }
L_0x10000580:
  // b89 @0x10000580
  if ((t113 & 0x10) != 0x0) {
    // b97 @0x10000600
    // b107 @0x100006a0
    t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t126 = (*(uint8_t*)((uint8_t*)((t125 + t89))));
    // b117 @0x10000740
    t131 = (*(uint8_t*)((uint8_t*)((t125 + 0x1))));
    // b129 @0x10000800
    t135 = (*(uint8_t*)((uint8_t*)((t125 + 0x2))));
    // b142 @0x100008d0
    t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t153 + t89)))) = t126;
    // b154 @0x10000990
    (*(uint8_t*)((uint8_t*)((t153 + 0x1)))) = t131;
    // b168 @0x10000a70
    t162 = (*(uint8_t*)((uint8_t*)((t125 + 0x3))));
    // b183 @0x10000b60
    (*(uint8_t*)((uint8_t*)((t153 + 0x2)))) = t135;
    // b194 @0x10000c10
    t191 = (*(uint8_t*)((uint8_t*)((t125 + 0x4))));
    // b207 @0x10000ce0
    t195 = (*(uint8_t*)((uint8_t*)((t125 + 0x5))));
    // b219 @0x10000da0
    (*(uint8_t*)((uint8_t*)((t153 + 0x3)))) = t162;
    // b231 @0x10000e60
    t220 = (*(uint8_t*)((uint8_t*)((t125 + 0x6))));
    // b242 @0x10000f10
    (*(uint8_t*)((uint8_t*)((t153 + 0x4)))) = t191;
    (*(uint8_t*)((uint8_t*)((t153 + 0x5)))) = t195;
    // b253 @0x10000fc0
    t230 = (*(uint8_t*)((uint8_t*)((t125 + 0x7))));
    // b261 @0x10001040
    (*(uint8_t*)((uint8_t*)((t153 + 0x6)))) = t220;
    // b270 @0x100010d0
    t235 = (*(uint8_t*)((uint8_t*)((t125 + 0x8))));
    // b278 @0x10001150
    t237 = (*(uint8_t*)((uint8_t*)((t125 + 0x9))));
    // b286 @0x100011d0
    (*(uint8_t*)((uint8_t*)((t153 + 0x7)))) = t230;
    // b294 @0x10001250
    t242 = (*(uint8_t*)((uint8_t*)((t125 + 0xa))));
    // b300 @0x100012b0
    (*(uint8_t*)((uint8_t*)((t153 + 0x8)))) = t235;
    (*(uint8_t*)((uint8_t*)((t153 + 0x9)))) = t237;
    // b306 @0x10001310
    t244 = (*(uint8_t*)((uint8_t*)((t125 + 0xb))));
    // b312 @0x10001370
    (*(uint8_t*)((uint8_t*)((t153 + 0xa)))) = t242;
    // b318 @0x100013d0
    t247 = (*(uint8_t*)((uint8_t*)((t125 + 0xc))));
    // b323 @0x10001420
    t249 = (*(uint8_t*)((uint8_t*)((t125 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t249;
    // b328 @0x10001470
    (*(uint8_t*)((uint8_t*)((t153 + 0xb)))) = t244;
    // b333 @0x100014c0
    t251 = (*(uint8_t*)((uint8_t*)((t125 + 0xe))));
    // b339 @0x10001520
    (*(uint8_t*)((uint8_t*)((t153 + 0xc)))) = t247;
    (*(uint8_t*)((uint8_t*)((t153 + 0xd)))) = t249;
    // b344 @0x10001570
    t253 = (*(uint8_t*)((uint8_t*)((t125 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t253;
    // b349 @0x100015c0
    (*(uint8_t*)((uint8_t*)((t153 + 0xe)))) = t251;
    // b354 @0x10001610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t125 + 0x10;
    // b360 @0x10001670
    // b365 @0x100016c0
    (*(uint8_t*)((uint8_t*)((t153 + 0xf)))) = t253;
    // b370 @0x10001710
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89 | (t153 + 0x10);
    t10 = t253;
  } else {
    // b98 @0x10000610
  }
  // b108 @0x100006b0
  // b118 @0x10000750
  if ((t113 & 0x8) != 0x0) {
    // b130 @0x10000810
    // b143 @0x100008e0
    t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t155 = (*(uint8_t*)((uint8_t*)((t154 + t89))));
    // b155 @0x100009a0
    t159 = (*(uint8_t*)((uint8_t*)((t154 + 0x1))));
    // b169 @0x10000a80
    t163 = (*(uint8_t*)((uint8_t*)((t154 + 0x2))));
    // b184 @0x10000b70
    t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t186 + t89)))) = t155;
    // b195 @0x10000c20
    (*(uint8_t*)((uint8_t*)((t186 + 0x1)))) = t159;
    // b208 @0x10000cf0
    t196 = (*(uint8_t*)((uint8_t*)((t154 + 0x3))));
    // b220 @0x10000db0
    (*(uint8_t*)((uint8_t*)((t186 + 0x2)))) = t163;
    // b232 @0x10000e70
    t221 = (*(uint8_t*)((uint8_t*)((t154 + 0x4))));
    // b243 @0x10000f20
    t225 = (*(uint8_t*)((uint8_t*)((t154 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t225;
    // b254 @0x10000fd0
    (*(uint8_t*)((uint8_t*)((t186 + 0x3)))) = t196;
    // b262 @0x10001050
    t231 = (*(uint8_t*)((uint8_t*)((t154 + 0x6))));
    // b271 @0x100010e0
    (*(uint8_t*)((uint8_t*)((t186 + 0x4)))) = t221;
    (*(uint8_t*)((uint8_t*)((t186 + 0x5)))) = t225;
    // b279 @0x10001160
    t238 = (*(uint8_t*)((uint8_t*)((t154 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t238;
    // b287 @0x100011e0
    (*(uint8_t*)((uint8_t*)((t186 + 0x6)))) = t231;
    // b295 @0x10001260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t154 + 0x8;
    // b301 @0x100012c0
    // b307 @0x10001320
    (*(uint8_t*)((uint8_t*)((t186 + 0x7)))) = t238;
    // b313 @0x10001380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89 | (t186 + 0x8);
    t10 = t238;
  } else {
    // b131 @0x10000820
  }
  // b144 @0x100008f0
  // b156 @0x100009b0
  if ((t113 & 0x4) != 0x0) {
    // b170 @0x10000a90
    // b185 @0x10000b80
    t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t188 = (*(uint8_t*)((uint8_t*)((t187 + t89))));
    // b196 @0x10000c30
    t192 = (*(uint8_t*)((uint8_t*)((t187 + 0x1))));
    // b209 @0x10000d00
    t197 = (*(uint8_t*)((uint8_t*)((t187 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t197;
    // b221 @0x10000dc0
    t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t213 + t89)))) = t188;
    // b233 @0x10000e80
    (*(uint8_t*)((uint8_t*)((t213 + 0x1)))) = t192;
    // b244 @0x10000f30
    t226 = (*(uint8_t*)((uint8_t*)((t187 + 0x3))));
    // b255 @0x10000fe0
    (*(uint8_t*)((uint8_t*)((t213 + 0x2)))) = t197;
    // b263 @0x10001060
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t187 + 0x4;
    // b272 @0x100010f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t213 + 0x4;
    // b280 @0x10001170
    (*(uint8_t*)((uint8_t*)((t213 + 0x3)))) = t226;
    // b288 @0x100011f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89 | (t213 + 0x4);
    t10 = t226;
  } else {
    // b171 @0x10000aa0
  }
  // b186 @0x10000b90
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t113 & 0x2;
  // b197 @0x10000c40
  if ((t113 & 0x2) != 0x0) {
    // b210 @0x10000d10
    // b222 @0x10000dd0
    t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t215 = (*(uint8_t*)((uint8_t*)((t214 + t89))));
    // b234 @0x10000e90
    t222 = (*(uint8_t*)((uint8_t*)((t214 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t222;
    // b245 @0x10000f40
    t227 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t227 + t89)))) = t215;
    // b256 @0x10000ff0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t214 + 0x2;
    // b264 @0x10001070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t227 + 0x2;
    // b273 @0x10001100
    (*(uint8_t*)((uint8_t*)((t227 + 0x1)))) = t222;
    // b281 @0x10001180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89 | (t227 + 0x2);
    t10 = t222;
  } else {
    // b211 @0x10000d20
  }
  // b223 @0x10000de0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t113 & 0x1;
  // b235 @0x10000ea0
  if ((t113 & 0x1) == 0x0) {
    goto L_0x10000f60;
  }
  // b246 @0x10000f50
  t22 = 0x1e5;
L_0x10000e20:
  // b227 @0x10000e20
  _cse85 = __entry_x25 + 0xc8;
  t216 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse85))) + t89))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t216;
  // b238 @0x10000ed0
  t223 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t223 + t89)))) = t216;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
  t10 = 0xc8;
  t18 = t223;
  t19 = 0x19;
  t20 = 0x273;
  t21 = 0x1b;
  goto L_0x10000d60;
L_0x10000f60:
  // b247 @0x10000f60
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
  t18 = 0x4;
  t19 = 0x1a;
  t20 = 0x1a;
  t21 = 0x1;
  t22 = 0x292;
L_0x10000d60:
  // b215 @0x10000d60
  _cse86 = __entry_x25 + 0xf0;
  t198 = (*(uint64_t*)((uint64_t*)(_cse86)));
  _cse87 = __entry_x25 + 0xc8;
  t199 = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t199;
  _cse88 = __entry_x25 + 0xd8;
  t200 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t200;
  _cse90 = __entry_x25 + 0xe8;
  t201 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t201;
  _cse92 = __entry_x25 + 0xf8;
  t202 = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t202;
  t203 = (*(uint64_t*)((uint64_t*)((t198 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t198)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t203;
  t204 = (*(uint64_t*)((uint64_t*)((t198 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t198 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t204;
  t205 = (*(uint64_t*)((uint64_t*)((t198 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t198 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t205;
  t206 = (*(uint64_t*)((uint64_t*)((t198 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t198 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t206;
  t207 = (*(uint64_t*)((uint64_t*)((t198 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t198 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t207;
  t208 = (*(uint64_t*)((uint64_t*)((t198 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t198 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t208;
  t209 = (*(uint64_t*)((uint64_t*)((t198 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t198 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t209;
  t210 = (*(uint64_t*)((uint64_t*)((t198 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t198 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t210;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t198;
  t211 = sub_16e25c(__entry_x27, t10, 0x0, t18, t19, t20, t21, t22);
  _cse93 = t202 + 0x10;
  t212 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse93)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse93;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1889 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1887)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000540:
    // b85 @0x10000540
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t116 = (*(uint32_t*)((uint32_t*)((t115 + t89))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t116;
    // b92 @0x100005b0
    t118 = (*(uint32_t*)((uint32_t*)((t115 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t118;
    t119 = (*(uint32_t*)((uint32_t*)((t115 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t119;
    // b101 @0x10000640
    t122 = (*(uint32_t*)((uint32_t*)((t115 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t122;
    // b111 @0x100006e0
    t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t127 + t89)))) = t116;
    // b121 @0x10000780
    (*(uint32_t*)((uint32_t*)((t127 + 0x4)))) = t118;
    (*(uint32_t*)((uint32_t*)((t127 + 0x8)))) = t119;
    // b135 @0x10000860
    (*(uint32_t*)((uint32_t*)((t127 + 0xc)))) = t122;
    // b147 @0x10000920
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t115 + 0x10;
    // b160 @0x100009f0
    _cse94 = __entry_x25 + 0xd0;
    t160 = (*(uint64_t*)((uint64_t*)(_cse94)));
    (*(uint64_t*)((uint64_t*)(_cse94))) = t160 - 0x10;
    // b176 @0x10000af0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t127 + 0x10;
    // b188 @0x10000bb0
    if ((t160 - 0x10) <= 0xf) {
      // b199 @0x10000c60
      t10 = 0x17d424;
      goto L_0x100004f0;
    } else {
      // b200 @0x10000c70
      continue;
    }
  }
L_0x10000550:
  // b86 @0x10000550
  if ((t112 & 0x8) != 0x0) {
    // b93 @0x100005c0
    // b102 @0x10000650
    t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t124 = (*(uint32_t*)((uint32_t*)((t123 + t89))));
    // b112 @0x100006f0
    t128 = (*(uint32_t*)((uint32_t*)((t123 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t128;
    // b122 @0x10000790
    t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t133 + t89)))) = t124;
    // b136 @0x10000870
    (*(uint32_t*)((uint32_t*)((t133 + 0x4)))) = t128;
    // b148 @0x10000930
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t133 + 0x8;
    // b161 @0x10000a00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t123 + 0x8;
    t10 = 0x17d424;
  } else {
    // b94 @0x100005d0
  }
  // b103 @0x10000660
  // b113 @0x10000700
  if ((t112 & 0x4) != 0x0) {
    // b123 @0x100007a0
    // b137 @0x10000880
    t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t150 = (*(uint32_t*)((uint32_t*)((t149 + t89))));
    // b149 @0x10000940
    t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t157 + t89)))) = t150;
    // b162 @0x10000a10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t157 + 0x4;
    // b177 @0x10000b00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t149 + 0x4;
    t10 = t150;
  } else {
    // b124 @0x100007b0
  }
  // b138 @0x10000890
  // b150 @0x10000950
  if ((t112 & 0x2) != 0x0) {
    // b163 @0x10000a20
    // b178 @0x10000b10
    t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t183 = (*(uint8_t*)((uint8_t*)((t182 + t89))));
    // b189 @0x10000bc0
    t189 = (*(uint8_t*)((uint8_t*)((t182 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t189;
    // b201 @0x10000c80
    t193 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t193 + t89)))) = t183;
    // b213 @0x10000d40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t182 + 0x2;
    // b226 @0x10000e10
    // b237 @0x10000ec0
    (*(uint8_t*)((uint8_t*)((t193 + 0x1)))) = t189;
    // b249 @0x10000f80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89 | (t193 + 0x2);
    t10 = t189;
  } else {
    // b164 @0x10000a30
  }
  // b179 @0x10000b20
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t112 & 0x1;
  // b190 @0x10000bd0
  if ((t112 & 0x1) == 0x0) {
    // b203 @0x10000ca0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
    t18 = 0xd6;
    t19 = 0x1c;
    t20 = 0x1a;
    t21 = 0x1;
    t22 = 0x292;
    goto L_0x10000d60;
  }
  // b202 @0x10000c90
  // b214 @0x10000d50
  t22 = 0xe;
  goto L_0x10000e20;
L_0x100002f0:
  // b48 @0x100002f0
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x1b;
  t7 = t74;
  t8 = 0x20;
  t9 = 0x179b24;
L_0x10000330:
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206ffd0;
  // b57 @0x10000380
  _cse95 = __entry_x25 + 0xf0;
  t93 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = __entry_x25 + 0xc8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t94;
  _cse97 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t88;
  _cse98 = __entry_x25 + 0xe8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t95;
  _cse99 = __entry_x25 + 0xf8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t93 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t93 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t93 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t93 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t93 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t93 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((t93 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t93 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t93 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t93 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t93;
  t105 = sub_16e25c(__entry_x27, t5, 0x0, t6, t7, t8, t74, t9);
  _cse100 = t96 + 0x10;
  t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse100)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse100;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %790 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%788)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009d0:
  // b158 @0x100009d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
  t11 = 0x0; /* t11: never set up on this edge */
  t12 = 0x0;
  t13 = 0x3f;
  t14 = 0x0; /* t14: never set up on this edge */
  t15 = 0x1a;
  t16 = 0x0; /* t16: never set up on this edge */
  t17 = 0x181aa8;
L_0x10000ac0:
  // b173 @0x10000ac0
  _cse101 = __entry_x25 + 0xf0;
  t167 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xc8;
  t168 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t168;
  _cse104 = __entry_x25 + 0xd8;
  t169 = (*(uint64_t*)((uint64_t*)(_cse104)));
  _cse105 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t169;
  _cse106 = __entry_x25 + 0xe8;
  t170 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t170;
  _cse108 = __entry_x25 + 0xf8;
  t171 = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t171;
  t172 = (*(uint64_t*)((uint64_t*)((t167 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t167)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t172;
  t173 = (*(uint64_t*)((uint64_t*)((t167 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t173;
  t174 = (*(uint64_t*)((uint64_t*)((t167 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t174;
  t175 = (*(uint64_t*)((uint64_t*)((t167 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t167 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t175;
  t176 = (*(uint64_t*)((uint64_t*)((t167 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((t167 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t167 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((t167 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t167 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((t167 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((t167 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((t167 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t179;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t167;
  t180 = sub_16e25c(__entry_x27, t11, t12, t13, t14, t15, t16, t17);
  _cse109 = t171 + 0x10;
  t181 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse109)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse109;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1564 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1562)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100018d0:
    // b398 @0x100018d0
    t255 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse110 = (uint64_t)((uint32_t)(((t166 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t255 + t165)))) = (_cse110 << 0x20) | _cse110;
    // b399 @0x100018e0
    _cse113 = (uint64_t)((uint32_t)(((t166 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse112 = _cse113 << 0x20;
    _cse111 = _cse112 | _cse113;
    (*(uint64_t*)((uint64_t*)((t255 + 0x8)))) = _cse111;
    (*(uint64_t*)((uint64_t*)((t255 + 0x10)))) = _cse111;
    (*(uint64_t*)((uint64_t*)((t255 + 0x18)))) = _cse111;
    // b400 @0x100018f0
    _cse114 = __entry_x25 + 0xd0;
    t256 = (*(uint64_t*)((uint64_t*)(_cse114)));
    (*(uint64_t*)((uint64_t*)(_cse114))) = t256 - 0x20;
    // b401 @0x10001900
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t255 + 0x20;
    // b402 @0x10001910
    if ((t256 - 0x20) <= 0x1f) {
      // b403 @0x10001920
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t11 = 0x18;
      t12 = 0x1b;
      t13 = t255;
      t14 = 0x20;
      t15 = 0x1f;
      t16 = 0x1b;
      t17 = 0x296;
      goto L_0x10000ac0;
    } else {
      // b404 @0x10001930
      continue;
    }
  }
}
