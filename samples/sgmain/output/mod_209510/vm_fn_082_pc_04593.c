#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3 /* unused */, uint64_t arg4, uint64_t arg5, uint64_t arg6, uint64_t arg7, uint64_t arg8) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t95, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135;
  uint64_t t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146, t147;
  uint64_t t148, t149, t151, t152, t153, t154, t155, t156, t157, t158, t159, t160;
  uint64_t t161, t162, t163, t164, t165, t167, t169, t170, t171, t172, t173, t174;
  uint64_t t175, t176, t177, t178, t179, t180, t181, t182, t183, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74;
  uint64_t _cse76, _cse75, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82;
  uint32_t t48, t49;
  uint8_t t94, t96, t150, t166, t168;

  while (true) {
    // b0 @0x186768
    _cse0 = __entry_x25 + 0x70;
    t16 = (*(uint64_t*)((uint64_t*)(_cse0)));
    (*(uint64_t*)((uint64_t*)(_cse0))) = t16 - 0xb0;
    t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t16 + 0x8)))) = t17;
    t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t16 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t16 + 0x18)))) = t18;
    t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t16 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t16 + 0x28)))) = t19;
    t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t16 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t16 + 0x38)))) = t20;
    _cse1 = __entry_x25 + 0xc8;
    t21 = (*(uint64_t*)((uint64_t*)(_cse1)));
    _cse2 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t16 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
    (*(uint64_t*)((uint64_t*)((t16 + 0x48)))) = t21;
    _cse3 = __entry_x25 + 0xd8;
    t22 = (*(uint64_t*)((uint64_t*)(_cse3)));
    _cse4 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t16 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
    (*(uint64_t*)((uint64_t*)((t16 + 0x58)))) = t22;
    _cse5 = __entry_x25 + 0xe8;
    t23 = (*(uint64_t*)((uint64_t*)(_cse5)));
    _cse6 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t16 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
    (*(uint64_t*)((uint64_t*)((t16 + 0x68)))) = t23;
    _cse7 = __entry_x25 + 0xf8;
    t24 = (*(uint64_t*)((uint64_t*)(_cse7)));
    _cse8 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t16 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
    (*(uint64_t*)((uint64_t*)((t16 + 0x78)))) = t24;
    t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse1))) = t25;
    t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse3))) = t26;
    t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse5))) = t27;
    (*(uint64_t*)((uint64_t*)(_cse8))) = t16;
    (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    t28 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50, arg4, arg5, arg6, arg7, arg8);
    // b1 @0x10000000
    t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t29;
    // b2 @0x10000010
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t29;
    t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t30 != 0x0) {
      // b3 @0x10000020
      // b5 @0x10000040
      t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if (t31 != 0x0) {
        // b7 @0x10000060
        // b10 @0x10000090
        t48 = (*(uint32_t*)((uint32_t*)((t30 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t48;
        // b11 @0x100000a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t48) & 0xff;
        // b12 @0x100000b0
        // b13 @0x100000c0
        if ((uint32_t)(((uint64_t)(t48) & 0xff)) != 0x0) {
          // b14 @0x100000d0
          // b16 @0x100000f0
          t49 = (*(uint32_t*)((uint32_t*)((t31 + 0x18))));
          // b17 @0x10000100
          // b18 @0x10000110
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((uint64_t)(t49) ^ (uint64_t)(t48)) & 0xff;
          // b19 @0x10000120
          if ((uint32_t)((((uint64_t)(t49) ^ (uint64_t)(t48)) & 0xff)) == 0x0) {
            // b20 @0x10000130
            // b22 @0x10000150
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)(t48) & 0xff) - 0x1;
            // b23 @0x10000160
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
            // b24 @0x10000170
            if ((uint32_t)((((uint64_t)(t48) & 0xff) - 0x1)) <= 0x3f) {
              // b25 @0x10000180
              // b27 @0x100001a0
              // b29 @0x100001c0
              // b31 @0x100001e0
              // b34 @0x10000210
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x8000000000000000;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x800000008000808b;
              // b37 @0x10000240
              // b40 @0x10000270
              if (((0x1 << ((uint64_t)((uint32_t)((((uint64_t)(t48) & 0xff) - 0x1))) & 0x3f)) & 0x800000008000808b) == 0x0) {
                // b42 @0x10000290
                // b46 @0x100002d0
                t0 = 0x18ac04;
                t1 = 0x8000808b;
                goto L_0x100001b0;
              } else {
                // b43 @0x100002a0
L_0x10000230:
                // b36 @0x10000230
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t29 | 0x1;
                if (t30 != t31) {
                  // b38 @0x10000250
                  // b41 @0x10000280
                  if ((int32_t)((uint32_t)(((uint64_t)(t48) & 0xff))) <= 0xf) {
                    // b44 @0x100002b0
                    // b47 @0x100002e0
                    // b49 @0x10000300
                    if (0x2 <= (uint32_t)((((uint64_t)(t48) & 0xff) - 0x1))) {
                      // b52 @0x10000330
                      // b56 @0x10000370
                      // b61 @0x100003c0
                      if ((uint32_t)(((uint64_t)(t48) & 0xff)) != 0x4) {
                        // b66 @0x10000410
                        // b75 @0x100004a0
                        if ((uint32_t)(((uint64_t)(t48) & 0xff)) != 0x8) {
                          // b83 @0x10000520
                          // b90 @0x10000590
                          t0 = 0x2;
                          t1 = 0x179d00;
                          goto L_0x10000540;
                        } else {
                          // b84 @0x10000530
                          // b91 @0x100005a0
                          (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t30 + 0x30))));
                          // b98 @0x10000610
                          (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x30))));
                          // b105 @0x10000680
                          (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fabs64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
                          // b112 @0x100006f0
                          (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fabs64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012250;
                          // b120 @0x10000770
                          t88 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a40, 0x3, 0x17a1f4, 0x170798, 0x1, 0x179d00);
                          // b126 @0x100007d0
                          t93 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                          (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t88 + t93))));
                          goto L_0x10000820;
                        }
                      }
                      // b67 @0x10000420
                      t0 = 0x18eaa8;
                      t1 = 0x179d00;
                      goto L_0x10000050;
                    } else {
                      // b53 @0x10000340
                      t0 = 0x2;
                      t1 = 0x1d;
                      goto L_0x10000050;
                    }
                  }
                  // b45 @0x100002c0
                  // b48 @0x100002f0
                  if ((int32_t)((uint32_t)(((uint64_t)(t48) & 0xff))) <= 0x3f) {
                    // b50 @0x10000310
                    // b54 @0x10000350
                    if ((uint32_t)(((uint64_t)(t48) & 0xff)) != 0x10) {
                      // b57 @0x10000380
                      // b62 @0x100003d0
                      if ((uint32_t)(((uint64_t)(t48) & 0xff)) != 0x20) {
                        // b68 @0x10000430
                        // b76 @0x100004b0
                        t0 = t29;
                        t1 = 0x1d;
                        goto L_0x10000540;
                      } else {
                        // b69 @0x10000440
                        // b77 @0x100004c0
                        t52 = (*(uint64_t*)((uint64_t*)((t31 + 0x10))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t52;
                        t53 = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t53;
                        // b86 @0x10000550
                        if (t52 != 0x0) {
                          // b92 @0x100005b0
                          // b99 @0x10000620
                          if (t53 != 0x0) {
                            // b106 @0x10000690
                            // b113 @0x10000700
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t29 | t53;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29 | t52;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t29 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012400;
                            // b121 @0x10000780
                            t89 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t29 | t52, t29 | t53, 0x0, 0x18);
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012400;
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62011f10;
                            continue;
                          } else {
                            // b107 @0x100006a0
                            goto L_0x10000630;
                          }
                        }
                        // b93 @0x100005c0
L_0x10000630:
                        // b100 @0x10000630
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t29;
                        goto L_0x100006b0;
                      }
                    }
                    // b58 @0x10000390
                    t2 = 0x24;
                    goto L_0x100003e0;
                  } else {
                    goto L_0x10000320;
                  }
                }
                // b39 @0x10000260
                t0 = t29;
                t1 = 0x1d;
                goto L_0x10000050;
              }
            }
            // b26 @0x10000190
            t0 = 0x1;
            t1 = t29;
