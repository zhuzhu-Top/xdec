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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t141, t142, t143, t145, t146, t147;
  uint64_t t148, t150, t153, t156, t158, t160, t162, t165, t168, t170, t172, t173;
  uint64_t t175, t178, t182, t184, t186, t187, t190, t193, t198, t199, t200, t201;
  uint64_t t202, t203, t204, t205, t206, t207, t208, t209, t210, t211, t212, t213;
  uint64_t t214, t217, t219, t223, t224, t227, t232, t234, t236, t243, t248, t252;
  uint64_t t254, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint64_t _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70;
  uint64_t _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77;
  uint8_t t99, t119, t140, t144, t159, t164, t166, t167, t174, t176, t177, t179;
  uint8_t t180, t181, t183, t188, t189, t191, t192, t195, t196, t197, t215, t216;
  uint8_t t220, t221, t222, t225, t226, t230, t231, t235, t237, t238, t242, t244;
  uint8_t t247, t249, t251, t253;
  uint32_t t149, t151, t152, t154, t155, t157, t161, t163, t169, t171, t185, t194;
  uint32_t t218, t228, t229, t233, t239, t240, t241, t245, t246, t250;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t31;
  // b2 @0x10000010
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if (0x10 > (uint32_t)(t32)) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t33 == 0x0) {
    // b8 @0x10000070
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0xb;
    t2 = t31;
    t3 = 0x18;
    t4 = 0x181aa8;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t48) != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t49 != 0x0) {
      // b14 @0x100000d0
      // b16 @0x100000f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (uint64_t)((uint32_t)(t48)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31 | t33;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c1e0;
      // b17 @0x10000100
      _cse9 = t31 | t49;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse9;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t50 = sub_16e220(__entry_x27, 0x0, _cse9, t31, _cse9, t31, /*undef*/0x0, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c1e0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b420;
      // b18 @0x10000110
      _cse10 = __entry_x25 + 0x70;
      t51 = (*(uint64_t*)((uint64_t*)(_cse10)));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t51 - 0x110;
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
      _cse11 = __entry_x25 + 0xc8;
      t56 = (*(uint64_t*)((uint64_t*)(_cse11)));
      _cse12 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t51 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)((t51 + 0x48)))) = t56;
      _cse13 = __entry_x25 + 0xd8;
      t57 = (*(uint64_t*)((uint64_t*)(_cse13)));
      _cse14 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t51 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((t51 + 0x58)))) = t57;
      _cse15 = __entry_x25 + 0xe8;
      t58 = (*(uint64_t*)((uint64_t*)(_cse15)));
      _cse16 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t51 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)((t51 + 0x68)))) = t58;
      _cse17 = __entry_x25 + 0xf8;
      t59 = (*(uint64_t*)((uint64_t*)(_cse17)));
      _cse18 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t51 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((t51 + 0x78)))) = t59;
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t60;
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t61;
      t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t62;
      (*(uint64_t*)((uint64_t*)(_cse18))) = t51;
      (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6200c1e0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffef0, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b19 @0x10000120
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t64 != 0x0) {
        // b20 @0x10000130
        // b22 @0x10000150
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
          // b24 @0x10000170
          // b26 @0x10000190
          t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          if (t80 == 0x0) {
            // b27 @0x100001a0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b490;
            // b29 @0x100001c0
            t81 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            _cse19 = t81 | t64;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t82 = sub_16e220(__entry_x27, 0x0, _cse19, t81, _cse19, 0x17ca50, /*undef*/0x0, 0x18);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200b490;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
            // b31 @0x100001e0
            _cse20 = __entry_x25 + 0x70;
            t83 = (*(uint64_t*)((uint64_t*)(_cse20)));
            (*(uint64_t*)((uint64_t*)(_cse20))) = t83 - 0x80;
            t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t83 + 0x8)))) = t84;
            t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t83 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t83 + 0x18)))) = t85;
            t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t83 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t83 + 0x28)))) = t86;
            t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t83 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t83 + 0x38)))) = t87;
            _cse21 = __entry_x25 + 0xc8;
            t88 = (*(uint64_t*)((uint64_t*)(_cse21)));
            _cse22 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t83 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
            (*(uint64_t*)((uint64_t*)((t83 + 0x48)))) = t88;
            _cse23 = __entry_x25 + 0xd8;
            t89 = (*(uint64_t*)((uint64_t*)(_cse23)));
            _cse24 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t83 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
            (*(uint64_t*)((uint64_t*)((t83 + 0x58)))) = t89;
            _cse25 = __entry_x25 + 0xe8;
            t90 = (*(uint64_t*)((uint64_t*)(_cse25)));
            _cse26 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t83 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
            (*(uint64_t*)((uint64_t*)((t83 + 0x68)))) = t90;
            _cse27 = __entry_x25 + 0xf8;
            t91 = (*(uint64_t*)((uint64_t*)(_cse27)));
            _cse28 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t83 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
            (*(uint64_t*)((uint64_t*)((t83 + 0x78)))) = t91;
            t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse21))) = t92;
            t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse23))) = t93;
            t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse25))) = t94;
            (*(uint64_t*)((uint64_t*)(_cse28))) = t83;
            (*(uint64_t*)((uint64_t*)(_cse27))) = 0x6200b490;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t95 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
            // b33 @0x10000200
            t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            // b35 @0x10000220
            t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98 | t96;
            if ((t96 & 0x7) != 0x0) {
              // b37 @0x10000240
              // b40 @0x10000270
              t99 = (*(uint8_t*)((uint8_t*)((t96 + t98))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t99;
              // b43 @0x100002a0
              // b46 @0x100002d0
              if (t99 != 0x0) {
                // b49 @0x10000300
                // b53 @0x10000340
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96 + 0x1;
                // b57 @0x10000380
                goto L_0x100003c0;
              }
              goto L_0x10000310;
            }
            // b38 @0x10000250
L_0x10000280:
            // b41 @0x10000280
            _cse29 = (__entry_x25 + 0xc8);
            (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)(_cse29))) - 0x8;
            goto L_0x100002b0;
          }
          // b28 @0x100001b0
          // b30 @0x100001d0
          // b32 @0x100001f0
          // b34 @0x10000210
          t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t97 - 0x60)))) = 0xefcdab8967452301;
          // b36 @0x10000230
          // b39 @0x10000260
          // b42 @0x10000290
          (*(uint64_t*)((uint64_t*)((t97 - 0x58)))) = 0x1032547698badcfe;
          // b45 @0x100002c0
          // b48 @0x100002f0
          (*(uint32_t*)((uint32_t*)((t97 - 0x50)))) = (uint32_t)(((uint64_t)(((uint32_t)(t80) << 0x3)) & 0xffffffff));
          // b52 @0x10000330
          // b56 @0x10000370
          (*(uint32_t*)((uint32_t*)((t97 - 0x4c)))) = (uint32_t)(((uint64_t)(((uint32_t)(t80) >> 0x1d)) & 0xffffffff));
          // b60 @0x100003b0
          t117 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t117;
          // b63 @0x100003e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t97 - 0x60;
          // b66 @0x10000410
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t117;
          goto L_0x10000450;
        }
        // b25 @0x10000180
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c110;
        t5 = 0xcc;
        t6 = 0x1a;
        t7 = 0x292;
        goto L_0x10000160;
      }
      goto L_0x10000140;
    }
    // b15 @0x100000e0
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x7;
    t2 = 0x0;
    t3 = 0x1a;
    t4 = 0x173;
    goto L_0x10000050;
  }
  // b12 @0x100000b0
  t0 = 0x221;
  t1 = 0x9;
  t2 = 0x0;
  t3 = 0x179d00;
  t4 = 0x173;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x1b;
  t2 = t31;
  t3 = 0x10;
  t4 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c220;
  // b9 @0x10000080
  _cse30 = __entry_x25 + 0xf0;
  t34 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t35;
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t32;
  _cse33 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t36;
  _cse34 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse34)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t34 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t34 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t34 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t34 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t34 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t34;
  t46 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t31, t4);
  _cse35 = t37 + 0x10;
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %191 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%189)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c110;
  t5 = 0xce;
  t6 = 0x18;
  t7 = 0x181aa8;
