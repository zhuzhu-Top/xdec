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
  uint64_t t48, t49, t50, t51, t53, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t88, t90, t93, t94, t95, t96, t97, t98, t99, t100, t101;
  uint64_t t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112, t113;
  uint64_t t114, t115, t116, t117, t118, t120, t121, t122, t123, t125, t128, t131;
  uint64_t t133, t135, t137, t140, t143, t145, t147, t148, t150, t153, t157, t159;
  uint64_t t161, t162, t165, t168, t173, t174, t175, t176, t177, t178, t179, t180;
  uint64_t t181, t182, t183, t184, t185, t186, t187, t188, t189, t192, t194, t198;
  uint64_t t199, t202, t207, t209, t211, t218, t223, t227, t229, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint32_t t52, t54, t87, t89, t92, t124, t126, t127, t129, t130, t132, t136;
  uint32_t t138, t144, t146, t160, t169, t193, t203, t204, t208, t214, t215, t216;
  uint32_t t220, t221, t225;
  uint8_t t91, t119, t134, t139, t141, t142, t149, t151, t152, t154, t155, t156;
  uint8_t t158, t163, t164, t166, t167, t170, t171, t172, t190, t191, t195, t196;
  uint8_t t197, t200, t201, t205, t206, t210, t212, t213, t217, t219, t222, t224;
  uint8_t t226, t228;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t20 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t20 - 0x510;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x8)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x18)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x28)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x38)))) = t24;
  _cse1 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x48)))) = t25;
  _cse3 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x58)))) = t26;
  _cse5 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x68)))) = t27;
  _cse7 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffaf0);
  // b1 @0x10000000
  t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t33 | t34;
  // b2 @0x10000010
  if ((t33 | t34) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t35 = (*(uint64_t*)((uint64_t*)(((t33 | t34) + t33))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t35;
  // b7 @0x10000060
  if (t35 != 0x0) {
    // b8 @0x10000070
    // b10 @0x10000090
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t51 != 0x0) {
      // b11 @0x100000a0
      // b13 @0x100000c0
      t52 = (*(uint32_t*)((uint32_t*)(((t33 | t34) + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t52;
      // b14 @0x100000d0
      if (t52 != 0x0) {
        // b15 @0x100000e0
        // b17 @0x10000100
        t53 = (*(uint64_t*)((uint64_t*)((t51 + t33))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t53;
        // b18 @0x10000110
        if (t53 != 0x0) {
          // b19 @0x10000120
          // b21 @0x10000140
          t54 = (*(uint32_t*)((uint32_t*)((t51 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t54;
          // b22 @0x10000150
          if (t54 != 0x0) {
            // b23 @0x10000160
            // b25 @0x10000180
            t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            (*(uint64_t*)((uint64_t*)((t55 - 0x60)))) = t35;
            // b26 @0x10000190
            (*(uint32_t*)((uint32_t*)((t55 - 0x58)))) = t52;
            // b27 @0x100001a0
            (*(uint64_t*)((uint64_t*)((t55 - 0x50)))) = t53;
            // b28 @0x100001b0
            (*(uint32_t*)((uint32_t*)((t55 - 0x48)))) = t54;
            // b29 @0x100001c0
            // b30 @0x100001d0
            (*(uint64_t*)((uint64_t*)((t55 - 0x40)))) = t55 - 0x20;
            // b31 @0x100001e0
            (*(uint32_t*)((uint32_t*)((t55 - 0x38)))) = 0x20;
            // b32 @0x100001f0
            // b33 @0x10000200
            (*(uint64_t*)((uint64_t*)((t55 - 0x30)))) = t55 - 0x460;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x400;
            // b34 @0x10000210
            (*(uint32_t*)((uint32_t*)((t55 - 0x28)))) = 0x400;
            // b35 @0x10000220
            (*(uint8_t*)((uint8_t*)((t55 - 0x24)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))));
            // b36 @0x10000230
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55 - 0x60;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051690;
            // b37 @0x10000240
            t56 = sub_16e220(__entry_x27, 0xffffffffffffffa0, t55 - 0x60, 0x8, 0x12, 0x170cd4, 0x1e, 0x17c008);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62051690;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050540;
            // b38 @0x10000250
            _cse9 = __entry_x25 + 0x70;
            t57 = (*(uint64_t*)((uint64_t*)(_cse9)));
            (*(uint64_t*)((uint64_t*)(_cse9))) = t57 - 0xd0;
            t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t57 + 0x8)))) = t58;
            t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t57 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t57 + 0x18)))) = t59;
            t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t57 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t57 + 0x28)))) = t60;
            t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t57 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t57 + 0x38)))) = t61;
            _cse10 = __entry_x25 + 0xc8;
            t62 = (*(uint64_t*)((uint64_t*)(_cse10)));
            _cse11 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t57 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
            (*(uint64_t*)((uint64_t*)((t57 + 0x48)))) = t62;
            _cse12 = __entry_x25 + 0xd8;
            t63 = (*(uint64_t*)((uint64_t*)(_cse12)));
            _cse13 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t57 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
            (*(uint64_t*)((uint64_t*)((t57 + 0x58)))) = t63;
            _cse14 = __entry_x25 + 0xe8;
            t64 = (*(uint64_t*)((uint64_t*)(_cse14)));
            _cse15 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t57 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
            (*(uint64_t*)((uint64_t*)((t57 + 0x68)))) = t64;
            _cse16 = __entry_x25 + 0xf8;
            t65 = (*(uint64_t*)((uint64_t*)(_cse16)));
            _cse17 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t57 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
            (*(uint64_t*)((uint64_t*)((t57 + 0x78)))) = t65;
            t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse10))) = t66;
            t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse12))) = t67;
            t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse14))) = t68;
            (*(uint64_t*)((uint64_t*)(_cse17))) = t57;
            (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62051690;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t69 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
            // b39 @0x10000260
            t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            // b40 @0x10000270
            t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            if (t71 != 0x0) {
              // b41 @0x10000280
              // b43 @0x100002a0
              t72 = (*(uint64_t*)((uint64_t*)((t71 + t70))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t72;
              // b45 @0x100002c0
              if (t72 != 0x0) {
                // b47 @0x100002e0
                // b49 @0x10000300
                t87 = (*(uint32_t*)((uint32_t*)((t71 + 0x8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t87;
                // b50 @0x10000310
                if (0x80 <= t87) {
                  // b51 @0x10000320
                  // b53 @0x10000340
                  t88 = (*(uint64_t*)((uint64_t*)((t71 + 0x10))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88;
                  if (t88 != 0x0) {
                    // b54 @0x10000350
                    // b56 @0x10000370
                    t89 = (*(uint32_t*)((uint32_t*)((t71 + 0x18))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t89;
                    // b57 @0x10000380
                    if (t89 != 0x0) {
                      // b58 @0x10000390
                      // b60 @0x100003b0
                      t90 = (*(uint64_t*)((uint64_t*)((t71 + 0x20))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t90;
                      if (t90 != 0x0) {
                        // b61 @0x100003c0
                        // b63 @0x100003e0
                        t91 = (*(uint8_t*)((uint8_t*)((t71 + 0x3c))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t91;
                        // b64 @0x100003f0
                        if ((uint32_t)(t91) <= 0x3) {
                          // b65 @0x10000400
                          // b67 @0x10000420
                          t92 = (*(uint32_t*)((uint32_t*)((t71 + 0x38))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t92;
                          // b68 @0x10000430
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t89) + 0x40;
                          // b69 @0x10000440
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x60;
                          goto L_0x10000450;
                        }
                        // b66 @0x10000410
                        t6 = t91;
                        t7 = 0x179d00;
                        t8 = 0x221;
                        t9 = 0xe0;
                        t10 = 0x19;
                        goto L_0x100002b0;
                      }
                      // b62 @0x100003d0
                      t6 = 0x1c;
                      t7 = 0x20;
                      t8 = t71;
                      t9 = t90;
                      t10 = 0x19;
                      goto L_0x100002b0;
                    }
                    // b59 @0x100003a0
                    t6 = 0x221;
                    t7 = 0x96;
                    t8 = 0x0;
                    t9 = 0x179d00;
                    t10 = 0x19;
                    goto L_0x100002b0;
                  }
                  // b55 @0x10000360
                  t6 = 0x19;
                  t7 = 0x10;
                  t8 = t71;
                  t9 = t88;
                  t10 = 0x17c3a0;
                  goto L_0x100002b0;
                }
                // b52 @0x10000330
                t6 = t70;
                t7 = 0x19;
                t8 = 0x16f;
                t9 = 0x80;
                t10 = 0x19;
                goto L_0x100002b0;
              }
              // b48 @0x100002f0
              t6 = t70;
              t7 = 0x9f;
              t8 = t70;
              t9 = 0x1a;
              t10 = 0x1f9;
              goto L_0x100002b0;
            }
            goto L_0x10000290;
          }
          // b24 @0x10000170
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051710;
          t0 = 0x249;
          t1 = 0x18;
          t2 = 0x0;
          t3 = 0x187594;
          t4 = 0xc8;
          t5 = 0x19;
          goto L_0x10000050;
        }
        // b20 @0x10000130
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051710;
        t0 = t33;
        t1 = 0x1b;
        t2 = 0x0;
        t3 = 0x1d;
        t4 = 0xd8;
        t5 = 0x1b;
        goto L_0x10000050;
      }
      // b16 @0x100000f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051710;
      t0 = 0x249;
      t1 = 0x1e;
      t2 = 0x0;
      t3 = 0x187594;
      t4 = 0xd8;
      t5 = 0x1b;
      goto L_0x10000050;
    }
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051710;
    t0 = t33;
    t1 = 0x21;
    t2 = 0x292;
    t3 = 0x19;
    t4 = t33 | t34;
    t5 = 0x292;
    goto L_0x10000050;
L_0x10000030:
    // b4 @0x10000030
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051710;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x26;
    t2 = 0x292;
    t3 = 0x1b;
    t4 = t33 | t34;
    t5 = t34;
L_0x10000050:
    // b6 @0x10000050
    _cse18 = __entry_x25 + 0xf0;
    t36 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xc8;
    t37 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
    _cse20 = __entry_x25 + 0xd8;
    t38 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t38;
    _cse22 = __entry_x25 + 0xe8;
    t39 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t39;
    _cse24 = __entry_x25 + 0xf8;
    t40 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((t36 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t36)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((t36 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((t36 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((t36 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((t36 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((t36 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t36 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((t36 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t36 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((t36 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t36 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t48;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t36;
    t49 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
    _cse25 = t40 + 0x10;
    t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %193 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%191)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000290:
    // b42 @0x10000290
    t6 = 0x0; /* t6: never set up on this edge */
    t7 = 0xa2;
    t8 = t70;
    t9 = 0x18;
    t10 = 0x179b24;
L_0x100002b0:
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050f90;
    // b46 @0x100002d0
    _cse26 = __entry_x25 + 0xf0;
    t73 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xc8;
    t74 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
    _cse28 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t70;
    _cse29 = __entry_x25 + 0xe8;
    t75 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t75;
    _cse31 = __entry_x25 + 0xf8;
    t76 = (*(uint64_t*)((uint64_t*)(_cse31)));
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
    (*(uint64_t*)((uint64_t*)(_cse27))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t84;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
    t85 = sub_16e25c(__entry_x27, t6, 0x0, t7, t8, t9, t70, t10);
    _cse32 = t76 + 0x10;
    t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %548 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%546)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000450:
    // b70 @0x10000450
    if (t89 > 0x20) {
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t89) + 0x40;
    }
    // b71 @0x10000460
    // b73 @0x10000480
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    if ((uint32_t)(t93) < t92) {
      // b74 @0x10000490
      // b76 @0x100004b0
      t94 = (*(uint64_t*)((uint64_t*)((t71 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t94;
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
      if (t94 == 0x0) {
        // b80 @0x100004f0
        t11 = 0x18;
        t12 = 0x180550;
        t13 = t94;
        goto L_0x100004c0;
      }
      // b81 @0x10000500
      // b84 @0x10000530
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70 | t94;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t70 | t72;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620507c0;
      // b85 @0x10000540
      t98 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t70, t94);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620507c0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99d0;
      // b86 @0x10000550
      _cse33 = __entry_x25 + 0x70;
      t99 = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t99 - 0x80;
      t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t99))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t99 + 0x8)))) = t100;
      t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t99 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t99 + 0x18)))) = t101;
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t99 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t99 + 0x28)))) = t102;
      t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t99 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t99 + 0x38)))) = t103;
      _cse34 = __entry_x25 + 0xc8;
      t104 = (*(uint64_t*)((uint64_t*)(_cse34)));
      _cse35 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t99 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
      (*(uint64_t*)((uint64_t*)((t99 + 0x48)))) = t104;
      _cse36 = __entry_x25 + 0xd8;
      t105 = (*(uint64_t*)((uint64_t*)(_cse36)));
      _cse37 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t99 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
      (*(uint64_t*)((uint64_t*)((t99 + 0x58)))) = t105;
      _cse38 = __entry_x25 + 0xe8;
      t106 = (*(uint64_t*)((uint64_t*)(_cse38)));
      _cse39 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t99 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
      (*(uint64_t*)((uint64_t*)((t99 + 0x68)))) = t106;
      _cse40 = __entry_x25 + 0xf8;
      t107 = (*(uint64_t*)((uint64_t*)(_cse40)));
      _cse41 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t99 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
      (*(uint64_t*)((uint64_t*)((t99 + 0x78)))) = t107;
      t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t108;
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse36))) = t109;
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse38))) = t110;
      (*(uint64_t*)((uint64_t*)(_cse41))) = t99;
      (*(uint64_t*)((uint64_t*)(_cse40))) = 0x620507c0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t111 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b87 @0x10000560
      t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112 | t113;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
        // b88 @0x10000570
        // b90 @0x10000590
        t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        // b92 @0x100005b0
        if ((t114 & 0x3) != 0x0) {
          // b94 @0x100005d0
          // b98 @0x10000610
          goto L_0x10000640;
        }
        // b95 @0x100005e0
        t14 = 0xf;
        goto L_0x100005a0;
      }
      // b89 @0x10000580
      t14 = 0x13;
L_0x100005a0:
      // b91 @0x100005a0
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b93 @0x100005c0
      if ((t115 & 0x3) != 0x0) {
        // b97 @0x10000600
        // b100 @0x10000630
        t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (0x20 <= t117) {
          // b104 @0x10000670
          // b109 @0x100006c0
          if ((t115 & 0x3) == 0x3) {
            // b115 @0x10000720
            // b122 @0x10000790
            t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t129 = (*(uint32_t*)((uint32_t*)((t128 + t112))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t129;
            // b131 @0x10000820
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t115 + 0x1;
            // b140 @0x100008b0
            (*(uint8_t*)((uint8_t*)((t115 + t112)))) = (uint8_t)(t129);
            // b151 @0x10000960
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t117 - 0x1;
            // b163 @0x10000a20
            // b174 @0x10000ad0
            // b186 @0x10000b90
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t128 + 0x10;
            goto L_0x10000c60;
          }
          // b114 @0x10000710
          // b121 @0x10000780
          if ((t115 & 0x3) != 0x2) {
            // b129 @0x10000800
            // b138 @0x10000890
            if ((t115 & 0x3) == 0x1) {
              // b148 @0x10000930
              // b161 @0x10000a00
              t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t146 = (*(uint32_t*)((uint32_t*)((t145 + t112))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t146;
              // b172 @0x10000ab0
              t151 = (*(uint8_t*)((uint8_t*)((t145 + 0x1))));
              // b184 @0x10000b70
              t154 = (*(uint8_t*)((uint8_t*)((t145 + 0x2))));
              // b197 @0x10000c40
              (*(uint8_t*)((uint8_t*)((t115 + t112)))) = (uint8_t)(t146);
              // b207 @0x10000ce0
              (*(uint8_t*)((uint8_t*)((t115 + 0x1)))) = t151;
              // b219 @0x10000da0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t115 + 0x3;
              // b230 @0x10000e50
              (*(uint8_t*)((uint8_t*)((t115 + 0x2)))) = t154;
              // b240 @0x10000ef0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t117 - 0x3;
              // b250 @0x10000f90
              // b260 @0x10001030
              // b267 @0x100010a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t145 + 0x10;
              goto L_0x10001110;
            }
            // b149 @0x10000940
            goto L_0x100006d0;
          }
          // b130 @0x10000810
          // b139 @0x100008a0
          t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t138 = (*(uint32_t*)((uint32_t*)((t137 + t112))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t138;
          // b150 @0x10000950
          t141 = (*(uint8_t*)((uint8_t*)((t137 + 0x1))));
          // b162 @0x10000a10
          (*(uint8_t*)((uint8_t*)((t115 + t112)))) = (uint8_t)(t138);
          // b173 @0x10000ac0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t115 + 0x2;
          // b185 @0x10000b80
          (*(uint8_t*)((uint8_t*)((t115 + 0x1)))) = t141;
          // b198 @0x10000c50
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t117 - 0x2;
          // b208 @0x10000cf0
          // b220 @0x10000db0
          // b231 @0x10000e60
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137 + 0x10;
          goto L_0x10000f00;
        }
        // b105 @0x10000680
L_0x100006d0:
        // b110 @0x100006d0
        t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        goto L_0x10000730;
      }
      // b96 @0x100005f0
      // b99 @0x10000620
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t112 | t116;
      if (0x10 > t116) {
        // b103 @0x10000660
        t14 = 0x10;
L_0x100006b0:
        // b108 @0x100006b0
        t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        goto L_0x10000700;
      }
      // b102 @0x10000650
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t116 - 0x10;
      goto L_0x100006f0;
    }
    // b75 @0x100004a0
    t11 = t92;
    t12 = 0x1b;
    t13 = 0xe0;
L_0x100004c0:
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (int64_t)((int32_t)((uint32_t)(t93)));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050760;
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62050760;
    t95 = sub_161474(__entry_x28, __entry_x27, 0x2, t11, t12, 0x18c870, t13, 0x8);
    if (t95 == 0x0) {
      // b82 @0x10000510
      _cse42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %698 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%696)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b83 @0x10000520
    t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t95)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t95;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %706 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%704)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000640:
      // b101 @0x10000640
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t119 = (*(uint8_t*)((uint8_t*)((t118 + t112))));
      // b106 @0x10000690
      t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t112 | t120;
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t118 + 0x1;
      // b117 @0x10000740
      t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t125 + t112)))) = t119;
      // b125 @0x100007c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125 + 0x1;
      // b134 @0x10000850
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t120 - 0x1;
      // b143 @0x100008e0
      if ((t112 | t120) != 0x1) {
        // b155 @0x100009a0
        // b167 @0x10000a60
        // b178 @0x10000b10
        if (((t118 + 0x1) & 0x3) == 0x0) {
          // b191 @0x10000be0
          t14 = 0xe0;
          goto L_0x100005a0;
        } else {
          // b192 @0x10000bf0
          continue;
        }
      } else {
        // b156 @0x100009b0
        t14 = 0xe0;
        goto L_0x100005a0;
      }
    }
    while (true) {
L_0x10000c60:
      // b199 @0x10000c60
      t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t160 = (*(uint32_t*)((uint32_t*)((t159 - 0xc))));
      // b209 @0x10000d00
      t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b221 @0x10000dc0
      t169 = (*(uint32_t*)((uint32_t*)((t159 - 0x8))));
      // b232 @0x10000e70
      // b242 @0x10000f10
      t194 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t194 + t112)))) = (uint32_t)((((uint64_t)((t160 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t165) >> 0x8)) & 0xffffffff)));
      // b252 @0x10000fb0
      // b262 @0x10001050
      t204 = (*(uint32_t*)((uint32_t*)((t159 - 0x4))));
      // b269 @0x100010c0
      // b276 @0x10001130
      (*(uint32_t*)((uint32_t*)((t194 + 0x4)))) = (uint32_t)((((uint64_t)((t169 << 0x18)) & 0xffffffff) | ((uint64_t)((t160 >> 0x8)) & 0xffffffff)));
      // b283 @0x100011a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t204 << 0x18)) & 0xffffffff;
      // b290 @0x10001210
      t216 = (*(uint32_t*)((uint32_t*)((t159 + t112))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t216;
      // b296 @0x10001270
      // b301 @0x100012c0
      (*(uint32_t*)((uint32_t*)((t194 + 0x8)))) = (uint32_t)((((uint64_t)((t204 << 0x18)) & 0xffffffff) | ((uint64_t)((t169 >> 0x8)) & 0xffffffff)));
      // b306 @0x10001310
      _cse43 = (uint64_t)((t216 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse43;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse43 | ((uint64_t)((t204 >> 0x8)) & 0xffffffff);
      // b311 @0x10001360
      (*(uint32_t*)((uint32_t*)((t194 + 0xc)))) = (uint32_t)((((uint64_t)((t216 << 0x18)) & 0xffffffff) | ((uint64_t)((t204 >> 0x8)) & 0xffffffff)));
      // b316 @0x100013b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t194 + 0x10;
      // b320 @0x100013f0
      _cse44 = __entry_x25 + 0xe8;
      t223 = (*(uint64_t*)((uint64_t*)(_cse44)));
      (*(uint64_t*)((uint64_t*)(_cse44))) = t223 - 0x10;
      // b324 @0x10001430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t159 + 0x10;
      // b328 @0x10001470
      if ((t223 - 0x10) <= 0x12) {
        // b332 @0x100014b0
        // b337 @0x10001500
        // b341 @0x10001540
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t117 - ((t117 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b345 @0x10001580
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t159 + 0x1;
        // b350 @0x100015d0
L_0x10001610:
        // b354 @0x10001610
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t14 = 0x17d424;
        goto L_0x100006d0;
      } else {
        // b333 @0x100014c0
        continue;
      }
    }
    while (true) {
L_0x10000f00:
      // b241 @0x10000f00
      t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t193 = (*(uint32_t*)((uint32_t*)((t192 - 0xc))));
      // b251 @0x10000fa0
      t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b261 @0x10001040
      t203 = (*(uint32_t*)((uint32_t*)((t192 - 0x8))));
      // b268 @0x100010b0
      // b275 @0x10001120
      t209 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t209 + t112)))) = (uint32_t)((((uint64_t)((t193 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t199) >> 0x10)) & 0xffffffff)));
      // b282 @0x10001190
      // b289 @0x10001200
      t215 = (*(uint32_t*)((uint32_t*)((t192 - 0x4))));
      // b295 @0x10001260
      // b300 @0x100012b0
      (*(uint32_t*)((uint32_t*)((t209 + 0x4)))) = (uint32_t)((((uint64_t)((t203 << 0x10)) & 0xffffffff) | ((uint64_t)((t193 >> 0x10)) & 0xffffffff)));
      // b305 @0x10001300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t215 << 0x10)) & 0xffffffff;
      // b310 @0x10001350
      t221 = (*(uint32_t*)((uint32_t*)((t192 + t112))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t221;
      // b315 @0x100013a0
      // b319 @0x100013e0
      (*(uint32_t*)((uint32_t*)((t209 + 0x8)))) = (uint32_t)((((uint64_t)((t215 << 0x10)) & 0xffffffff) | ((uint64_t)((t203 >> 0x10)) & 0xffffffff)));
      // b323 @0x10001420
      _cse45 = (uint64_t)((t221 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse45;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse45 | ((uint64_t)((t215 >> 0x10)) & 0xffffffff);
      // b327 @0x10001460
      (*(uint32_t*)((uint32_t*)((t209 + 0xc)))) = (uint32_t)((((uint64_t)((t221 << 0x10)) & 0xffffffff) | ((uint64_t)((t215 >> 0x10)) & 0xffffffff)));
      // b331 @0x100014a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t209 + 0x10;
      // b336 @0x100014f0
      _cse46 = __entry_x25 + 0xe8;
      t227 = (*(uint64_t*)((uint64_t*)(_cse46)));
      (*(uint64_t*)((uint64_t*)(_cse46))) = t227 - 0x10;
      // b340 @0x10001530
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t192 + 0x10;
      // b344 @0x10001570
      if ((t227 - 0x10) <= 0x11) {
        // b348 @0x100015b0
        // b353 @0x10001600
        // b357 @0x10001640
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t117 - ((t117 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b360 @0x10001670
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t192 + 0x2;
        goto L_0x10001610;
      } else {
        // b349 @0x100015c0
        continue;
      }
    }
    while (true) {
L_0x10001110:
      // b274 @0x10001110
      t207 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t208 = (*(uint32_t*)((uint32_t*)((t207 - 0xc))));
      // b281 @0x10001180
      t211 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b288 @0x100011f0
      t214 = (*(uint32_t*)((uint32_t*)((t207 - 0x8))));
      // b294 @0x10001250
      // b299 @0x100012a0
      t218 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t218 + t112)))) = (uint32_t)((((uint64_t)((t208 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t211) >> 0x18)) & 0xffffffff)));
      // b304 @0x100012f0
      // b309 @0x10001340
      t220 = (*(uint32_t*)((uint32_t*)((t207 - 0x4))));
      // b314 @0x10001390
      // b318 @0x100013d0
      (*(uint32_t*)((uint32_t*)((t218 + 0x4)))) = (uint32_t)((((uint64_t)((t214 << 0x8)) & 0xffffffff) | ((uint64_t)((t208 >> 0x18)) & 0xffffffff)));
      // b322 @0x10001410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t220 << 0x8)) & 0xffffffff;
      // b326 @0x10001450
      t225 = (*(uint32_t*)((uint32_t*)((t207 + t112))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t225;
      // b330 @0x10001490
      // b335 @0x100014e0
      (*(uint32_t*)((uint32_t*)((t218 + 0x8)))) = (uint32_t)((((uint64_t)((t220 << 0x8)) & 0xffffffff) | ((uint64_t)((t214 >> 0x18)) & 0xffffffff)));
      // b339 @0x10001520
      _cse47 = (uint64_t)((t225 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse47;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse47 | ((uint64_t)((t220 >> 0x18)) & 0xffffffff);
      // b343 @0x10001560
      (*(uint32_t*)((uint32_t*)((t218 + 0xc)))) = (uint32_t)((((uint64_t)((t225 << 0x8)) & 0xffffffff) | ((uint64_t)((t220 >> 0x18)) & 0xffffffff)));
      // b347 @0x100015a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t218 + 0x10;
      // b352 @0x100015f0
      _cse48 = __entry_x25 + 0xe8;
      t229 = (*(uint64_t*)((uint64_t*)(_cse48)));
      (*(uint64_t*)((uint64_t*)(_cse48))) = t229 - 0x10;
      // b356 @0x10001630
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t207 + 0x10;
      // b359 @0x10001660
      if ((t229 - 0x10) <= 0x10) {
        // b361 @0x10001680
        // b363 @0x100016a0
        // b364 @0x100016b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t117 - ((t117 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b365 @0x100016c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t207 + 0x3;
        // b366 @0x100016d0
        goto L_0x10001610;
      } else {
        // b362 @0x10001690
        continue;
      }
    }
L_0x10000730:
    // b116 @0x10000730
    if ((t122 & 0x10) != 0x0) {
      // b123 @0x100007a0
      // b132 @0x10000830
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t134 = (*(uint8_t*)((uint8_t*)((t133 + t112))));
      // b141 @0x100008c0
      t139 = (*(uint8_t*)((uint8_t*)((t133 + 0x1))));
      // b152 @0x10000970
      t142 = (*(uint8_t*)((uint8_t*)((t133 + 0x2))));
      // b164 @0x10000a30
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t147 + t112)))) = t134;
      // b175 @0x10000ae0
      (*(uint8_t*)((uint8_t*)((t147 + 0x1)))) = t139;
      // b187 @0x10000ba0
      t155 = (*(uint8_t*)((uint8_t*)((t133 + 0x3))));
      // b200 @0x10000c70
      (*(uint8_t*)((uint8_t*)((t147 + 0x2)))) = t142;
      // b210 @0x10000d10
      t166 = (*(uint8_t*)((uint8_t*)((t133 + 0x4))));
      // b222 @0x10000dd0
      t170 = (*(uint8_t*)((uint8_t*)((t133 + 0x5))));
      // b233 @0x10000e80
      (*(uint8_t*)((uint8_t*)((t147 + 0x3)))) = t155;
      // b243 @0x10000f20
      t195 = (*(uint8_t*)((uint8_t*)((t133 + 0x6))));
      // b253 @0x10000fc0
      (*(uint8_t*)((uint8_t*)((t147 + 0x4)))) = t166;
      (*(uint8_t*)((uint8_t*)((t147 + 0x5)))) = t170;
      // b263 @0x10001060
      t205 = (*(uint8_t*)((uint8_t*)((t133 + 0x7))));
      // b270 @0x100010d0
      (*(uint8_t*)((uint8_t*)((t147 + 0x6)))) = t195;
      // b277 @0x10001140
      t210 = (*(uint8_t*)((uint8_t*)((t133 + 0x8))));
      // b284 @0x100011b0
      t212 = (*(uint8_t*)((uint8_t*)((t133 + 0x9))));
      // b291 @0x10001220
      (*(uint8_t*)((uint8_t*)((t147 + 0x7)))) = t205;
      // b297 @0x10001280
      t217 = (*(uint8_t*)((uint8_t*)((t133 + 0xa))));
      // b302 @0x100012d0
      (*(uint8_t*)((uint8_t*)((t147 + 0x8)))) = t210;
      (*(uint8_t*)((uint8_t*)((t147 + 0x9)))) = t212;
      // b307 @0x10001320
      t219 = (*(uint8_t*)((uint8_t*)((t133 + 0xb))));
      // b312 @0x10001370
      (*(uint8_t*)((uint8_t*)((t147 + 0xa)))) = t217;
      // b317 @0x100013c0
      t222 = (*(uint8_t*)((uint8_t*)((t133 + 0xc))));
      // b321 @0x10001400
      t224 = (*(uint8_t*)((uint8_t*)((t133 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t224;
      // b325 @0x10001440
      (*(uint8_t*)((uint8_t*)((t147 + 0xb)))) = t219;
      // b329 @0x10001480
      t226 = (*(uint8_t*)((uint8_t*)((t133 + 0xe))));
      // b334 @0x100014d0
      (*(uint8_t*)((uint8_t*)((t147 + 0xc)))) = t222;
      (*(uint8_t*)((uint8_t*)((t147 + 0xd)))) = t224;
      // b338 @0x10001510
      t228 = (*(uint8_t*)((uint8_t*)((t133 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t228;
      // b342 @0x10001550
      (*(uint8_t*)((uint8_t*)((t147 + 0xe)))) = t226;
      // b346 @0x10001590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t133 + 0x10;
      // b351 @0x100015e0
      // b355 @0x10001620
      (*(uint8_t*)((uint8_t*)((t147 + 0xf)))) = t228;
      // b358 @0x10001650
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112 | (t147 + 0x10);
      t14 = t228;
    } else {
      // b124 @0x100007b0
    }
    // b133 @0x10000840
    // b142 @0x100008d0
    if ((t122 & 0x8) != 0x0) {
      // b153 @0x10000980
      // b165 @0x10000a40
      t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t149 = (*(uint8_t*)((uint8_t*)((t148 + t112))));
      // b176 @0x10000af0
      t152 = (*(uint8_t*)((uint8_t*)((t148 + 0x1))));
      // b188 @0x10000bb0
      t156 = (*(uint8_t*)((uint8_t*)((t148 + 0x2))));
      // b201 @0x10000c80
      t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t161 + t112)))) = t149;
      // b211 @0x10000d20
      (*(uint8_t*)((uint8_t*)((t161 + 0x1)))) = t152;
      // b223 @0x10000de0
      t171 = (*(uint8_t*)((uint8_t*)((t148 + 0x3))));
      // b234 @0x10000e90
      (*(uint8_t*)((uint8_t*)((t161 + 0x2)))) = t156;
      // b244 @0x10000f30
      t196 = (*(uint8_t*)((uint8_t*)((t148 + 0x4))));
      // b254 @0x10000fd0
      t200 = (*(uint8_t*)((uint8_t*)((t148 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t200;
      // b264 @0x10001070
      (*(uint8_t*)((uint8_t*)((t161 + 0x3)))) = t171;
      // b271 @0x100010e0
      t206 = (*(uint8_t*)((uint8_t*)((t148 + 0x6))));
      // b278 @0x10001150
      (*(uint8_t*)((uint8_t*)((t161 + 0x4)))) = t196;
      (*(uint8_t*)((uint8_t*)((t161 + 0x5)))) = t200;
      // b285 @0x100011c0
      t213 = (*(uint8_t*)((uint8_t*)((t148 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t213;
      // b292 @0x10001230
      (*(uint8_t*)((uint8_t*)((t161 + 0x6)))) = t206;
      // b298 @0x10001290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t148 + 0x8;
      // b303 @0x100012e0
      // b308 @0x10001330
      (*(uint8_t*)((uint8_t*)((t161 + 0x7)))) = t213;
      // b313 @0x10001380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112 | (t161 + 0x8);
      t14 = t213;
    } else {
      // b154 @0x10000990
    }
    // b166 @0x10000a50
    // b177 @0x10000b00
    if ((t122 & 0x4) != 0x0) {
      // b189 @0x10000bc0
      // b202 @0x10000c90
      t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t163 = (*(uint8_t*)((uint8_t*)((t162 + t112))));
      // b212 @0x10000d30
      t167 = (*(uint8_t*)((uint8_t*)((t162 + 0x1))));
      // b224 @0x10000df0
      t172 = (*(uint8_t*)((uint8_t*)((t162 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t172;
      // b235 @0x10000ea0
      t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t188 + t112)))) = t163;
      // b245 @0x10000f40
      (*(uint8_t*)((uint8_t*)((t188 + 0x1)))) = t167;
      // b255 @0x10000fe0
      t201 = (*(uint8_t*)((uint8_t*)((t162 + 0x3))));
      // b265 @0x10001080
      (*(uint8_t*)((uint8_t*)((t188 + 0x2)))) = t172;
      // b272 @0x100010f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t162 + 0x4;
      // b279 @0x10001160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t188 + 0x4;
      // b286 @0x100011d0
      (*(uint8_t*)((uint8_t*)((t188 + 0x3)))) = t201;
      // b293 @0x10001240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112 | (t188 + 0x4);
      t14 = t201;
    } else {
      // b190 @0x10000bd0
    }
    // b203 @0x10000ca0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t122 & 0x2;
    // b213 @0x10000d40
    if ((t122 & 0x2) != 0x0) {
      // b225 @0x10000e00
      // b236 @0x10000eb0
      t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t190 = (*(uint8_t*)((uint8_t*)((t189 + t112))));
      // b246 @0x10000f50
      t197 = (*(uint8_t*)((uint8_t*)((t189 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t197;
      // b256 @0x10000ff0
      t202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t202 + t112)))) = t190;
      // b266 @0x10001090
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t189 + 0x2;
      // b273 @0x10001100
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t202 + 0x2;
      // b280 @0x10001170
      (*(uint8_t*)((uint8_t*)((t202 + 0x1)))) = t197;
      // b287 @0x100011e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112 | (t202 + 0x2);
      t14 = t197;
    } else {
      // b226 @0x10000e10
    }
    // b237 @0x10000ec0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t122 & 0x1;
    // b247 @0x10000f60
    if ((t122 & 0x1) != 0x0) {
      // b257 @0x10001000
      t19 = 0x1e5;
L_0x10000ee0:
      // b239 @0x10000ee0
      _cse49 = __entry_x25 + 0xc8;
      t191 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse49))) + t112))));
      (*(uint64_t*)((uint64_t*)(_cse49))) = t191;
      // b249 @0x10000f80
      t198 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t198 + t112)))) = t191;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t14 = 0xc8;
      t15 = t198;
      t16 = 0x19;
      t17 = 0x273;
      t18 = 0x1b;
      goto L_0x10000e40;
    }
    // b258 @0x10001010
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
    t15 = 0x4;
    t16 = 0x1a;
    t17 = 0x1a;
    t18 = 0x1;
    t19 = 0x292;
L_0x10000e40:
    // b229 @0x10000e40
    _cse50 = __entry_x25 + 0xf0;
    t173 = (*(uint64_t*)((uint64_t*)(_cse50)));
    _cse51 = __entry_x25 + 0xc8;
    t174 = (*(uint64_t*)((uint64_t*)(_cse51)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t113;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t174;
    _cse52 = __entry_x25 + 0xd8;
    t175 = (*(uint64_t*)((uint64_t*)(_cse52)));
    _cse53 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t175;
    _cse54 = __entry_x25 + 0xe8;
    t176 = (*(uint64_t*)((uint64_t*)(_cse54)));
    _cse55 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t176;
    _cse56 = __entry_x25 + 0xf8;
    t177 = (*(uint64_t*)((uint64_t*)(_cse56)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t177;
    t178 = (*(uint64_t*)((uint64_t*)((t173 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t173)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t178;
    t179 = (*(uint64_t*)((uint64_t*)((t173 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t173 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t179;
    t180 = (*(uint64_t*)((uint64_t*)((t173 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t173 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t180;
    t181 = (*(uint64_t*)((uint64_t*)((t173 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t173 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t181;
    t182 = (*(uint64_t*)((uint64_t*)((t173 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t173 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = t182;
    t183 = (*(uint64_t*)((uint64_t*)((t173 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t173 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = t183;
    t184 = (*(uint64_t*)((uint64_t*)((t173 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t173 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse54))) = t184;
    t185 = (*(uint64_t*)((uint64_t*)((t173 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t173 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse56))) = t185;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t173;
    t186 = sub_16e25c(__entry_x27, t14, 0x0, t15, t16, t17, t18, t19);
    _cse57 = t177 + 0x10;
    t187 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1718 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1716)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x100006f0:
      // b112 @0x100006f0
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t124 = (*(uint32_t*)((uint32_t*)((t123 + t112))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t124;
      // b118 @0x10000750
      t126 = (*(uint32_t*)((uint32_t*)((t123 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t126;
      t127 = (*(uint32_t*)((uint32_t*)((t123 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t127;
      // b126 @0x100007d0
      t130 = (*(uint32_t*)((uint32_t*)((t123 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t130;
      // b135 @0x10000860
      t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t135 + t112)))) = t124;
      // b144 @0x100008f0
      (*(uint32_t*)((uint32_t*)((t135 + 0x4)))) = t126;
      (*(uint32_t*)((uint32_t*)((t135 + 0x8)))) = t127;
      // b157 @0x100009c0
      (*(uint32_t*)((uint32_t*)((t135 + 0xc)))) = t130;
      // b168 @0x10000a70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t123 + 0x10;
      // b179 @0x10000b20
      _cse58 = __entry_x25 + 0xd0;
      t153 = (*(uint64_t*)((uint64_t*)(_cse58)));
      (*(uint64_t*)((uint64_t*)(_cse58))) = t153 - 0x10;
      // b193 @0x10000c00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t135 + 0x10;
      // b204 @0x10000cb0
      if ((t153 - 0x10) <= 0xf) {
        // b214 @0x10000d50
        t14 = 0x17d424;
        goto L_0x100006b0;
      } else {
        // b215 @0x10000d60
        continue;
      }
    }
L_0x10000700:
    // b113 @0x10000700
    if ((t121 & 0x8) != 0x0) {
      // b119 @0x10000760
      // b127 @0x100007e0
      t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t132 = (*(uint32_t*)((uint32_t*)((t131 + t112))));
      // b136 @0x10000870
      t136 = (*(uint32_t*)((uint32_t*)((t131 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t136;
      // b145 @0x10000900
      t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t140 + t112)))) = t132;
      // b158 @0x100009d0
      (*(uint32_t*)((uint32_t*)((t140 + 0x4)))) = t136;
      // b169 @0x10000a80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t140 + 0x8;
      // b180 @0x10000b30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131 + 0x8;
      t14 = 0x17d424;
    } else {
      // b120 @0x10000770
    }
    // b128 @0x100007f0
    // b137 @0x10000880
    if ((t121 & 0x4) != 0x0) {
      // b146 @0x10000910
      // b159 @0x100009e0
      t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t144 = (*(uint32_t*)((uint32_t*)((t143 + t112))));
      // b170 @0x10000a90
      t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t150 + t112)))) = t144;
      // b181 @0x10000b40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t150 + 0x4;
      // b194 @0x10000c10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t143 + 0x4;
      t14 = t144;
    } else {
      // b147 @0x10000920
    }
    // b160 @0x100009f0
    // b171 @0x10000aa0
    if ((t121 & 0x2) != 0x0) {
      // b182 @0x10000b50
      // b195 @0x10000c20
      t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t158 = (*(uint8_t*)((uint8_t*)((t157 + t112))));
      // b205 @0x10000cc0
      t164 = (*(uint8_t*)((uint8_t*)((t157 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t164;
      // b216 @0x10000d70
      t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t168 + t112)))) = t158;
      // b227 @0x10000e20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t157 + 0x2;
      // b238 @0x10000ed0
      // b248 @0x10000f70
      (*(uint8_t*)((uint8_t*)((t168 + 0x1)))) = t164;
      // b259 @0x10001020
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112 | (t168 + 0x2);
      t14 = t164;
    } else {
      // b183 @0x10000b60
    }
    // b196 @0x10000c30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t121 & 0x1;
    // b206 @0x10000cd0
    if ((t121 & 0x1) != 0x0) {
      // b217 @0x10000d80
      // b228 @0x10000e30
      t19 = 0xe;
      goto L_0x10000ee0;
    } else {
      // b218 @0x10000d90
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t15 = 0xd6;
      t16 = 0x1c;
      t17 = 0x1a;
      t18 = 0x1;
      t19 = 0x292;
      goto L_0x10000e40;
    }
  }
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051710;
  t0 = t33;
  t1 = 0x23;
  t2 = 0x292;
  t3 = 0x1c;
  t4 = t33 | t34;
  t5 = 0x1f9;
  goto L_0x10000050;
}