L_0x100001b0:
            // b28 @0x100001b0
            // b30 @0x100001d0
            if ((uint32_t)(((uint64_t)(t48) & 0xff)) != 0x80) {
              // b32 @0x100001f0
              // b35 @0x10000220
              goto L_0x10000050;
            } else {
              // b33 @0x10000200
              goto L_0x10000230;
            }
          } else {
            // b21 @0x10000140
            t0 = 0x1c;
            t1 = t29;
            goto L_0x10000050;
          }
        }
        // b15 @0x100000e0
        t0 = 0x18eaa8;
        t1 = 0x1d;
        goto L_0x10000050;
      } else {
        // b8 @0x10000070
        t0 = 0x1c;
        t1 = 0x0;
        goto L_0x10000050;
      }
    } else {
      // b4 @0x10000030
      t0 = 0x1c;
      t1 = 0x0;
      goto L_0x10000050;
    }
  }
L_0x10000320:
  // b51 @0x10000320
  // b55 @0x10000360
  if ((uint32_t)(((uint64_t)(t48) & 0xff)) == 0x40) {
    // b60 @0x100003b0
    // b65 @0x10000400
    t51 = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51;
    if (t51 == 0x0) {
      // b74 @0x10000490
      // b82 @0x10000510
      t54 = (*(uint64_t*)((uint64_t*)((t31 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t54;
      // b89 @0x10000580
      if (t54 == 0x0) {
        // b97 @0x10000600
        t0 = 0x19;
        t1 = 0x1;
        goto L_0x10000050;
      }
      // b96 @0x100005f0
      // b104 @0x10000670
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t29 | t30;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012870;
      // b119 @0x10000760
      t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      _cse9 = t29 | t86;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse9;
      t87 = sub_16e220(__entry_x27, 0x0, _cse9, t29, _cse9, 0x19, t29, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012870;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007b80;
      goto L_0x10000660;
    }
    // b73 @0x10000480
    // b81 @0x10000500
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t29 | t31;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620126d0;
    // b95 @0x100005e0
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    _cse10 = t29 | t56;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse10;
    t57 = sub_16e220(__entry_x27, 0x0, _cse10, t29, _cse10, 0x1b, t29, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620126d0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007b80;
L_0x10000660:
    // b103 @0x10000660
    _cse11 = __entry_x25 + 0x70;
    t58 = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t58 - 0xb0;
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x8)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x18)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x28)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x38)))) = t62;
    _cse12 = __entry_x25 + 0xc8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t58 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t58 + 0x48)))) = t63;
    _cse14 = __entry_x25 + 0xd8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t58 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t58 + 0x58)))) = t64;
    _cse16 = __entry_x25 + 0xe8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t58 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t58 + 0x68)))) = t65;
    _cse18 = __entry_x25 + 0xf8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t58 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((t58 + 0x78)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t69;
    (*(uint64_t*)((uint64_t*)(_cse19))) = t58;
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t70 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b110 @0x100006d0
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t72 != 0x0) {
      // b117 @0x10000740
      // b124 @0x100007b0
      t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if (t92 == 0x0) {
        // b129 @0x10000800
        t4 = 0x41;
        t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
        t7 = 0x292;
        goto L_0x100007c0;
      }
      // b128 @0x100007f0
      // b133 @0x10000840
      t112 = (*(uint64_t*)((uint64_t*)((t72 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t112;
      // b137 @0x10000880
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) == 0x0) {
        // b142 @0x100008d0
        // b147 @0x10000920
        if (t112 != 0x0) {
          // b152 @0x10000970
          // b157 @0x100009c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t92 + 0x1;
          // b162 @0x10000a10
          t7 = 0xe;
L_0x10000a70:
          // b168 @0x10000a70
          t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t133 = (*(uint64_t*)((uint64_t*)((t132 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t133;
          if (t133 != 0x0) {
            // b172 @0x10000ab0
            // b176 @0x10000af0
            if (t133 != t92) {
              // b182 @0x10000b50
              // b187 @0x10000ba0
              t150 = (*(uint8_t*)((uint8_t*)((t92 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t150;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007f10;
              // b191 @0x10000be0
              t151 = sub_16e220(__entry_x27, 0x40, 0x0, (uint64_t)(t150), t92, 0x12, 0x19, t7);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007f10;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620165d0;
              // b194 @0x10000c10
              _cse20 = __entry_x25 + 0x70;
              t152 = (*(uint64_t*)((uint64_t*)(_cse20)));
              (*(uint64_t*)((uint64_t*)(_cse20))) = t152 - 0x80;
              t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
              (*(uint64_t*)((uint64_t*)(t152))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
              (*(uint64_t*)((uint64_t*)((t152 + 0x8)))) = t153;
              t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
              (*(uint64_t*)((uint64_t*)((t152 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
              (*(uint64_t*)((uint64_t*)((t152 + 0x18)))) = t154;
              t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
              (*(uint64_t*)((uint64_t*)((t152 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
              (*(uint64_t*)((uint64_t*)((t152 + 0x28)))) = t155;
              t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
              (*(uint64_t*)((uint64_t*)((t152 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
              (*(uint64_t*)((uint64_t*)((t152 + 0x38)))) = t156;
              _cse21 = __entry_x25 + 0xc8;
              t157 = (*(uint64_t*)((uint64_t*)(_cse21)));
              _cse22 = __entry_x25 + 0xc0;
              (*(uint64_t*)((uint64_t*)((t152 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
              (*(uint64_t*)((uint64_t*)((t152 + 0x48)))) = t157;
              _cse23 = __entry_x25 + 0xd8;
              t158 = (*(uint64_t*)((uint64_t*)(_cse23)));
              _cse24 = __entry_x25 + 0xd0;
              (*(uint64_t*)((uint64_t*)((t152 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
              (*(uint64_t*)((uint64_t*)((t152 + 0x58)))) = t158;
              _cse25 = __entry_x25 + 0xe8;
              t159 = (*(uint64_t*)((uint64_t*)(_cse25)));
              _cse26 = __entry_x25 + 0xe0;
              (*(uint64_t*)((uint64_t*)((t152 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
              (*(uint64_t*)((uint64_t*)((t152 + 0x68)))) = t159;
              _cse27 = __entry_x25 + 0xf8;
              t160 = (*(uint64_t*)((uint64_t*)(_cse27)));
              _cse28 = __entry_x25 + 0xf0;
              (*(uint64_t*)((uint64_t*)((t152 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
              (*(uint64_t*)((uint64_t*)((t152 + 0x78)))) = t160;
              t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
              (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              (*(uint64_t*)((uint64_t*)(_cse21))) = t161;
              t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
              (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
              (*(uint64_t*)((uint64_t*)(_cse23))) = t162;
              t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
              (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
              (*(uint64_t*)((uint64_t*)(_cse25))) = t163;
              (*(uint64_t*)((uint64_t*)(_cse28))) = t152;
              (*(uint64_t*)((uint64_t*)(_cse27))) = 0x62007f10;
              /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
              t164 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
              // b196 @0x10000c30
              t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              // b198 @0x10000c50
              goto L_0x10000c70;
            }
            // b183 @0x10000b60
            t15 = 0x17f670;
L_0x10000a60:
            // b167 @0x10000a60
            t131 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x38))));
            // b171 @0x10000aa0
            goto L_0x10000ae0;
          }
          // b173 @0x10000ac0
          // b177 @0x10000b00
          t135 = (*(uint64_t*)((uint64_t*)((t132 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t135;
          // b184 @0x10000b70
          if (t135 != 0x0) {
            // b188 @0x10000bb0
            t7 = 0x1f1;
            goto L_0x10000a70;
          }
          // b189 @0x10000bc0
          t4 = 0x13;
          t5 = t132;
          t6 = 0x18;
          goto L_0x100007c0;
        }
        // b153 @0x10000980
        t4 = 0x2f;
        t5 = 0x0;
        t6 = 0x0; /* t6: never set up on this edge */
        t7 = 0x1ea;
        goto L_0x100007c0;
      }
      // b141 @0x100008c0
      // b146 @0x10000910
      if (t112 == 0x0) {
        // b151 @0x10000960
        t4 = 0x3c;
        t5 = 0x0;
        t6 = 0x0; /* t6: never set up on this edge */
        t7 = 0x1ea;
        goto L_0x100007c0;
      }
      // b150 @0x10000950
      // b156 @0x100009b0
      t127 = (*(uint64_t*)((uint64_t*)((t112 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t127;
      if (t127 != 0x0) {
        // b160 @0x100009f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007c50;
        // b166 @0x10000a50
        t129 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        _cse29 = t129 | t92;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
        t130 = sub_16e220(__entry_x27, 0x0, _cse29, t129, _cse29, t127, 0x18, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62007c50;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017480;
        t3 = 0x186768;
L_0x10000730:
        // b116 @0x10000730
        _cse30 = __entry_x25 + 0x70;
        t73 = (*(uint64_t*)((uint64_t*)(_cse30)));
        (*(uint64_t*)((uint64_t*)(_cse30))) = t73 - 0x80;
        t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t73 + 0x8)))) = t74;
        t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t73 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t73 + 0x18)))) = t75;
        t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t73 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t73 + 0x28)))) = t76;
        t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t73 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t73 + 0x38)))) = t77;
        _cse31 = __entry_x25 + 0xc8;
        t78 = (*(uint64_t*)((uint64_t*)(_cse31)));
        _cse32 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t73 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
        (*(uint64_t*)((uint64_t*)((t73 + 0x48)))) = t78;
        _cse33 = __entry_x25 + 0xd8;
        t79 = (*(uint64_t*)((uint64_t*)(_cse33)));
        _cse34 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t73 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
        (*(uint64_t*)((uint64_t*)((t73 + 0x58)))) = t79;
        _cse35 = __entry_x25 + 0xe8;
        t80 = (*(uint64_t*)((uint64_t*)(_cse35)));
        _cse36 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t73 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
        (*(uint64_t*)((uint64_t*)((t73 + 0x68)))) = t80;
        _cse37 = __entry_x25 + 0xf8;
        t81 = (*(uint64_t*)((uint64_t*)(_cse37)));
        _cse38 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t73 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
        (*(uint64_t*)((uint64_t*)((t73 + 0x78)))) = t81;
        t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = t82;
        t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = t83;
        t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse35))) = t84;
        (*(uint64_t*)((uint64_t*)(_cse38))) = t73;
        (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t85 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, t3);
        // b123 @0x100007a0
        t90 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t90 | t91;
        // b127 @0x100007e0
        t94 = (*(uint8_t*)((uint8_t*)((t91 + t90))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t94;
        t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t96 = (*(uint8_t*)((uint8_t*)((t95 + t90))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t96;
        // b132 @0x10000830
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
        // b136 @0x10000870
        if ((uint32_t)(t96) <= (uint32_t)(t94)) {
          // b139 @0x100008a0
          // b144 @0x100008f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t95 + 0x1;
          // b149 @0x10000940
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t90 | t91) + 0x1;
          // b155 @0x100009a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
          // b159 @0x100009e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t90;
          goto L_0x10000a40;
        }
        goto L_0x100008b0;
      }
      // b161 @0x10000a00
      t15 = t112;
      t7 = 0x1f1;
      goto L_0x10000a60;
    }
    // b118 @0x10000750
    t4 = 0x43;
    t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
    t7 = 0x181aa8;
L_0x100007c0:
    // b125 @0x100007c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007fd0;
    // b130 @0x10000810
    _cse39 = __entry_x25 + 0xf0;
    t97 = (*(uint64_t*)((uint64_t*)(_cse39)));
    _cse40 = __entry_x25 + 0xc8;
    t98 = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98;
    _cse41 = __entry_x25 + 0xd8;
    t99 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t99;
    _cse43 = __entry_x25 + 0xe8;
    t100 = (*(uint64_t*)((uint64_t*)(_cse43)));
    _cse44 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t100;
    _cse45 = __entry_x25 + 0xf8;
    t101 = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((t97 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t97)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)((t97 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((t97 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((t97 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((t97 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = t106;
    t107 = (*(uint64_t*)((uint64_t*)((t97 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t97 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t107;
    t108 = (*(uint64_t*)((uint64_t*)((t97 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t97 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = t108;
    t109 = (*(uint64_t*)((uint64_t*)((t97 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t97 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = t109;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t97;
    t110 = sub_16e25c(__entry_x27, 0x18, 0x249, t4, t5, 0x0, t6, t7);
    _cse46 = t101 + 0x10;
    t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1088 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1086)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c70:
    // b200 @0x10000c70
    if (0x1a > (uint32_t)((t169 - 0x41))) {
      // b203 @0x10000ca0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t169 + 0x20;
    }
    // b202 @0x10000c90
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016620;
    // b206 @0x10000cd0
    _cse47 = __entry_x25 + 0xf0;
    t170 = (*(uint64_t*)((uint64_t*)(_cse47)));
    _cse48 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
    _cse49 = t169 - 0x41;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse49;
    _cse50 = __entry_x25 + 0xd8;
    t171 = (*(uint64_t*)((uint64_t*)(_cse50)));
    _cse51 = t169 + 0x20;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse51;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t171;
    _cse52 = __entry_x25 + 0xe8;
    t172 = (*(uint64_t*)((uint64_t*)(_cse52)));
    _cse53 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t172;
    _cse54 = __entry_x25 + 0xf8;
    t173 = (*(uint64_t*)((uint64_t*)(_cse54)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t173;
    t174 = (*(uint64_t*)((uint64_t*)((t170 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t170)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t174;
    t175 = (*(uint64_t*)((uint64_t*)((t170 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t175;
    t176 = (*(uint64_t*)((uint64_t*)((t170 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t176;
    t177 = (*(uint64_t*)((uint64_t*)((t170 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t177;
    t178 = (*(uint64_t*)((uint64_t*)((t170 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t170 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t178;
    t179 = (*(uint64_t*)((uint64_t*)((t170 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t170 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = t179;
    t180 = (*(uint64_t*)((uint64_t*)((t170 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t170 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = t180;
    t181 = (*(uint64_t*)((uint64_t*)((t170 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t170 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse54))) = t181;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t170;
    t182 = sub_16e25c(__entry_x27, _cse49, _cse51, 0x19, 0x1a0, 0x1a, 0x249, 0x187594);
    _cse55 = t173 + 0x10;
    t183 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1799 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1797)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ae0:
    // b175 @0x10000ae0
    if (t131 == 0x0) {
      // b181 @0x10000b40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
    }
    // b180 @0x10000b30
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008020;
    // b186 @0x10000b90
    _cse56 = __entry_x25 + 0xf0;
    t136 = (*(uint64_t*)((uint64_t*)(_cse56)));
    _cse57 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t131;
    _cse58 = __entry_x25 + 0xd8;
    t137 = (*(uint64_t*)((uint64_t*)(_cse58)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t137;
    _cse59 = __entry_x25 + 0xe8;
    t138 = (*(uint64_t*)((uint64_t*)(_cse59)));
    _cse60 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t138;
    _cse61 = __entry_x25 + 0xf8;
    t139 = (*(uint64_t*)((uint64_t*)(_cse61)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t139;
    t140 = (*(uint64_t*)((uint64_t*)((t136 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t136)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t140;
    t141 = (*(uint64_t*)((uint64_t*)((t136 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t141;
    t142 = (*(uint64_t*)((uint64_t*)((t136 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t142;
    t143 = (*(uint64_t*)((uint64_t*)((t136 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t143;
    t144 = (*(uint64_t*)((uint64_t*)((t136 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t136 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144;
    t145 = (*(uint64_t*)((uint64_t*)((t136 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t136 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse58))) = t145;
    t146 = (*(uint64_t*)((uint64_t*)((t136 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t136 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse59))) = t146;
    t147 = (*(uint64_t*)((uint64_t*)((t136 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t136 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse61))) = t147;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t136;
    t148 = sub_16e25c(__entry_x27, 0x19, 0x2c1, 0x18, t15, 0x1, 0x0, t7);
    _cse62 = t139 + 0x10;
    t149 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse62)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse62;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1530 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1528)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008b0:
    // b140 @0x100008b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
    t8 = t90;
    t9 = 0xffffffffffffffff;
    t10 = 0x3;
    t11 = t95 | t90;
    t12 = 0x1b;
    t13 = 0x0;
    t14 = 0xffffffffffffffff;
L_0x10000900:
    // b145 @0x10000900
    _cse63 = __entry_x25 + 0xf0;
    t113 = (*(uint64_t*)((uint64_t*)(_cse63)));
    _cse64 = __entry_x25 + 0xc8;
    t114 = (*(uint64_t*)((uint64_t*)(_cse64)));
    _cse65 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t114;
    _cse66 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0xffffffffffffffff;
    _cse67 = __entry_x25 + 0xe8;
    t115 = (*(uint64_t*)((uint64_t*)(_cse67)));
    _cse68 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t115;
    _cse69 = __entry_x25 + 0xf8;
    t116 = (*(uint64_t*)((uint64_t*)(_cse69)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t116;
    t117 = (*(uint64_t*)((uint64_t*)((t113 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t113)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t117;
    t118 = (*(uint64_t*)((uint64_t*)((t113 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t118;
    t119 = (*(uint64_t*)((uint64_t*)((t113 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t119;
    t120 = (*(uint64_t*)((uint64_t*)((t113 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t120;
    t121 = (*(uint64_t*)((uint64_t*)((t113 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t113 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse64))) = t121;
    t122 = (*(uint64_t*)((uint64_t*)((t113 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t113 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t122;
    t123 = (*(uint64_t*)((uint64_t*)((t113 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t113 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse67))) = t123;
    t124 = (*(uint64_t*)((uint64_t*)((t113 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t113 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse69))) = t124;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t113;
    t125 = sub_16e25c(__entry_x27, t8, t9, t10, t11, t12, t13, t14);
    _cse70 = t116 + 0x10;
    t126 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1244 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1242)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000a40:
      // b165 @0x10000a40
      _cse71 = __entry_x25 + 0x18;
      t128 = (*(uint64_t*)((uint64_t*)(_cse71)));
      (*(uint64_t*)((uint64_t*)(_cse71))) = t128 & 0xff;
      // b170 @0x10000a90
      _cse72 = __entry_x25 + 0xe8;
      t134 = (*(uint64_t*)((uint64_t*)(_cse72)));
      (*(uint64_t*)((uint64_t*)(_cse72))) = t134 & 0xff;
      // b174 @0x10000ad0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t90 | 0x1;
      if ((uint32_t)((t134 & 0xff)) <= (uint32_t)((t128 & 0xff))) {
        // b178 @0x10000b10
        // b185 @0x10000b80
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t90;
        // b190 @0x10000bd0
        if ((uint32_t)((t134 & 0xff)) != 0x0) {
          // b192 @0x10000bf0
          // b195 @0x10000c20
          t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          t166 = (*(uint8_t*)((uint8_t*)((t165 + t90))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t166;
          t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t168 = (*(uint8_t*)((uint8_t*)((t167 + t90))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t168;
          // b197 @0x10000c40
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t167 + 0x1;
          // b199 @0x10000c60
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t165 + 0x1;
          // b201 @0x10000c80
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
          if ((uint32_t)(t166) < (uint32_t)(t168)) {
            // b204 @0x10000cb0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
            t8 = 0x3;
            t9 = t166;
            t10 = 0x1d;
            t11 = 0x0;
            t12 = 0x249;
            t13 = 0x0;
            t14 = 0xffffffffffffffff;
            goto L_0x10000900;
          } else {
            // b205 @0x10000cc0
            continue;
          }
        }
        // b193 @0x10000c00
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
        t8 = 0x249;
        t9 = 0x0;
        t10 = 0x9;
        t11 = 0x0;
        t12 = 0x187594;
        t13 = t90;
        t14 = 0x1;
        goto L_0x10000900;
      } else {
        // b179 @0x10000b20
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
        t8 = t128 & 0xff;
        t9 = 0xd;
        t10 = t134 & 0xff;
        t11 = 0x18;
        t12 = 0x0;
        t13 = t90;
        t14 = 0x1;
        goto L_0x10000900;
      }
    }
L_0x100006b0:
    // b108 @0x100006b0
    if (t53 == t52) {
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
    }
    // b114 @0x10000710
    // b122 @0x10000790
    t0 = 0x0;
    t1 = 0x18ac04;
L_0x10000050:
    // b6 @0x10000050
    t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620127b0;
    // b9 @0x10000080
    _cse73 = __entry_x25 + 0xf0;
    t33 = (*(uint64_t*)((uint64_t*)(_cse73)));
    _cse74 = __entry_x25 + 0xc8;
    t34 = (*(uint64_t*)((uint64_t*)(_cse74)));
    _cse76 = (uint32_t)(t32);
    _cse75 = _cse76 & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse75;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t34;
    _cse77 = __entry_x25 + 0xd8;
    t35 = (*(uint64_t*)((uint64_t*)(_cse77)));
    _cse78 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse78)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t35;
    _cse79 = __entry_x25 + 0xe8;
    t36 = (*(uint64_t*)((uint64_t*)(_cse79)));
    _cse80 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t36;
    _cse81 = __entry_x25 + 0xf8;
    t37 = (*(uint64_t*)((uint64_t*)(_cse81)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t33 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t33)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t33 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((t33 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((t33 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((t33 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse74))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((t33 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t33 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse77))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((t33 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t33 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse79))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((t33 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t33 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse81))) = t45;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t33;
    t46 = sub_16e25c(__entry_x27, _cse75, 0x249, 0x2, 0x0, t0, 0x187594, t1);
    _cse82 = t37 + 0x10;
    t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse82)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse82;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %217 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%215)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000820:
    // b131 @0x10000820
    if (!(xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))) ? 0x1 : (((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))) < (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))) ? 0x1 : ((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))))) == (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))))))) {
      // b135 @0x10000860
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10))))));
    }
    // b134 @0x10000850
    // b138 @0x10000890
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
    // b143 @0x100008e0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fabs64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    // b148 @0x10000930
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b154 @0x10000990
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t93;
    // b158 @0x100009d0
    if (!(xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))) ? 0x1 : (((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))) < (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))) ? 0x0 : !((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))) == (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))))))) {
      // b164 @0x10000a30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
      t1 = 0x1;
    } else {
      t1 = 0x18;
    }
    // b163 @0x10000a20
    // b169 @0x10000a80
    t0 = 0x0;
    goto L_0x10000050;
  }
  // b59 @0x100003a0
  // b64 @0x100003f0
  if ((uint32_t)(((uint64_t)(t48) & 0xff)) == 0x80) {
    // b72 @0x10000470
    t2 = 0x3;
L_0x100003e0:
    // b63 @0x100003e0
    t50 = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t50;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t29;
    // b70 @0x10000450
    if (t50 != 0x0) {
      // b78 @0x100004d0
      // b87 @0x10000560
      t55 = (*(uint64_t*)((uint64_t*)((t31 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t55;
      // b94 @0x100005d0
      if (t55 != 0x0) {
        // b101 @0x10000640
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620125f0;
        // b109 @0x100006c0
        t71 = sub_16e220(__entry_x27, 0x1ed, 0x0, t2, 0x0, 0x9, t29, 0x12);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620125f0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017480;
        t3 = 0x0; /* t3: never set up on this edge */
        goto L_0x10000730;
      }
      // b102 @0x10000650
      t0 = 0x9;
      t1 = t29;
      goto L_0x10000050;
    }
    // b79 @0x100004e0
    t0 = 0x8;
    t1 = t29;
    goto L_0x10000050;
  }
  // b71 @0x10000460
  // b80 @0x100004f0
  t0 = t29;
  t1 = 0x1d;
L_0x10000540:
  // b85 @0x10000540
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t29;
  goto L_0x10000050;
}