L_0x10000160:
  // b23 @0x10000160
  _cse36 = __entry_x25 + 0xf0;
  t65 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t66;
  _cse38 = __entry_x25 + 0xd8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t67;
  _cse40 = __entry_x25 + 0xe8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t68;
  _cse42 = __entry_x25 + 0xf8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t65 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t65 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t65 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t65 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t65 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t65 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t65 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t65 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t65 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t65 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t65 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t77;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t65;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t78 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t5, /*undef*/0x0, t6, /*undef*/0x0, t7);
  _cse43 = t69 + 0x10;
  t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %418 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%416)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000450:
  // b70 @0x10000450
  if (0x40 <= (uint32_t)(t80)) {
    // b73 @0x10000480
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t97 - 0x48;
    // b81 @0x10000500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t117 | (t97 - 0x48);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t117 | t64;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b650;
    // b87 @0x10000560
    _cse44 = t117 | 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse44;
    t120 = sub_16e220(__entry_x27, 0x0, _cse44, t117, _cse44, 0x0, t117, 0x1d);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200b650;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204a610;
    t11 = 0x186768;
  } else {
    // b74 @0x10000490
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x40;
    // b82 @0x10000510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t97 - 0x48;
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((uint32_t)(t117)) & 0xffffffff;
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64 + ((uint64_t)((uint32_t)(t117)) & 0xffffffff);
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t80 - t117;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)((t80 - t117))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t117 | (t97 - 0x48);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b7e0;
    // b105 @0x10000680
    t138 = sub_16e220(__entry_x27, 0x8, 0x170cd4, t117 | (t97 - 0x48), 0x0, t117, 0x1849ac, 0xa);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200b7e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204a610;
    t11 = 0x0; /* t11: never set up on this edge */
  }
  // b91 @0x100005a0
  _cse45 = __entry_x25 + 0x70;
  t121 = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t121 - 0x80;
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
  _cse46 = __entry_x25 + 0xc8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t121 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((t121 + 0x48)))) = t126;
  _cse48 = __entry_x25 + 0xd8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t121 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((t121 + 0x58)))) = t127;
  _cse50 = __entry_x25 + 0xe8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t121 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t121 + 0x68)))) = t128;
  _cse52 = __entry_x25 + 0xf8;
  t129 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t121 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t121 + 0x78)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t132;
  (*(uint64_t*)((uint64_t*)(_cse53))) = t121;
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t133 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, t11);
  // b94 @0x100005d0
  t134 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t134 | t135;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b98 @0x10000610
    // b103 @0x10000660
    t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b107 @0x100006a0
    if ((t136 & 0x3) == 0x0) {
      // b111 @0x100006e0
      t12 = 0xf;
      goto L_0x10000670;
    }
    // b110 @0x100006d0
    // b115 @0x10000720
    goto L_0x10000770;
  }
  // b99 @0x10000620
  t12 = 0x13;
