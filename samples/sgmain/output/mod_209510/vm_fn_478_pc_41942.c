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
  uint64_t t24, t25, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t68, t69, t70, t71, t73, t76, t79, t81;
  uint64_t t83, t85, t88, t91, t93, t95, t96, t98, t101, t105, t107, t109;
  uint64_t t110, t113, t116, t121, t122, t123, t124, t125, t126, t127, t128, t129;
  uint64_t t130, t131, t132, t133, t134, t135, t136, t137, t140, t142, t146, t147;
  uint64_t t150, t155, t157, t159, t166, t171, t175, t177, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41;
  uint32_t t26, t42, t43, t72, t74, t75, t77, t78, t80, t84, t86, t92;
  uint32_t t94, t108, t117, t141, t151, t152, t156, t162, t163, t164, t168, t169;
  uint32_t t173;
  uint8_t t67, t82, t87, t89, t90, t97, t99, t100, t102, t103, t104, t106;
  uint8_t t111, t112, t114, t115, t118, t119, t120, t138, t139, t143, t144, t145;
  uint8_t t148, t149, t153, t154, t158, t160, t161, t165, t167, t170, t172, t174;
  uint8_t t176;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xb0;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t25 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t26 = (*(uint32_t*)((uint32_t*)((t25 + 0x14))));
  // b6 @0x10000050
  (*(uint32_t*)((uint32_t*)((t25 + 0x8)))) = t26;
  // b7 @0x10000060
  t42 = (*(uint32_t*)((uint32_t*)((t25 + 0x18))));
  // b8 @0x10000070
  (*(uint32_t*)((uint32_t*)((t25 + 0xc)))) = t42;
  // b9 @0x10000080
  t43 = (*(uint32_t*)((uint32_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43;
  // b10 @0x10000090
  (*(uint32_t*)((uint32_t*)((t25 + 0x4)))) = t43;
  // b11 @0x100000a0
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t44 != 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) != 0x0) {
      // b15 @0x100000e0
      // b17 @0x10000100
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x20;
      t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45 | t44;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45 | t25;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3e60;
      // b18 @0x10000110
      t46 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t45, t44);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a3e60;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99d0;
      // b19 @0x10000120
      _cse9 = __entry_x25 + 0x70;
      t47 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)(_cse9))) = t47 - 0x80;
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
      _cse10 = __entry_x25 + 0xc8;
      t52 = (*(uint64_t*)((uint64_t*)(_cse10)));
      _cse11 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t47 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)((t47 + 0x48)))) = t52;
      _cse12 = __entry_x25 + 0xd8;
      t53 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t47 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((t47 + 0x58)))) = t53;
      _cse14 = __entry_x25 + 0xe8;
      t54 = (*(uint64_t*)((uint64_t*)(_cse14)));
      _cse15 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t47 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((t47 + 0x68)))) = t54;
      _cse16 = __entry_x25 + 0xf8;
      t55 = (*(uint64_t*)((uint64_t*)(_cse16)));
      _cse17 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t47 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)((t47 + 0x78)))) = t55;
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t56;
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t57;
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t58;
      (*(uint64_t*)((uint64_t*)(_cse17))) = t47;
      (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620a3e60;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t59 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b20 @0x10000130
      t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | t61;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
        // b21 @0x10000140
        // b23 @0x10000160
        t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        // b25 @0x10000180
        if ((t62 & 0x3) != 0x0) {
          // b27 @0x100001a0
          // b31 @0x100001e0
          goto L_0x10000210;
        }
        // b28 @0x100001b0
        t6 = 0xf;
        goto L_0x10000170;
      }
      // b22 @0x10000150
      t6 = 0x13;
