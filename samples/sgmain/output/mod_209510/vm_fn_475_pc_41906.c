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
  uint64_t t60, t62, t63, t64, t65, t67, t70, t73, t75, t77, t79, t82;
  uint64_t t85, t87, t89, t90, t92, t95, t99, t101, t103, t104, t107, t110;
  uint64_t t115, t116, t117, t118, t119, t120, t121, t122, t123, t124, t125, t126;
  uint64_t t127, t128, t129, t130, t131, t134, t136, t140, t141, t144, t149, t151;
  uint64_t t153, t160, t165, t169, t171, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint8_t t61, t76, t81, t83, t84, t91, t93, t94, t96, t97, t98, t100;
  uint8_t t105, t106, t108, t109, t112, t113, t114, t132, t133, t137, t138, t139;
  uint8_t t142, t143, t147, t148, t152, t154, t155, t159, t161, t164, t166, t168;
  uint8_t t170;
  uint32_t t66, t68, t69, t71, t72, t74, t78, t80, t86, t88, t102, t111;
  uint32_t t135, t145, t146, t150, t156, t157, t158, t162, t163, t167;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xb0;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t9))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x8)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x18)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x28)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x38)))) = t13;
  _cse1 = __entry_x25 + 0xc8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x48)))) = t14;
  _cse3 = __entry_x25 + 0xd8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x58)))) = t15;
  _cse5 = __entry_x25 + 0xe8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x68)))) = t16;
  _cse7 = __entry_x25 + 0xf8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x78)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t9;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t22 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t23 != 0x0) {
    // b6 @0x10000050
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x20;
    t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39 | t22;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39 | t23;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3ba0;
    // b9 @0x10000080
    t40 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t39, t22);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a3ba0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99d0;
    // b10 @0x10000090
    _cse9 = __entry_x25 + 0x70;
    t41 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t41 - 0x80;
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x8)))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x18)))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x28)))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x38)))) = t45;
    _cse10 = __entry_x25 + 0xc8;
    t46 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
    _cse12 = __entry_x25 + 0xd8;
    t47 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
    _cse14 = __entry_x25 + 0xe8;
    t48 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
    _cse16 = __entry_x25 + 0xf8;
    t49 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t52;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t41;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620a3ba0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b11 @0x100000a0
    t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54 | t55;
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b12 @0x100000b0
      // b14 @0x100000d0
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b16 @0x100000f0
      if ((t56 & 0x3) != 0x0) {
        // b18 @0x10000110
        // b22 @0x10000150
        goto L_0x10000180;
      }
      // b19 @0x10000120
      t3 = 0xf;
      goto L_0x100000e0;
    }
    // b13 @0x100000c0
    t3 = 0x13;
