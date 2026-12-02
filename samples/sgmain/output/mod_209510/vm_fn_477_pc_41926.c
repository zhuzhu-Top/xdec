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
  uint64_t t24, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t65, t66, t67, t68, t70, t73, t76, t78, t80, t82, t85;
  uint64_t t88, t90, t92, t93, t95, t98, t102, t104, t106, t107, t110, t113;
  uint64_t t118, t119, t120, t121, t122, t123, t124, t125, t126, t127, t128, t129;
  uint64_t t130, t131, t132, t133, t134, t137, t139, t143, t144, t147, t152, t154;
  uint64_t t156, t163, t168, t172, t174, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint32_t t25, t26, t27, t69, t71, t72, t74, t75, t77, t81, t83, t89;
  uint32_t t91, t105, t114, t138, t148, t149, t153, t159, t160, t161, t165, t166;
  uint32_t t170;
  uint8_t t64, t79, t84, t86, t87, t94, t96, t97, t99, t100, t101, t103;
  uint8_t t108, t109, t111, t112, t115, t116, t117, t135, t136, t140, t141, t142;
  uint8_t t145, t146, t150, t151, t155, t157, t158, t162, t164, t167, t169, t171;
  uint8_t t173;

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
  t25 = (*(uint32_t*)((uint32_t*)((t24 + 0x8))));
  // b2 @0x10000010
  (*(uint32_t*)((uint32_t*)((t24 + 0x14)))) = t25;
  // b3 @0x10000020
  t26 = (*(uint32_t*)((uint32_t*)((t24 + 0xc))));
  // b4 @0x10000030
  (*(uint32_t*)((uint32_t*)((t24 + 0x18)))) = t26;
  // b5 @0x10000040
  t27 = (*(uint32_t*)((uint32_t*)((t24 + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t27;
  // b6 @0x10000050
  (*(uint32_t*)((uint32_t*)((t24 + 0x10)))) = t27;
  // b7 @0x10000060
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t28 == 0x0) {
    goto L_0x10000080;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) != 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x20;
    t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42 | t28;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42 | t24;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3d40;
    // b15 @0x100000e0
    t43 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t42, t28);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a3d40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99d0;
    // b16 @0x100000f0
    _cse9 = __entry_x25 + 0x70;
    t44 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t44 - 0x80;
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t44 + 0x8)))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t44 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t44 + 0x18)))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t44 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t44 + 0x28)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t44 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t44 + 0x38)))) = t48;
    _cse10 = __entry_x25 + 0xc8;
    t49 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
    _cse12 = __entry_x25 + 0xd8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
    _cse14 = __entry_x25 + 0xe8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
    _cse16 = __entry_x25 + 0xf8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t55;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t44;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620a3d40;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b17 @0x10000100
    t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 | t58;
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b18 @0x10000110
      // b20 @0x10000130
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b22 @0x10000150
      if ((t59 & 0x3) != 0x0) {
        // b24 @0x10000170
        // b28 @0x100001b0
        goto L_0x100001e0;
      }
      // b25 @0x10000180
      t5 = 0xf;
      goto L_0x10000140;
    }
    // b19 @0x10000120
    t5 = 0x13;