L_0x10000170:
      // b24 @0x10000170
      t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b26 @0x10000190
      if ((t63 & 0x3) != 0x0) {
        // b30 @0x100001d0
        // b33 @0x10000200
        t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (0x20 <= t65) {
          // b37 @0x10000240
          // b42 @0x10000290
          if ((t63 & 0x3) == 0x3) {
            // b48 @0x100002f0
            // b55 @0x10000360
            t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t77 = (*(uint32_t*)((uint32_t*)((t76 + t60))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t77;
            // b64 @0x100003f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63 + 0x1;
            // b73 @0x10000480
            (*(uint8_t*)((uint8_t*)((t63 + t60)))) = (uint8_t)(t77);
            // b84 @0x10000530
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65 - 0x1;
            // b96 @0x100005f0
            // b107 @0x100006a0
            // b119 @0x10000760
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76 + 0x10;
            goto L_0x10000830;
          }
          // b47 @0x100002e0
          // b54 @0x10000350
          if ((t63 & 0x3) != 0x2) {
            // b62 @0x100003d0
            // b71 @0x10000460
            if ((t63 & 0x3) == 0x1) {
              // b81 @0x10000500
              // b94 @0x100005d0
              t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t94 = (*(uint32_t*)((uint32_t*)((t93 + t60))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t94;
              // b105 @0x10000680
              t99 = (*(uint8_t*)((uint8_t*)((t93 + 0x1))));
              // b117 @0x10000740
              t102 = (*(uint8_t*)((uint8_t*)((t93 + 0x2))));
              // b130 @0x10000810
              (*(uint8_t*)((uint8_t*)((t63 + t60)))) = (uint8_t)(t94);
              // b140 @0x100008b0
              (*(uint8_t*)((uint8_t*)((t63 + 0x1)))) = t99;
              // b152 @0x10000970
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63 + 0x3;
              // b163 @0x10000a20
              (*(uint8_t*)((uint8_t*)((t63 + 0x2)))) = t102;
              // b173 @0x10000ac0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65 - 0x3;
              // b183 @0x10000b60
              // b193 @0x10000c00
              // b200 @0x10000c70
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93 + 0x10;
              goto L_0x10000ce0;
            }
            // b82 @0x10000510
            goto L_0x100002a0;
          }
          // b63 @0x100003e0
          // b72 @0x10000470
          t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t86 = (*(uint32_t*)((uint32_t*)((t85 + t60))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t86;
          // b83 @0x10000520
          t89 = (*(uint8_t*)((uint8_t*)((t85 + 0x1))));
          // b95 @0x100005e0
          (*(uint8_t*)((uint8_t*)((t63 + t60)))) = (uint8_t)(t86);
          // b106 @0x10000690
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63 + 0x2;
          // b118 @0x10000750
          (*(uint8_t*)((uint8_t*)((t63 + 0x1)))) = t89;
          // b131 @0x10000820
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65 - 0x2;
          // b141 @0x100008c0
          // b153 @0x10000980
          // b164 @0x10000a30
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85 + 0x10;
          goto L_0x10000ad0;
        }
        // b38 @0x10000250
L_0x100002a0:
        // b43 @0x100002a0
        t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        goto L_0x10000300;
      }
      // b29 @0x100001c0
      // b32 @0x100001f0
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t60 | t64;
      if (0x10 > t64) {
        // b36 @0x10000230
        t6 = 0x10;
L_0x10000280:
        // b41 @0x10000280
        t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        goto L_0x100002d0;
      }
      // b35 @0x10000220
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t64 - 0x10;
      goto L_0x100002c0;
    }
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3e70;
    t0 = 0x249;
    t1 = 0x6;
    t2 = 0x0;
    t3 = 0x187594;
    t4 = 0xd8;
    t5 = 0x173;
    goto L_0x10000040;
L_0x10000020:
    // b3 @0x10000020
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3e70;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x10;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x18;
    t4 = 0x0; /* t4: never set up on this edge */
    t5 = 0x181aa8;
L_0x10000040:
    // b5 @0x10000040
    _cse18 = __entry_x25 + 0xf0;
    t27 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xc8;
    t28 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
    _cse20 = __entry_x25 + 0xd8;
    t29 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
    _cse22 = __entry_x25 + 0xe8;
    t30 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
    _cse24 = __entry_x25 + 0xf8;
    t31 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
    t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
    t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
    t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t39;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
    t40 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
    _cse25 = t31 + 0x10;
    t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %174 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%172)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000210:
      // b34 @0x10000210
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t67 = (*(uint8_t*)((uint8_t*)((t66 + t60))));
      // b39 @0x10000260
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t60 | t68;
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66 + 0x1;
      // b50 @0x10000310
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t73 + t60)))) = t67;
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73 + 0x1;
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t68 - 0x1;
      // b76 @0x100004b0
      if ((t60 | t68) != 0x1) {
        // b88 @0x10000570
        // b100 @0x10000630
        // b111 @0x100006e0
        if (((t66 + 0x1) & 0x3) == 0x0) {
          // b124 @0x100007b0
          t6 = 0xe0;
          goto L_0x10000170;
        } else {
          // b125 @0x100007c0
          continue;
        }
      } else {
        // b89 @0x10000580
        t6 = 0xe0;
        goto L_0x10000170;
      }
    }
    while (true) {
L_0x10000830:
      // b132 @0x10000830
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t108 = (*(uint32_t*)((uint32_t*)((t107 - 0xc))));
      // b142 @0x100008d0
      t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b154 @0x10000990
      t117 = (*(uint32_t*)((uint32_t*)((t107 - 0x8))));
      // b165 @0x10000a40
      // b175 @0x10000ae0
      t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t142 + t60)))) = (uint32_t)((((uint64_t)((t108 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t113) >> 0x8)) & 0xffffffff)));
      // b185 @0x10000b80
      // b195 @0x10000c20
      t152 = (*(uint32_t*)((uint32_t*)((t107 - 0x4))));
      // b202 @0x10000c90
      // b209 @0x10000d00
      (*(uint32_t*)((uint32_t*)((t142 + 0x4)))) = (uint32_t)((((uint64_t)((t117 << 0x18)) & 0xffffffff) | ((uint64_t)((t108 >> 0x8)) & 0xffffffff)));
      // b216 @0x10000d70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t152 << 0x18)) & 0xffffffff;
      // b223 @0x10000de0
      t164 = (*(uint32_t*)((uint32_t*)((t107 + t60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t164;
      // b229 @0x10000e40
      // b234 @0x10000e90
      (*(uint32_t*)((uint32_t*)((t142 + 0x8)))) = (uint32_t)((((uint64_t)((t152 << 0x18)) & 0xffffffff) | ((uint64_t)((t117 >> 0x8)) & 0xffffffff)));
      // b239 @0x10000ee0
      _cse26 = (uint64_t)((t164 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse26;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse26 | ((uint64_t)((t152 >> 0x8)) & 0xffffffff);
      // b244 @0x10000f30
      (*(uint32_t*)((uint32_t*)((t142 + 0xc)))) = (uint32_t)((((uint64_t)((t164 << 0x18)) & 0xffffffff) | ((uint64_t)((t152 >> 0x8)) & 0xffffffff)));
      // b249 @0x10000f80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t142 + 0x10;
      // b253 @0x10000fc0
      _cse27 = __entry_x25 + 0xe8;
      t171 = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t171 - 0x10;
      // b257 @0x10001000
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107 + 0x10;
      // b261 @0x10001040
      if ((t171 - 0x10) <= 0x12) {
        // b265 @0x10001080
        // b270 @0x100010d0
        // b274 @0x10001110
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t65 - ((t65 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b278 @0x10001150
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107 + 0x1;
        // b283 @0x100011a0
L_0x100011e0:
        // b287 @0x100011e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t6 = 0x17d424;
        goto L_0x100002a0;
      } else {
        // b266 @0x10001090
        continue;
      }
    }
    while (true) {
L_0x10000ad0:
      // b174 @0x10000ad0
      t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t141 = (*(uint32_t*)((uint32_t*)((t140 - 0xc))));
      // b184 @0x10000b70
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b194 @0x10000c10
      t151 = (*(uint32_t*)((uint32_t*)((t140 - 0x8))));
      // b201 @0x10000c80
      // b208 @0x10000cf0
      t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t157 + t60)))) = (uint32_t)((((uint64_t)((t141 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t147) >> 0x10)) & 0xffffffff)));
      // b215 @0x10000d60
      // b222 @0x10000dd0
      t163 = (*(uint32_t*)((uint32_t*)((t140 - 0x4))));
      // b228 @0x10000e30
      // b233 @0x10000e80
      (*(uint32_t*)((uint32_t*)((t157 + 0x4)))) = (uint32_t)((((uint64_t)((t151 << 0x10)) & 0xffffffff) | ((uint64_t)((t141 >> 0x10)) & 0xffffffff)));
      // b238 @0x10000ed0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t163 << 0x10)) & 0xffffffff;
      // b243 @0x10000f20
      t169 = (*(uint32_t*)((uint32_t*)((t140 + t60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t169;
      // b248 @0x10000f70
      // b252 @0x10000fb0
      (*(uint32_t*)((uint32_t*)((t157 + 0x8)))) = (uint32_t)((((uint64_t)((t163 << 0x10)) & 0xffffffff) | ((uint64_t)((t151 >> 0x10)) & 0xffffffff)));
      // b256 @0x10000ff0
      _cse28 = (uint64_t)((t169 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse28;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse28 | ((uint64_t)((t163 >> 0x10)) & 0xffffffff);
      // b260 @0x10001030
      (*(uint32_t*)((uint32_t*)((t157 + 0xc)))) = (uint32_t)((((uint64_t)((t169 << 0x10)) & 0xffffffff) | ((uint64_t)((t163 >> 0x10)) & 0xffffffff)));
      // b264 @0x10001070
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t157 + 0x10;
      // b269 @0x100010c0
      _cse29 = __entry_x25 + 0xe8;
      t175 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t175 - 0x10;
      // b273 @0x10001100
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t140 + 0x10;
      // b277 @0x10001140
      if ((t175 - 0x10) <= 0x11) {
        // b281 @0x10001180
        // b286 @0x100011d0
        // b290 @0x10001210
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t65 - ((t65 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b293 @0x10001240
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t140 + 0x2;
        goto L_0x100011e0;
      } else {
        // b282 @0x10001190
        continue;
      }
    }
    while (true) {
L_0x10000ce0:
      // b207 @0x10000ce0
      t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t156 = (*(uint32_t*)((uint32_t*)((t155 - 0xc))));
      // b214 @0x10000d50
      t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b221 @0x10000dc0
      t162 = (*(uint32_t*)((uint32_t*)((t155 - 0x8))));
      // b227 @0x10000e20
      // b232 @0x10000e70
      t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t166 + t60)))) = (uint32_t)((((uint64_t)((t156 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t159) >> 0x18)) & 0xffffffff)));
      // b237 @0x10000ec0
      // b242 @0x10000f10
      t168 = (*(uint32_t*)((uint32_t*)((t155 - 0x4))));
      // b247 @0x10000f60
      // b251 @0x10000fa0
      (*(uint32_t*)((uint32_t*)((t166 + 0x4)))) = (uint32_t)((((uint64_t)((t162 << 0x8)) & 0xffffffff) | ((uint64_t)((t156 >> 0x18)) & 0xffffffff)));
      // b255 @0x10000fe0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t168 << 0x8)) & 0xffffffff;
      // b259 @0x10001020
      t173 = (*(uint32_t*)((uint32_t*)((t155 + t60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t173;
      // b263 @0x10001060
      // b268 @0x100010b0
      (*(uint32_t*)((uint32_t*)((t166 + 0x8)))) = (uint32_t)((((uint64_t)((t168 << 0x8)) & 0xffffffff) | ((uint64_t)((t162 >> 0x18)) & 0xffffffff)));
      // b272 @0x100010f0
      _cse30 = (uint64_t)((t173 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse30;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse30 | ((uint64_t)((t168 >> 0x18)) & 0xffffffff);
      // b276 @0x10001130
      (*(uint32_t*)((uint32_t*)((t166 + 0xc)))) = (uint32_t)((((uint64_t)((t173 << 0x8)) & 0xffffffff) | ((uint64_t)((t168 >> 0x18)) & 0xffffffff)));
      // b280 @0x10001170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t166 + 0x10;
      // b285 @0x100011c0
      _cse31 = __entry_x25 + 0xe8;
      t177 = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t177 - 0x10;
      // b289 @0x10001200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t155 + 0x10;
      // b292 @0x10001230
      if ((t177 - 0x10) <= 0x10) {
        // b294 @0x10001250
        // b296 @0x10001270
        // b297 @0x10001280
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t65 - ((t65 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b298 @0x10001290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t155 + 0x3;
        // b299 @0x100012a0
        goto L_0x100011e0;
      } else {
        // b295 @0x10001260
        continue;
      }
    }
L_0x10000300:
    // b49 @0x10000300
    if ((t70 & 0x10) != 0x0) {
      // b56 @0x10000370
      // b65 @0x10000400
      t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t82 = (*(uint8_t*)((uint8_t*)((t81 + t60))));
      // b74 @0x10000490
      t87 = (*(uint8_t*)((uint8_t*)((t81 + 0x1))));
      // b85 @0x10000540
      t90 = (*(uint8_t*)((uint8_t*)((t81 + 0x2))));
      // b97 @0x10000600
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t95 + t60)))) = t82;
      // b108 @0x100006b0
      (*(uint8_t*)((uint8_t*)((t95 + 0x1)))) = t87;
      // b120 @0x10000770
      t103 = (*(uint8_t*)((uint8_t*)((t81 + 0x3))));
      // b133 @0x10000840
      (*(uint8_t*)((uint8_t*)((t95 + 0x2)))) = t90;
      // b143 @0x100008e0
      t114 = (*(uint8_t*)((uint8_t*)((t81 + 0x4))));
      // b155 @0x100009a0
      t118 = (*(uint8_t*)((uint8_t*)((t81 + 0x5))));
      // b166 @0x10000a50
      (*(uint8_t*)((uint8_t*)((t95 + 0x3)))) = t103;
      // b176 @0x10000af0
      t143 = (*(uint8_t*)((uint8_t*)((t81 + 0x6))));
      // b186 @0x10000b90
      (*(uint8_t*)((uint8_t*)((t95 + 0x4)))) = t114;
      (*(uint8_t*)((uint8_t*)((t95 + 0x5)))) = t118;
      // b196 @0x10000c30
      t153 = (*(uint8_t*)((uint8_t*)((t81 + 0x7))));
      // b203 @0x10000ca0
      (*(uint8_t*)((uint8_t*)((t95 + 0x6)))) = t143;
      // b210 @0x10000d10
      t158 = (*(uint8_t*)((uint8_t*)((t81 + 0x8))));
      // b217 @0x10000d80
      t160 = (*(uint8_t*)((uint8_t*)((t81 + 0x9))));
      // b224 @0x10000df0
      (*(uint8_t*)((uint8_t*)((t95 + 0x7)))) = t153;
      // b230 @0x10000e50
      t165 = (*(uint8_t*)((uint8_t*)((t81 + 0xa))));
      // b235 @0x10000ea0
      (*(uint8_t*)((uint8_t*)((t95 + 0x8)))) = t158;
      (*(uint8_t*)((uint8_t*)((t95 + 0x9)))) = t160;
      // b240 @0x10000ef0
      t167 = (*(uint8_t*)((uint8_t*)((t81 + 0xb))));
      // b245 @0x10000f40
      (*(uint8_t*)((uint8_t*)((t95 + 0xa)))) = t165;
      // b250 @0x10000f90
      t170 = (*(uint8_t*)((uint8_t*)((t81 + 0xc))));
      // b254 @0x10000fd0
      t172 = (*(uint8_t*)((uint8_t*)((t81 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t172;
      // b258 @0x10001010
      (*(uint8_t*)((uint8_t*)((t95 + 0xb)))) = t167;
      // b262 @0x10001050
      t174 = (*(uint8_t*)((uint8_t*)((t81 + 0xe))));
      // b267 @0x100010a0
      (*(uint8_t*)((uint8_t*)((t95 + 0xc)))) = t170;
      (*(uint8_t*)((uint8_t*)((t95 + 0xd)))) = t172;
      // b271 @0x100010e0
      t176 = (*(uint8_t*)((uint8_t*)((t81 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t176;
      // b275 @0x10001120
      (*(uint8_t*)((uint8_t*)((t95 + 0xe)))) = t174;
      // b279 @0x10001160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81 + 0x10;
      // b284 @0x100011b0
      // b288 @0x100011f0
      (*(uint8_t*)((uint8_t*)((t95 + 0xf)))) = t176;
      // b291 @0x10001220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (t95 + 0x10);
      t6 = t176;
    } else {
      // b57 @0x10000380
    }
    // b66 @0x10000410
    // b75 @0x100004a0
    if ((t70 & 0x8) != 0x0) {
      // b86 @0x10000550
      // b98 @0x10000610
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t97 = (*(uint8_t*)((uint8_t*)((t96 + t60))));
      // b109 @0x100006c0
      t100 = (*(uint8_t*)((uint8_t*)((t96 + 0x1))));
      // b121 @0x10000780
      t104 = (*(uint8_t*)((uint8_t*)((t96 + 0x2))));
      // b134 @0x10000850
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t109 + t60)))) = t97;
      // b144 @0x100008f0
      (*(uint8_t*)((uint8_t*)((t109 + 0x1)))) = t100;
      // b156 @0x100009b0
      t119 = (*(uint8_t*)((uint8_t*)((t96 + 0x3))));
      // b167 @0x10000a60
      (*(uint8_t*)((uint8_t*)((t109 + 0x2)))) = t104;
      // b177 @0x10000b00
      t144 = (*(uint8_t*)((uint8_t*)((t96 + 0x4))));
      // b187 @0x10000ba0
      t148 = (*(uint8_t*)((uint8_t*)((t96 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t148;
      // b197 @0x10000c40
      (*(uint8_t*)((uint8_t*)((t109 + 0x3)))) = t119;
      // b204 @0x10000cb0
      t154 = (*(uint8_t*)((uint8_t*)((t96 + 0x6))));
      // b211 @0x10000d20
      (*(uint8_t*)((uint8_t*)((t109 + 0x4)))) = t144;
      (*(uint8_t*)((uint8_t*)((t109 + 0x5)))) = t148;
      // b218 @0x10000d90
      t161 = (*(uint8_t*)((uint8_t*)((t96 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t161;
      // b225 @0x10000e00
      (*(uint8_t*)((uint8_t*)((t109 + 0x6)))) = t154;
      // b231 @0x10000e60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96 + 0x8;
      // b236 @0x10000eb0
      // b241 @0x10000f00
      (*(uint8_t*)((uint8_t*)((t109 + 0x7)))) = t161;
      // b246 @0x10000f50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (t109 + 0x8);
      t6 = t161;
    } else {
      // b87 @0x10000560
    }
    // b99 @0x10000620
    // b110 @0x100006d0
    if ((t70 & 0x4) != 0x0) {
      // b122 @0x10000790
      // b135 @0x10000860
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t111 = (*(uint8_t*)((uint8_t*)((t110 + t60))));
      // b145 @0x10000900
      t115 = (*(uint8_t*)((uint8_t*)((t110 + 0x1))));
      // b157 @0x100009c0
      t120 = (*(uint8_t*)((uint8_t*)((t110 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t120;
      // b168 @0x10000a70
      t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t136 + t60)))) = t111;
      // b178 @0x10000b10
      (*(uint8_t*)((uint8_t*)((t136 + 0x1)))) = t115;
      // b188 @0x10000bb0
      t149 = (*(uint8_t*)((uint8_t*)((t110 + 0x3))));
      // b198 @0x10000c50
      (*(uint8_t*)((uint8_t*)((t136 + 0x2)))) = t120;
      // b205 @0x10000cc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110 + 0x4;
      // b212 @0x10000d30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t136 + 0x4;
      // b219 @0x10000da0
      (*(uint8_t*)((uint8_t*)((t136 + 0x3)))) = t149;
      // b226 @0x10000e10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (t136 + 0x4);
      t6 = t149;
    } else {
      // b123 @0x100007a0
    }
    // b136 @0x10000870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t70 & 0x2;
    // b146 @0x10000910
    if ((t70 & 0x2) != 0x0) {
      // b158 @0x100009d0
      // b169 @0x10000a80
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t138 = (*(uint8_t*)((uint8_t*)((t137 + t60))));
      // b179 @0x10000b20
      t145 = (*(uint8_t*)((uint8_t*)((t137 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t145;
      // b189 @0x10000bc0
      t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t150 + t60)))) = t138;
      // b199 @0x10000c60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137 + 0x2;
      // b206 @0x10000cd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t150 + 0x2;
      // b213 @0x10000d40
      (*(uint8_t*)((uint8_t*)((t150 + 0x1)))) = t145;
      // b220 @0x10000db0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (t150 + 0x2);
      t6 = t145;
    } else {
      // b159 @0x100009e0
    }
    // b170 @0x10000a90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t70 & 0x1;
    // b180 @0x10000b30
    if ((t70 & 0x1) != 0x0) {
      // b190 @0x10000bd0
      t11 = 0x1e5;
L_0x10000ab0:
      // b172 @0x10000ab0
      _cse32 = __entry_x25 + 0xc8;
      t139 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse32))) + t60))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t139;
      // b182 @0x10000b50
      t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t146 + t60)))) = t139;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t6 = 0xc8;
      t7 = t146;
      t8 = 0x19;
      t9 = 0x273;
      t10 = 0x1b;
      goto L_0x10000a10;
    }
    // b191 @0x10000be0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
    t7 = 0x4;
    t8 = 0x1a;
    t9 = 0x1a;
    t10 = 0x1;
    t11 = 0x292;
L_0x10000a10:
    // b162 @0x10000a10
    _cse33 = __entry_x25 + 0xf0;
    t121 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xc8;
    t122 = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t61;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t122;
    _cse35 = __entry_x25 + 0xd8;
    t123 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t123;
    _cse37 = __entry_x25 + 0xe8;
    t124 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t124;
    _cse39 = __entry_x25 + 0xf8;
    t125 = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t125;
    t126 = (*(uint64_t*)((uint64_t*)((t121 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t121)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t126;
    t127 = (*(uint64_t*)((uint64_t*)((t121 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t127;
    t128 = (*(uint64_t*)((uint64_t*)((t121 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t128;
    t129 = (*(uint64_t*)((uint64_t*)((t121 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t129;
    t130 = (*(uint64_t*)((uint64_t*)((t121 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t130;
    t131 = (*(uint64_t*)((uint64_t*)((t121 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t121 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t131;
    t132 = (*(uint64_t*)((uint64_t*)((t121 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t121 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t132;
    t133 = (*(uint64_t*)((uint64_t*)((t121 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t121 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t133;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t121;
    t134 = sub_16e25c(__entry_x27, t6, 0x0, t7, t8, t9, t10, t11);
    _cse40 = t125 + 0x10;
    t135 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1233 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1231)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x100002c0:
      // b45 @0x100002c0
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t72 = (*(uint32_t*)((uint32_t*)((t71 + t60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t72;
      // b51 @0x10000320
      t74 = (*(uint32_t*)((uint32_t*)((t71 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t74;
      t75 = (*(uint32_t*)((uint32_t*)((t71 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t75;
      // b59 @0x100003a0
      t78 = (*(uint32_t*)((uint32_t*)((t71 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t78;
      // b68 @0x10000430
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t83 + t60)))) = t72;
      // b77 @0x100004c0
      (*(uint32_t*)((uint32_t*)((t83 + 0x4)))) = t74;
      (*(uint32_t*)((uint32_t*)((t83 + 0x8)))) = t75;
      // b90 @0x10000590
      (*(uint32_t*)((uint32_t*)((t83 + 0xc)))) = t78;
      // b101 @0x10000640
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t71 + 0x10;
      // b112 @0x100006f0
      _cse41 = __entry_x25 + 0xd0;
      t101 = (*(uint64_t*)((uint64_t*)(_cse41)));
      (*(uint64_t*)((uint64_t*)(_cse41))) = t101 - 0x10;
      // b126 @0x100007d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83 + 0x10;
      // b137 @0x10000880
      if ((t101 - 0x10) <= 0xf) {
        // b147 @0x10000920
        t6 = 0x17d424;
        goto L_0x10000280;
      } else {
        // b148 @0x10000930
        continue;
      }
    }
L_0x100002d0:
    // b46 @0x100002d0
    if ((t69 & 0x8) != 0x0) {
      // b52 @0x10000330
      // b60 @0x100003b0
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t80 = (*(uint32_t*)((uint32_t*)((t79 + t60))));
      // b69 @0x10000440
      t84 = (*(uint32_t*)((uint32_t*)((t79 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t84;
      // b78 @0x100004d0
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t88 + t60)))) = t80;
      // b91 @0x100005a0
      (*(uint32_t*)((uint32_t*)((t88 + 0x4)))) = t84;
      // b102 @0x10000650
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 + 0x8;
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t79 + 0x8;
      t6 = 0x17d424;
    } else {
      // b53 @0x10000340
    }
    // b61 @0x100003c0
    // b70 @0x10000450
    if ((t69 & 0x4) != 0x0) {
      // b79 @0x100004e0
      // b92 @0x100005b0
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t92 = (*(uint32_t*)((uint32_t*)((t91 + t60))));
      // b103 @0x10000660
      t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t98 + t60)))) = t92;
      // b114 @0x10000710
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98 + 0x4;
      // b127 @0x100007e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t91 + 0x4;
      t6 = t92;
    } else {
      // b80 @0x100004f0
    }
    // b93 @0x100005c0
    // b104 @0x10000670
    if ((t69 & 0x2) != 0x0) {
      // b115 @0x10000720
      // b128 @0x100007f0
      t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t106 = (*(uint8_t*)((uint8_t*)((t105 + t60))));
      // b138 @0x10000890
      t112 = (*(uint8_t*)((uint8_t*)((t105 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t112;
      // b149 @0x10000940
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t116 + t60)))) = t106;
      // b160 @0x100009f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105 + 0x2;
      // b171 @0x10000aa0
      // b181 @0x10000b40
      (*(uint8_t*)((uint8_t*)((t116 + 0x1)))) = t112;
      // b192 @0x10000bf0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 | (t116 + 0x2);
      t6 = t112;
    } else {
      // b116 @0x10000730
    }
    // b129 @0x10000800
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t69 & 0x1;
    // b139 @0x100008a0
    if ((t69 & 0x1) != 0x0) {
      // b150 @0x10000950
      // b161 @0x10000a00
      t11 = 0xe;
      goto L_0x10000ab0;
    } else {
      // b151 @0x10000960
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t7 = 0xd6;
      t8 = 0x1c;
      t9 = 0x1a;
      t10 = 0x1;
      t11 = 0x292;
      goto L_0x10000a10;
    }
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3e70;
  t0 = 0x181aa8;
  t1 = 0x8;
  t2 = 0x27f;
  t3 = 0x19;
  t4 = 0xd8;
  t5 = 0x1b;
  goto L_0x10000040;
}
