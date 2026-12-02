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
  uint64_t t36, t37, t38, t39, t40, t41, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t75, t76, t77, t78, t80, t83, t86, t88, t90, t92, t95, t98;
  uint64_t t100, t102, t103, t105, t108, t112, t114, t116, t117, t120, t123, t128;
  uint64_t t129, t130, t131, t132, t133, t134, t135, t136, t137, t138, t139, t140;
  uint64_t t141, t142, t143, t144, t147, t149, t153, t154, t157, t162, t164, t166;
  uint64_t t173, t178, t182, t184, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47;
  uint32_t t42, t43, t79, t81, t82, t84, t85, t87, t91, t93, t99, t101;
  uint32_t t115, t124, t148, t158, t159, t163, t169, t170, t171, t175, t176, t180;
  uint8_t t74, t89, t94, t96, t97, t104, t106, t107, t109, t110, t111, t113;
  uint8_t t118, t119, t121, t122, t125, t126, t127, t145, t146, t150, t151, t152;
  uint8_t t155, t156, t160, t161, t165, t167, t168, t172, t174, t177, t179, t181;
  uint8_t t183;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xb0;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x8)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x18)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x28)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x38)))) = t15;
  _cse1 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x48)))) = t16;
  _cse3 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x58)))) = t17;
  _cse5 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x68)))) = t18;
  _cse7 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t24 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t25 == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013bd0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x0;
    t2 = 0x39;
    t3 = 0x19;
    t4 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (0x1 <= (int32_t)((uint32_t)(t41))) {
    // b9 @0x10000080
    // b11 @0x100000a0
    t42 = (*(uint32_t*)((uint32_t*)((t24 + 0x8))));
    t43 = (*(uint32_t*)((uint32_t*)((t24 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t43;
    // b12 @0x100000b0
    t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t45 = (*(uint64_t*)((uint64_t*)((t24 + t44))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t45;
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t42) + t41;
    // b14 @0x100000d0
    if ((int32_t)(t43) > (int32_t)((uint32_t)(((uint64_t)(t42) + t41)))) {
      // b16 @0x100000f0
      // b18 @0x10000110
      _cse9 = (int64_t)((int32_t)(t42));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse9;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45 + _cse9;
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (int64_t)((int32_t)((uint32_t)(t41)));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013b80;
      // b24 @0x10000170
      _cse10 = t44 | t25;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse10;
      t46 = sub_16e220(__entry_x27, 0x0, _cse10, t44, _cse10, 0x17ca50, (int64_t)((int32_t)(t42)), 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013b80;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204a610;
      // b27 @0x100001a0
      _cse11 = __entry_x25 + 0x70;
      t47 = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t47 - 0x80;
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x8)))) = t48;
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x18)))) = t49;
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x28)))) = t50;
      t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t47 + 0x38)))) = t51;
      _cse12 = __entry_x25 + 0xc8;
      t52 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t47 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((t47 + 0x48)))) = t52;
      _cse14 = __entry_x25 + 0xd8;
      t53 = (*(uint64_t*)((uint64_t*)(_cse14)));
      _cse15 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t47 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((t47 + 0x58)))) = t53;
      _cse16 = __entry_x25 + 0xe8;
      t54 = (*(uint64_t*)((uint64_t*)(_cse16)));
      _cse17 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t47 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)((t47 + 0x68)))) = t54;
      _cse18 = __entry_x25 + 0xf8;
      t55 = (*(uint64_t*)((uint64_t*)(_cse18)));
      _cse19 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t47 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)((t47 + 0x78)))) = t55;
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t56;
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t57;
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = t58;
      (*(uint64_t*)((uint64_t*)(_cse19))) = t47;
      (*(uint64_t*)((uint64_t*)(_cse18))) = 0x62013b80;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t59 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b31 @0x100001e0
      t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | t61;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
        // b34 @0x10000210
        // b39 @0x10000260
        t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        // b43 @0x100002a0
        if ((t67 & 0x3) != 0x0) {
          // b45 @0x100002c0
          // b49 @0x10000300
          goto L_0x10000330;
        }
        // b46 @0x100002d0
        t5 = 0xf;
        goto L_0x10000270;
      }
      // b35 @0x10000220
      t5 = 0x13;