L_0x10000140:
    // b21 @0x10000140
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b23 @0x10000160
    if ((t60 & 0x3) != 0x0) {
      // b27 @0x100001a0
      // b30 @0x100001d0
      t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (0x20 <= t62) {
        // b34 @0x10000210
        // b39 @0x10000260
        if ((t60 & 0x3) == 0x3) {
          // b45 @0x100002c0
          // b52 @0x10000330
          t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t74 = (*(uint32_t*)((uint32_t*)((t73 + t57))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t74;
          // b61 @0x100003c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t60 + 0x1;
          // b70 @0x10000450
          (*(uint8_t*)((uint8_t*)((t60 + t57)))) = (uint8_t)(t74);
          // b81 @0x10000500
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t62 - 0x1;
          // b93 @0x100005c0
          // b104 @0x10000670
          // b116 @0x10000730
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73 + 0x10;
          goto L_0x10000800;
        }
        // b44 @0x100002b0
        // b51 @0x10000320
        if ((t60 & 0x3) != 0x2) {
          // b59 @0x100003a0
          // b68 @0x10000430
          if ((t60 & 0x3) == 0x1) {
            // b78 @0x100004d0
            // b91 @0x100005a0
            t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t91 = (*(uint32_t*)((uint32_t*)((t90 + t57))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t91;
            // b102 @0x10000650
            t96 = (*(uint8_t*)((uint8_t*)((t90 + 0x1))));
            // b114 @0x10000710
            t99 = (*(uint8_t*)((uint8_t*)((t90 + 0x2))));
            // b127 @0x100007e0
            (*(uint8_t*)((uint8_t*)((t60 + t57)))) = (uint8_t)(t91);
            // b137 @0x10000880
            (*(uint8_t*)((uint8_t*)((t60 + 0x1)))) = t96;
            // b149 @0x10000940
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t60 + 0x3;
            // b160 @0x100009f0
            (*(uint8_t*)((uint8_t*)((t60 + 0x2)))) = t99;
            // b170 @0x10000a90
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t62 - 0x3;
            // b180 @0x10000b30
            // b190 @0x10000bd0
            // b197 @0x10000c40
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t90 + 0x10;
            goto L_0x10000cb0;
          }
          // b79 @0x100004e0
          goto L_0x10000270;
        }
        // b60 @0x100003b0
        // b69 @0x10000440
        t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t83 = (*(uint32_t*)((uint32_t*)((t82 + t57))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t83;
        // b80 @0x100004f0
        t86 = (*(uint8_t*)((uint8_t*)((t82 + 0x1))));
        // b92 @0x100005b0
        (*(uint8_t*)((uint8_t*)((t60 + t57)))) = (uint8_t)(t83);
        // b103 @0x10000660
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t60 + 0x2;
        // b115 @0x10000720
        (*(uint8_t*)((uint8_t*)((t60 + 0x1)))) = t86;
        // b128 @0x100007f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t62 - 0x2;
        // b138 @0x10000890
        // b150 @0x10000950
        // b161 @0x10000a00
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82 + 0x10;
        goto L_0x10000aa0;
      }
      // b35 @0x10000220
L_0x10000270:
      // b40 @0x10000270
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      goto L_0x100002d0;
    }
    // b26 @0x10000190
    // b29 @0x100001c0
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t57 | t61;
    if (0x10 > t61) {
      // b33 @0x10000200
      t5 = 0x10;
L_0x10000250:
      // b38 @0x10000250
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      goto L_0x100002a0;
    }
    // b32 @0x100001f0
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t61 - 0x10;
    goto L_0x10000290;
L_0x10000080:
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3d50;
    t0 = 0x181aa8;
    t1 = 0x8;
    t2 = 0x27f;
    t3 = 0x19;
    t4 = 0x1b;
L_0x100000a0:
    // b11 @0x100000a0
    _cse18 = __entry_x25 + 0xf0;
    t29 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
    _cse19 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
    _cse20 = __entry_x25 + 0xe8;
    t30 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
    _cse22 = __entry_x25 + 0xf8;
    t31 = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
    t32 = (*(uint64_t*)((uint64_t*)((t29 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t29)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
    t33 = (*(uint64_t*)((uint64_t*)((t29 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
    t34 = (*(uint64_t*)((uint64_t*)((t29 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((t29 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t29 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t29 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t39;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
    t40 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0xd8, t4);
    _cse23 = t31 + 0x10;
    t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %213 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%211)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x100001e0:
      // b31 @0x100001e0
      t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t64 = (*(uint8_t*)((uint8_t*)((t63 + t57))));
      // b36 @0x10000230
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t57 | t65;
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63 + 0x1;
      // b47 @0x100002e0
      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t70 + t57)))) = t64;
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70 + 0x1;
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t65 - 0x1;
      // b73 @0x10000480
      if ((t57 | t65) != 0x1) {
        // b85 @0x10000540
        // b97 @0x10000600
        // b108 @0x100006b0
        if (((t63 + 0x1) & 0x3) == 0x0) {
          // b121 @0x10000780
          t5 = 0xe0;
          goto L_0x10000140;
        } else {
          // b122 @0x10000790
          continue;
        }
      } else {
        // b86 @0x10000550
        t5 = 0xe0;
        goto L_0x10000140;
      }
    }
    while (true) {
L_0x10000800:
      // b129 @0x10000800
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t105 = (*(uint32_t*)((uint32_t*)((t104 - 0xc))));
      // b139 @0x100008a0
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b151 @0x10000960
      t114 = (*(uint32_t*)((uint32_t*)((t104 - 0x8))));
      // b162 @0x10000a10
      // b172 @0x10000ab0
      t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t139 + t57)))) = (uint32_t)((((uint64_t)((t105 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t110) >> 0x8)) & 0xffffffff)));
      // b182 @0x10000b50
      // b192 @0x10000bf0
      t149 = (*(uint32_t*)((uint32_t*)((t104 - 0x4))));
      // b199 @0x10000c60
      // b206 @0x10000cd0
      (*(uint32_t*)((uint32_t*)((t139 + 0x4)))) = (uint32_t)((((uint64_t)((t114 << 0x18)) & 0xffffffff) | ((uint64_t)((t105 >> 0x8)) & 0xffffffff)));
      // b213 @0x10000d40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t149 << 0x18)) & 0xffffffff;
      // b220 @0x10000db0
      t161 = (*(uint32_t*)((uint32_t*)((t104 + t57))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t161;
      // b226 @0x10000e10
      // b231 @0x10000e60
      (*(uint32_t*)((uint32_t*)((t139 + 0x8)))) = (uint32_t)((((uint64_t)((t149 << 0x18)) & 0xffffffff) | ((uint64_t)((t114 >> 0x8)) & 0xffffffff)));
      // b236 @0x10000eb0
      _cse24 = (uint64_t)((t161 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse24;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse24 | ((uint64_t)((t149 >> 0x8)) & 0xffffffff);
      // b241 @0x10000f00
      (*(uint32_t*)((uint32_t*)((t139 + 0xc)))) = (uint32_t)((((uint64_t)((t161 << 0x18)) & 0xffffffff) | ((uint64_t)((t149 >> 0x8)) & 0xffffffff)));
      // b246 @0x10000f50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t139 + 0x10;
      // b250 @0x10000f90
      _cse25 = __entry_x25 + 0xe8;
      t168 = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t168 - 0x10;
      // b254 @0x10000fd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104 + 0x10;
      // b258 @0x10001010
      if ((t168 - 0x10) <= 0x12) {
        // b262 @0x10001050
        // b267 @0x100010a0
        // b271 @0x100010e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t62 - ((t62 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b275 @0x10001120
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104 + 0x1;
        // b280 @0x10001170
L_0x100011b0:
        // b284 @0x100011b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t5 = 0x17d424;
        goto L_0x10000270;
      } else {
        // b263 @0x10001060
        continue;
      }
    }
    while (true) {
L_0x10000aa0:
      // b171 @0x10000aa0
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t138 = (*(uint32_t*)((uint32_t*)((t137 - 0xc))));
      // b181 @0x10000b40
      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b191 @0x10000be0
      t148 = (*(uint32_t*)((uint32_t*)((t137 - 0x8))));
      // b198 @0x10000c50
      // b205 @0x10000cc0
      t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t154 + t57)))) = (uint32_t)((((uint64_t)((t138 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t144) >> 0x10)) & 0xffffffff)));
      // b212 @0x10000d30
      // b219 @0x10000da0
      t160 = (*(uint32_t*)((uint32_t*)((t137 - 0x4))));
      // b225 @0x10000e00
      // b230 @0x10000e50
      (*(uint32_t*)((uint32_t*)((t154 + 0x4)))) = (uint32_t)((((uint64_t)((t148 << 0x10)) & 0xffffffff) | ((uint64_t)((t138 >> 0x10)) & 0xffffffff)));
      // b235 @0x10000ea0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t160 << 0x10)) & 0xffffffff;
      // b240 @0x10000ef0
      t166 = (*(uint32_t*)((uint32_t*)((t137 + t57))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t166;
      // b245 @0x10000f40
      // b249 @0x10000f80
      (*(uint32_t*)((uint32_t*)((t154 + 0x8)))) = (uint32_t)((((uint64_t)((t160 << 0x10)) & 0xffffffff) | ((uint64_t)((t148 >> 0x10)) & 0xffffffff)));
      // b253 @0x10000fc0
      _cse26 = (uint64_t)((t166 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse26;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse26 | ((uint64_t)((t160 >> 0x10)) & 0xffffffff);
      // b257 @0x10001000
      (*(uint32_t*)((uint32_t*)((t154 + 0xc)))) = (uint32_t)((((uint64_t)((t166 << 0x10)) & 0xffffffff) | ((uint64_t)((t160 >> 0x10)) & 0xffffffff)));
      // b261 @0x10001040
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t154 + 0x10;
      // b266 @0x10001090
      _cse27 = __entry_x25 + 0xe8;
      t172 = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t172 - 0x10;
      // b270 @0x100010d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137 + 0x10;
      // b274 @0x10001110
      if ((t172 - 0x10) <= 0x11) {
        // b278 @0x10001150
        // b283 @0x100011a0
        // b287 @0x100011e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t62 - ((t62 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b290 @0x10001210
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137 + 0x2;
        goto L_0x100011b0;
      } else {
        // b279 @0x10001160
        continue;
      }
    }
    while (true) {
L_0x10000cb0:
      // b204 @0x10000cb0
      t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t153 = (*(uint32_t*)((uint32_t*)((t152 - 0xc))));
      // b211 @0x10000d20
      t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b218 @0x10000d90
      t159 = (*(uint32_t*)((uint32_t*)((t152 - 0x8))));
      // b224 @0x10000df0
      // b229 @0x10000e40
      t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t163 + t57)))) = (uint32_t)((((uint64_t)((t153 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t156) >> 0x18)) & 0xffffffff)));
      // b234 @0x10000e90
      // b239 @0x10000ee0
      t165 = (*(uint32_t*)((uint32_t*)((t152 - 0x4))));
      // b244 @0x10000f30
      // b248 @0x10000f70
      (*(uint32_t*)((uint32_t*)((t163 + 0x4)))) = (uint32_t)((((uint64_t)((t159 << 0x8)) & 0xffffffff) | ((uint64_t)((t153 >> 0x18)) & 0xffffffff)));
      // b252 @0x10000fb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t165 << 0x8)) & 0xffffffff;
      // b256 @0x10000ff0
      t170 = (*(uint32_t*)((uint32_t*)((t152 + t57))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t170;
      // b260 @0x10001030
      // b265 @0x10001080
      (*(uint32_t*)((uint32_t*)((t163 + 0x8)))) = (uint32_t)((((uint64_t)((t165 << 0x8)) & 0xffffffff) | ((uint64_t)((t159 >> 0x18)) & 0xffffffff)));
      // b269 @0x100010c0
      _cse28 = (uint64_t)((t170 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse28;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse28 | ((uint64_t)((t165 >> 0x18)) & 0xffffffff);
      // b273 @0x10001100
      (*(uint32_t*)((uint32_t*)((t163 + 0xc)))) = (uint32_t)((((uint64_t)((t170 << 0x8)) & 0xffffffff) | ((uint64_t)((t165 >> 0x18)) & 0xffffffff)));
      // b277 @0x10001140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t163 + 0x10;
      // b282 @0x10001190
      _cse29 = __entry_x25 + 0xe8;
      t174 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t174 - 0x10;
      // b286 @0x100011d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t152 + 0x10;
      // b289 @0x10001200
      if ((t174 - 0x10) <= 0x10) {
        // b291 @0x10001220
        // b293 @0x10001240
        // b294 @0x10001250
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t62 - ((t62 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b295 @0x10001260
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t152 + 0x3;
        // b296 @0x10001270
        goto L_0x100011b0;
      } else {
        // b292 @0x10001230
        continue;
      }
    }
L_0x100002d0:
    // b46 @0x100002d0
    if ((t67 & 0x10) != 0x0) {
      // b53 @0x10000340
      // b62 @0x100003d0
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t79 = (*(uint8_t*)((uint8_t*)((t78 + t57))));
      // b71 @0x10000460
      t84 = (*(uint8_t*)((uint8_t*)((t78 + 0x1))));
      // b82 @0x10000510
      t87 = (*(uint8_t*)((uint8_t*)((t78 + 0x2))));
      // b94 @0x100005d0
      t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t92 + t57)))) = t79;
      // b105 @0x10000680
      (*(uint8_t*)((uint8_t*)((t92 + 0x1)))) = t84;
      // b117 @0x10000740
      t100 = (*(uint8_t*)((uint8_t*)((t78 + 0x3))));
      // b130 @0x10000810
      (*(uint8_t*)((uint8_t*)((t92 + 0x2)))) = t87;
      // b140 @0x100008b0
      t111 = (*(uint8_t*)((uint8_t*)((t78 + 0x4))));
      // b152 @0x10000970
      t115 = (*(uint8_t*)((uint8_t*)((t78 + 0x5))));
      // b163 @0x10000a20
      (*(uint8_t*)((uint8_t*)((t92 + 0x3)))) = t100;
      // b173 @0x10000ac0
      t140 = (*(uint8_t*)((uint8_t*)((t78 + 0x6))));
      // b183 @0x10000b60
      (*(uint8_t*)((uint8_t*)((t92 + 0x4)))) = t111;
      (*(uint8_t*)((uint8_t*)((t92 + 0x5)))) = t115;
      // b193 @0x10000c00
      t150 = (*(uint8_t*)((uint8_t*)((t78 + 0x7))));
      // b200 @0x10000c70
      (*(uint8_t*)((uint8_t*)((t92 + 0x6)))) = t140;
      // b207 @0x10000ce0
      t155 = (*(uint8_t*)((uint8_t*)((t78 + 0x8))));
      // b214 @0x10000d50
      t157 = (*(uint8_t*)((uint8_t*)((t78 + 0x9))));
      // b221 @0x10000dc0
      (*(uint8_t*)((uint8_t*)((t92 + 0x7)))) = t150;
      // b227 @0x10000e20
      t162 = (*(uint8_t*)((uint8_t*)((t78 + 0xa))));
      // b232 @0x10000e70
      (*(uint8_t*)((uint8_t*)((t92 + 0x8)))) = t155;
      (*(uint8_t*)((uint8_t*)((t92 + 0x9)))) = t157;
      // b237 @0x10000ec0
      t164 = (*(uint8_t*)((uint8_t*)((t78 + 0xb))));
      // b242 @0x10000f10
      (*(uint8_t*)((uint8_t*)((t92 + 0xa)))) = t162;
      // b247 @0x10000f60
      t167 = (*(uint8_t*)((uint8_t*)((t78 + 0xc))));
      // b251 @0x10000fa0
      t169 = (*(uint8_t*)((uint8_t*)((t78 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t169;
      // b255 @0x10000fe0
      (*(uint8_t*)((uint8_t*)((t92 + 0xb)))) = t164;
      // b259 @0x10001020
      t171 = (*(uint8_t*)((uint8_t*)((t78 + 0xe))));
      // b264 @0x10001070
      (*(uint8_t*)((uint8_t*)((t92 + 0xc)))) = t167;
      (*(uint8_t*)((uint8_t*)((t92 + 0xd)))) = t169;
      // b268 @0x100010b0
      t173 = (*(uint8_t*)((uint8_t*)((t78 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t173;
      // b272 @0x100010f0
      (*(uint8_t*)((uint8_t*)((t92 + 0xe)))) = t171;
      // b276 @0x10001130
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78 + 0x10;
      // b281 @0x10001180
      // b285 @0x100011c0
      (*(uint8_t*)((uint8_t*)((t92 + 0xf)))) = t173;
      // b288 @0x100011f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 | (t92 + 0x10);
      t5 = t173;
    } else {
      // b54 @0x10000350
    }
    // b63 @0x100003e0
    // b72 @0x10000470
    if ((t67 & 0x8) != 0x0) {
      // b83 @0x10000520
      // b95 @0x100005e0
      t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t94 = (*(uint8_t*)((uint8_t*)((t93 + t57))));
      // b106 @0x10000690
      t97 = (*(uint8_t*)((uint8_t*)((t93 + 0x1))));
      // b118 @0x10000750
      t101 = (*(uint8_t*)((uint8_t*)((t93 + 0x2))));
      // b131 @0x10000820
      t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t106 + t57)))) = t94;
      // b141 @0x100008c0
      (*(uint8_t*)((uint8_t*)((t106 + 0x1)))) = t97;
      // b153 @0x10000980
      t116 = (*(uint8_t*)((uint8_t*)((t93 + 0x3))));
      // b164 @0x10000a30
      (*(uint8_t*)((uint8_t*)((t106 + 0x2)))) = t101;
      // b174 @0x10000ad0
      t141 = (*(uint8_t*)((uint8_t*)((t93 + 0x4))));
      // b184 @0x10000b70
      t145 = (*(uint8_t*)((uint8_t*)((t93 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t145;
      // b194 @0x10000c10
      (*(uint8_t*)((uint8_t*)((t106 + 0x3)))) = t116;
      // b201 @0x10000c80
      t151 = (*(uint8_t*)((uint8_t*)((t93 + 0x6))));
      // b208 @0x10000cf0
      (*(uint8_t*)((uint8_t*)((t106 + 0x4)))) = t141;
      (*(uint8_t*)((uint8_t*)((t106 + 0x5)))) = t145;
      // b215 @0x10000d60
      t158 = (*(uint8_t*)((uint8_t*)((t93 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t158;
      // b222 @0x10000dd0
      (*(uint8_t*)((uint8_t*)((t106 + 0x6)))) = t151;
      // b228 @0x10000e30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93 + 0x8;
      // b233 @0x10000e80
      // b238 @0x10000ed0
      (*(uint8_t*)((uint8_t*)((t106 + 0x7)))) = t158;
      // b243 @0x10000f20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 | (t106 + 0x8);
      t5 = t158;
    } else {
      // b84 @0x10000530
    }
    // b96 @0x100005f0
    // b107 @0x100006a0
    if ((t67 & 0x4) != 0x0) {
      // b119 @0x10000760
      // b132 @0x10000830
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t108 = (*(uint8_t*)((uint8_t*)((t107 + t57))));
      // b142 @0x100008d0
      t112 = (*(uint8_t*)((uint8_t*)((t107 + 0x1))));
      // b154 @0x10000990
      t117 = (*(uint8_t*)((uint8_t*)((t107 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t117;
      // b165 @0x10000a40
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t133 + t57)))) = t108;
      // b175 @0x10000ae0
      (*(uint8_t*)((uint8_t*)((t133 + 0x1)))) = t112;
      // b185 @0x10000b80
      t146 = (*(uint8_t*)((uint8_t*)((t107 + 0x3))));
      // b195 @0x10000c20
      (*(uint8_t*)((uint8_t*)((t133 + 0x2)))) = t117;
      // b202 @0x10000c90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107 + 0x4;
      // b209 @0x10000d00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t133 + 0x4;
      // b216 @0x10000d70
      (*(uint8_t*)((uint8_t*)((t133 + 0x3)))) = t146;
      // b223 @0x10000de0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 | (t133 + 0x4);
      t5 = t146;
    } else {
      // b120 @0x10000770
    }
    // b133 @0x10000840
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t67 & 0x2;
    // b143 @0x100008e0
    if ((t67 & 0x2) != 0x0) {
      // b155 @0x100009a0
      // b166 @0x10000a50
      t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t135 = (*(uint8_t*)((uint8_t*)((t134 + t57))));
      // b176 @0x10000af0
      t142 = (*(uint8_t*)((uint8_t*)((t134 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t142;
      // b186 @0x10000b90
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t147 + t57)))) = t135;
      // b196 @0x10000c30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t134 + 0x2;
      // b203 @0x10000ca0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t147 + 0x2;
      // b210 @0x10000d10
      (*(uint8_t*)((uint8_t*)((t147 + 0x1)))) = t142;
      // b217 @0x10000d80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 | (t147 + 0x2);
      t5 = t142;
    } else {
      // b156 @0x100009b0
    }
    // b167 @0x10000a60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t67 & 0x1;
    // b177 @0x10000b00
    if ((t67 & 0x1) != 0x0) {
      // b187 @0x10000ba0
      t10 = 0x1e5;
L_0x10000a80:
      // b169 @0x10000a80
      _cse30 = __entry_x25 + 0xc8;
      t136 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse30))) + t57))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t136;
      // b179 @0x10000b20
      t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t143 + t57)))) = t136;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t5 = 0xc8;
      t6 = t143;
      t7 = 0x19;
      t8 = 0x273;
      t9 = 0x1b;
      goto L_0x100009e0;
    }
    // b188 @0x10000bb0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
    t6 = 0x4;
    t7 = 0x1a;
    t8 = 0x1a;
    t9 = 0x1;
    t10 = 0x292;
L_0x100009e0:
    // b159 @0x100009e0
    _cse31 = __entry_x25 + 0xf0;
    t118 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xc8;
    t119 = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t119;
    _cse33 = __entry_x25 + 0xd8;
    t120 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t120;
    _cse35 = __entry_x25 + 0xe8;
    t121 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t121;
    _cse37 = __entry_x25 + 0xf8;
    t122 = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t122;
    t123 = (*(uint64_t*)((uint64_t*)((t118 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t118)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t123;
    t124 = (*(uint64_t*)((uint64_t*)((t118 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t124;
    t125 = (*(uint64_t*)((uint64_t*)((t118 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t125;
    t126 = (*(uint64_t*)((uint64_t*)((t118 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t126;
    t127 = (*(uint64_t*)((uint64_t*)((t118 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t127;
    t128 = (*(uint64_t*)((uint64_t*)((t118 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t118 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = t128;
    t129 = (*(uint64_t*)((uint64_t*)((t118 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t118 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t129;
    t130 = (*(uint64_t*)((uint64_t*)((t118 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t118 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t130;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t118;
    t131 = sub_16e25c(__entry_x27, t5, 0x0, t6, t7, t8, t9, t10);
    _cse38 = t122 + 0x10;
    t132 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1227 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1225)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000290:
      // b42 @0x10000290
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t69 = (*(uint32_t*)((uint32_t*)((t68 + t57))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t69;
      // b48 @0x100002f0
      t71 = (*(uint32_t*)((uint32_t*)((t68 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t71;
      t72 = (*(uint32_t*)((uint32_t*)((t68 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t72;
      // b56 @0x10000370
      t75 = (*(uint32_t*)((uint32_t*)((t68 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t75;
      // b65 @0x10000400
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t80 + t57)))) = t69;
      // b74 @0x10000490
      (*(uint32_t*)((uint32_t*)((t80 + 0x4)))) = t71;
      (*(uint32_t*)((uint32_t*)((t80 + 0x8)))) = t72;
      // b87 @0x10000560
      (*(uint32_t*)((uint32_t*)((t80 + 0xc)))) = t75;
      // b98 @0x10000610
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68 + 0x10;
      // b109 @0x100006c0
      _cse39 = __entry_x25 + 0xd0;
      t98 = (*(uint64_t*)((uint64_t*)(_cse39)));
      (*(uint64_t*)((uint64_t*)(_cse39))) = t98 - 0x10;
      // b123 @0x100007a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80 + 0x10;
      // b134 @0x10000850
      if ((t98 - 0x10) <= 0xf) {
        // b144 @0x100008f0
        t5 = 0x17d424;
        goto L_0x10000250;
      } else {
        // b145 @0x10000900
        continue;
      }
    }
L_0x100002a0:
    // b43 @0x100002a0
    if ((t66 & 0x8) != 0x0) {
      // b49 @0x10000300
      // b57 @0x10000380
      t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t77 = (*(uint32_t*)((uint32_t*)((t76 + t57))));
      // b66 @0x10000410
      t81 = (*(uint32_t*)((uint32_t*)((t76 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t81;
      // b75 @0x100004a0
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t85 + t57)))) = t77;
      // b88 @0x10000570
      (*(uint32_t*)((uint32_t*)((t85 + 0x4)))) = t81;
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85 + 0x8;
      // b110 @0x100006d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76 + 0x8;
      t5 = 0x17d424;
    } else {
      // b50 @0x10000310
    }
    // b58 @0x10000390
    // b67 @0x10000420
    if ((t66 & 0x4) != 0x0) {
      // b76 @0x100004b0
      // b89 @0x10000580
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t89 = (*(uint32_t*)((uint32_t*)((t88 + t57))));
      // b100 @0x10000630
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t95 + t57)))) = t89;
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t95 + 0x4;
      // b124 @0x100007b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88 + 0x4;
      t5 = t89;
    } else {
      // b77 @0x100004c0
    }
    // b90 @0x10000590
    // b101 @0x10000640
    if ((t66 & 0x2) != 0x0) {
      // b112 @0x100006f0
      // b125 @0x100007c0
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t103 = (*(uint8_t*)((uint8_t*)((t102 + t57))));
      // b135 @0x10000860
      t109 = (*(uint8_t*)((uint8_t*)((t102 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t109;
      // b146 @0x10000910
      t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t113 + t57)))) = t103;
      // b157 @0x100009c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t102 + 0x2;
      // b168 @0x10000a70
      // b178 @0x10000b10
      (*(uint8_t*)((uint8_t*)((t113 + 0x1)))) = t109;
      // b189 @0x10000bc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 | (t113 + 0x2);
      t5 = t109;
    } else {
      // b113 @0x10000700
    }
    // b126 @0x100007d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t66 & 0x1;
    // b136 @0x10000870
    if ((t66 & 0x1) != 0x0) {
      // b147 @0x10000920
      // b158 @0x100009d0
      t10 = 0xe;
      goto L_0x10000a80;
    } else {
      // b148 @0x10000930
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
      t6 = 0xd6;
      t7 = 0x1c;
      t8 = 0x1a;
      t9 = 0x1;
      t10 = 0x292;
      goto L_0x100009e0;
    }
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3d50;
  t0 = 0x249;
  t1 = 0x6;
  t2 = 0x0;
  t3 = 0x187594;
  t4 = 0x173;
  goto L_0x100000a0;
}