L_0x10000670:
  // b104 @0x10000670
  t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b108 @0x100006b0
  if ((t137 & 0x3) != 0x0) {
    // b113 @0x10000700
    // b117 @0x10000740
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x20 <= t142) {
      // b123 @0x100007a0
      // b128 @0x100007f0
      if ((t137 & 0x3) == 0x3) {
        // b134 @0x10000850
        // b141 @0x100008c0
        t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t154 = (*(uint32_t*)((uint32_t*)((t153 + t134))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t154;
        // b150 @0x10000950
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t137 + 0x1;
        // b159 @0x100009e0
        (*(uint8_t*)((uint8_t*)((t137 + t134)))) = (uint8_t)(t154);
        // b170 @0x10000a90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t142 - 0x1;
        // b182 @0x10000b50
        // b193 @0x10000c00
        // b205 @0x10000cc0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t153 + 0x10;
        goto L_0x10000d90;
      }
      // b133 @0x10000840
      // b140 @0x100008b0
      if ((t137 & 0x3) != 0x2) {
        // b148 @0x10000930
        // b157 @0x100009c0
        if ((t137 & 0x3) == 0x1) {
          // b167 @0x10000a60
          // b180 @0x10000b30
          t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t171 = (*(uint32_t*)((uint32_t*)((t170 + t134))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t171;
          // b191 @0x10000be0
          t176 = (*(uint8_t*)((uint8_t*)((t170 + 0x1))));
          // b203 @0x10000ca0
          t179 = (*(uint8_t*)((uint8_t*)((t170 + 0x2))));
          // b216 @0x10000d70
          (*(uint8_t*)((uint8_t*)((t137 + t134)))) = (uint8_t)(t171);
          // b226 @0x10000e10
          (*(uint8_t*)((uint8_t*)((t137 + 0x1)))) = t176;
          // b238 @0x10000ed0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t137 + 0x3;
          // b249 @0x10000f80
          (*(uint8_t*)((uint8_t*)((t137 + 0x2)))) = t179;
          // b259 @0x10001020
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t142 - 0x3;
          // b269 @0x100010c0
          // b279 @0x10001160
          // b286 @0x100011d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t170 + 0x10;
          goto L_0x10001240;
        }
        // b168 @0x10000a70
        goto L_0x10000800;
      }
      // b149 @0x10000940
      // b158 @0x100009d0
      t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t163 = (*(uint32_t*)((uint32_t*)((t162 + t134))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t163;
      // b169 @0x10000a80
      t166 = (*(uint8_t*)((uint8_t*)((t162 + 0x1))));
      // b181 @0x10000b40
      (*(uint8_t*)((uint8_t*)((t137 + t134)))) = (uint8_t)(t163);
      // b192 @0x10000bf0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t137 + 0x2;
      // b204 @0x10000cb0
      (*(uint8_t*)((uint8_t*)((t137 + 0x1)))) = t166;
      // b217 @0x10000d80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t142 - 0x2;
      // b227 @0x10000e20
      // b239 @0x10000ee0
      // b250 @0x10000f90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t162 + 0x10;
      goto L_0x10001030;
    }
    // b124 @0x100007b0
L_0x10000800:
    // b129 @0x10000800
    t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    goto L_0x10000860;
  }
  // b112 @0x100006f0
  // b116 @0x10000730
  t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t134 | t141;
  if (0x10 > t141) {
    // b122 @0x10000790
    t12 = 0x10;
L_0x100007e0:
    // b127 @0x100007e0
    t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    goto L_0x10000830;
  }
  // b121 @0x10000780
  // b126 @0x100007d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t141 - 0x10;
  goto L_0x10000820;
  while (true) {
L_0x10000770:
    // b120 @0x10000770
    t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t144 = (*(uint8_t*)((uint8_t*)((t143 + t134))));
    // b125 @0x100007c0
    t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t134 | t145;
    // b130 @0x10000810
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t143 + 0x1;
    // b136 @0x10000870
    t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t150 + t134)))) = t144;
    // b144 @0x100008f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t150 + 0x1;
    // b153 @0x10000980
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t145 - 0x1;
    // b162 @0x10000a10
    if ((t134 | t145) != 0x1) {
      // b174 @0x10000ad0
      // b186 @0x10000b90
      // b197 @0x10000c40
      if (((t143 + 0x1) & 0x3) == 0x0) {
        // b210 @0x10000d10
        t12 = 0xe0;
        goto L_0x10000670;
      } else {
        // b211 @0x10000d20
        continue;
      }
    } else {
      // b175 @0x10000ae0
      t12 = 0xe0;
      goto L_0x10000670;
    }
  }
  while (true) {
L_0x10000d90:
    // b218 @0x10000d90
    t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t185 = (*(uint32_t*)((uint32_t*)((t184 - 0xc))));
    // b228 @0x10000e30
    t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b240 @0x10000ef0
    t194 = (*(uint32_t*)((uint32_t*)((t184 - 0x8))));
    // b251 @0x10000fa0
    // b261 @0x10001040
    t219 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t219 + t134)))) = (uint32_t)((((uint64_t)((t185 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t190) >> 0x8)) & 0xffffffff)));
    // b271 @0x100010e0
    // b281 @0x10001180
    t229 = (*(uint32_t*)((uint32_t*)((t184 - 0x4))));
    // b288 @0x100011f0
    // b295 @0x10001260
    (*(uint32_t*)((uint32_t*)((t219 + 0x4)))) = (uint32_t)((((uint64_t)((t194 << 0x18)) & 0xffffffff) | ((uint64_t)((t185 >> 0x8)) & 0xffffffff)));
    // b302 @0x100012d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t229 << 0x18)) & 0xffffffff;
    // b309 @0x10001340
    t241 = (*(uint32_t*)((uint32_t*)((t184 + t134))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t241;
    // b315 @0x100013a0
    // b320 @0x100013f0
    (*(uint32_t*)((uint32_t*)((t219 + 0x8)))) = (uint32_t)((((uint64_t)((t229 << 0x18)) & 0xffffffff) | ((uint64_t)((t194 >> 0x8)) & 0xffffffff)));
    // b325 @0x10001440
    _cse54 = (uint64_t)((t241 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse54;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse54 | ((uint64_t)((t229 >> 0x8)) & 0xffffffff);
    // b330 @0x10001490
    (*(uint32_t*)((uint32_t*)((t219 + 0xc)))) = (uint32_t)((((uint64_t)((t241 << 0x18)) & 0xffffffff) | ((uint64_t)((t229 >> 0x8)) & 0xffffffff)));
    // b335 @0x100014e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t219 + 0x10;
    // b339 @0x10001520
    _cse55 = __entry_x25 + 0xe8;
    t248 = (*(uint64_t*)((uint64_t*)(_cse55)));
    (*(uint64_t*)((uint64_t*)(_cse55))) = t248 - 0x10;
    // b343 @0x10001560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184 + 0x10;
    // b347 @0x100015a0
    if ((t248 - 0x10) <= 0x12) {
      // b351 @0x100015e0
      // b356 @0x10001630
      // b360 @0x10001670
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t142 - ((t142 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b364 @0x100016b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184 + 0x1;
      // b369 @0x10001700
L_0x10001740:
      // b373 @0x10001740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t134 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t12 = 0x17d424;
      goto L_0x10000800;
    } else {
      // b352 @0x100015f0
      continue;
    }
  }
  while (true) {
L_0x10001030:
    // b260 @0x10001030
    t217 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t218 = (*(uint32_t*)((uint32_t*)((t217 - 0xc))));
    // b270 @0x100010d0
    t224 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b280 @0x10001170
    t228 = (*(uint32_t*)((uint32_t*)((t217 - 0x8))));
    // b287 @0x100011e0
    // b294 @0x10001250
    t234 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t234 + t134)))) = (uint32_t)((((uint64_t)((t218 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t224) >> 0x10)) & 0xffffffff)));
    // b301 @0x100012c0
    // b308 @0x10001330
    t240 = (*(uint32_t*)((uint32_t*)((t217 - 0x4))));
    // b314 @0x10001390
    // b319 @0x100013e0
    (*(uint32_t*)((uint32_t*)((t234 + 0x4)))) = (uint32_t)((((uint64_t)((t228 << 0x10)) & 0xffffffff) | ((uint64_t)((t218 >> 0x10)) & 0xffffffff)));
    // b324 @0x10001430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t240 << 0x10)) & 0xffffffff;
    // b329 @0x10001480
    t246 = (*(uint32_t*)((uint32_t*)((t217 + t134))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t246;
    // b334 @0x100014d0
    // b338 @0x10001510
    (*(uint32_t*)((uint32_t*)((t234 + 0x8)))) = (uint32_t)((((uint64_t)((t240 << 0x10)) & 0xffffffff) | ((uint64_t)((t228 >> 0x10)) & 0xffffffff)));
    // b342 @0x10001550
    _cse56 = (uint64_t)((t246 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse56;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse56 | ((uint64_t)((t240 >> 0x10)) & 0xffffffff);
    // b346 @0x10001590
    (*(uint32_t*)((uint32_t*)((t234 + 0xc)))) = (uint32_t)((((uint64_t)((t246 << 0x10)) & 0xffffffff) | ((uint64_t)((t240 >> 0x10)) & 0xffffffff)));
    // b350 @0x100015d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t234 + 0x10;
    // b355 @0x10001620
    _cse57 = __entry_x25 + 0xe8;
    t252 = (*(uint64_t*)((uint64_t*)(_cse57)));
    (*(uint64_t*)((uint64_t*)(_cse57))) = t252 - 0x10;
    // b359 @0x10001660
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t217 + 0x10;
    // b363 @0x100016a0
    if ((t252 - 0x10) <= 0x11) {
      // b367 @0x100016e0
      // b372 @0x10001730
      // b376 @0x10001770
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t142 - ((t142 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b379 @0x100017a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t217 + 0x2;
      goto L_0x10001740;
    } else {
      // b368 @0x100016f0
      continue;
    }
  }
  while (true) {
L_0x10001240:
    // b293 @0x10001240
    t232 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t233 = (*(uint32_t*)((uint32_t*)((t232 - 0xc))));
    // b300 @0x100012b0
    t236 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b307 @0x10001320
    t239 = (*(uint32_t*)((uint32_t*)((t232 - 0x8))));
    // b313 @0x10001380
    // b318 @0x100013d0
    t243 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t243 + t134)))) = (uint32_t)((((uint64_t)((t233 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t236) >> 0x18)) & 0xffffffff)));
    // b323 @0x10001420
    // b328 @0x10001470
    t245 = (*(uint32_t*)((uint32_t*)((t232 - 0x4))));
    // b333 @0x100014c0
    // b337 @0x10001500
    (*(uint32_t*)((uint32_t*)((t243 + 0x4)))) = (uint32_t)((((uint64_t)((t239 << 0x8)) & 0xffffffff) | ((uint64_t)((t233 >> 0x18)) & 0xffffffff)));
    // b341 @0x10001540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t245 << 0x8)) & 0xffffffff;
    // b345 @0x10001580
    t250 = (*(uint32_t*)((uint32_t*)((t232 + t134))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t250;
    // b349 @0x100015c0
    // b354 @0x10001610
    (*(uint32_t*)((uint32_t*)((t243 + 0x8)))) = (uint32_t)((((uint64_t)((t245 << 0x8)) & 0xffffffff) | ((uint64_t)((t239 >> 0x18)) & 0xffffffff)));
    // b358 @0x10001650
    _cse58 = (uint64_t)((t250 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse58;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse58 | ((uint64_t)((t245 >> 0x18)) & 0xffffffff);
    // b362 @0x10001690
    (*(uint32_t*)((uint32_t*)((t243 + 0xc)))) = (uint32_t)((((uint64_t)((t250 << 0x8)) & 0xffffffff) | ((uint64_t)((t245 >> 0x18)) & 0xffffffff)));
    // b366 @0x100016d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t243 + 0x10;
    // b371 @0x10001720
    _cse59 = __entry_x25 + 0xe8;
    t254 = (*(uint64_t*)((uint64_t*)(_cse59)));
    (*(uint64_t*)((uint64_t*)(_cse59))) = t254 - 0x10;
    // b375 @0x10001760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t232 + 0x10;
    // b378 @0x10001790
    if ((t254 - 0x10) <= 0x10) {
      // b380 @0x100017b0
      // b382 @0x100017d0
      // b383 @0x100017e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t142 - ((t142 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b384 @0x100017f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t232 + 0x3;
      // b385 @0x10001800
      goto L_0x10001740;
    } else {
      // b381 @0x100017c0
      continue;
    }
  }
L_0x10000860:
  // b135 @0x10000860
  if ((t147 & 0x10) != 0x0) {
    // b142 @0x100008d0
    // b151 @0x10000960
    t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t159 = (*(uint8_t*)((uint8_t*)((t158 + t134))));
    // b160 @0x100009f0
    t164 = (*(uint8_t*)((uint8_t*)((t158 + 0x1))));
    // b171 @0x10000aa0
    t167 = (*(uint8_t*)((uint8_t*)((t158 + 0x2))));
    // b183 @0x10000b60
    t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t172 + t134)))) = t159;
    // b194 @0x10000c10
    (*(uint8_t*)((uint8_t*)((t172 + 0x1)))) = t164;
    // b206 @0x10000cd0
    t180 = (*(uint8_t*)((uint8_t*)((t158 + 0x3))));
    // b219 @0x10000da0
    (*(uint8_t*)((uint8_t*)((t172 + 0x2)))) = t167;
    // b229 @0x10000e40
    t191 = (*(uint8_t*)((uint8_t*)((t158 + 0x4))));
    // b241 @0x10000f00
    t195 = (*(uint8_t*)((uint8_t*)((t158 + 0x5))));
    // b252 @0x10000fb0
    (*(uint8_t*)((uint8_t*)((t172 + 0x3)))) = t180;
    // b262 @0x10001050
    t220 = (*(uint8_t*)((uint8_t*)((t158 + 0x6))));
    // b272 @0x100010f0
    (*(uint8_t*)((uint8_t*)((t172 + 0x4)))) = t191;
    (*(uint8_t*)((uint8_t*)((t172 + 0x5)))) = t195;
    // b282 @0x10001190
    t230 = (*(uint8_t*)((uint8_t*)((t158 + 0x7))));
    // b289 @0x10001200
    (*(uint8_t*)((uint8_t*)((t172 + 0x6)))) = t220;
    // b296 @0x10001270
    t235 = (*(uint8_t*)((uint8_t*)((t158 + 0x8))));
    // b303 @0x100012e0
    t237 = (*(uint8_t*)((uint8_t*)((t158 + 0x9))));
    // b310 @0x10001350
    (*(uint8_t*)((uint8_t*)((t172 + 0x7)))) = t230;
    // b316 @0x100013b0
    t242 = (*(uint8_t*)((uint8_t*)((t158 + 0xa))));
    // b321 @0x10001400
    (*(uint8_t*)((uint8_t*)((t172 + 0x8)))) = t235;
    (*(uint8_t*)((uint8_t*)((t172 + 0x9)))) = t237;
    // b326 @0x10001450
    t244 = (*(uint8_t*)((uint8_t*)((t158 + 0xb))));
    // b331 @0x100014a0
    (*(uint8_t*)((uint8_t*)((t172 + 0xa)))) = t242;
    // b336 @0x100014f0
    t247 = (*(uint8_t*)((uint8_t*)((t158 + 0xc))));
    // b340 @0x10001530
    t249 = (*(uint8_t*)((uint8_t*)((t158 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t249;
    // b344 @0x10001570
    (*(uint8_t*)((uint8_t*)((t172 + 0xb)))) = t244;
    // b348 @0x100015b0
    t251 = (*(uint8_t*)((uint8_t*)((t158 + 0xe))));
    // b353 @0x10001600
    (*(uint8_t*)((uint8_t*)((t172 + 0xc)))) = t247;
    (*(uint8_t*)((uint8_t*)((t172 + 0xd)))) = t249;
    // b357 @0x10001640
    t253 = (*(uint8_t*)((uint8_t*)((t158 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t253;
    // b361 @0x10001680
    (*(uint8_t*)((uint8_t*)((t172 + 0xe)))) = t251;
    // b365 @0x100016c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t158 + 0x10;
    // b370 @0x10001710
    // b374 @0x10001750
    (*(uint8_t*)((uint8_t*)((t172 + 0xf)))) = t253;
    // b377 @0x10001780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t134 | (t172 + 0x10);
    t12 = t253;
  } else {
    // b143 @0x100008e0
  }
  // b152 @0x10000970
  // b161 @0x10000a00
  if ((t147 & 0x8) != 0x0) {
    // b172 @0x10000ab0
    // b184 @0x10000b70
    t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t174 = (*(uint8_t*)((uint8_t*)((t173 + t134))));
    // b195 @0x10000c20
    t177 = (*(uint8_t*)((uint8_t*)((t173 + 0x1))));
    // b207 @0x10000ce0
    t181 = (*(uint8_t*)((uint8_t*)((t173 + 0x2))));
    // b220 @0x10000db0
    t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t186 + t134)))) = t174;
    // b230 @0x10000e50
    (*(uint8_t*)((uint8_t*)((t186 + 0x1)))) = t177;
    // b242 @0x10000f10
    t196 = (*(uint8_t*)((uint8_t*)((t173 + 0x3))));
    // b253 @0x10000fc0
    (*(uint8_t*)((uint8_t*)((t186 + 0x2)))) = t181;
    // b263 @0x10001060
    t221 = (*(uint8_t*)((uint8_t*)((t173 + 0x4))));
    // b273 @0x10001100
    t225 = (*(uint8_t*)((uint8_t*)((t173 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t225;
    // b283 @0x100011a0
    (*(uint8_t*)((uint8_t*)((t186 + 0x3)))) = t196;
    // b290 @0x10001210
    t231 = (*(uint8_t*)((uint8_t*)((t173 + 0x6))));
    // b297 @0x10001280
    (*(uint8_t*)((uint8_t*)((t186 + 0x4)))) = t221;
    (*(uint8_t*)((uint8_t*)((t186 + 0x5)))) = t225;
    // b304 @0x100012f0
    t238 = (*(uint8_t*)((uint8_t*)((t173 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t238;
    // b311 @0x10001360
    (*(uint8_t*)((uint8_t*)((t186 + 0x6)))) = t231;
    // b317 @0x100013c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t173 + 0x8;
    // b322 @0x10001410
    // b327 @0x10001460
    (*(uint8_t*)((uint8_t*)((t186 + 0x7)))) = t238;
    // b332 @0x100014b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t134 | (t186 + 0x8);
    t12 = t238;
  } else {
    // b173 @0x10000ac0
  }
  // b185 @0x10000b80
  // b196 @0x10000c30
  if ((t147 & 0x4) != 0x0) {
    // b208 @0x10000cf0
    // b221 @0x10000dc0
    t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t188 = (*(uint8_t*)((uint8_t*)((t187 + t134))));
    // b231 @0x10000e60
    t192 = (*(uint8_t*)((uint8_t*)((t187 + 0x1))));
    // b243 @0x10000f20
    t197 = (*(uint8_t*)((uint8_t*)((t187 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t197;
    // b254 @0x10000fd0
    t213 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t213 + t134)))) = t188;
    // b264 @0x10001070
    (*(uint8_t*)((uint8_t*)((t213 + 0x1)))) = t192;
    // b274 @0x10001110
    t226 = (*(uint8_t*)((uint8_t*)((t187 + 0x3))));
    // b284 @0x100011b0
    (*(uint8_t*)((uint8_t*)((t213 + 0x2)))) = t197;
    // b291 @0x10001220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t187 + 0x4;
    // b298 @0x10001290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t213 + 0x4;
    // b305 @0x10001300
    (*(uint8_t*)((uint8_t*)((t213 + 0x3)))) = t226;
    // b312 @0x10001370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t134 | (t213 + 0x4);
    t12 = t226;
  } else {
    // b209 @0x10000d00
  }
  // b222 @0x10000dd0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t147 & 0x2;
  // b232 @0x10000e70
  if ((t147 & 0x2) != 0x0) {
    // b244 @0x10000f30
    // b255 @0x10000fe0
    t214 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t215 = (*(uint8_t*)((uint8_t*)((t214 + t134))));
    // b265 @0x10001080
    t222 = (*(uint8_t*)((uint8_t*)((t214 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t222;
    // b275 @0x10001120
    t227 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t227 + t134)))) = t215;
    // b285 @0x100011c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t214 + 0x2;
    // b292 @0x10001230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t227 + 0x2;
    // b299 @0x100012a0
    (*(uint8_t*)((uint8_t*)((t227 + 0x1)))) = t222;
    // b306 @0x10001310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t134 | (t227 + 0x2);
    t12 = t222;
  } else {
    // b245 @0x10000f40
  }
  // b256 @0x10000ff0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t147 & 0x1;
  // b266 @0x10001090
  if ((t147 & 0x1) == 0x0) {
    goto L_0x10001140;
  }
  // b276 @0x10001130
  t17 = 0x1e5;
L_0x10001010:
  // b258 @0x10001010
  _cse60 = __entry_x25 + 0xc8;
  t216 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse60))) + t134))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t216;
  // b268 @0x100010b0
  t223 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t223 + t134)))) = t216;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
  t12 = 0xc8;
  t13 = t223;
  t14 = 0x19;
  t15 = 0x273;
  t16 = 0x1b;
  goto L_0x10000f70;
L_0x10001140:
  // b277 @0x10001140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
  t13 = 0x4;
  t14 = 0x1a;
  t15 = 0x1a;
  t16 = 0x1;
  t17 = 0x292;
L_0x10000f70:
  // b248 @0x10000f70
  _cse61 = __entry_x25 + 0xf0;
  t198 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xc8;
  t199 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t135;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t199;
  _cse63 = __entry_x25 + 0xd8;
  t200 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t200;
  _cse65 = __entry_x25 + 0xe8;
  t201 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t201;
  _cse67 = __entry_x25 + 0xf8;
  t202 = (*(uint64_t*)((uint64_t*)(_cse67)));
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
  (*(uint64_t*)((uint64_t*)(_cse62))) = t207;
  t208 = (*(uint64_t*)((uint64_t*)((t198 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t198 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t208;
  t209 = (*(uint64_t*)((uint64_t*)((t198 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t198 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t209;
  t210 = (*(uint64_t*)((uint64_t*)((t198 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t198 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t210;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t198;
  t211 = sub_16e25c(__entry_x27, t12, 0x0, t13, t14, t15, t16, t17);
  _cse68 = t202 + 0x10;
  t212 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2066 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2064)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000820:
    // b131 @0x10000820
    t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t149 = (*(uint32_t*)((uint32_t*)((t148 + t134))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t149;
    // b137 @0x10000880
    t151 = (*(uint32_t*)((uint32_t*)((t148 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t151;
    t152 = (*(uint32_t*)((uint32_t*)((t148 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t152;
    // b145 @0x10000900
    t155 = (*(uint32_t*)((uint32_t*)((t148 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t155;
    // b154 @0x10000990
    t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t160 + t134)))) = t149;
    // b163 @0x10000a20
    (*(uint32_t*)((uint32_t*)((t160 + 0x4)))) = t151;
    (*(uint32_t*)((uint32_t*)((t160 + 0x8)))) = t152;
    // b176 @0x10000af0
    (*(uint32_t*)((uint32_t*)((t160 + 0xc)))) = t155;
    // b187 @0x10000ba0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t148 + 0x10;
    // b198 @0x10000c50
    _cse69 = __entry_x25 + 0xd0;
    t178 = (*(uint64_t*)((uint64_t*)(_cse69)));
    (*(uint64_t*)((uint64_t*)(_cse69))) = t178 - 0x10;
    // b212 @0x10000d30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t160 + 0x10;
    // b223 @0x10000de0
    if ((t178 - 0x10) <= 0xf) {
      // b233 @0x10000e80
      t12 = 0x17d424;
      goto L_0x100007e0;
    } else {
      // b234 @0x10000e90
      continue;
    }
  }
L_0x10000830:
  // b132 @0x10000830
  if ((t146 & 0x8) != 0x0) {
    // b138 @0x10000890
    // b146 @0x10000910
    t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t157 = (*(uint32_t*)((uint32_t*)((t156 + t134))));
    // b155 @0x100009a0
    t161 = (*(uint32_t*)((uint32_t*)((t156 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t161;
    // b164 @0x10000a30
    t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t165 + t134)))) = t157;
    // b177 @0x10000b00
    (*(uint32_t*)((uint32_t*)((t165 + 0x4)))) = t161;
    // b188 @0x10000bb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t165 + 0x8;
    // b199 @0x10000c60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t156 + 0x8;
    t12 = 0x17d424;
  } else {
    // b139 @0x100008a0
  }
  // b147 @0x10000920
  // b156 @0x100009b0
  if ((t146 & 0x4) != 0x0) {
    // b165 @0x10000a40
    // b178 @0x10000b10
    t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t169 = (*(uint32_t*)((uint32_t*)((t168 + t134))));
    // b189 @0x10000bc0
    t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t175 + t134)))) = t169;
    // b200 @0x10000c70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t175 + 0x4;
    // b213 @0x10000d40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t168 + 0x4;
    t12 = t169;
  } else {
    // b166 @0x10000a50
  }
  // b179 @0x10000b20
  // b190 @0x10000bd0
  if ((t146 & 0x2) != 0x0) {
    // b201 @0x10000c80
    // b214 @0x10000d50
    t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t183 = (*(uint8_t*)((uint8_t*)((t182 + t134))));
    // b224 @0x10000df0
    t189 = (*(uint8_t*)((uint8_t*)((t182 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t189;
    // b235 @0x10000ea0
    t193 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t193 + t134)))) = t183;
    // b246 @0x10000f50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t182 + 0x2;
    // b257 @0x10001000
    // b267 @0x100010a0
    (*(uint8_t*)((uint8_t*)((t193 + 0x1)))) = t189;
    // b278 @0x10001150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t134 | (t193 + 0x2);
    t12 = t189;
  } else {
    // b202 @0x10000c90
  }
  // b215 @0x10000d60
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t146 & 0x1;
  // b225 @0x10000e00
  if ((t146 & 0x1) == 0x0) {
    // b237 @0x10000ec0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
    t13 = 0xd6;
    t14 = 0x1c;
    t15 = 0x1a;
    t16 = 0x1;
    t17 = 0x292;
    goto L_0x10000f70;
  }
  // b236 @0x10000eb0
  // b247 @0x10000f60
  t17 = 0xe;
  goto L_0x10001010;
L_0x10000310:
  // b50 @0x10000310
  t8 = 0x285;
  t9 = 0x0;
  t10 = 0x17b1b0;
L_0x10000350:
  // b54 @0x10000350
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c750;
  // b58 @0x10000390
  _cse70 = __entry_x25 + 0xf0;
  t103 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = t102 - t96;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t102;
  _cse72 = __entry_x25 + 0xd8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t104;
  _cse74 = __entry_x25 + 0xe8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t105;
  _cse76 = __entry_x25 + 0xf8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t103 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t103 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t103 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t103 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t103 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t103 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t103 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t103 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t103 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t103 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t103 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t103;
  t115 = sub_16e25c(__entry_x27, t8, 0x19, 0x18, t9, t10, 0x187594, _cse71);
  _cse77 = t106 + 0x10;
  t116 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %792 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%790)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003c0:
    // b61 @0x100003c0
    t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b64 @0x100003f0
    if ((t118 & 0x7) == 0x0) {
      // b67 @0x10000420
      goto L_0x10000280;
    } else {
      // b68 @0x10000430
      // b71 @0x10000460
      t119 = (*(uint8_t*)((uint8_t*)((t118 + t98))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t119;
      // b75 @0x100004a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t118 + 0x1;
      // b79 @0x100004e0
      if (t119 != 0x0) {
        // b83 @0x10000520
        continue;
      } else {
        // b84 @0x10000530
        // b89 @0x10000580
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t118;
        t8 = 0x0;
        t9 = 0xffffffffffffffff;
        t10 = t118;
        goto L_0x10000350;
      }
    }
  }
  while (true) {
L_0x100002b0:
    // b44 @0x100002b0
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t101 = (*(uint64_t*)((uint64_t*)((t100 + 0x8))));
    // b47 @0x100002e0
    // b51 @0x10000320
    // b55 @0x10000360
    // b59 @0x100003a0
    // b62 @0x100003d0
    // b65 @0x10000400
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t101 & (t101 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t100 + 0x8;
    // b80 @0x100004f0
    if (((~t101 & (t101 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b85 @0x10000540
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t101 & 0xff;
      // b93 @0x100005c0
      if ((uint32_t)((t101 & 0xff)) != 0x0) {
        // b96 @0x100005f0
        // b101 @0x10000640
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t98 | (t100 + 0x8);
        goto L_0x10000690;
      } else {
        // b97 @0x10000600
        t8 = 0xe;
        t9 = 0x0;
        t10 = 0x18ac04;
        goto L_0x10000350;
      }
    } else {
      // b86 @0x10000550
      continue;
    }
  }
  while (true) {
L_0x10000690:
    // b106 @0x10000690
    t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t140 = (*(uint8_t*)((uint8_t*)((t139 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t140;
    // b109 @0x100006c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t139 + 0x1;
    // b114 @0x10000710
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t98 | (t139 + 0x1);
    if (t140 == 0x0) {
      // b118 @0x10000750
      t8 = t140;
      t9 = 0x1b;
      t10 = 0x19;
      goto L_0x10000350;
    } else {
      // b119 @0x10000760
      continue;
    }
  }
}