L_0x10000270:
      // b40 @0x10000270
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b44 @0x100002b0
      if ((t68 & 0x3) != 0x0) {
        // b48 @0x100002f0
        // b51 @0x10000320
        t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (0x20 <= t72) {
          // b55 @0x10000360
          // b60 @0x100003b0
          if ((t68 & 0x3) == 0x3) {
            // b66 @0x10000410
            // b73 @0x10000480
            t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t84 = (*(uint32_t*)((uint32_t*)((t83 + t60))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t84;
            // b82 @0x10000510
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t68 + 0x1;
            // b91 @0x100005a0
            (*(uint8_t*)((uint8_t*)((t68 + t60)))) = (uint8_t)(t84);
            // b102 @0x10000650
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t72 - 0x1;
            // b114 @0x10000710
            // b125 @0x100007c0
            // b137 @0x10000880
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83 + 0x10;
            goto L_0x10000950;
          }
          // b65 @0x10000400
          // b72 @0x10000470
          if ((t68 & 0x3) != 0x2) {
            // b80 @0x100004f0
            // b89 @0x10000580
            if ((t68 & 0x3) == 0x1) {
              // b99 @0x10000620
              // b112 @0x100006f0
              t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t101 = (*(uint32_t*)((uint32_t*)((t100 + t60))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t101;
              // b123 @0x100007a0
              t106 = (*(uint8_t*)((uint8_t*)((t100 + 0x1))));
              // b135 @0x10000860
              t109 = (*(uint8_t*)((uint8_t*)((t100 + 0x2))));
              // b148 @0x10000930
              (*(uint8_t*)((uint8_t*)((t68 + t60)))) = (uint8_t)(t101);
              // b158 @0x100009d0
              (*(uint8_t*)((uint8_t*)((t68 + 0x1)))) = t106;
              // b170 @0x10000a90
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t68 + 0x3;
              // b181 @0x10000b40
              (*(uint8_t*)((uint8_t*)((t68 + 0x2)))) = t109;
              // b191 @0x10000be0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t72 - 0x3;
              // b201 @0x10000c80
              // b211 @0x10000d20
              // b218 @0x10000d90
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t100 + 0x10;
              goto L_0x10000e00;
            }
            // b100 @0x10000630
            goto L_0x100003c0;
          }
          // b81 @0x10000500
          // b90 @0x10000590
          t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t93 = (*(uint32_t*)((uint32_t*)((t92 + t60))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t93;
          // b101 @0x10000640
          t96 = (*(uint8_t*)((uint8_t*)((t92 + 0x1))));
          // b113 @0x10000700
          (*(uint8_t*)((uint8_t*)((t68 + t60)))) = (uint8_t)(t93);
          // b124 @0x100007b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t68 + 0x2;
          // b136 @0x10000870
          (*(uint8_t*)((uint8_t*)((t68 + 0x1)))) = t96;
          // b149 @0x10000940
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t72 - 0x2;
          // b159 @0x100009e0
          // b171 @0x10000aa0
          // b182 @0x10000b50
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t92 + 0x10;
          goto L_0x10000bf0;
        }
        // b56 @0x10000370
L_0x100003c0:
        // b61 @0x100003c0
        t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        goto L_0x10000420;
      }
      // b47 @0x100002e0
      // b50 @0x10000310
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t60 | t71;
      if (0x10 > t71) {
        // b54 @0x10000350
        t5 = 0x10;
L_0x100003a0:
        // b59 @0x100003a0
        t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        goto L_0x100003f0;
      }
      // b53 @0x10000340
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t71 - 0x10;
      goto L_0x100003e0;
    }
    // b15 @0x100000e0
    // b17 @0x10000100
    if (t45 != 0x0) {
      // b20 @0x10000130
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t41 + 0x64;
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t41 + 0x64) + (uint64_t)(t43);
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int32_t)((uint32_t)(((t41 + 0x64) + (uint64_t)(t43)))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620139d0;
      // b33 @0x10000200
      _cse20 = t44 | t45;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620139d0;
      t63 = sub_161474(__entry_x28, __entry_x27, 0x15, 0x0, t44, 0x18f2dc, 0x1f9, _cse20);
      if (t63 == 0x0) {
        // b37 @0x10000240
        _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %467 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%465)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b38 @0x10000250
      t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t63)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t63;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %475 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%473)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
      // b19 @0x10000120
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x64;
      goto L_0x10000180;
    }
    goto L_0x10000120;
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013bd0;
  t0 = t41;
  t1 = 0x249;
  t2 = 0x1a;
  t3 = 0x1;
  t4 = 0x185;
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013bd0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3b;
  t3 = 0x18;
  t4 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse22 = __entry_x25 + 0xf0;
  t26 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
  _cse24 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28;
  _cse26 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
  _cse28 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t26 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t26 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t26 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t26 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t26 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t26 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t26 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t26 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t26 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t26 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t26;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e25c(__entry_x27, t0, t1, t2, /*undef*/0x0, t3, /*undef*/0x0, t4);
  _cse29 = t30 + 0x10;
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%169)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000330:
    // b52 @0x10000330
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t74 = (*(uint8_t*)((uint8_t*)((t73 + t60))));
    // b57 @0x10000380
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t60 | t75;
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73 + 0x1;
    // b68 @0x10000430
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t80 + t60)))) = t74;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80 + 0x1;
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t75 - 0x1;
    // b94 @0x100005d0
    if ((t60 | t75) != 0x1) {
      // b106 @0x10000690
      // b118 @0x10000750
      // b129 @0x10000800
      if (((t73 + 0x1) & 0x3) == 0x0) {
        // b142 @0x100008d0
        t5 = 0xe0;
        goto L_0x10000270;
      } else {
        // b143 @0x100008e0
        continue;
      }
    } else {
      // b107 @0x100006a0
      t5 = 0xe0;
      goto L_0x10000270;
    }
  }
  while (true) {
L_0x10000950:
    // b150 @0x10000950
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t115 = (*(uint32_t*)((uint32_t*)((t114 - 0xc))));
    // b160 @0x100009f0
    t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b172 @0x10000ab0
    t124 = (*(uint32_t*)((uint32_t*)((t114 - 0x8))));
    // b183 @0x10000b60
    // b193 @0x10000c00
    t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t149 + t60)))) = (uint32_t)((((uint64_t)((t115 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t120) >> 0x8)) & 0xffffffff)));
    // b203 @0x10000ca0
    // b213 @0x10000d40
    t159 = (*(uint32_t*)((uint32_t*)((t114 - 0x4))));
    // b220 @0x10000db0
    // b227 @0x10000e20
    (*(uint32_t*)((uint32_t*)((t149 + 0x4)))) = (uint32_t)((((uint64_t)((t124 << 0x18)) & 0xffffffff) | ((uint64_t)((t115 >> 0x8)) & 0xffffffff)));
    // b234 @0x10000e90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t159 << 0x18)) & 0xffffffff;
    // b241 @0x10000f00
    t171 = (*(uint32_t*)((uint32_t*)((t114 + t60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t171;
    // b247 @0x10000f60
    // b252 @0x10000fb0
    (*(uint32_t*)((uint32_t*)((t149 + 0x8)))) = (uint32_t)((((uint64_t)((t159 << 0x18)) & 0xffffffff) | ((uint64_t)((t124 >> 0x8)) & 0xffffffff)));
    // b257 @0x10001000
    _cse30 = (uint64_t)((t171 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse30;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse30 | ((uint64_t)((t159 >> 0x8)) & 0xffffffff);
    // b262 @0x10001050
    (*(uint32_t*)((uint32_t*)((t149 + 0xc)))) = (uint32_t)((((uint64_t)((t171 << 0x18)) & 0xffffffff) | ((uint64_t)((t159 >> 0x8)) & 0xffffffff)));
    // b267 @0x100010a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t149 + 0x10;
    // b271 @0x100010e0
    _cse31 = __entry_x25 + 0xe8;
    t178 = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t178 - 0x10;
    // b275 @0x10001120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114 + 0x10;
    // b279 @0x10001160
    if ((t178 - 0x10) <= 0x12) {
      // b283 @0x100011a0
      // b288 @0x100011f0
      // b292 @0x10001230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t72 - ((t72 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b296 @0x10001270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114 + 0x1;
      // b301 @0x100012c0
L_0x10001300:
      // b305 @0x10001300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t5 = 0x17d424;
      goto L_0x100003c0;
    } else {
      // b284 @0x100011b0
      continue;
    }
  }
  while (true) {
L_0x10000bf0:
    // b192 @0x10000bf0
    t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t148 = (*(uint32_t*)((uint32_t*)((t147 - 0xc))));
    // b202 @0x10000c90
    t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b212 @0x10000d30
    t158 = (*(uint32_t*)((uint32_t*)((t147 - 0x8))));
    // b219 @0x10000da0
    // b226 @0x10000e10
    t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t164 + t60)))) = (uint32_t)((((uint64_t)((t148 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t154) >> 0x10)) & 0xffffffff)));
    // b233 @0x10000e80
    // b240 @0x10000ef0
    t170 = (*(uint32_t*)((uint32_t*)((t147 - 0x4))));
    // b246 @0x10000f50
    // b251 @0x10000fa0
    (*(uint32_t*)((uint32_t*)((t164 + 0x4)))) = (uint32_t)((((uint64_t)((t158 << 0x10)) & 0xffffffff) | ((uint64_t)((t148 >> 0x10)) & 0xffffffff)));
    // b256 @0x10000ff0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t170 << 0x10)) & 0xffffffff;
    // b261 @0x10001040
    t176 = (*(uint32_t*)((uint32_t*)((t147 + t60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t176;
    // b266 @0x10001090
    // b270 @0x100010d0
    (*(uint32_t*)((uint32_t*)((t164 + 0x8)))) = (uint32_t)((((uint64_t)((t170 << 0x10)) & 0xffffffff) | ((uint64_t)((t158 >> 0x10)) & 0xffffffff)));
    // b274 @0x10001110
    _cse32 = (uint64_t)((t176 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse32;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse32 | ((uint64_t)((t170 >> 0x10)) & 0xffffffff);
    // b278 @0x10001150
    (*(uint32_t*)((uint32_t*)((t164 + 0xc)))) = (uint32_t)((((uint64_t)((t176 << 0x10)) & 0xffffffff) | ((uint64_t)((t170 >> 0x10)) & 0xffffffff)));
    // b282 @0x10001190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t164 + 0x10;
    // b287 @0x100011e0
    _cse33 = __entry_x25 + 0xe8;
    t182 = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)(_cse33))) = t182 - 0x10;
    // b291 @0x10001220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t147 + 0x10;
    // b295 @0x10001260
    if ((t182 - 0x10) <= 0x11) {
      // b299 @0x100012a0
      // b304 @0x100012f0
      // b308 @0x10001330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t72 - ((t72 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b311 @0x10001360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t147 + 0x2;
      goto L_0x10001300;
    } else {
      // b300 @0x100012b0
      continue;
    }
  }
  while (true) {
L_0x10000e00:
    // b225 @0x10000e00
    t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t163 = (*(uint32_t*)((uint32_t*)((t162 - 0xc))));
    // b232 @0x10000e70
    t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b239 @0x10000ee0
    t169 = (*(uint32_t*)((uint32_t*)((t162 - 0x8))));
    // b245 @0x10000f40
    // b250 @0x10000f90
    t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t173 + t60)))) = (uint32_t)((((uint64_t)((t163 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t166) >> 0x18)) & 0xffffffff)));
    // b255 @0x10000fe0
    // b260 @0x10001030
    t175 = (*(uint32_t*)((uint32_t*)((t162 - 0x4))));
    // b265 @0x10001080
    // b269 @0x100010c0
    (*(uint32_t*)((uint32_t*)((t173 + 0x4)))) = (uint32_t)((((uint64_t)((t169 << 0x8)) & 0xffffffff) | ((uint64_t)((t163 >> 0x18)) & 0xffffffff)));
    // b273 @0x10001100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t175 << 0x8)) & 0xffffffff;
    // b277 @0x10001140
    t180 = (*(uint32_t*)((uint32_t*)((t162 + t60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t180;
    // b281 @0x10001180
    // b286 @0x100011d0
    (*(uint32_t*)((uint32_t*)((t173 + 0x8)))) = (uint32_t)((((uint64_t)((t175 << 0x8)) & 0xffffffff) | ((uint64_t)((t169 >> 0x18)) & 0xffffffff)));
    // b290 @0x10001210
    _cse34 = (uint64_t)((t180 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse34;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse34 | ((uint64_t)((t175 >> 0x18)) & 0xffffffff);
    // b294 @0x10001250
    (*(uint32_t*)((uint32_t*)((t173 + 0xc)))) = (uint32_t)((((uint64_t)((t180 << 0x8)) & 0xffffffff) | ((uint64_t)((t175 >> 0x18)) & 0xffffffff)));
    // b298 @0x10001290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t173 + 0x10;
    // b303 @0x100012e0
    _cse35 = __entry_x25 + 0xe8;
    t184 = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t184 - 0x10;
    // b307 @0x10001320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t162 + 0x10;
    // b310 @0x10001350
    if ((t184 - 0x10) <= 0x10) {
      // b312 @0x10001370
      // b314 @0x10001390
      // b315 @0x100013a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t72 - ((t72 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b316 @0x100013b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t162 + 0x3;
      // b317 @0x100013c0
      goto L_0x10001300;
    } else {
      // b313 @0x10001380
      continue;
    }
  }
L_0x10000420:
  // b67 @0x10000420
  if ((t77 & 0x10) != 0x0) {
    // b74 @0x10000490
    // b83 @0x10000520
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t89 = (*(uint8_t*)((uint8_t*)((t88 + t60))));
    // b92 @0x100005b0
    t94 = (*(uint8_t*)((uint8_t*)((t88 + 0x1))));
    // b103 @0x10000660
    t97 = (*(uint8_t*)((uint8_t*)((t88 + 0x2))));
    // b115 @0x10000720
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t102 + t60)))) = t89;
    // b126 @0x100007d0
    (*(uint8_t*)((uint8_t*)((t102 + 0x1)))) = t94;
    // b138 @0x10000890
    t110 = (*(uint8_t*)((uint8_t*)((t88 + 0x3))));
    // b151 @0x10000960
    (*(uint8_t*)((uint8_t*)((t102 + 0x2)))) = t97;
    // b161 @0x10000a00
    t121 = (*(uint8_t*)((uint8_t*)((t88 + 0x4))));
    // b173 @0x10000ac0
    t125 = (*(uint8_t*)((uint8_t*)((t88 + 0x5))));
    // b184 @0x10000b70
    (*(uint8_t*)((uint8_t*)((t102 + 0x3)))) = t110;
    // b194 @0x10000c10
    t150 = (*(uint8_t*)((uint8_t*)((t88 + 0x6))));
    // b204 @0x10000cb0
    (*(uint8_t*)((uint8_t*)((t102 + 0x4)))) = t121;
    (*(uint8_t*)((uint8_t*)((t102 + 0x5)))) = t125;
    // b214 @0x10000d50
    t160 = (*(uint8_t*)((uint8_t*)((t88 + 0x7))));
    // b221 @0x10000dc0
    (*(uint8_t*)((uint8_t*)((t102 + 0x6)))) = t150;
    // b228 @0x10000e30
    t165 = (*(uint8_t*)((uint8_t*)((t88 + 0x8))));
    // b235 @0x10000ea0
    t167 = (*(uint8_t*)((uint8_t*)((t88 + 0x9))));
    // b242 @0x10000f10
    (*(uint8_t*)((uint8_t*)((t102 + 0x7)))) = t160;
    // b248 @0x10000f70
    t172 = (*(uint8_t*)((uint8_t*)((t88 + 0xa))));
    // b253 @0x10000fc0
    (*(uint8_t*)((uint8_t*)((t102 + 0x8)))) = t165;
    (*(uint8_t*)((uint8_t*)((t102 + 0x9)))) = t167;
    // b258 @0x10001010
    t174 = (*(uint8_t*)((uint8_t*)((t88 + 0xb))));
    // b263 @0x10001060
    (*(uint8_t*)((uint8_t*)((t102 + 0xa)))) = t172;
    // b268 @0x100010b0
    t177 = (*(uint8_t*)((uint8_t*)((t88 + 0xc))));
    // b272 @0x100010f0
    t179 = (*(uint8_t*)((uint8_t*)((t88 + 0xd))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t179;
    // b276 @0x10001130
    (*(uint8_t*)((uint8_t*)((t102 + 0xb)))) = t174;
    // b280 @0x10001170
    t181 = (*(uint8_t*)((uint8_t*)((t88 + 0xe))));
    // b285 @0x100011c0
    (*(uint8_t*)((uint8_t*)((t102 + 0xc)))) = t177;
    (*(uint8_t*)((uint8_t*)((t102 + 0xd)))) = t179;
    // b289 @0x10001200
    t183 = (*(uint8_t*)((uint8_t*)((t88 + 0xf))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t183;
    // b293 @0x10001240
    (*(uint8_t*)((uint8_t*)((t102 + 0xe)))) = t181;
    // b297 @0x10001280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88 + 0x10;
    // b302 @0x100012d0
    // b306 @0x10001310
    (*(uint8_t*)((uint8_t*)((t102 + 0xf)))) = t183;
    // b309 @0x10001340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (t102 + 0x10);
    t5 = t183;
  } else {
    // b75 @0x100004a0
  }
  // b84 @0x10000530
  // b93 @0x100005c0
  if ((t77 & 0x8) != 0x0) {
    // b104 @0x10000670
    // b116 @0x10000730
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t104 = (*(uint8_t*)((uint8_t*)((t103 + t60))));
    // b127 @0x100007e0
    t107 = (*(uint8_t*)((uint8_t*)((t103 + 0x1))));
    // b139 @0x100008a0
    t111 = (*(uint8_t*)((uint8_t*)((t103 + 0x2))));
    // b152 @0x10000970
    t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t116 + t60)))) = t104;
    // b162 @0x10000a10
    (*(uint8_t*)((uint8_t*)((t116 + 0x1)))) = t107;
    // b174 @0x10000ad0
    t126 = (*(uint8_t*)((uint8_t*)((t103 + 0x3))));
    // b185 @0x10000b80
    (*(uint8_t*)((uint8_t*)((t116 + 0x2)))) = t111;
    // b195 @0x10000c20
    t151 = (*(uint8_t*)((uint8_t*)((t103 + 0x4))));
    // b205 @0x10000cc0
    t155 = (*(uint8_t*)((uint8_t*)((t103 + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t155;
    // b215 @0x10000d60
    (*(uint8_t*)((uint8_t*)((t116 + 0x3)))) = t126;
    // b222 @0x10000dd0
    t161 = (*(uint8_t*)((uint8_t*)((t103 + 0x6))));
    // b229 @0x10000e40
    (*(uint8_t*)((uint8_t*)((t116 + 0x4)))) = t151;
    (*(uint8_t*)((uint8_t*)((t116 + 0x5)))) = t155;
    // b236 @0x10000eb0
    t168 = (*(uint8_t*)((uint8_t*)((t103 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t168;
    // b243 @0x10000f20
    (*(uint8_t*)((uint8_t*)((t116 + 0x6)))) = t161;
    // b249 @0x10000f80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t103 + 0x8;
    // b254 @0x10000fd0
    // b259 @0x10001020
    (*(uint8_t*)((uint8_t*)((t116 + 0x7)))) = t168;
    // b264 @0x10001070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (t116 + 0x8);
    t5 = t168;
  } else {
    // b105 @0x10000680
  }
  // b117 @0x10000740
  // b128 @0x100007f0
  if ((t77 & 0x4) != 0x0) {
    // b140 @0x100008b0
    // b153 @0x10000980
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t118 = (*(uint8_t*)((uint8_t*)((t117 + t60))));
    // b163 @0x10000a20
    t122 = (*(uint8_t*)((uint8_t*)((t117 + 0x1))));
    // b175 @0x10000ae0
    t127 = (*(uint8_t*)((uint8_t*)((t117 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t127;
    // b186 @0x10000b90
    t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t143 + t60)))) = t118;
    // b196 @0x10000c30
    (*(uint8_t*)((uint8_t*)((t143 + 0x1)))) = t122;
    // b206 @0x10000cd0
    t156 = (*(uint8_t*)((uint8_t*)((t117 + 0x3))));
    // b216 @0x10000d70
    (*(uint8_t*)((uint8_t*)((t143 + 0x2)))) = t127;
    // b223 @0x10000de0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117 + 0x4;
    // b230 @0x10000e50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t143 + 0x4;
    // b237 @0x10000ec0
    (*(uint8_t*)((uint8_t*)((t143 + 0x3)))) = t156;
    // b244 @0x10000f30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (t143 + 0x4);
    t5 = t156;
  } else {
    // b141 @0x100008c0
  }
  // b154 @0x10000990
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t77 & 0x2;
  // b164 @0x10000a30
  if ((t77 & 0x2) != 0x0) {
    // b176 @0x10000af0
    // b187 @0x10000ba0
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t145 = (*(uint8_t*)((uint8_t*)((t144 + t60))));
    // b197 @0x10000c40
    t152 = (*(uint8_t*)((uint8_t*)((t144 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t152;
    // b207 @0x10000ce0
    t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t157 + t60)))) = t145;
    // b217 @0x10000d80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144 + 0x2;
    // b224 @0x10000df0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t157 + 0x2;
    // b231 @0x10000e60
    (*(uint8_t*)((uint8_t*)((t157 + 0x1)))) = t152;
    // b238 @0x10000ed0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (t157 + 0x2);
    t5 = t152;
  } else {
    // b177 @0x10000b00
  }
  // b188 @0x10000bb0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t77 & 0x1;
  // b198 @0x10000c50
  if ((t77 & 0x1) == 0x0) {
    goto L_0x10000d00;
  }
  // b208 @0x10000cf0
  t10 = 0x1e5;
L_0x10000bd0:
  // b190 @0x10000bd0
  _cse36 = __entry_x25 + 0xc8;
  t146 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse36))) + t60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t146;
  // b200 @0x10000c70
  t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint8_t*)((uint8_t*)((t153 + t60)))) = t146;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
  t5 = 0xc8;
  t6 = t153;
  t7 = 0x19;
  t8 = 0x273;
  t9 = 0x1b;
  goto L_0x10000b30;
L_0x10000d00:
  // b209 @0x10000d00
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
  t6 = 0x4;
  t7 = 0x1a;
  t8 = 0x1a;
  t9 = 0x1;
  t10 = 0x292;
L_0x10000b30:
  // b180 @0x10000b30
  _cse37 = __entry_x25 + 0xf0;
  t128 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc8;
  t129 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t129;
  _cse39 = __entry_x25 + 0xd8;
  t130 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t130;
  _cse41 = __entry_x25 + 0xe8;
  t131 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t131;
  _cse43 = __entry_x25 + 0xf8;
  t132 = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t128 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t128)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t128 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t128 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t128 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t128 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t128 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t128 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t128 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t128 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t128 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t128 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t128 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t140;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t128;
  t141 = sub_16e25c(__entry_x27, t5, 0x0, t6, t7, t8, t9, t10);
  _cse44 = t132 + 0x10;
  t142 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1370 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1368)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003e0:
    // b63 @0x100003e0
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t79 = (*(uint32_t*)((uint32_t*)((t78 + t60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t79;
    // b69 @0x10000440
    t81 = (*(uint32_t*)((uint32_t*)((t78 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t81;
    t82 = (*(uint32_t*)((uint32_t*)((t78 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t82;
    // b77 @0x100004c0
    t85 = (*(uint32_t*)((uint32_t*)((t78 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t85;
    // b86 @0x10000550
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t90 + t60)))) = t79;
    // b95 @0x100005e0
    (*(uint32_t*)((uint32_t*)((t90 + 0x4)))) = t81;
    (*(uint32_t*)((uint32_t*)((t90 + 0x8)))) = t82;
    // b108 @0x100006b0
    (*(uint32_t*)((uint32_t*)((t90 + 0xc)))) = t85;
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78 + 0x10;
    // b130 @0x10000810
    _cse45 = __entry_x25 + 0xd0;
    t108 = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)(_cse45))) = t108 - 0x10;
    // b144 @0x100008f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t90 + 0x10;
    // b155 @0x100009a0
    if ((t108 - 0x10) <= 0xf) {
      // b165 @0x10000a40
      t5 = 0x17d424;
      goto L_0x100003a0;
    } else {
      // b166 @0x10000a50
      continue;
    }
  }
L_0x100003f0:
  // b64 @0x100003f0
  if ((t76 & 0x8) != 0x0) {
    // b70 @0x10000450
    // b78 @0x100004d0
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t87 = (*(uint32_t*)((uint32_t*)((t86 + t60))));
    // b87 @0x10000560
    t91 = (*(uint32_t*)((uint32_t*)((t86 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t91;
    // b96 @0x100005f0
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t95 + t60)))) = t87;
    // b109 @0x100006c0
    (*(uint32_t*)((uint32_t*)((t95 + 0x4)))) = t91;
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t95 + 0x8;
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t86 + 0x8;
    t5 = 0x17d424;
  } else {
    // b71 @0x10000460
  }
  // b79 @0x100004e0
  // b88 @0x10000570
  if ((t76 & 0x4) != 0x0) {
    // b97 @0x10000600
    // b110 @0x100006d0
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t99 = (*(uint32_t*)((uint32_t*)((t98 + t60))));
    // b121 @0x10000780
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t105 + t60)))) = t99;
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t105 + 0x4;
    // b145 @0x10000900
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98 + 0x4;
    t5 = t99;
  } else {
    // b98 @0x10000610
  }
  // b111 @0x100006e0
  // b122 @0x10000790
  if ((t76 & 0x2) != 0x0) {
    // b133 @0x10000840
    // b146 @0x10000910
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t113 = (*(uint8_t*)((uint8_t*)((t112 + t60))));
    // b156 @0x100009b0
    t119 = (*(uint8_t*)((uint8_t*)((t112 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t119;
    // b167 @0x10000a60
    t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t123 + t60)))) = t113;
    // b178 @0x10000b10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t112 + 0x2;
    // b189 @0x10000bc0
    // b199 @0x10000c60
    (*(uint8_t*)((uint8_t*)((t123 + 0x1)))) = t119;
    // b210 @0x10000d10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (t123 + 0x2);
    t5 = t119;
  } else {
    // b134 @0x10000850
  }
  // b147 @0x10000920
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t76 & 0x1;
  // b157 @0x100009c0
  if ((t76 & 0x1) == 0x0) {
    // b169 @0x10000a80
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7a0;
    t6 = 0xd6;
    t7 = 0x1c;
    t8 = 0x1a;
    t9 = 0x1;
    t10 = 0x292;
    goto L_0x10000b30;
  }
  // b168 @0x10000a70
  // b179 @0x10000b20
  t10 = 0xe;
  goto L_0x10000bd0;
L_0x10000180:
  // b25 @0x10000180
  if ((int32_t)((uint32_t)(t41)) > 0x64) {
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t41;
  }
  // b28 @0x100001b0
  // b32 @0x100001f0
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  _cse46 = (uint64_t)((uint32_t)(t62)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44 | _cse46;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013950;
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013950;
  t64 = sub_161474(__entry_x28, __entry_x27, 0xe, t44 | ((uint64_t)((uint32_t)(t62)) & 0xffffffff), 0x0, t44, 0x1a, 0x1c);
  if (t64 == 0x0) {
    goto L_0x10000280;
  }
  // b42 @0x10000290
  t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t64)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t64;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %505 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%503)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000280:
  // b41 @0x10000280
  _cse47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %497 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%495)), const:i64(0x3)), const:i64(0x63000000))");
}