L_0x100000e0:
    // b15 @0x100000e0
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b17 @0x10000100
    if ((t57 & 0x3) != 0x0) {
      // b21 @0x10000140
      // b24 @0x10000170
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (0x20 <= t59) {
        // b28 @0x100001b0
        // b33 @0x10000200
        if ((t57 & 0x3) == 0x3) {
          // b39 @0x10000260
          // b46 @0x100002d0
          t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t71 = (*(uint32_t*)((uint32_t*)((t70 + t54))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t71;
          // b55 @0x10000360
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t57 + 0x1;
          // b64 @0x100003f0
          (*(uint8_t*)((uint8_t*)((t57 + t54)))) = (uint8_t)(t71);
          // b75 @0x100004a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t59 - 0x1;
          // b87 @0x10000560
          // b98 @0x10000610
          // b110 @0x100006d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t70 + 0x10;
          goto L_0x100007a0;
        }
        // b38 @0x10000250
        // b45 @0x100002c0
        if ((t57 & 0x3) != 0x2) {
          // b53 @0x10000340
          // b62 @0x100003d0
          if ((t57 & 0x3) == 0x1) {
            // b72 @0x10000470
            // b85 @0x10000540
            t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t88 = (*(uint32_t*)((uint32_t*)((t87 + t54))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t88;
            // b96 @0x100005f0
            t93 = (*(uint8_t*)((uint8_t*)((t87 + 0x1))));
            // b108 @0x100006b0
            t96 = (*(uint8_t*)((uint8_t*)((t87 + 0x2))));
            // b121 @0x10000780
            (*(uint8_t*)((uint8_t*)((t57 + t54)))) = (uint8_t)(t88);
            // b131 @0x10000820
            (*(uint8_t*)((uint8_t*)((t57 + 0x1)))) = t93;
            // b143 @0x100008e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t57 + 0x3;
            // b154 @0x10000990
            (*(uint8_t*)((uint8_t*)((t57 + 0x2)))) = t96;
            // b164 @0x10000a30
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t59 - 0x3;
            // b174 @0x10000ad0
            // b184 @0x10000b70
            // b191 @0x10000be0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t87 + 0x10;
            goto L_0x10000c50;
          }
          // b73 @0x10000480
          goto L_0x10000210;
        }
        // b54 @0x10000350
        // b63 @0x100003e0
        t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t80 = (*(uint32_t*)((uint32_t*)((t79 + t54))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t80;
        // b74 @0x10000490
        t83 = (*(uint8_t*)((uint8_t*)((t79 + 0x1))));
        // b86 @0x10000550
        (*(uint8_t*)((uint8_t*)((t57 + t54)))) = (uint8_t)(t80);
        // b97 @0x10000600
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t57 + 0x2;
        // b109 @0x100006c0
        (*(uint8_t*)((uint8_t*)((t57 + 0x1)))) = t83;
        // b122 @0x10000790
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t59 - 0x2;
        // b132 @0x10000830
        // b144 @0x100008f0
        // b155 @0x100009a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t79 + 0x10;
        goto L_0x10000a40;
      }
      // b29 @0x100001c0
L_0x10000210:
      // b34 @0x10000210
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      goto L_0x10000270;
    }
    // b20 @0x10000130
    // b23 @0x10000160
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t54 | t58;
    if (0x10 > t58) {
      // b27 @0x100001a0
      t3 = 0x10;
L_0x100001f0:
      // b32 @0x100001f0
      t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      goto L_0x10000240;
    }
    // b26 @0x10000190
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t58 - 0x10;
    goto L_0x10000230;
L_0x10000020:
    // b3 @0x10000020
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3bb0;
    t0 = 0x8;
    t1 = 0x18;
    t2 = 0x181aa8;
L_0x10000040:
    // b5 @0x10000040
    _cse18 = __entry_x25 + 0xf0;
    t24 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xc8;
    t25 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
    _cse20 = __entry_x25 + 0xd8;
    t26 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
    _cse22 = __entry_x25 + 0xe8;
    t27 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
    _cse24 = __entry_x25 + 0xf8;
    t28 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
    t29 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
    t30 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
    t31 = (*(uint64_t*)((uint64_t*)((t24 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
    t32 = (*(uint64_t*)((uint64_t*)((t24 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
    t33 = (*(uint64_t*)((uint64_t*)((t24 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t33;
    t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t36;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t37 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, /*undef*/0x0, t1, /*undef*/0x0, t2);
    _cse25 = t28 + 0x10;
    t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%169)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000180:
      // b25 @0x10000180
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t61 = (*(uint8_t*)((uint8_t*)((t60 + t54))));
      // b30 @0x100001d0
      t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t54 | t62;
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t60 + 0x1;
      // b41 @0x10000280
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t67 + t54)))) = t61;
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t67 + 0x1;
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t62 - 0x1;
      // b67 @0x10000420
      if ((t54 | t62) != 0x1) {
        // b79 @0x100004e0
        // b91 @0x100005a0
        // b102 @0x10000650
        if (((t60 + 0x1) & 0x3) == 0x0) {
          // b115 @0x10000720
          t3 = 0xe0;
          goto L_0x100000e0;
        } else {
          // b116 @0x10000730
          continue;
        }
      } else {
        // b80 @0x100004f0
        t3 = 0xe0;
        goto L_0x100000e0;
      }
    }
    while (true) {
L_0x100007a0:
      // b123 @0x100007a0
      t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t102 = (*(uint32_t*)((uint32_t*)((t101 - 0xc))));
      // b133 @0x10000840
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b145 @0x10000900
      t111 = (*(uint32_t*)((uint32_t*)((t101 - 0x8))));
      // b156 @0x100009b0
      // b166 @0x10000a50
      t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t136 + t54)))) = (uint32_t)((((uint64_t)((t102 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t107) >> 0x8)) & 0xffffffff)));
      // b176 @0x10000af0
      // b186 @0x10000b90
      t146 = (*(uint32_t*)((uint32_t*)((t101 - 0x4))));
      // b193 @0x10000c00
      // b200 @0x10000c70
      (*(uint32_t*)((uint32_t*)((t136 + 0x4)))) = (uint32_t)((((uint64_t)((t111 << 0x18)) & 0xffffffff) | ((uint64_t)((t102 >> 0x8)) & 0xffffffff)));
      // b207 @0x10000ce0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t146 << 0x18)) & 0xffffffff;
      // b214 @0x10000d50
      t158 = (*(uint32_t*)((uint32_t*)((t101 + t54))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t158;
      // b220 @0x10000db0
      // b225 @0x10000e00
      (*(uint32_t*)((uint32_t*)((t136 + 0x8)))) = (uint32_t)((((uint64_t)((t146 << 0x18)) & 0xffffffff) | ((uint64_t)((t111 >> 0x8)) & 0xffffffff)));
      // b230 @0x10000e50
      _cse26 = (uint64_t)((t158 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse26;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse26 | ((uint64_t)((t146 >> 0x8)) & 0xffffffff);
      // b235 @0x10000ea0
      (*(uint32_t*)((uint32_t*)((t136 + 0xc)))) = (uint32_t)((((uint64_t)((t158 << 0x18)) & 0xffffffff) | ((uint64_t)((t146 >> 0x8)) & 0xffffffff)));
      // b240 @0x10000ef0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t136 + 0x10;
      // b244 @0x10000f30
      _cse27 = __entry_x25 + 0xe8;
      t165 = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t165 - 0x10;
      // b248 @0x10000f70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101 + 0x10;
      // b252 @0x10000fb0
      if ((t165 - 0x10) <= 0x12) {
        // b256 @0x10000ff0
        // b261 @0x10001040
        // b265 @0x10001080
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t59 - ((t59 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b269 @0x100010c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101 + 0x1;
        // b274 @0x10001110
L_0x10001150:
        // b278 @0x10001150
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t3 = 0x17d424;
        goto L_0x10000210;
      } else {
        // b257 @0x10001000
        continue;
      }
    }
    while (true) {
L_0x10000a40:
      // b165 @0x10000a40
      t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t135 = (*(uint32_t*)((uint32_t*)((t134 - 0xc))));
      // b175 @0x10000ae0
      t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b185 @0x10000b80
      t145 = (*(uint32_t*)((uint32_t*)((t134 - 0x8))));
      // b192 @0x10000bf0
      // b199 @0x10000c60
      t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t151 + t54)))) = (uint32_t)((((uint64_t)((t135 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t141) >> 0x10)) & 0xffffffff)));
      // b206 @0x10000cd0
      // b213 @0x10000d40
      t157 = (*(uint32_t*)((uint32_t*)((t134 - 0x4))));
      // b219 @0x10000da0
      // b224 @0x10000df0
      (*(uint32_t*)((uint32_t*)((t151 + 0x4)))) = (uint32_t)((((uint64_t)((t145 << 0x10)) & 0xffffffff) | ((uint64_t)((t135 >> 0x10)) & 0xffffffff)));
      // b229 @0x10000e40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t157 << 0x10)) & 0xffffffff;
      // b234 @0x10000e90
      t163 = (*(uint32_t*)((uint32_t*)((t134 + t54))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t163;
      // b239 @0x10000ee0
      // b243 @0x10000f20
      (*(uint32_t*)((uint32_t*)((t151 + 0x8)))) = (uint32_t)((((uint64_t)((t157 << 0x10)) & 0xffffffff) | ((uint64_t)((t145 >> 0x10)) & 0xffffffff)));
      // b247 @0x10000f60
      _cse28 = (uint64_t)((t163 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse28;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse28 | ((uint64_t)((t157 >> 0x10)) & 0xffffffff);
      // b251 @0x10000fa0
      (*(uint32_t*)((uint32_t*)((t151 + 0xc)))) = (uint32_t)((((uint64_t)((t163 << 0x10)) & 0xffffffff) | ((uint64_t)((t157 >> 0x10)) & 0xffffffff)));
      // b255 @0x10000fe0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t151 + 0x10;
      // b260 @0x10001030
      _cse29 = __entry_x25 + 0xe8;
      t169 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t169 - 0x10;
      // b264 @0x10001070
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t134 + 0x10;
      // b268 @0x100010b0
      if ((t169 - 0x10) <= 0x11) {
        // b272 @0x100010f0
        // b277 @0x10001140
        // b281 @0x10001180
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t59 - ((t59 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b284 @0x100011b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t134 + 0x2;
        goto L_0x10001150;
      } else {
        // b273 @0x10001100
        continue;
      }
    }
    while (true) {
L_0x10000c50:
      // b198 @0x10000c50
      t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t150 = (*(uint32_t*)((uint32_t*)((t149 - 0xc))));
      // b205 @0x10000cc0
      t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b212 @0x10000d30
      t156 = (*(uint32_t*)((uint32_t*)((t149 - 0x8))));
      // b218 @0x10000d90
      // b223 @0x10000de0
      t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t160 + t54)))) = (uint32_t)((((uint64_t)((t150 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t153) >> 0x18)) & 0xffffffff)));
      // b228 @0x10000e30
      // b233 @0x10000e80
      t162 = (*(uint32_t*)((uint32_t*)((t149 - 0x4))));
      // b238 @0x10000ed0
      // b242 @0x10000f10
      (*(uint32_t*)((uint32_t*)((t160 + 0x4)))) = (uint32_t)((((uint64_t)((t156 << 0x8)) & 0xffffffff) | ((uint64_t)((t150 >> 0x18)) & 0xffffffff)));
      // b246 @0x10000f50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t162 << 0x8)) & 0xffffffff;
      // b250 @0x10000f90
      t167 = (*(uint32_t*)((uint32_t*)((t149 + t54))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t167;
      // b254 @0x10000fd0
      // b259 @0x10001020
      (*(uint32_t*)((uint32_t*)((t160 + 0x8)))) = (uint32_t)((((uint64_t)((t162 << 0x8)) & 0xffffffff) | ((uint64_t)((t156 >> 0x18)) & 0xffffffff)));
      // b263 @0x10001060
      _cse30 = (uint64_t)((t167 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse30;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse30 | ((uint64_t)((t162 >> 0x18)) & 0xffffffff);
      // b267 @0x100010a0
      (*(uint32_t*)((uint32_t*)((t160 + 0xc)))) = (uint32_t)((((uint64_t)((t167 << 0x8)) & 0xffffffff) | ((uint64_t)((t162 >> 0x18)) & 0xffffffff)));
      // b271 @0x100010e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t160 + 0x10;
      // b276 @0x10001130
      _cse31 = __entry_x25 + 0xe8;
      t171 = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t171 - 0x10;
      // b280 @0x10001170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t149 + 0x10;
      // b283 @0x100011a0
      if ((t171 - 0x10) <= 0x10) {
        // b285 @0x100011c0
        // b287 @0x100011e0
        // b288 @0x100011f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t59 - ((t59 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b289 @0x10001200
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t149 + 0x3;
        // b290 @0x10001210
        goto L_0x10001150;
      } else {
        // b286 @0x100011d0
        continue;
      }
    }
L_0x10000270:
    // b40 @0x10000270
    if ((t64 & 0x10) != 0x0) {
      // b47 @0x100002e0
      // b56 @0x10000370
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t76 = (*(uint8_t*)((uint8_t*)((t75 + t54))));
      // b65 @0x10000400
      t81 = (*(uint8_t*)((uint8_t*)((t75 + 0x1))));
      // b76 @0x100004b0
      t84 = (*(uint8_t*)((uint8_t*)((t75 + 0x2))));
      // b88 @0x10000570
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t89 + t54)))) = t76;
      // b99 @0x10000620
      (*(uint8_t*)((uint8_t*)((t89 + 0x1)))) = t81;
      // b111 @0x100006e0
      t97 = (*(uint8_t*)((uint8_t*)((t75 + 0x3))));
      // b124 @0x100007b0
      (*(uint8_t*)((uint8_t*)((t89 + 0x2)))) = t84;
      // b134 @0x10000850
      t108 = (*(uint8_t*)((uint8_t*)((t75 + 0x4))));
      // b146 @0x10000910
      t112 = (*(uint8_t*)((uint8_t*)((t75 + 0x5))));
      // b157 @0x100009c0
      (*(uint8_t*)((uint8_t*)((t89 + 0x3)))) = t97;
      // b167 @0x10000a60
      t137 = (*(uint8_t*)((uint8_t*)((t75 + 0x6))));
      // b177 @0x10000b00
      (*(uint8_t*)((uint8_t*)((t89 + 0x4)))) = t108;
      (*(uint8_t*)((uint8_t*)((t89 + 0x5)))) = t112;
      // b187 @0x10000ba0
      t147 = (*(uint8_t*)((uint8_t*)((t75 + 0x7))));
      // b194 @0x10000c10
      (*(uint8_t*)((uint8_t*)((t89 + 0x6)))) = t137;
      // b201 @0x10000c80
      t152 = (*(uint8_t*)((uint8_t*)((t75 + 0x8))));
      // b208 @0x10000cf0
      t154 = (*(uint8_t*)((uint8_t*)((t75 + 0x9))));
      // b215 @0x10000d60
      (*(uint8_t*)((uint8_t*)((t89 + 0x7)))) = t147;
      // b221 @0x10000dc0
      t159 = (*(uint8_t*)((uint8_t*)((t75 + 0xa))));
      // b226 @0x10000e10
      (*(uint8_t*)((uint8_t*)((t89 + 0x8)))) = t152;
      (*(uint8_t*)((uint8_t*)((t89 + 0x9)))) = t154;
      // b231 @0x10000e60
      t161 = (*(uint8_t*)((uint8_t*)((t75 + 0xb))));
      // b236 @0x10000eb0
      (*(uint8_t*)((uint8_t*)((t89 + 0xa)))) = t159;
      // b241 @0x10000f00
      t164 = (*(uint8_t*)((uint8_t*)((t75 + 0xc))));
      // b245 @0x10000f40
      t166 = (*(uint8_t*)((uint8_t*)((t75 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t166;
      // b249 @0x10000f80
      (*(uint8_t*)((uint8_t*)((t89 + 0xb)))) = t161;
      // b253 @0x10000fc0
      t168 = (*(uint8_t*)((uint8_t*)((t75 + 0xe))));
      // b258 @0x10001010
      (*(uint8_t*)((uint8_t*)((t89 + 0xc)))) = t164;
      (*(uint8_t*)((uint8_t*)((t89 + 0xd)))) = t166;
      // b262 @0x10001050
      t170 = (*(uint8_t*)((uint8_t*)((t75 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t170;
      // b266 @0x10001090
      (*(uint8_t*)((uint8_t*)((t89 + 0xe)))) = t168;
      // b270 @0x100010d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t75 + 0x10;
      // b275 @0x10001120
      // b279 @0x10001160
      (*(uint8_t*)((uint8_t*)((t89 + 0xf)))) = t170;
      // b282 @0x10001190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54 | (t89 + 0x10);
      t3 = t170;
    } else {
      // b48 @0x100002f0
    }
    // b57 @0x10000380
    // b66 @0x10000410
    if ((t64 & 0x8) != 0x0) {
      // b77 @0x100004c0
      // b89 @0x10000580
      t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t91 = (*(uint8_t*)((uint8_t*)((t90 + t54))));
      // b100 @0x10000630
      t94 = (*(uint8_t*)((uint8_t*)((t90 + 0x1))));
      // b112 @0x100006f0
      t98 = (*(uint8_t*)((uint8_t*)((t90 + 0x2))));
      // b125 @0x100007c0
      t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t103 + t54)))) = t91;
      // b135 @0x10000860
      (*(uint8_t*)((uint8_t*)((t103 + 0x1)))) = t94;
      // b147 @0x10000920
      t113 = (*(uint8_t*)((uint8_t*)((t90 + 0x3))));
      // b158 @0x100009d0
      (*(uint8_t*)((uint8_t*)((t103 + 0x2)))) = t98;
      // b168 @0x10000a70
      t138 = (*(uint8_t*)((uint8_t*)((t90 + 0x4))));
      // b178 @0x10000b10
      t142 = (*(uint8_t*)((uint8_t*)((t90 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t142;
      // b188 @0x10000bb0
      (*(uint8_t*)((uint8_t*)((t103 + 0x3)))) = t113;
      // b195 @0x10000c20
      t148 = (*(uint8_t*)((uint8_t*)((t90 + 0x6))));
      // b202 @0x10000c90
      (*(uint8_t*)((uint8_t*)((t103 + 0x4)))) = t138;
      (*(uint8_t*)((uint8_t*)((t103 + 0x5)))) = t142;
      // b209 @0x10000d00
      t155 = (*(uint8_t*)((uint8_t*)((t90 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t155;
      // b216 @0x10000d70
      (*(uint8_t*)((uint8_t*)((t103 + 0x6)))) = t148;
      // b222 @0x10000dd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t90 + 0x8;
      // b227 @0x10000e20
      // b232 @0x10000e70
      (*(uint8_t*)((uint8_t*)((t103 + 0x7)))) = t155;
      // b237 @0x10000ec0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54 | (t103 + 0x8);
      t3 = t155;
    } else {
      // b78 @0x100004d0
    }
    // b90 @0x10000590
    // b101 @0x10000640
    if ((t64 & 0x4) != 0x0) {
      // b113 @0x10000700
      // b126 @0x100007d0
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t105 = (*(uint8_t*)((uint8_t*)((t104 + t54))));
      // b136 @0x10000870
      t109 = (*(uint8_t*)((uint8_t*)((t104 + 0x1))));
      // b148 @0x10000930
      t114 = (*(uint8_t*)((uint8_t*)((t104 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t114;
      // b159 @0x100009e0
      t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t130 + t54)))) = t105;
      // b169 @0x10000a80
      (*(uint8_t*)((uint8_t*)((t130 + 0x1)))) = t109;
      // b179 @0x10000b20
      t143 = (*(uint8_t*)((uint8_t*)((t104 + 0x3))));
      // b189 @0x10000bc0
      (*(uint8_t*)((uint8_t*)((t130 + 0x2)))) = t114;
      // b196 @0x10000c30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104 + 0x4;
      // b203 @0x10000ca0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t130 + 0x4;
      // b210 @0x10000d10
      (*(uint8_t*)((uint8_t*)((t130 + 0x3)))) = t143;
      // b217 @0x10000d80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54 | (t130 + 0x4);
      t3 = t143;
    } else {
      // b114 @0x10000710
    }
    // b127 @0x100007e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t64 & 0x2;
    // b137 @0x10000880
    if ((t64 & 0x2) != 0x0) {
      // b149 @0x10000940
      // b160 @0x100009f0
      t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t132 = (*(uint8_t*)((uint8_t*)((t131 + t54))));
      // b170 @0x10000a90
      t139 = (*(uint8_t*)((uint8_t*)((t131 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t139;
      // b180 @0x10000b30
      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t144 + t54)))) = t132;
      // b190 @0x10000bd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131 + 0x2;
      // b197 @0x10000c40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t144 + 0x2;
      // b204 @0x10000cb0
      (*(uint8_t*)((uint8_t*)((t144 + 0x1)))) = t139;
      // b211 @0x10000d20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54 | (t144 + 0x2);
      t3 = t139;
    } else {
      // b150 @0x10000950
    }
    // b161 @0x10000a00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t64 & 0x1;
    // b171 @0x10000aa0
    if ((t64 & 0x1) != 0x0) {
      // b181 @0x10000b40
      t8 = 0x1e5;
L_0x10000a20:
      // b163 @0x10000a20
      _cse32 = __entry_x25 + 0xc8;
      t133 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse32))) + t54))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t133;
      // b173 @0x10000ac0
      t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t140 + t54)))) = t133;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t3 = 0xc8;
      t4 = t140;
      t5 = 0x19;
      t6 = 0x273;
      t7 = 0x1b;
      goto L_0x10000980;
    }
    // b182 @0x10000b50
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
    t4 = 0x4;
    t5 = 0x1a;
    t6 = 0x1a;
    t7 = 0x1;
    t8 = 0x292;
L_0x10000980:
    // b153 @0x10000980
    _cse33 = __entry_x25 + 0xf0;
    t115 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xc8;
    t116 = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t116;
    _cse35 = __entry_x25 + 0xd8;
    t117 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t117;
    _cse37 = __entry_x25 + 0xe8;
    t118 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t118;
    _cse39 = __entry_x25 + 0xf8;
    t119 = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t119;
    t120 = (*(uint64_t*)((uint64_t*)((t115 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t115)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t120;
    t121 = (*(uint64_t*)((uint64_t*)((t115 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t121;
    t122 = (*(uint64_t*)((uint64_t*)((t115 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t122;
    t123 = (*(uint64_t*)((uint64_t*)((t115 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t123;
    t124 = (*(uint64_t*)((uint64_t*)((t115 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t124;
    t125 = (*(uint64_t*)((uint64_t*)((t115 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t115 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t125;
    t126 = (*(uint64_t*)((uint64_t*)((t115 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t115 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t126;
    t127 = (*(uint64_t*)((uint64_t*)((t115 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t115 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t127;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t115;
    t128 = sub_16e25c(__entry_x27, t3, 0x0, t4, t5, t6, t7, t8);
    _cse40 = t119 + 0x10;
    t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1185 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1183)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000230:
      // b36 @0x10000230
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t66 = (*(uint32_t*)((uint32_t*)((t65 + t54))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t66;
      // b42 @0x10000290
      t68 = (*(uint32_t*)((uint32_t*)((t65 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t68;
      t69 = (*(uint32_t*)((uint32_t*)((t65 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t69;
      // b50 @0x10000310
      t72 = (*(uint32_t*)((uint32_t*)((t65 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t72;
      // b59 @0x100003a0
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t77 + t54)))) = t66;
      // b68 @0x10000430
      (*(uint32_t*)((uint32_t*)((t77 + 0x4)))) = t68;
      (*(uint32_t*)((uint32_t*)((t77 + 0x8)))) = t69;
      // b81 @0x10000500
      (*(uint32_t*)((uint32_t*)((t77 + 0xc)))) = t72;
      // b92 @0x100005b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t65 + 0x10;
      // b103 @0x10000660
      _cse41 = __entry_x25 + 0xd0;
      t95 = (*(uint64_t*)((uint64_t*)(_cse41)));
      (*(uint64_t*)((uint64_t*)(_cse41))) = t95 - 0x10;
      // b117 @0x10000740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t77 + 0x10;
      // b128 @0x100007f0
      if ((t95 - 0x10) <= 0xf) {
        // b138 @0x10000890
        t3 = 0x17d424;
        goto L_0x100001f0;
      } else {
        // b139 @0x100008a0
        continue;
      }
    }
L_0x10000240:
    // b37 @0x10000240
    if ((t63 & 0x8) != 0x0) {
      // b43 @0x100002a0
      // b51 @0x10000320
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t74 = (*(uint32_t*)((uint32_t*)((t73 + t54))));
      // b60 @0x100003b0
      t78 = (*(uint32_t*)((uint32_t*)((t73 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t78;
      // b69 @0x10000440
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t82 + t54)))) = t74;
      // b82 @0x10000510
      (*(uint32_t*)((uint32_t*)((t82 + 0x4)))) = t78;
      // b93 @0x100005c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t82 + 0x8;
      // b104 @0x10000670
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73 + 0x8;
      t3 = 0x17d424;
    } else {
      // b44 @0x100002b0
    }
    // b52 @0x10000330
    // b61 @0x100003c0
    if ((t63 & 0x4) != 0x0) {
      // b70 @0x10000450
      // b83 @0x10000520
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t86 = (*(uint32_t*)((uint32_t*)((t85 + t54))));
      // b94 @0x100005d0
      t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t92 + t54)))) = t86;
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t92 + 0x4;
      // b118 @0x10000750
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85 + 0x4;
      t3 = t86;
    } else {
      // b71 @0x10000460
    }
    // b84 @0x10000530
    // b95 @0x100005e0
    if ((t63 & 0x2) != 0x0) {
      // b106 @0x10000690
      // b119 @0x10000760
      t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t100 = (*(uint8_t*)((uint8_t*)((t99 + t54))));
      // b129 @0x10000800
      t106 = (*(uint8_t*)((uint8_t*)((t99 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t106;
      // b140 @0x100008b0
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t110 + t54)))) = t100;
      // b151 @0x10000960
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99 + 0x2;
      // b162 @0x10000a10
      // b172 @0x10000ab0
      (*(uint8_t*)((uint8_t*)((t110 + 0x1)))) = t106;
      // b183 @0x10000b60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54 | (t110 + 0x2);
      t3 = t106;
    } else {
      // b107 @0x100006a0
    }
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63 & 0x1;
    // b130 @0x10000810
    if ((t63 & 0x1) != 0x0) {
      // b141 @0x100008c0
      // b152 @0x10000970
      t8 = 0xe;
      goto L_0x10000a20;
    } else {
      // b142 @0x100008d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t4 = 0xd6;
      t5 = 0x1c;
      t6 = 0x1a;
      t7 = 0x1;
      t8 = 0x292;
      goto L_0x10000980;
    }
  }
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3bb0;
  t0 = 0x6;
  t1 = 0x19;
  t2 = 0x292;
  goto L_0x10000040;
}
