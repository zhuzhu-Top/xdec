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
  uint64_t t60, t61, t62, t63, t64, t65, t66, t68, t70, t71, t72, t73;
  uint64_t t74, t75, t77, t79, t80, t83, t85, t86, t87, t89, t91, t93;
  uint64_t t94, t95, t96, t98, t101, t102, t103, t106, t108, t110, t111, t112;
  uint64_t t114, t116, t117, t119, t122, t123, t127, t129, t131, t132, t135, t138;
  uint64_t t143, t144, t145, t146, t147, t148, t149, t150, t151, t152, t153, t154;
  uint64_t t155, t156, t157, t158, t159, t162, t164, t168, t169, t172, t177, t179;
  uint64_t t181, t188, t193, t197, t199, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint64_t _cse43;
  uint8_t t67, t69, t76, t92, t100, t104, t105, t107, t109, t118, t120, t121;
  uint8_t t124, t125, t126, t128, t133, t134, t136, t137, t140, t141, t142, t160;
  uint8_t t161, t165, t166, t167, t170, t171, t175, t176, t180, t182, t183, t187;
  uint8_t t189, t192, t194, t196, t198;
  uint32_t t78, t81, t82, t84, t88, t90, t97, t99, t113, t115, t130, t139;
  uint32_t t163, t173, t174, t178, t184, t185, t186, t190, t191, t195;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0xb0;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x8)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x18)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x28)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x38)))) = t17;
  _cse1 = __entry_x25 + 0xc8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x48)))) = t18;
  _cse3 = __entry_x25 + 0xd8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x58)))) = t19;
  _cse5 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x68)))) = t20;
  _cse7 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t26 == t27) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  // b6 @0x10000050
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t27 - t26) - t43;
  // b7 @0x10000060
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = -(t43 << 0x1);
  // b10 @0x10000090
  if (((t27 - t26) - t43) > -(t43 << 0x1)) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t27 ^ t26;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t27 ^ t26) & 0x7;
    // b18 @0x10000110
    if (t26 >= t27) {
      // b21 @0x10000140
      // b25 @0x10000180
      if (((t27 ^ t26) & 0x7) == 0x0) {
        // b29 @0x100001c0
        // b35 @0x10000220
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t26 + t43) & 0x7;
        // b52 @0x10000330
        if (((t26 + t43) & 0x7) != 0x0) {
          // b62 @0x100003d0
          // b73 @0x10000480
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t26 - 0x1;
          // b86 @0x10000550
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t27 - 0x1;
          // b101 @0x10000640
          t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t87 | t43;
          t0 = 0x18;
          t3 = 0xffffffffffffffff;
          t5 = t43;
          t6 = 0x221;
L_0x10000740:
          // b117 @0x10000740
          t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
          if (t95 != 0x0) {
            // b132 @0x10000830
            // b152 @0x10000970
            t109 = (*(uint8_t*)((uint8_t*)(((t27 - 0x1) + t95))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t109;
            // b171 @0x10000aa0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t95 - 0x1;
            // b186 @0x10000b90
            // b203 @0x10000ca0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((t26 - 0x1) + t95) & 0x7;
            // b221 @0x10000dc0
            (*(uint8_t*)((uint8_t*)(((t26 - 0x1) + t95)))) = t109;
            // b235 @0x10000ea0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t87 | (t95 - 0x1);
            if ((((t26 - 0x1) + t95) & 0x7) != 0x0) {
              // b252 @0x10000fb0
              // b267 @0x100010a0
              t0 = 0x10;
              t3 = t87 | (t95 - 0x1);
              t5 = 0xfffffffffffffff6;
              t6 = 0x0;
              goto L_0x10000740;
            }
            // b253 @0x10000fc0
            t0 = 0x4;
            t3 = t87 | (t95 - 0x1);
            t5 = 0x1b;
            goto L_0x10000490;
          }
          // b133 @0x10000840
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f230;
          t1 = 0x0;
          t2 = 0x20;
          t4 = 0x1d;
          goto L_0x10000040;
        }
        // b63 @0x100003e0
        t0 = 0x18;
        t3 = 0x1b;
        t5 = 0x7;
L_0x10000490:
        // b74 @0x10000490
        t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (0x8 <= t74) {
          // b87 @0x10000560
          // b102 @0x10000650
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t27 - 0x8;
          // b118 @0x10000750
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t26 - 0x8;
          // b134 @0x10000850
          t102 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t102 | t74;
          goto L_0x10000980;
        }
        // b88 @0x10000570
        t6 = 0x181aa8;
        goto L_0x10000230;
      }
      // b30 @0x100001d0
      t0 = 0x18;
      t3 = 0x1f;
      t5 = 0x7;
      t6 = 0x28f;
L_0x10000230:
      // b36 @0x10000230
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f230;
        t1 = 0x0;
        t2 = 0xa;
        t4 = 0x1a;
        goto L_0x10000040;
      }
      // b44 @0x100002b0
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t26 - 0x1;
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t27 - 0x1;
      goto L_0x100004a0;
    }
    // b20 @0x10000130
    // b24 @0x10000170
    t61 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61 | t26;
    // b28 @0x100001b0
    if (((t27 ^ t26) & 0x7) == 0x0) {
      // b33 @0x10000200
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t26 & 0x7;
      // b49 @0x10000300
      if ((t26 & 0x7) != 0x0) {
        // b59 @0x100003a0
        // b70 @0x10000450
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t61 | t27;
        // b82 @0x10000510
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t61 | t26;
        t0 = 0x18;
        t3 = t61 | t26;
        t5 = t26;
L_0x10000610:
        // b98 @0x10000610
        t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (t85 != 0x0) {
          // b113 @0x10000700
          // b129 @0x10000800
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t85 - 0x1;
          // b148 @0x10000930
          t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
          t107 = (*(uint8_t*)((uint8_t*)((t106 + t61))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t107;
          // b168 @0x10000a70
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t106 + 0x1;
          // b184 @0x10000b70
          t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t122 + 0x1;
          // b201 @0x10000c80
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (t122 + 0x1) & 0x7;
          // b218 @0x10000d90
          (*(uint8_t*)((uint8_t*)((t122 + t61)))) = t107;
          // b233 @0x10000e80
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t61 | (t106 + 0x1);
          // b251 @0x10000fa0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t61 | (t122 + 0x1);
          if (((t122 + 0x1) & 0x7) != 0x0) {
            // b265 @0x10001080
            // b278 @0x10001150
            t0 = 0x10;
            t3 = t61 | (t122 + 0x1);
            t5 = 0xfffffffffffffff4;
            goto L_0x10000610;
          }
          // b266 @0x10001090
          t0 = 0x4;
          t3 = t61 | (t122 + 0x1);
          t5 = t106 + 0x1;
          goto L_0x10000460;
        }
        // b114 @0x10000710
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f230;
        t1 = 0x0;
        t2 = 0x4c;
        t4 = 0x1a;
        t6 = 0x0;
        goto L_0x10000040;
      }
      // b60 @0x100003b0
      t0 = 0x12;
      t3 = t61 | t26;
      t5 = 0x7;
L_0x10000460:
      // b71 @0x10000460
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (0x8 <= t73) {
        // b83 @0x10000520
        // b99 @0x10000620
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t61 | t73;
        goto L_0x10000720;
      }
      // b84 @0x10000530
      t6 = 0x181aa8;
      goto L_0x10000290;
    }
    // b34 @0x10000210
    t0 = 0x18;
    t3 = 0x20;
    t5 = t26;
    t6 = 0x28f;
L_0x10000290:
    // b42 @0x10000290
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b50 @0x10000310
      goto L_0x100003c0;
    }
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f230;
    t1 = 0x0;
    t2 = 0x34;
    t4 = 0x1a;
    goto L_0x10000040;
L_0x10000020:
    // b3 @0x10000020
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f230;
    t0 = t26;
    t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
    t3 = 0x187594;
    t4 = 0x0; /* t4: never set up on this edge */
    t5 = 0x19;
    t6 = 0x170068;
L_0x10000040:
    // b5 @0x10000040
    _cse9 = __entry_x25 + 0xf0;
    t28 = (*(uint64_t*)((uint64_t*)(_cse9)));
    _cse10 = __entry_x25 + 0xc8;
    t29 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29;
    _cse11 = __entry_x25 + 0xd8;
    t30 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t30;
    _cse13 = __entry_x25 + 0xe8;
    t31 = (*(uint64_t*)((uint64_t*)(_cse13)));
    _cse14 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31;
    _cse15 = __entry_x25 + 0xf8;
    t32 = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t32;
    t33 = (*(uint64_t*)((uint64_t*)((t28 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t28)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t33;
    t34 = (*(uint64_t*)((uint64_t*)((t28 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((t28 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t28 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t28 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t28 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t28 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t28 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t28 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((t28 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t28 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t28;
    t41 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
    _cse16 = t32 + 0x10;
    t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %179 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%177)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000980:
      // b153 @0x10000980
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      t111 = (*(uint64_t*)((uint64_t*)(((t27 - 0x8) + t110))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t111;
      // b172 @0x10000ab0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t110 - 0x8;
      // b187 @0x10000ba0
      (*(uint64_t*)((uint64_t*)(((t26 - 0x8) + t110)))) = t111;
      // b204 @0x10000cb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t102 | (t110 - 0x8);
      // b222 @0x10000dd0
      if ((t110 - 0x8) <= 0x7) {
        // b236 @0x10000eb0
        t0 = t110;
        t3 = 0x2;
        t5 = t110 - 0x8;
        t6 = 0x1d;
        goto L_0x10000230;
      } else {
        // b237 @0x10000ec0
        continue;
      }
    }
    while (true) {
L_0x100004a0:
      // b75 @0x100004a0
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      t76 = (*(uint8_t*)((uint8_t*)(((t27 - 0x1) + t75))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t76;
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t75 - 0x1;
      // b103 @0x10000660
      (*(uint8_t*)((uint8_t*)(((t26 - 0x1) + t75)))) = t76;
      // b119 @0x10000760
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | (t75 - 0x1);
      // b135 @0x10000860
      if ((t75 - 0x1) == 0x0) {
        // b154 @0x10000990
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f230;
        t0 = 0xe0;
        t1 = 0x0;
        t2 = t26 - 0x1;
        t3 = 0x1c;
        t4 = 0x187594;
        t5 = t75 - 0x1;
        t6 = 0x273;
        goto L_0x10000040;
      } else {
        // b155 @0x100009a0
        continue;
      }
    }
    while (true) {
L_0x10000720:
      // b115 @0x10000720
      t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t94 = (*(uint64_t*)((uint64_t*)((t93 + t61))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t94;
      // b130 @0x10000810
      t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((t101 + t61)))) = t94;
      // b149 @0x10000940
      _cse17 = __entry_x25 + 0xe0;
      t108 = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)(_cse17))) = t108 - 0x8;
      // b169 @0x10000a80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 + 0x8;
      // b185 @0x10000b80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93 + 0x8;
      // b202 @0x10000c90
      if ((t108 - 0x8) <= 0x7) {
        // b219 @0x10000da0
        // b234 @0x10000e90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t73 & 0x7;
        t0 = t61;
        t3 = 0x1a;
        t5 = 0x7;
        t6 = 0x292;
        goto L_0x10000290;
      } else {
        // b220 @0x10000db0
        continue;
      }
    }
    while (true) {
L_0x100003c0:
      // b61 @0x100003c0
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t69 = (*(uint8_t*)((uint8_t*)((t68 + t61))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t69;
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68 + 0x1;
      // b85 @0x10000540
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t79 + 0x1;
      // b100 @0x10000630
      _cse18 = __entry_x25 + 0xd0;
      t86 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t86 - 0x1;
      // b116 @0x10000730
      (*(uint8_t*)((uint8_t*)((t79 + t61)))) = t69;
      // b131 @0x10000820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61 | (t79 + 0x1);
      if ((t86 - 0x1) != 0x0) {
        // b150 @0x10000950
        // b170 @0x10000a90
        continue;
      } else {
        // b151 @0x10000960
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f230;
        t0 = 0x2d;
        t1 = 0x187594;
        t2 = 0x1a;
        t3 = t61 | (t79 + 0x1);
        t4 = 0x1d;
        t5 = 0x1b;
        t6 = 0x0;
        goto L_0x10000040;
      }
    }
    while (true) {
L_0x10000350:
      // b54 @0x10000350
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t67 = (*(uint8_t*)((uint8_t*)((t66 + t59))));
      // b65 @0x10000400
      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t59 | t70;
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66 + 0x1;
      // b90 @0x10000590
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t80 + t59)))) = t67;
      // b104 @0x10000670
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80 + 0x1;
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t70 - 0x1;
      // b136 @0x10000870
      if ((t59 | t70) != 0x1) {
        // b156 @0x100009b0
        // b173 @0x10000ac0
        // b188 @0x10000bb0
        if (((t66 + 0x1) & 0x3) == 0x0) {
          // b205 @0x10000cc0
          t7 = 0xe0;
          goto L_0x100001a0;
        } else {
          // b206 @0x10000cd0
          continue;
        }
      } else {
        // b157 @0x100009c0
        t7 = 0xe0;
        goto L_0x100001a0;
      }
    }
    while (true) {
L_0x10000d40:
      // b213 @0x10000d40
      t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t130 = (*(uint32_t*)((uint32_t*)((t129 - 0xc))));
      // b228 @0x10000e30
      t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b245 @0x10000f40
      t139 = (*(uint32_t*)((uint32_t*)((t129 - 0x8))));
      // b259 @0x10001020
      // b272 @0x100010f0
      t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t164 + t59)))) = (uint32_t)((((uint64_t)((t130 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t135) >> 0x8)) & 0xffffffff)));
      // b283 @0x100011a0
      // b293 @0x10001240
      t174 = (*(uint32_t*)((uint32_t*)((t129 - 0x4))));
      // b300 @0x100012b0
      // b307 @0x10001320
      (*(uint32_t*)((uint32_t*)((t164 + 0x4)))) = (uint32_t)((((uint64_t)((t139 << 0x18)) & 0xffffffff) | ((uint64_t)((t130 >> 0x8)) & 0xffffffff)));
      // b314 @0x10001390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t174 << 0x18)) & 0xffffffff;
      // b321 @0x10001400
      t186 = (*(uint32_t*)((uint32_t*)((t129 + t59))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t186;
      // b327 @0x10001460
      // b332 @0x100014b0
      (*(uint32_t*)((uint32_t*)((t164 + 0x8)))) = (uint32_t)((((uint64_t)((t174 << 0x18)) & 0xffffffff) | ((uint64_t)((t139 >> 0x8)) & 0xffffffff)));
      // b337 @0x10001500
      _cse19 = (uint64_t)((t186 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse19;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse19 | ((uint64_t)((t174 >> 0x8)) & 0xffffffff);
      // b342 @0x10001550
      (*(uint32_t*)((uint32_t*)((t164 + 0xc)))) = (uint32_t)((((uint64_t)((t186 << 0x18)) & 0xffffffff) | ((uint64_t)((t174 >> 0x8)) & 0xffffffff)));
      // b347 @0x100015a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t164 + 0x10;
      // b351 @0x100015e0
      _cse20 = __entry_x25 + 0xe8;
      t193 = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t193 - 0x10;
      // b355 @0x10001620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t129 + 0x10;
      // b359 @0x10001660
      if ((t193 - 0x10) <= 0x12) {
        // b363 @0x100016a0
        // b368 @0x100016f0
        // b372 @0x10001730
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t65 - ((t65 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b376 @0x10001770
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t129 + 0x1;
        // b381 @0x100017c0
L_0x10001800:
        // b385 @0x10001800
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t7 = 0x17d424;
        goto L_0x10000440;
      } else {
        // b364 @0x100016b0
        continue;
      }
    }
    while (true) {
L_0x100010e0:
      // b271 @0x100010e0
      t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t163 = (*(uint32_t*)((uint32_t*)((t162 - 0xc))));
      // b282 @0x10001190
      t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b292 @0x10001230
      t173 = (*(uint32_t*)((uint32_t*)((t162 - 0x8))));
      // b299 @0x100012a0
      // b306 @0x10001310
      t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t179 + t59)))) = (uint32_t)((((uint64_t)((t163 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t169) >> 0x10)) & 0xffffffff)));
      // b313 @0x10001380
      // b320 @0x100013f0
      t185 = (*(uint32_t*)((uint32_t*)((t162 - 0x4))));
      // b326 @0x10001450
      // b331 @0x100014a0
      (*(uint32_t*)((uint32_t*)((t179 + 0x4)))) = (uint32_t)((((uint64_t)((t173 << 0x10)) & 0xffffffff) | ((uint64_t)((t163 >> 0x10)) & 0xffffffff)));
      // b336 @0x100014f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t185 << 0x10)) & 0xffffffff;
      // b341 @0x10001540
      t191 = (*(uint32_t*)((uint32_t*)((t162 + t59))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t191;
      // b346 @0x10001590
      // b350 @0x100015d0
      (*(uint32_t*)((uint32_t*)((t179 + 0x8)))) = (uint32_t)((((uint64_t)((t185 << 0x10)) & 0xffffffff) | ((uint64_t)((t173 >> 0x10)) & 0xffffffff)));
      // b354 @0x10001610
      _cse21 = (uint64_t)((t191 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse21;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse21 | ((uint64_t)((t185 >> 0x10)) & 0xffffffff);
      // b358 @0x10001650
      (*(uint32_t*)((uint32_t*)((t179 + 0xc)))) = (uint32_t)((((uint64_t)((t191 << 0x10)) & 0xffffffff) | ((uint64_t)((t185 >> 0x10)) & 0xffffffff)));
      // b362 @0x10001690
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t179 + 0x10;
      // b367 @0x100016e0
      _cse22 = __entry_x25 + 0xe8;
      t197 = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)(_cse22))) = t197 - 0x10;
      // b371 @0x10001720
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t162 + 0x10;
      // b375 @0x10001760
      if ((t197 - 0x10) <= 0x11) {
        // b379 @0x100017a0
        // b384 @0x100017f0
        // b388 @0x10001830
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t65 - ((t65 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b391 @0x10001860
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t162 + 0x2;
        goto L_0x10001800;
      } else {
        // b380 @0x100017b0
        continue;
      }
    }
    while (true) {
L_0x10001300:
      // b305 @0x10001300
      t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t178 = (*(uint32_t*)((uint32_t*)((t177 - 0xc))));
      // b312 @0x10001370
      t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b319 @0x100013e0
      t184 = (*(uint32_t*)((uint32_t*)((t177 - 0x8))));
      // b325 @0x10001440
      // b330 @0x10001490
      t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t188 + t59)))) = (uint32_t)((((uint64_t)((t178 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t181) >> 0x18)) & 0xffffffff)));
      // b335 @0x100014e0
      // b340 @0x10001530
      t190 = (*(uint32_t*)((uint32_t*)((t177 - 0x4))));
      // b345 @0x10001580
      // b349 @0x100015c0
      (*(uint32_t*)((uint32_t*)((t188 + 0x4)))) = (uint32_t)((((uint64_t)((t184 << 0x8)) & 0xffffffff) | ((uint64_t)((t178 >> 0x18)) & 0xffffffff)));
      // b353 @0x10001600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t190 << 0x8)) & 0xffffffff;
      // b357 @0x10001640
      t195 = (*(uint32_t*)((uint32_t*)((t177 + t59))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t195;
      // b361 @0x10001680
      // b366 @0x100016d0
      (*(uint32_t*)((uint32_t*)((t188 + 0x8)))) = (uint32_t)((((uint64_t)((t190 << 0x8)) & 0xffffffff) | ((uint64_t)((t184 >> 0x18)) & 0xffffffff)));
      // b370 @0x10001710
      _cse23 = (uint64_t)((t195 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse23;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse23 | ((uint64_t)((t190 >> 0x18)) & 0xffffffff);
      // b374 @0x10001750
      (*(uint32_t*)((uint32_t*)((t188 + 0xc)))) = (uint32_t)((((uint64_t)((t195 << 0x8)) & 0xffffffff) | ((uint64_t)((t190 >> 0x18)) & 0xffffffff)));
      // b378 @0x10001790
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t188 + 0x10;
      // b383 @0x100017e0
      _cse24 = __entry_x25 + 0xe8;
      t199 = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t199 - 0x10;
      // b387 @0x10001820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t177 + 0x10;
      // b390 @0x10001850
      if ((t199 - 0x10) <= 0x10) {
        // b392 @0x10001870
        // b394 @0x10001890
        // b395 @0x100018a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t65 - ((t65 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b396 @0x100018b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t177 + 0x3;
        // b397 @0x100018c0
        goto L_0x10001800;
      } else {
        // b393 @0x10001880
        continue;
      }
    }
L_0x10000500:
    // b81 @0x10000500
    if ((t72 & 0x10) != 0x0) {
      // b96 @0x100005f0
      // b111 @0x100006e0
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t92 = (*(uint8_t*)((uint8_t*)((t91 + t59))));
      // b127 @0x100007e0
      t100 = (*(uint8_t*)((uint8_t*)((t91 + 0x1))));
      // b145 @0x10000900
      t105 = (*(uint8_t*)((uint8_t*)((t91 + 0x2))));
      // b165 @0x10000a40
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t116 + t59)))) = t92;
      // b181 @0x10000b40
      (*(uint8_t*)((uint8_t*)((t116 + 0x1)))) = t100;
      // b197 @0x10000c40
      t125 = (*(uint8_t*)((uint8_t*)((t91 + 0x3))));
      // b214 @0x10000d50
      (*(uint8_t*)((uint8_t*)((t116 + 0x2)))) = t105;
      // b229 @0x10000e40
      t136 = (*(uint8_t*)((uint8_t*)((t91 + 0x4))));
      // b246 @0x10000f50
      t140 = (*(uint8_t*)((uint8_t*)((t91 + 0x5))));
      // b260 @0x10001030
      (*(uint8_t*)((uint8_t*)((t116 + 0x3)))) = t125;
      // b273 @0x10001100
      t165 = (*(uint8_t*)((uint8_t*)((t91 + 0x6))));
      // b284 @0x100011b0
      (*(uint8_t*)((uint8_t*)((t116 + 0x4)))) = t136;
      (*(uint8_t*)((uint8_t*)((t116 + 0x5)))) = t140;
      // b294 @0x10001250
      t175 = (*(uint8_t*)((uint8_t*)((t91 + 0x7))));
      // b301 @0x100012c0
      (*(uint8_t*)((uint8_t*)((t116 + 0x6)))) = t165;
      // b308 @0x10001330
      t180 = (*(uint8_t*)((uint8_t*)((t91 + 0x8))));
      // b315 @0x100013a0
      t182 = (*(uint8_t*)((uint8_t*)((t91 + 0x9))));
      // b322 @0x10001410
      (*(uint8_t*)((uint8_t*)((t116 + 0x7)))) = t175;
      // b328 @0x10001470
      t187 = (*(uint8_t*)((uint8_t*)((t91 + 0xa))));
      // b333 @0x100014c0
      (*(uint8_t*)((uint8_t*)((t116 + 0x8)))) = t180;
      (*(uint8_t*)((uint8_t*)((t116 + 0x9)))) = t182;
      // b338 @0x10001510
      t189 = (*(uint8_t*)((uint8_t*)((t91 + 0xb))));
      // b343 @0x10001560
      (*(uint8_t*)((uint8_t*)((t116 + 0xa)))) = t187;
      // b348 @0x100015b0
      t192 = (*(uint8_t*)((uint8_t*)((t91 + 0xc))));
      // b352 @0x100015f0
      t194 = (*(uint8_t*)((uint8_t*)((t91 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t194;
      // b356 @0x10001630
      (*(uint8_t*)((uint8_t*)((t116 + 0xb)))) = t189;
      // b360 @0x10001670
      t196 = (*(uint8_t*)((uint8_t*)((t91 + 0xe))));
      // b365 @0x100016c0
      (*(uint8_t*)((uint8_t*)((t116 + 0xc)))) = t192;
      (*(uint8_t*)((uint8_t*)((t116 + 0xd)))) = t194;
      // b369 @0x10001700
      t198 = (*(uint8_t*)((uint8_t*)((t91 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t198;
      // b373 @0x10001740
      (*(uint8_t*)((uint8_t*)((t116 + 0xe)))) = t196;
      // b377 @0x10001780
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t91 + 0x10;
      // b382 @0x100017d0
      // b386 @0x10001810
      (*(uint8_t*)((uint8_t*)((t116 + 0xf)))) = t198;
      // b389 @0x10001840
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (t116 + 0x10);
      t7 = t198;
    } else {
      // b97 @0x10000600
    }
    // b112 @0x100006f0
    // b128 @0x100007f0
    if ((t72 & 0x8) != 0x0) {
      // b146 @0x10000910
      // b166 @0x10000a50
      t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t118 = (*(uint8_t*)((uint8_t*)((t117 + t59))));
      // b182 @0x10000b50
      t121 = (*(uint8_t*)((uint8_t*)((t117 + 0x1))));
      // b198 @0x10000c50
      t126 = (*(uint8_t*)((uint8_t*)((t117 + 0x2))));
      // b215 @0x10000d60
      t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t131 + t59)))) = t118;
      // b230 @0x10000e50
      (*(uint8_t*)((uint8_t*)((t131 + 0x1)))) = t121;
      // b247 @0x10000f60
      t141 = (*(uint8_t*)((uint8_t*)((t117 + 0x3))));
      // b261 @0x10001040
      (*(uint8_t*)((uint8_t*)((t131 + 0x2)))) = t126;
      // b274 @0x10001110
      t166 = (*(uint8_t*)((uint8_t*)((t117 + 0x4))));
      // b285 @0x100011c0
      t170 = (*(uint8_t*)((uint8_t*)((t117 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t170;
      // b295 @0x10001260
      (*(uint8_t*)((uint8_t*)((t131 + 0x3)))) = t141;
      // b302 @0x100012d0
      t176 = (*(uint8_t*)((uint8_t*)((t117 + 0x6))));
      // b309 @0x10001340
      (*(uint8_t*)((uint8_t*)((t131 + 0x4)))) = t166;
      (*(uint8_t*)((uint8_t*)((t131 + 0x5)))) = t170;
      // b316 @0x100013b0
      t183 = (*(uint8_t*)((uint8_t*)((t117 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t183;
      // b323 @0x10001420
      (*(uint8_t*)((uint8_t*)((t131 + 0x6)))) = t176;
      // b329 @0x10001480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117 + 0x8;
      // b334 @0x100014d0
      // b339 @0x10001520
      (*(uint8_t*)((uint8_t*)((t131 + 0x7)))) = t183;
      // b344 @0x10001570
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (t131 + 0x8);
      t7 = t183;
    } else {
      // b147 @0x10000920
    }
    // b167 @0x10000a60
    // b183 @0x10000b60
    if ((t72 & 0x4) != 0x0) {
      // b199 @0x10000c60
      // b216 @0x10000d70
      t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t133 = (*(uint8_t*)((uint8_t*)((t132 + t59))));
      // b231 @0x10000e60
      t137 = (*(uint8_t*)((uint8_t*)((t132 + 0x1))));
      // b248 @0x10000f70
      t142 = (*(uint8_t*)((uint8_t*)((t132 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t142;
      // b262 @0x10001050
      t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t158 + t59)))) = t133;
      // b275 @0x10001120
      (*(uint8_t*)((uint8_t*)((t158 + 0x1)))) = t137;
      // b286 @0x100011d0
      t171 = (*(uint8_t*)((uint8_t*)((t132 + 0x3))));
      // b296 @0x10001270
      (*(uint8_t*)((uint8_t*)((t158 + 0x2)))) = t142;
      // b303 @0x100012e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132 + 0x4;
      // b310 @0x10001350
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t158 + 0x4;
      // b317 @0x100013c0
      (*(uint8_t*)((uint8_t*)((t158 + 0x3)))) = t171;
      // b324 @0x10001430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (t158 + 0x4);
      t7 = t171;
    } else {
      // b200 @0x10000c70
    }
    // b217 @0x10000d80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t72 & 0x2;
    // b232 @0x10000e70
    if ((t72 & 0x2) != 0x0) {
      // b249 @0x10000f80
      // b263 @0x10001060
      t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t160 = (*(uint8_t*)((uint8_t*)((t159 + t59))));
      // b276 @0x10001130
      t167 = (*(uint8_t*)((uint8_t*)((t159 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t167;
      // b287 @0x100011e0
      t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t172 + t59)))) = t160;
      // b297 @0x10001280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t159 + 0x2;
      // b304 @0x100012f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t172 + 0x2;
      // b311 @0x10001360
      (*(uint8_t*)((uint8_t*)((t172 + 0x1)))) = t167;
      // b318 @0x100013d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (t172 + 0x2);
      t7 = t167;
    } else {
      // b250 @0x10000f90
    }
    // b264 @0x10001070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t72 & 0x1;
    // b277 @0x10001140
    if ((t72 & 0x1) != 0x0) {
      // b288 @0x100011f0
      t12 = 0x1e5;
L_0x100010c0:
      // b269 @0x100010c0
      _cse25 = __entry_x25 + 0xc8;
      t161 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse25))) + t59))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t161;
      // b280 @0x10001170
      t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t168 + t59)))) = t161;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ebb0;
      t7 = 0xc8;
      t8 = t168;
      t9 = 0x19;
      t10 = 0x273;
      t11 = 0x1b;
      goto L_0x10000ff0;
    }
    // b289 @0x10001200
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ebb0;
    t8 = 0x4;
    t9 = 0x1a;
    t10 = 0x1a;
    t11 = 0x1;
    t12 = 0x292;
L_0x10000ff0:
    // b256 @0x10000ff0
    _cse26 = __entry_x25 + 0xf0;
    t143 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xc8;
    t144 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t144;
    _cse28 = __entry_x25 + 0xd8;
    t145 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t145;
    _cse30 = __entry_x25 + 0xe8;
    t146 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t146;
    _cse32 = __entry_x25 + 0xf8;
    t147 = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t147;
    t148 = (*(uint64_t*)((uint64_t*)((t143 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t143)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t148;
    t149 = (*(uint64_t*)((uint64_t*)((t143 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t143 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t149;
    t150 = (*(uint64_t*)((uint64_t*)((t143 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t143 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t150;
    t151 = (*(uint64_t*)((uint64_t*)((t143 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t143 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t151;
    t152 = (*(uint64_t*)((uint64_t*)((t143 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t143 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t152;
    t153 = (*(uint64_t*)((uint64_t*)((t143 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t143 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t153;
    t154 = (*(uint64_t*)((uint64_t*)((t143 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t143 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t154;
    t155 = (*(uint64_t*)((uint64_t*)((t143 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t143 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t155;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t143;
    t156 = sub_16e25c(__entry_x27, t7, 0x0, t8, t9, t10, t11, t12);
    _cse33 = t147 + 0x10;
    t157 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1765 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1763)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x100004c0:
      // b77 @0x100004c0
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t78 = (*(uint32_t*)((uint32_t*)((t77 + t59))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t78;
      // b91 @0x100005a0
      t81 = (*(uint32_t*)((uint32_t*)((t77 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t81;
      t82 = (*(uint32_t*)((uint32_t*)((t77 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t82;
      // b105 @0x10000680
      t88 = (*(uint32_t*)((uint32_t*)((t77 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t88;
      // b121 @0x10000780
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t96 + t59)))) = t78;
      // b137 @0x10000880
      (*(uint32_t*)((uint32_t*)((t96 + 0x4)))) = t81;
      (*(uint32_t*)((uint32_t*)((t96 + 0x8)))) = t82;
      // b158 @0x100009d0
      (*(uint32_t*)((uint32_t*)((t96 + 0xc)))) = t88;
      // b174 @0x10000ad0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t77 + 0x10;
      // b189 @0x10000bc0
      _cse34 = __entry_x25 + 0xd0;
      t123 = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t123 - 0x10;
      // b207 @0x10000ce0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t96 + 0x10;
      // b223 @0x10000de0
      if ((t123 - 0x10) <= 0xf) {
        // b238 @0x10000ed0
        t7 = 0x17d424;
        goto L_0x10000420;
      } else {
        // b239 @0x10000ee0
        continue;
      }
    }
L_0x100004d0:
    // b78 @0x100004d0
    if ((t71 & 0x8) != 0x0) {
      // b92 @0x100005b0
      // b106 @0x10000690
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t90 = (*(uint32_t*)((uint32_t*)((t89 + t59))));
      // b122 @0x10000790
      t97 = (*(uint32_t*)((uint32_t*)((t89 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t97;
      // b138 @0x10000890
      t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t103 + t59)))) = t90;
      // b159 @0x100009e0
      (*(uint32_t*)((uint32_t*)((t103 + 0x4)))) = t97;
      // b175 @0x10000ae0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t103 + 0x8;
      // b190 @0x10000bd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t89 + 0x8;
      t7 = 0x17d424;
    } else {
      // b93 @0x100005c0
    }
    // b107 @0x100006a0
    // b123 @0x100007a0
    if ((t71 & 0x4) != 0x0) {
      // b139 @0x100008a0
      // b160 @0x100009f0
      t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t113 = (*(uint32_t*)((uint32_t*)((t112 + t59))));
      // b176 @0x10000af0
      t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t119 + t59)))) = t113;
      // b191 @0x10000be0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t119 + 0x4;
      // b208 @0x10000cf0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t112 + 0x4;
      t7 = t113;
    } else {
      // b140 @0x100008b0
    }
    // b161 @0x10000a00
    // b177 @0x10000b00
    if ((t71 & 0x2) != 0x0) {
      // b192 @0x10000bf0
      // b209 @0x10000d00
      t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t128 = (*(uint8_t*)((uint8_t*)((t127 + t59))));
      // b224 @0x10000df0
      t134 = (*(uint8_t*)((uint8_t*)((t127 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t134;
      // b240 @0x10000ef0
      t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t138 + t59)))) = t128;
      // b254 @0x10000fd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t127 + 0x2;
      // b268 @0x100010b0
      // b279 @0x10001160
      (*(uint8_t*)((uint8_t*)((t138 + 0x1)))) = t134;
      // b290 @0x10001210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (t138 + 0x2);
      t7 = t134;
    } else {
      // b193 @0x10000c00
    }
    // b210 @0x10000d10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t71 & 0x1;
    // b225 @0x10000e00
    if ((t71 & 0x1) != 0x0) {
      // b241 @0x10000f00
      // b255 @0x10000fe0
      t12 = 0xe;
      goto L_0x100010c0;
    } else {
      // b242 @0x10000f10
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ebb0;
      t8 = 0xd6;
      t9 = 0x1c;
      t10 = 0x1a;
      t11 = 0x1;
      t12 = 0x292;
      goto L_0x10000ff0;
    }
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44 | t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t44 | t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t44 | t43;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ec80;
  // b15 @0x100000e0
  t45 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t44 | t27, t44 | t26, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213ec80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213da20;
  // b17 @0x10000100
  _cse35 = __entry_x25 + 0x70;
  t46 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t46 - 0x80;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x18)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x28)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t46 + 0x38)))) = t50;
  _cse36 = __entry_x25 + 0xc8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x48)))) = t51;
  _cse38 = __entry_x25 + 0xd8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x58)))) = t52;
  _cse40 = __entry_x25 + 0xe8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x68)))) = t53;
  _cse42 = __entry_x25 + 0xf8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t46 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((t46 + 0x78)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t57;
  (*(uint64_t*)((uint64_t*)(_cse43))) = t46;
  (*(uint64_t*)((uint64_t*)(_cse42))) = 0x6213ec80;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b19 @0x10000120
  t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | t60;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b23 @0x10000160
    t7 = 0x13;
L_0x100001a0:
    // b27 @0x100001a0
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b32 @0x100001f0
    if ((t63 & 0x3) == 0x0) {
      // b39 @0x10000260
      // b47 @0x100002e0
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t59 | t64;
      if (0x10 <= t64) {
        // b55 @0x10000360
        // b66 @0x10000410
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t64 - 0x10;
        goto L_0x100004c0;
      }
      // b56 @0x10000370
      t7 = 0x10;
L_0x10000420:
      // b67 @0x10000420
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      goto L_0x100004d0;
    }
    // b40 @0x10000270
    // b48 @0x100002f0
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x20 <= t65) {
      // b57 @0x10000380
      // b68 @0x10000430
      if ((t63 & 0x3) == 0x3) {
        // b80 @0x100004f0
        // b95 @0x100005e0
        t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t84 = (*(uint32_t*)((uint32_t*)((t83 + t59))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t84;
        // b110 @0x100006d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63 + 0x1;
        // b126 @0x100007d0
        (*(uint8_t*)((uint8_t*)((t63 + t59)))) = (uint8_t)(t84);
        // b144 @0x100008f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65 - 0x1;
        // b164 @0x10000a30
        // b180 @0x10000b30
        // b196 @0x10000c30
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83 + 0x10;
        goto L_0x10000d40;
      }
      // b79 @0x100004e0
      // b94 @0x100005d0
      if ((t63 & 0x3) != 0x2) {
        // b108 @0x100006b0
        // b124 @0x100007b0
        if ((t63 & 0x3) == 0x1) {
          // b141 @0x100008c0
          // b162 @0x10000a10
          t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t115 = (*(uint32_t*)((uint32_t*)((t114 + t59))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t115;
          // b178 @0x10000b10
          t120 = (*(uint8_t*)((uint8_t*)((t114 + 0x1))));
          // b194 @0x10000c10
          t124 = (*(uint8_t*)((uint8_t*)((t114 + 0x2))));
          // b211 @0x10000d20
          (*(uint8_t*)((uint8_t*)((t63 + t59)))) = (uint8_t)(t115);
          // b226 @0x10000e10
          (*(uint8_t*)((uint8_t*)((t63 + 0x1)))) = t120;
          // b243 @0x10000f20
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63 + 0x3;
          // b257 @0x10001000
          (*(uint8_t*)((uint8_t*)((t63 + 0x2)))) = t124;
          // b270 @0x100010d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65 - 0x3;
          // b281 @0x10001180
          // b291 @0x10001220
          // b298 @0x10001290
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114 + 0x10;
          goto L_0x10001300;
        }
        // b142 @0x100008d0
        goto L_0x10000440;
      }
      // b109 @0x100006c0
      // b125 @0x100007c0
      t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t99 = (*(uint32_t*)((uint32_t*)((t98 + t59))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t99;
      // b143 @0x100008e0
      t104 = (*(uint8_t*)((uint8_t*)((t98 + 0x1))));
      // b163 @0x10000a20
      (*(uint8_t*)((uint8_t*)((t63 + t59)))) = (uint8_t)(t99);
      // b179 @0x10000b20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63 + 0x2;
      // b195 @0x10000c20
      (*(uint8_t*)((uint8_t*)((t63 + 0x1)))) = t104;
      // b212 @0x10000d30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65 - 0x2;
      // b227 @0x10000e20
      // b244 @0x10000f30
      // b258 @0x10001010
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98 + 0x10;
      goto L_0x100010e0;
    }
    // b58 @0x10000390
L_0x10000440:
    // b69 @0x10000440
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    goto L_0x10000500;
  }
  // b22 @0x10000150
  // b26 @0x10000190
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b31 @0x100001e0
  if ((t62 & 0x3) != 0x0) {
    // b37 @0x10000240
    // b46 @0x100002d0
    goto L_0x10000350;
  }
  // b38 @0x10000250
  t7 = 0xf;
  goto L_0x100001a0;
}
