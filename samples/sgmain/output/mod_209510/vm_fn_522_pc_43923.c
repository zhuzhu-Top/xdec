#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t55, t56, t57, t58, t60, t61, t62, t65, t66;
  uint64_t t67, t69, t70, t71, t73, t74, t75, t76, t77, t80, t81, t83;
  uint64_t t84, t85, t87, t90, t91, t92, t95, t96, t98, t100, t101, t102;
  uint64_t t103, t105, t107, t110, t112, t128, t130, t132, t134, t136, t140, t141;
  uint64_t t143, t146, t147, t151, t153, t156, t172, t174, t177, t180, t181, t183;
  uint64_t t184, t185, t187, t188, t189, t190, t191, t192, t195, t196, t197, t199;
  uint64_t t200, t201, t202, t203, t205, t206, t208, t210, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse11, _cse13, _cse14, _cse15, _cse17, _cse18;
  uint64_t _cse19, _cse21, _cse22, _cse23, _cse25, _cse26, _cse28, _cse31, _cse30, _cse35, _cse34, _cse32;
  uint64_t _cse40, _cse39, _cse37, _cse36, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse48, _cse47;
  uint64_t _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint8_t t26, t52, t53, t54, t59, t64, t154, t158, t193, t194, t198, t204;
  uint8_t t207, t209;
  uint32_t t63, t68, t72, t78, t79, t82, t86, t88, t89, t93, t94, t97;
  uint32_t t99, t104, t106, t108, t109, t111, t113, t114, t115, t116, t117, t118;
  uint32_t t119, t120, t121, t122, t123, t124, t125, t126, t127, t129, t131, t133;
  uint32_t t135, t137, t138, t139, t142, t144, t145, t148, t149, t150, t152, t155;
  uint32_t t157, t159, t160, t161, t162, t163, t164, t165, t166, t167, t168, t169;
  uint32_t t170, t171, t173, t175, t176, t178, t179, t182, t186, _cse10, _cse12, _cse16;
  uint32_t _cse20, _cse24, _cse27, _cse29, _cse33, _cse38;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0x2a0;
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
  t23 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffd60);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab940;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x31cb0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  // b2 @0x10000010
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t26 = (*(uint8_t*)((uint8_t*)((t24 + t25))));
  // b3 @0x10000020
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t25 | t27;
  if (t26 == 0x0) {
    // b4 @0x10000030
    // b6 @0x10000050
    t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t28 - 0x220)))) = t24;
    (*(uint64_t*)((uint64_t*)((t28 - 0x210)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t25;
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x1;
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x0;
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t28 - 0x100;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t28 - 0x200;
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x1b;
    goto L_0x10000150;
  }
  // b5 @0x10000040
  t0 = t25 | t27;
L_0x10000060:
  // b7 @0x10000060
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)(t29) << 0x3)) & 0xffffffff;
  // b9 @0x10000080
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(((uint32_t)(t29) << 0x3)) & 0xfff8;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xa;
  // b15 @0x100000e0
  if ((uint32_t)(((uint64_t)(((uint32_t)(t29) << 0x3)) & 0xfff8)) != 0x80) {
    // b17 @0x10000100
    // b20 @0x10000130
    if ((uint32_t)(((uint64_t)(((uint32_t)(t29) << 0x3)) & 0xfff8)) == 0x100) {
      // b24 @0x10000170
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xe;
      goto L_0x10000140;
    }
    // b23 @0x10000160
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xffffffffffffffff;
    // b31 @0x100001e0
    if ((uint32_t)(((uint64_t)(((uint32_t)(t29) << 0x3)) & 0xfff8)) == 0xc0) {
      // b34 @0x10000210
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xc;
      goto L_0x10000140;
    }
    goto L_0x10000220;
  }
  // b18 @0x10000110
L_0x10000140:
  // b21 @0x10000140
  // b25 @0x10000180
  // b29 @0x100001c0
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint32_t*)((uint32_t*)((t32 + 0x200)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))));
  // b32 @0x100001f0
  if ((uint32_t)(((uint64_t)(((uint32_t)(t29) >> 0x2)) & 0x7ff)) == 0x0) {
    // b37 @0x10000240
    t5 = 0x18;
L_0x10000290:
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffff;
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(((uint32_t)(t29) << 0x3)) & 0xffff;
    // b49 @0x10000300
    if ((uint32_t)(((uint64_t)(((uint32_t)(t29) << 0x3)) & 0xffff)) != 0x80) {
      // b52 @0x10000330
      // b56 @0x10000370
      if ((uint32_t)(((uint64_t)(((uint32_t)(t29) << 0x3)) & 0xffff)) != 0xc0) {
        // b60 @0x100003b0
        // b66 @0x10000410
        t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t55 | t32;
        if ((uint32_t)(((uint64_t)(((uint32_t)(t29) << 0x3)) & 0xffff)) == 0x100) {
          // b71 @0x10000460
          // b77 @0x100004c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t32 + t55))));
          // b83 @0x10000520
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620acab0;
          // b90 @0x10000590
          t69 = sub_16e2dc(__entry_x26, __entry_x27, 0x31cb4, 0x16, 0x19, 0x0, t55, t55 | t32);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t69;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620acad0;
          // b96 @0x100005f0
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t74 = sub_16e2dc(__entry_x26, __entry_x27, 0x31cdc, /*undef*/0x0, /*undef*/0x0, 0x21c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t74;
          t75 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t75 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          goto L_0x10000650;
        }
        // b72 @0x10000470
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad690;
        t6 = 0xc3;
        t7 = 0x19;
        t8 = 0x16;
        t9 = t55;
        t10 = t55 | t32;
        goto L_0x100004d0;
      }
      // b61 @0x100003c0
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t32 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad330;
      // b79 @0x100004e0
      t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x31cb4, 0x16, 0xc0, 0x0, t5, t0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t61;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad350;
      // b85 @0x10000540
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x31cdc, /*undef*/0x0, /*undef*/0x0, 0x21c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t65;
      t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t66 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      goto L_0x100005b0;
    }
    // b53 @0x10000340
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t32 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad010;
    // b68 @0x10000430
    t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x31cb4, 0x16, 0x80, 0x0, t5, t0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t56;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad030;
    // b74 @0x10000490
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x31cdc, /*undef*/0x0, /*undef*/0x0, 0x21c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t58 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    goto L_0x100004f0;
  }
  // b36 @0x10000230
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)((uint32_t)(((uint64_t)(((uint32_t)(t29) >> 0x2)) & 0x7ff))) & 0xffffffff;
  // b45 @0x100002c0
  _cse9 = (__entry_x25 + 0xc8);
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)(_cse9))) + 0x3;
  // b48 @0x100002f0
  t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t50 | t32;
  goto L_0x10000320;
  while (true) {
L_0x10000150:
    // b22 @0x10000150
    t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    (*(uint8_t*)((uint8_t*)(((t28 - 0x100) + t30)))) = (uint8_t)(t31);
    // b26 @0x10000190
    // b30 @0x100001d0
    // b33 @0x10000200
    // b38 @0x10000250
    t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint8_t*)((uint8_t*)(((t28 - 0x200) + (t31 & 0xff))))) = (uint8_t)(t33);
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t30 + 0x1;
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t33 + 0x1;
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(((uint32_t)(t31) << 0x1)) & 0xffffffff;
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t25 | 0x1b;
    // b58 @0x10000390
    if ((int32_t)(((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t31) << 0x18)) & 0xffffffff))) >> 0x18)) > (int32_t)(0xffffffff)) {
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
    }
    // b63 @0x100003e0
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((uint64_t)(((uint32_t)(t31) << 0x1)) & 0xffffffff) ^ t31) & 0xffffffff;
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (((((uint64_t)(((uint32_t)(t31) << 0x1)) & 0xffffffff) ^ t31) & 0xffffffff) ^ (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))))) & 0xffffffff;
    // b81 @0x10000500
    if ((t30 + 0x1) == 0x100) {
      // b87 @0x10000560
      // b94 @0x100005d0
      (*(uint64_t*)((uint64_t*)((t28 - 0x218)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((t28 - 0x208)))) = t25 | t27;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620abb30;
      // b100 @0x10000630
      t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x31cb4, t28, 0x1a, 0x17a1f4, t28, 0x2);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80;
      // b106 @0x10000690
      // b112 @0x100006f0
      t90 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint32_t*)((uint32_t*)((t80 + t90)))) = 0x1000000;
      // b118 @0x10000750
      // b125 @0x100007c0
      (*(uint32_t*)((uint32_t*)((t80 + 0x4)))) = 0x2000000;
      // b133 @0x10000840
      // b139 @0x100008a0
      (*(uint32_t*)((uint32_t*)((t80 + 0x8)))) = 0x4000000;
      // b145 @0x10000900
      // b151 @0x10000960
      (*(uint32_t*)((uint32_t*)((t80 + 0xc)))) = 0x8000000;
      // b157 @0x100009c0
      // b163 @0x10000a20
      (*(uint32_t*)((uint32_t*)((t80 + 0x10)))) = 0x10000000;
      // b169 @0x10000a80
      // b175 @0x10000ae0
      (*(uint32_t*)((uint32_t*)((t80 + 0x14)))) = 0x20000000;
      // b181 @0x10000b40
      // b187 @0x10000ba0
      (*(uint32_t*)((uint32_t*)((t80 + 0x18)))) = 0x40000000;
      // b193 @0x10000c00
      // b199 @0x10000c60
      (*(uint32_t*)((uint32_t*)((t80 + 0x1c)))) = 0x80000000;
      // b205 @0x10000cc0
      // b212 @0x10000d30
      (*(uint32_t*)((uint32_t*)((t80 + 0x20)))) = 0x1b000000;
      // b219 @0x10000da0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x36000000;
      // b226 @0x10000e10
      (*(uint32_t*)((uint32_t*)((t80 + 0x24)))) = 0x36000000;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620abd30;
      // b233 @0x10000e80
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t136 = sub_16e2dc(__entry_x26, __entry_x27, 0x31cdc, /*undef*/0x0, /*undef*/0x0, 0x24, t90, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t136;
      // b240 @0x10000ef0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x63;
      // b248 @0x10000f70
      t140 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint32_t*)((uint32_t*)((t136 + t140)))) = 0x63;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620abd70;
      // b255 @0x10000fe0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t143 = sub_16e2dc(__entry_x26, __entry_x27, 0x350e0, /*undef*/0x0, /*undef*/0x0, 0x63, t140, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t143;
      // b262 @0x10001050
      t146 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint32_t*)((uint32_t*)((t143 + 0x18c)))) = (uint32_t)(t146);
      // b269 @0x100010c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) + 0x4;
      // b275 @0x10001120
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x1;
      // b279 @0x10001160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x1;
      goto L_0x100011a0;
    } else {
      // b88 @0x10000570
      continue;
    }
  }
  while (true) {
L_0x100011a0:
    // b283 @0x100011a0
    t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    t154 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t153))));
    // b287 @0x100011e0
    // b291 @0x10001220
    t158 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + ((uint64_t)(t154) ^ 0xff)))));
    // b295 @0x10001260
    // b299 @0x100012a0
    // b304 @0x100012f0
    // b308 @0x10001330
    // b311 @0x10001360
    // b314 @0x10001390
    // b317 @0x100013c0
    // b320 @0x100013f0
    // b323 @0x10001420
    // b326 @0x10001450
    // b329 @0x10001480
    // b332 @0x100014b0
    // b335 @0x100014e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (uint64_t)(((uint32_t)(t158) >> 0x4)) & 0x1;
    // b338 @0x10001510
    _cse10 = t158;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse10 << 0x1)) & 0xffffffff) | ((uint64_t)((_cse10 >> 0x7)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse10 >> 0x6)) & 0x1))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse10 >> 0x5)) & 0x1))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse10 >> 0x4)) & 0x1);
    // b341 @0x10001540
    // b344 @0x10001570
    // b347 @0x100015a0
    // b350 @0x100015d0
    _cse12 = t158;
    _cse11 = ((uint64_t)((_cse12 << 0x1)) & 0xffffffff) | ((uint64_t)((_cse12 >> 0x7)) & 0xffffffff);
    _cse13 = ((uint64_t)(((uint32_t)(_cse11) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse12 >> 0x6)) & 0x1);
    _cse14 = ((uint64_t)(((uint32_t)(_cse13) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse12 >> 0x5)) & 0x1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((((((((((uint64_t)(t158) ^ _cse11) & 0xffffffff) ^ _cse13) & 0xffffffff) ^ _cse14) & 0xffffffff) ^ (((uint64_t)(((uint32_t)(_cse14) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse12 >> 0x4)) & 0x1))) & 0xffffffff) ^ 0x63) & 0xff;
    // b353 @0x10001600
    t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    _cse16 = t158;
    _cse15 = ((uint64_t)((_cse16 << 0x1)) & 0xffffffff) | ((uint64_t)((_cse16 >> 0x7)) & 0xffffffff);
    _cse17 = ((uint64_t)(((uint32_t)(_cse15) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse16 >> 0x6)) & 0x1);
    _cse18 = ((uint64_t)(((uint32_t)(_cse17) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse16 >> 0x5)) & 0x1);
    (*(uint32_t*)((uint32_t*)((t172 + t146)))) = (uint32_t)((((((((((((uint64_t)(t158) ^ _cse15) & 0xffffffff) ^ _cse17) & 0xffffffff) ^ _cse18) & 0xffffffff) ^ (((uint64_t)(((uint32_t)(_cse18) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse16 >> 0x4)) & 0x1))) & 0xffffffff) ^ 0x63) & 0xff));
    // b356 @0x10001630
    // b359 @0x10001660
    _cse20 = t158;
    _cse19 = ((uint64_t)((_cse20 << 0x1)) & 0xffffffff) | ((uint64_t)((_cse20 >> 0x7)) & 0xffffffff);
    _cse21 = ((uint64_t)(((uint32_t)(_cse19) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse20 >> 0x6)) & 0x1);
    _cse22 = ((uint64_t)(((uint32_t)(_cse21) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse20 >> 0x5)) & 0x1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((((((((((uint64_t)(t158) ^ _cse19) & 0xffffffff) ^ _cse21) & 0xffffffff) ^ _cse22) & 0xffffffff) ^ (((uint64_t)(((uint32_t)(_cse22) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse20 >> 0x4)) & 0x1))) & 0xffffffff) ^ 0x63) & 0xff) << 0x2;
    // b362 @0x10001690
    t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    _cse24 = t158;
    _cse23 = ((((uint64_t)((_cse24 << 0x1))) & 0xffffffff) | (((uint64_t)((_cse24 >> 0x7))) & 0xffffffff));
    _cse25 = ((((uint64_t)((((uint32_t)(_cse23)) << 0x1))) & 0xffffffff) | (((uint64_t)((_cse24 >> 0x6))) & 0x1));
    _cse26 = ((((uint64_t)((((uint32_t)(_cse25)) << 0x1))) & 0xffffffff) | (((uint64_t)((_cse24 >> 0x5))) & 0x1));
    (*(uint32_t*)((uint32_t*)((t143 + ((((((((((((uint64_t)(t158) ^ _cse23) & 0xffffffff) ^ _cse25) & 0xffffffff) ^ _cse26) & 0xffffffff) ^ (((uint64_t)(((uint32_t)(_cse26) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse24 >> 0x4)) & 0x1))) & 0xffffffff) ^ 0x63) & 0xff) << 0x2))))) = (uint32_t)(t174);
    // b365 @0x100016c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t153 + 0x1;
    // b368 @0x100016f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t172 + 0x4;
    // b371 @0x10001720
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t174 + 0x1;
    // b374 @0x10001750
    if ((t153 + 0x1) != 0x100) {
      // b378 @0x10001790
      // b382 @0x100017d0
      continue;
    } else {
      // b379 @0x100017a0
      // b383 @0x100017e0
      t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint8_t*)((uint8_t*)((t177 - 0x1f5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (*(uint8_t*)((uint8_t*)((t177 - 0x1f3))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint8_t*)((uint8_t*)((t177 - 0x1f7))));
      // b385 @0x10001800
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (*(uint8_t*)((uint8_t*)((t177 - 0x1f2))));
      // b387 @0x10001820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ac030;
      // b389 @0x10001840
      t180 = sub_16e2dc(__entry_x26, __entry_x27, 0x340e0, 0x11, 0xfffffffffffffe0e, 0x0, 0xfffffffffffffe09, 0x10);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t180;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ac050;
      // b391 @0x10001860
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t181 = sub_16e2dc(__entry_x26, __entry_x27, 0x344e0, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t181;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ac070;
      // b393 @0x10001880
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t183 = sub_16e2dc(__entry_x26, __entry_x27, 0x348e0, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t183;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ac090;
      // b395 @0x100018a0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t184 = sub_16e2dc(__entry_x26, __entry_x27, 0x34ce0, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t184;
      // b397 @0x100018c0
      t185 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t185;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ac0c0;
      // b399 @0x100018e0
      t187 = sub_16e2dc(__entry_x26, __entry_x27, 0x320e0, 0x21b, t185, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t187;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ac0e0;
      // b401 @0x10001900
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t188 = sub_16e2dc(__entry_x26, __entry_x27, 0x328e0, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t188;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ac100;
      // b403 @0x10001920
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t190 = sub_16e2dc(__entry_x26, __entry_x27, 0x330e0, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t190;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ac120;
      // b405 @0x10001940
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t191 = sub_16e2dc(__entry_x26, __entry_x27, 0x338e0, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t191;
      // b407 @0x10001960
      goto L_0x10001990;
    }
  }
  while (true) {
L_0x10001990:
    // b410 @0x10001990
    t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    t193 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) + t192))));
    // b412 @0x100019b0
    // b413 @0x100019c0
    // b414 @0x100019d0
    // b415 @0x100019e0
    // b416 @0x100019f0
    // b417 @0x10001a00
    // b418 @0x10001a10
    // b419 @0x10001a20
    // b420 @0x10001a30
    // b421 @0x10001a40
    // b422 @0x10001a50
    // b423 @0x10001a60
    // b424 @0x10001a70
    // b425 @0x10001a80
    _cse27 = t193;
    _cse28 = (((uint64_t)((_cse27 << 0x1)) & 0xfe) ^ ((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)((_cse27 << 0x18)) & 0xffffffff))) >> 0x1f))) & 0x1b)) & 0xffffffff;
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + t192)))) = (uint32_t)((((((uint64_t)((_cse27 << 0x10)) & 0xffffffff) | ((uint64_t)((_cse27 << 0x8)) & 0xffffffff)) | ((_cse28 ^ (uint64_t)(t193)) & 0xffffffff)) | ((uint64_t)(((uint32_t)(_cse28) << 0x18)) & 0xffffffff)));
    // b426 @0x10001a90
    // b427 @0x10001aa0
    // b428 @0x10001ab0
    _cse29 = t193;
    _cse31 = (((uint64_t)((_cse29 << 0x1)) & 0xfe) ^ ((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)((_cse29 << 0x18)) & 0xffffffff))) >> 0x1f))) & 0x1b)) & 0xffffffff;
    _cse30 = (_cse31 ^ (uint64_t)(t193)) & 0xffffffff;
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + t192)))) = (uint32_t)((((uint64_t)(((uint32_t)((((((uint64_t)((_cse29 << 0x10)) & 0xffffffff) | ((uint64_t)((_cse29 << 0x8)) & 0xffffffff)) | _cse30) | ((uint64_t)(((uint32_t)(_cse31) << 0x18)) & 0xffffffff))) >> 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse30) << 0x18)) & 0xffffffff)));
    // b429 @0x10001ac0
    // b430 @0x10001ad0
    // b431 @0x10001ae0
    _cse33 = t193;
    _cse35 = (((uint64_t)((_cse33 << 0x1)) & 0xfe) ^ ((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)((_cse33 << 0x18)) & 0xffffffff))) >> 0x1f))) & 0x1b)) & 0xffffffff;
    _cse34 = (_cse35 ^ (uint64_t)(t193)) & 0xffffffff;
    _cse32 = (uint64_t)(((uint32_t)((((((uint64_t)((_cse33 << 0x10)) & 0xffffffff) | ((uint64_t)((_cse33 << 0x8)) & 0xffffffff)) | _cse34) | ((uint64_t)(((uint32_t)(_cse35) << 0x18)) & 0xffffffff))) >> 0x8)) & 0xffffffff;
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) + t192)))) = (uint32_t)((((uint64_t)(((uint32_t)((_cse32 | ((uint64_t)(((uint32_t)(_cse34) << 0x18)) & 0xffffffff))) >> 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse32) << 0x18)) & 0xffffffff)));
    // b432 @0x10001af0
    t194 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) + t192))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t194;
    // b433 @0x10001b00
    // b434 @0x10001b10
    // b435 @0x10001b20
    _cse38 = t193;
    _cse40 = (((uint64_t)((_cse38 << 0x1)) & 0xfe) ^ ((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)((_cse38 << 0x18)) & 0xffffffff))) >> 0x1f))) & 0x1b)) & 0xffffffff;
    _cse39 = (_cse40 ^ (uint64_t)(t193)) & 0xffffffff;
    _cse37 = (uint64_t)(((uint32_t)((((((uint64_t)((_cse38 << 0x10)) & 0xffffffff) | ((uint64_t)((_cse38 << 0x8)) & 0xffffffff)) | _cse39) | ((uint64_t)(((uint32_t)(_cse40) << 0x18)) & 0xffffffff))) >> 0x8)) & 0xffffffff;
    _cse36 = (uint64_t)(((uint32_t)((_cse37 | ((uint64_t)(((uint32_t)(_cse39) << 0x18)) & 0xffffffff))) >> 0x8)) & 0xffffffff;
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t192)))) = (uint32_t)((((uint64_t)(((uint32_t)((_cse36 | ((uint64_t)(((uint32_t)(_cse37) << 0x18)) & 0xffffffff))) >> 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse36) << 0x18)) & 0xffffffff)));
    // b436 @0x10001b30
    t195 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t196 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse41 = t195 | t196;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = _cse41;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse41;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse41;
    // b437 @0x10001b40
    if (t194 != 0x0) {
      // b438 @0x10001b50
      // b440 @0x10001b70
      // b442 @0x10001b90
      t198 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + ((uint64_t)(t194) & 0xffffffff)))));
      // b444 @0x10001bb0
      t200 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b446 @0x10001bd0
      // b448 @0x10001bf0
      // b450 @0x10001c10
      // b452 @0x10001c30
      // b454 @0x10001c50
      // b456 @0x10001c70
      // b458 @0x10001c90
      t202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
      // b460 @0x10001cb0
      // b462 @0x10001cd0
      // b464 @0x10001cf0
      // b466 @0x10001d10
      // b468 @0x10001d30
      // b471 @0x10001d60
      // b473 @0x10001d80
      t203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      _cse42 = (uint64_t)(t198) + t202;
      t204 = (*(uint8_t*)((uint8_t*)((t203 + ((uint64_t)((uint32_t)((_cse42 - (((((uint64_t)((uint32_t)(_cse42)) & 0xffffffff) * 0x80808081) >> 0x27) * 0xff)))) & 0xffffffff)))));
      // b475 @0x10001da0
      // b477 @0x10001dc0
      // b479 @0x10001de0
      _cse43 = (uint64_t)(t198) + t200;
      t207 = (*(uint8_t*)((uint8_t*)((t203 + ((uint64_t)((uint32_t)((_cse43 - (((((uint64_t)((uint32_t)(_cse43)) & 0xffffffff) * 0x80808081) >> 0x27) * 0xff)))) & 0xffffffff)))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t207;
      // b481 @0x10001e00
      // b483 @0x10001e20
      t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      // b484 @0x10001e30
      // b485 @0x10001e40
      // b486 @0x10001e50
      // b487 @0x10001e60
      // b488 @0x10001e70
      // b489 @0x10001e80
      // b490 @0x10001e90
      _cse44 = (uint64_t)(t198) + t208;
      t209 = (*(uint8_t*)((uint8_t*)((t203 + ((uint64_t)((uint32_t)((_cse44 - (((((uint64_t)((uint32_t)(_cse44)) & 0xffffffff) * 0x80808081) >> 0x27) * 0xff)))) & 0xffffffff)))));
      // b491 @0x10001ea0
      t210 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(t198) + t210;
      // b492 @0x10001eb0
      // b493 @0x10001ec0
      // b494 @0x10001ed0
      // b495 @0x10001ee0
      // b496 @0x10001ef0
      // b497 @0x10001f00
      // b498 @0x10001f10
      _cse45 = (uint64_t)(t198) + t210;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint8_t*)((uint8_t*)((t203 + ((uint64_t)((uint32_t)((_cse45 - (((((uint64_t)((uint32_t)(_cse45)) & 0xffffffff) * 0x80808081) >> 0x27) * 0xff)))) & 0xffffffff)))));
      // b499 @0x10001f20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = (((uint64_t)(((uint32_t)(t204) << 0x8)) & 0xffffffff) | (uint64_t)(t207)) | ((uint64_t)(((uint32_t)(t209) << 0x10)) & 0xffffffff);
      // b500 @0x10001f30
    } else {
      // b439 @0x10001b60
    }
    // b441 @0x10001b80
    t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    // b443 @0x10001ba0
    t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    // b445 @0x10001bc0
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) + t192)))) = (uint32_t)((((uint64_t)(((uint32_t)(t197) << 0x18)) & 0xffffffff) | t199));
    // b447 @0x10001be0
    t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    // b449 @0x10001c00
    // b451 @0x10001c20
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) + t192)))) = (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t197) << 0x18)) & 0xffffffff) | t199)) >> 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t201) << 0x18)) & 0xffffffff)));
    // b453 @0x10001c40
    // b455 @0x10001c60
    // b457 @0x10001c80
    _cse46 = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t197) << 0x18)) & 0xffffffff) | t199)) >> 0x8)) & 0xffffffff;
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) + t192)))) = (uint32_t)((((uint64_t)(((uint32_t)((_cse46 | ((uint64_t)(((uint32_t)(t201) << 0x18)) & 0xffffffff))) >> 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse46) << 0x18)) & 0xffffffff)));
    // b459 @0x10001ca0
    // b461 @0x10001cc0
    // b463 @0x10001ce0
    _cse48 = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t197) << 0x18)) & 0xffffffff) | t199)) >> 0x8)) & 0xffffffff;
    _cse47 = (uint64_t)(((uint32_t)((_cse48 | ((uint64_t)(((uint32_t)(t201) << 0x18)) & 0xffffffff))) >> 0x8)) & 0xffffffff;
    (*(uint32_t*)((uint32_t*)((t191 + t192)))) = (uint32_t)((((uint64_t)(((uint32_t)((_cse47 | ((uint64_t)(((uint32_t)(_cse48) << 0x18)) & 0xffffffff))) >> 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse47) << 0x18)) & 0xffffffff)));
    // b465 @0x10001d00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t192 + 0x4;
    // b467 @0x10001d20
    if ((t192 + 0x4) == 0x400) {
      // b469 @0x10001d40
      // b472 @0x10001d70
      // b474 @0x10001d90
      t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      t206 = (*(uint64_t*)((uint64_t*)((t205 - 0x220))));
      // b476 @0x10001db0
      (*(uint8_t*)((uint8_t*)((t206 + t195)))) = 0x1;
      // b478 @0x10001dd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t205 - 0x208))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t205 - 0x210))));
      // b480 @0x10001df0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t205 - 0x218))));
      // b482 @0x10001e10
      t0 = 0xfffffffffffffdf8;
      goto L_0x10000060;
    } else {
      // b470 @0x10001d50
      continue;
    }
  }
L_0x10000220:
  // b35 @0x10000220
  t1 = 0xc0;
  t2 = (uint64_t)(((uint32_t)(t29) << 0x3)) & 0xfff8;
  t3 = 0x1d;
  t4 = 0x184;
L_0x10000270:
  // b40 @0x10000270
  t34 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ae080;
  // b44 @0x100002b0
  _cse49 = __entry_x25 + 0xf0;
  t36 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xc8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t34 | t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
  _cse51 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t35;
  _cse52 = __entry_x25 + 0xe8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t38;
  _cse54 = __entry_x25 + 0xf8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t36 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t36 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t36 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t36 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t36 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t36 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t36 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t36 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t36 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t36 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t36 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t36;
  t48 = sub_16e25c(__entry_x27, t1, 0x0, t2, t3, t4, t35, t0);
  _cse55 = t39 + 0x10;
  t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %385 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%383)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000320:
    // b51 @0x10000320
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t52 = (*(uint8_t*)((uint8_t*)((t51 - 0x3))));
    // b55 @0x10000360
    t53 = (*(uint8_t*)((uint8_t*)((t51 - 0x2))));
    // b59 @0x100003a0
    // b65 @0x10000400
    t54 = (*(uint8_t*)((uint8_t*)((t51 - 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t54;
    // b70 @0x10000450
    // b76 @0x100004b0
    t59 = (*(uint8_t*)((uint8_t*)((t51 + t50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t59;
    // b82 @0x10000510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(((uint32_t)(t54) << 0x8)) & 0xffffffff;
    // b89 @0x10000580
    // b95 @0x100005e0
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t73 + t50)))) = (uint32_t)((((((uint64_t)(((uint32_t)(t53) << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t52) << 0x18)) & 0xffffffff)) | ((uint64_t)(((uint32_t)(t54) << 0x8)) & 0xffffffff)) | (uint64_t)(t59)));
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51 + 0x4;
    // b107 @0x100006a0
    _cse56 = __entry_x25 + 0xd0;
    t84 = (*(uint64_t*)((uint64_t*)(_cse56)));
    (*(uint64_t*)((uint64_t*)(_cse56))) = t84 - 0x1;
    // b113 @0x10000700
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73 + 0x4;
    // b119 @0x10000760
    if ((t84 - 0x1) == 0x0) {
      // b126 @0x100007d0
      t5 = 0x1b;
      t0 = 0x2a0;
      goto L_0x10000290;
    } else {
      // b127 @0x100007e0
      continue;
    }
  }
  while (true) {
L_0x100004f0:
    // b80 @0x100004f0
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t63 = (*(uint32_t*)((uint32_t*)((t62 + 0xc))));
    // b86 @0x10000550
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t68 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t67))));
    // b93 @0x100005c0
    // b99 @0x10000620
    t79 = (*(uint32_t*)((uint32_t*)((t57 + (((uint64_t)((uint32_t)(((uint64_t)((t63 >> 0x10)) & 0xff))) & 0xffffffff) << 0x2)))));
    // b105 @0x10000680
    // b111 @0x100006e0
    t89 = (*(uint32_t*)((uint32_t*)((t57 + (((uint64_t)((uint32_t)(((uint64_t)((t63 >> 0x8)) & 0xff))) & 0xffffffff) << 0x2)))));
    // b117 @0x10000740
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b124 @0x100007b0
    // b132 @0x10000830
    // b138 @0x10000890
    // b144 @0x100008f0
    // b150 @0x10000950
    t106 = (*(uint32_t*)((uint32_t*)((t57 + (((uint64_t)((uint32_t)(((uint64_t)(t63) & 0xff))) & 0xffffffff) << 0x2)))));
    // b156 @0x100009b0
    t109 = (*(uint32_t*)((uint32_t*)((t57 + (((uint64_t)((uint32_t)(((uint64_t)((t63 >> 0x18)) & 0xffffffff))) & 0xffffffff) << 0x2)))));
    // b162 @0x10000a10
    // b168 @0x10000a70
    // b174 @0x10000ad0
    // b180 @0x10000b30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((((((((((uint64_t)(t68) ^ t92) & 0xffffffff) ^ ((uint64_t)((t79 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t89 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t106 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t109)) & 0xffffffff;
    // b186 @0x10000b90
    (*(uint32_t*)((uint32_t*)((t62 + 0x10)))) = (uint32_t)((((((((((((uint64_t)(t68) ^ t92) & 0xffffffff) ^ ((uint64_t)((t79 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t89 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t106 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t109)) & 0xffffffff));
    // b192 @0x10000bf0
    t122 = (*(uint32_t*)((uint32_t*)((t62 + 0x4))));
    // b198 @0x10000c50
    // b204 @0x10000cb0
    (*(uint32_t*)((uint32_t*)((t62 + 0x14)))) = (uint32_t)((((uint64_t)(t122) ^ (((((((((((uint64_t)(t68) ^ t92) & 0xffffffff) ^ ((uint64_t)((t79 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t89 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t106 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t109)) & 0xffffffff)) & 0xffffffff));
    // b211 @0x10000d20
    t125 = (*(uint32_t*)((uint32_t*)((t62 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t125;
    // b218 @0x10000d90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t62 + 0x10;
    // b225 @0x10000e00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)(t125) ^ (((uint64_t)(t122) ^ (((((((((((uint64_t)(t68) ^ t92) & 0xffffffff) ^ ((uint64_t)((t79 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t89 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t106 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t109)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff;
    // b232 @0x10000e70
    (*(uint32_t*)((uint32_t*)((t62 + 0x18)))) = (uint32_t)((((uint64_t)(t125) ^ (((uint64_t)(t122) ^ (((((((((((uint64_t)(t68) ^ t92) & 0xffffffff) ^ ((uint64_t)((t79 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t89 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t106 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t109)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff));
    // b239 @0x10000ee0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((((uint64_t)(t125) ^ (((uint64_t)(t122) ^ (((((((((((uint64_t)(t68) ^ t92) & 0xffffffff) ^ ((uint64_t)((t79 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t89 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t106 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t109)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t63)) & 0xffffffff;
    // b247 @0x10000f60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t67 + 0x4;
    // b254 @0x10000fd0
    (*(uint32_t*)((uint32_t*)((t62 + 0x1c)))) = (uint32_t)((((((uint64_t)(t125) ^ (((uint64_t)(t122) ^ (((((((((((uint64_t)(t68) ^ t92) & 0xffffffff) ^ ((uint64_t)((t79 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t89 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t106 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t109)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t63)) & 0xffffffff));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t58 | (t62 + 0x10);
    // b261 @0x10001040
    if ((t67 + 0x4) != 0x28) {
      // b267 @0x100010a0
      // b274 @0x10001110
      continue;
    } else {
      // b268 @0x100010b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad690;
      t6 = 0x3b;
      t7 = 0x0;
      t8 = 0x19;
      t9 = t62 + 0x10;
      t10 = 0x1c;
L_0x100004d0:
      // b78 @0x100004d0
      t60 = sub_16e2dc(__entry_x26, __entry_x27, 0x320dc, t6, t7, t8, t9, t10);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t60;
      // b84 @0x10000530
      t64 = (*(uint8_t*)((uint8_t*)((t60 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t64;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad6c0;
      // b91 @0x100005a0
      t70 = sub_16e2dc(__entry_x26, __entry_x27, 0x324e0, (uint64_t)(t64), t60, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t70;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad6e0;
      // b97 @0x10000600
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t76 = sub_16e2dc(__entry_x26, __entry_x27, 0x32ce0, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t76;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad700;
      // b103 @0x10000660
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t83 = sub_16e2dc(__entry_x26, __entry_x27, 0x334e0, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad720;
      // b109 @0x100006c0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t87 = sub_16e2dc(__entry_x26, __entry_x27, 0x33ce0, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t87;
      // b115 @0x10000720
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if ((uint32_t)(t91) == 0x0) {
        // b121 @0x10000780
        // b129 @0x10000800
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad770;
        // b135 @0x10000860
        t100 = sub_16e2dc(__entry_x26, __entry_x27, 0x31cdc, t91, 0x18, 0x0, 0x180ec0);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t100;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad790;
        // b141 @0x100008c0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t103 = sub_16e2dc(__entry_x26, __entry_x27, 0x320e0, /*undef*/0x0, /*undef*/0x0, 0x21b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t103;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad7b0;
        // b147 @0x10000920
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t105 = sub_16e2dc(__entry_x26, __entry_x27, 0x328e0, /*undef*/0x0, /*undef*/0x0, 0x21b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t105;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad7d0;
        // b153 @0x10000980
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t107 = sub_16e2dc(__entry_x26, __entry_x27, 0x330e0, /*undef*/0x0, /*undef*/0x0, 0x21b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t107;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad7f0;
        // b159 @0x100009e0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t110 = sub_16e2dc(__entry_x26, __entry_x27, 0x338e0, /*undef*/0x0, /*undef*/0x0, 0x21b);
        goto L_0x10000a40;
      } else {
        // b122 @0x10000790
L_0x10000810:
        // b130 @0x10000810
        t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        t96 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t97 = (*(uint32_t*)((uint32_t*)((t95 + t96))));
        // b136 @0x10000870
        t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint32_t*)((uint32_t*)((t101 + 0x100)))) = t97;
        // b142 @0x100008d0
        t104 = (*(uint32_t*)((uint32_t*)((t95 + 0x4))));
        // b148 @0x10000930
        (*(uint32_t*)((uint32_t*)((t101 + 0x104)))) = t104;
        // b154 @0x10000990
        t108 = (*(uint32_t*)((uint32_t*)((t95 + 0x8))));
        // b160 @0x100009f0
        (*(uint32_t*)((uint32_t*)((t101 + 0x108)))) = t108;
        // b166 @0x10000a50
        t114 = (*(uint32_t*)((uint32_t*)((t95 + 0xc))));
        // b172 @0x10000ab0
        (*(uint32_t*)((uint32_t*)((t101 + 0x10c)))) = t114;
        // b178 @0x10000b10
        t119 = (*(uint32_t*)((uint32_t*)((t101 + 0x200))));
        // b184 @0x10000b70
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t95 + 0x10;
        // b190 @0x10000bd0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t101 + 0x110;
        // b196 @0x10000c30
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t95 - 0x10;
        // b202 @0x10000c90
        if (0x2 <= t119) {
          // b208 @0x10000cf0
          // b215 @0x10000d60
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
          goto L_0x10000dd0;
        } else {
          // b209 @0x10000d00
L_0x10000d70:
          // b216 @0x10000d70
          t127 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t96))));
          // b223 @0x10000de0
          t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
          (*(uint32_t*)((uint32_t*)((t130 + t96)))) = t127;
          // b230 @0x10000e50
          t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
          t135 = (*(uint32_t*)((uint32_t*)((t134 - 0x1c))));
          // b237 @0x10000ec0
          (*(uint32_t*)((uint32_t*)((t130 + 0x4)))) = t135;
          // b245 @0x10000f40
          t138 = (*(uint32_t*)((uint32_t*)((t134 - 0x18))));
          // b252 @0x10000fb0
          (*(uint32_t*)((uint32_t*)((t130 + 0x8)))) = t138;
          // b259 @0x10001020
          t145 = (*(uint32_t*)((uint32_t*)((t134 - 0x14))));
          // b265 @0x10001080
          (*(uint32_t*)((uint32_t*)((t130 + 0xc)))) = t145;
          // b272 @0x100010f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t96;
          t1 = 0x179b24;
          t2 = 0x221;
          t3 = t96;
          t4 = 0x0;
          t0 = 0x18;
          goto L_0x10000270;
        }
      }
    }
  }
  while (true) {
L_0x100005b0:
    // b92 @0x100005b0
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t72 = (*(uint32_t*)((uint32_t*)((t71 + 0x14))));
    // b98 @0x10000610
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t78 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t77))));
    // b104 @0x10000670
    // b110 @0x100006d0
    t88 = (*(uint32_t*)((uint32_t*)((t65 + (((uint64_t)((uint32_t)(((uint64_t)((t72 >> 0x10)) & 0xff))) & 0xffffffff) << 0x2)))));
    // b116 @0x10000730
    // b123 @0x100007a0
    t94 = (*(uint32_t*)((uint32_t*)((t65 + (((uint64_t)((uint32_t)(((uint64_t)((t72 >> 0x8)) & 0xff))) & 0xffffffff) << 0x2)))));
    // b131 @0x10000820
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b137 @0x10000880
    // b143 @0x100008e0
    // b149 @0x10000940
    // b155 @0x100009a0
    // b161 @0x10000a00
    t111 = (*(uint32_t*)((uint32_t*)((t65 + (((uint64_t)((uint32_t)(((uint64_t)(t72) & 0xff))) & 0xffffffff) << 0x2)))));
    // b167 @0x10000a60
    t115 = (*(uint32_t*)((uint32_t*)((t65 + (((uint64_t)((uint32_t)(((uint64_t)((t72 >> 0x18)) & 0xffffffff))) & 0xffffffff) << 0x2)))));
    // b173 @0x10000ac0
    // b179 @0x10000b20
    // b185 @0x10000b80
    // b191 @0x10000be0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((((((((((uint64_t)(t78) ^ t98) & 0xffffffff) ^ ((uint64_t)((t88 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t94 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t111 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t115)) & 0xffffffff;
    // b197 @0x10000c40
    (*(uint32_t*)((uint32_t*)((t71 + 0x18)))) = (uint32_t)((((((((((((uint64_t)(t78) ^ t98) & 0xffffffff) ^ ((uint64_t)((t88 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t94 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t111 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t115)) & 0xffffffff));
    // b203 @0x10000ca0
    t124 = (*(uint32_t*)((uint32_t*)((t71 + 0x4))));
    // b210 @0x10000d10
    // b217 @0x10000d80
    (*(uint32_t*)((uint32_t*)((t71 + 0x1c)))) = (uint32_t)((((uint64_t)(t124) ^ (((((((((((uint64_t)(t78) ^ t98) & 0xffffffff) ^ ((uint64_t)((t88 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t94 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t111 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t115)) & 0xffffffff)) & 0xffffffff));
    // b224 @0x10000df0
    t131 = (*(uint32_t*)((uint32_t*)((t71 + 0x8))));
    // b231 @0x10000e60
    // b238 @0x10000ed0
    (*(uint32_t*)((uint32_t*)((t71 + 0x20)))) = (uint32_t)((((uint64_t)(t131) ^ (((uint64_t)(t124) ^ (((((((((((uint64_t)(t78) ^ t98) & 0xffffffff) ^ ((uint64_t)((t88 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t94 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t111 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t115)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff));
    // b246 @0x10000f50
    t139 = (*(uint32_t*)((uint32_t*)((t71 + 0xc))));
    // b253 @0x10000fc0
    // b260 @0x10001030
    (*(uint32_t*)((uint32_t*)((t71 + 0x24)))) = (uint32_t)((((uint64_t)(t139) ^ (((uint64_t)(t131) ^ (((uint64_t)(t124) ^ (((((((((((uint64_t)(t78) ^ t98) & 0xffffffff) ^ ((uint64_t)((t88 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t94 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t111 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t115)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff));
    // b266 @0x10001090
    t149 = (*(uint32_t*)((uint32_t*)((t71 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t149;
    // b273 @0x10001100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t71 + 0x18;
    // b278 @0x10001150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)(t149) ^ (((uint64_t)(t139) ^ (((uint64_t)(t131) ^ (((uint64_t)(t124) ^ (((((((((((uint64_t)(t78) ^ t98) & 0xffffffff) ^ ((uint64_t)((t88 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t94 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t111 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t115)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff;
    // b282 @0x10001190
    (*(uint32_t*)((uint32_t*)((t71 + 0x28)))) = (uint32_t)((((uint64_t)(t149) ^ (((uint64_t)(t139) ^ (((uint64_t)(t131) ^ (((uint64_t)(t124) ^ (((((((((((uint64_t)(t78) ^ t98) & 0xffffffff) ^ ((uint64_t)((t88 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t94 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t111 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t115)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff));
    // b286 @0x100011d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((((uint64_t)(t149) ^ (((uint64_t)(t139) ^ (((uint64_t)(t131) ^ (((uint64_t)(t124) ^ (((((((((((uint64_t)(t78) ^ t98) & 0xffffffff) ^ ((uint64_t)((t88 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t94 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t111 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t115)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t72)) & 0xffffffff;
    // b290 @0x10001210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t77 + 0x4;
    // b294 @0x10001250
    (*(uint32_t*)((uint32_t*)((t71 + 0x2c)))) = (uint32_t)((((((uint64_t)(t149) ^ (((uint64_t)(t139) ^ (((uint64_t)(t131) ^ (((uint64_t)(t124) ^ (((((((((((uint64_t)(t78) ^ t98) & 0xffffffff) ^ ((uint64_t)((t88 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t94 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t111 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t115)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t72)) & 0xffffffff));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t66 | (t71 + 0x18);
    // b298 @0x10001290
    if ((t77 + 0x4) != 0x20) {
      // b302 @0x100012d0
      // b307 @0x10001320
      continue;
    } else {
      // b303 @0x100012e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad690;
      t6 = 0x3;
      t7 = 0x0;
      t8 = 0x19;
      t9 = t71 + 0x18;
      t10 = 0x2c;
      goto L_0x100004d0;
    }
  }
  while (true) {
L_0x10000650:
    // b102 @0x10000650
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t82 = (*(uint32_t*)((uint32_t*)((t81 + 0x1c))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t82;
    // b108 @0x100006b0
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t86 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t85))));
    // b114 @0x10000710
    // b120 @0x10000770
    t93 = (*(uint32_t*)((uint32_t*)((t74 + (((uint64_t)((uint32_t)(((uint64_t)((t82 >> 0x10)) & 0xff))) & 0xffffffff) << 0x2)))));
    // b128 @0x100007f0
    // b134 @0x10000850
    t99 = (*(uint32_t*)((uint32_t*)((t74 + (((uint64_t)((uint32_t)(((uint64_t)((t82 >> 0x8)) & 0xff))) & 0xffffffff) << 0x2)))));
    // b140 @0x100008b0
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b146 @0x10000910
    // b152 @0x10000970
    // b158 @0x100009d0
    // b164 @0x10000a30
    // b170 @0x10000a90
    t116 = (*(uint32_t*)((uint32_t*)((t74 + (((uint64_t)((uint32_t)(((uint64_t)(t82) & 0xff))) & 0xffffffff) << 0x2)))));
    // b176 @0x10000af0
    t117 = (*(uint32_t*)((uint32_t*)((t74 + (((uint64_t)((uint32_t)(((uint64_t)((t82 >> 0x18)) & 0xffffffff))) & 0xffffffff) << 0x2)))));
    // b182 @0x10000b50
    // b188 @0x10000bb0
    // b194 @0x10000c10
    // b200 @0x10000c70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((((((((((uint64_t)(t86) ^ t102) & 0xffffffff) ^ ((uint64_t)((t93 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t99 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t116 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t117)) & 0xffffffff;
    // b206 @0x10000cd0
    (*(uint32_t*)((uint32_t*)((t81 + 0x20)))) = (uint32_t)((((((((((((uint64_t)(t86) ^ t102) & 0xffffffff) ^ ((uint64_t)((t93 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t99 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t116 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t117)) & 0xffffffff));
    // b213 @0x10000d40
    t126 = (*(uint32_t*)((uint32_t*)((t81 + 0x4))));
    // b220 @0x10000db0
    // b227 @0x10000e20
    (*(uint32_t*)((uint32_t*)((t81 + 0x24)))) = (uint32_t)((((uint64_t)(t126) ^ (((((((((((uint64_t)(t86) ^ t102) & 0xffffffff) ^ ((uint64_t)((t93 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t99 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t116 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t117)) & 0xffffffff)) & 0xffffffff));
    // b234 @0x10000e90
    t137 = (*(uint32_t*)((uint32_t*)((t81 + 0x8))));
    // b241 @0x10000f00
    // b249 @0x10000f80
    (*(uint32_t*)((uint32_t*)((t81 + 0x28)))) = (uint32_t)((((uint64_t)(t137) ^ (((uint64_t)(t126) ^ (((((((((((uint64_t)(t86) ^ t102) & 0xffffffff) ^ ((uint64_t)((t93 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t99 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t116 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t117)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff));
    // b256 @0x10000ff0
    t144 = (*(uint32_t*)((uint32_t*)((t81 + 0xc))));
    // b263 @0x10001060
    // b270 @0x100010d0
    (*(uint32_t*)((uint32_t*)((t81 + 0x2c)))) = (uint32_t)((((uint64_t)(t144) ^ (((uint64_t)(t137) ^ (((uint64_t)(t126) ^ (((((((((((uint64_t)(t86) ^ t102) & 0xffffffff) ^ ((uint64_t)((t93 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t99 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t116 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t117)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff));
    // b276 @0x10001130
    t150 = (*(uint32_t*)((uint32_t*)((t81 + 0x10))));
    // b280 @0x10001170
    // b284 @0x100011b0
    t155 = (*(uint32_t*)((uint32_t*)((t74 + (((uint64_t)((uint32_t)(((uint64_t)(((uint32_t)((((uint64_t)(t144) ^ (((uint64_t)(t137) ^ (((uint64_t)(t126) ^ (((((((((((uint64_t)(t86) ^ t102) & 0xffffffff) ^ ((uint64_t)((t93 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t99 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t116 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t117)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) >> 0x18)) & 0xffffffff))) & 0xffffffff) << 0x2)))));
    // b288 @0x100011f0
    // b292 @0x10001230
    // b296 @0x10001270
    t159 = (*(uint32_t*)((uint32_t*)((t74 + (((uint64_t)((uint32_t)(((uint64_t)(((uint32_t)((((uint64_t)(t144) ^ (((uint64_t)(t137) ^ (((uint64_t)(t126) ^ (((((((((((uint64_t)(t86) ^ t102) & 0xffffffff) ^ ((uint64_t)((t93 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t99 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t116 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t117)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) >> 0x10)) & 0xff))) & 0xffffffff) << 0x2)))));
    // b300 @0x100012b0
    // b305 @0x10001300
    // b309 @0x10001340
    // b312 @0x10001370
    // b315 @0x100013a0
    // b318 @0x100013d0
    t163 = (*(uint32_t*)((uint32_t*)((t74 + (((uint64_t)((uint32_t)(((uint64_t)(((uint32_t)((((uint64_t)(t144) ^ (((uint64_t)(t137) ^ (((uint64_t)(t126) ^ (((((((((((uint64_t)(t86) ^ t102) & 0xffffffff) ^ ((uint64_t)((t93 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t99 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t116 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t117)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) >> 0x8)) & 0xff))) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t163;
    // b321 @0x10001400
    // b324 @0x10001430
    t165 = (*(uint32_t*)((uint32_t*)((t74 + (((uint64_t)((uint32_t)((((uint64_t)(t144) ^ (((uint64_t)(t137) ^ (((uint64_t)(t126) ^ (((((((((((uint64_t)(t86) ^ t102) & 0xffffffff) ^ ((uint64_t)((t93 << 0x18)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t99 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t116 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t117)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff)) & 0xff))) & 0xffffffff) << 0x2)))));
    // b327 @0x10001460
    // b330 @0x10001490
    // b333 @0x100014c0
    // b336 @0x100014f0
    // b339 @0x10001520
    (*(uint32_t*)((uint32_t*)((t81 + 0x30)))) = (uint32_t)(((((((((((uint64_t)((t155 << 0x18)) & 0xffffffff) ^ (uint64_t)(t150)) & 0xffffffff) ^ ((uint64_t)((t159 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t163 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t165)) & 0xffffffff));
    // b342 @0x10001550
    t168 = (*(uint32_t*)((uint32_t*)((t81 + 0x14))));
    // b345 @0x10001580
    // b348 @0x100015b0
    (*(uint32_t*)((uint32_t*)((t81 + 0x34)))) = (uint32_t)((((uint64_t)(t168) ^ ((((((((((uint64_t)((t155 << 0x18)) & 0xffffffff) ^ (uint64_t)(t150)) & 0xffffffff) ^ ((uint64_t)((t159 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t163 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t165)) & 0xffffffff)) & 0xffffffff));
    // b351 @0x100015e0
    t170 = (*(uint32_t*)((uint32_t*)((t81 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t170;
    // b354 @0x10001610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t81 + 0x20;
    // b357 @0x10001640
    // b360 @0x10001670
    (*(uint32_t*)((uint32_t*)((t81 + 0x38)))) = (uint32_t)((((uint64_t)(t170) ^ (((uint64_t)(t168) ^ ((((((((((uint64_t)((t155 << 0x18)) & 0xffffffff) ^ (uint64_t)(t150)) & 0xffffffff) ^ ((uint64_t)((t159 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t163 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t165)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff));
    // b363 @0x100016a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((((uint64_t)(t170) ^ (((uint64_t)(t168) ^ ((((((((((uint64_t)((t155 << 0x18)) & 0xffffffff) ^ (uint64_t)(t150)) & 0xffffffff) ^ ((uint64_t)((t159 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t163 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t165)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t82)) & 0xffffffff;
    // b366 @0x100016d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85 + 0x4;
    // b369 @0x10001700
    (*(uint32_t*)((uint32_t*)((t81 + 0x3c)))) = (uint32_t)((((((uint64_t)(t170) ^ (((uint64_t)(t168) ^ ((((((((((uint64_t)((t155 << 0x18)) & 0xffffffff) ^ (uint64_t)(t150)) & 0xffffffff) ^ ((uint64_t)((t159 << 0x10)) & 0xffffffff)) & 0xffffffff) ^ ((uint64_t)((t163 << 0x8)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t165)) & 0xffffffff)) & 0xffffffff)) & 0xffffffff) ^ (uint64_t)(t82)) & 0xffffffff));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t75 | (t81 + 0x20);
    // b372 @0x10001730
    if ((t85 + 0x4) == 0x1c) {
      // b375 @0x10001760
      // b380 @0x100017b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ad690;
      t6 = 0x18;
      t7 = 0x0;
      t8 = 0x18ac04;
      t9 = 0x6b;
      t10 = 0x3c;
      goto L_0x100004d0;
    } else {
      // b376 @0x10001770
      continue;
    }
  }
  while (true) {
L_0x10000a40:
    // b165 @0x10000a40
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    t113 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) + t112))));
    // b171 @0x10000aa0
    // b177 @0x10000b00
    t118 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) + ((uint64_t)(t113) << 0x2)))));
    // b183 @0x10000b60
    t120 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + ((uint64_t)(t113) << 0x2)))));
    // b189 @0x10000bc0
    t121 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + ((uint64_t)(t113) << 0x2)))));
    // b195 @0x10000c20
    t123 = (*(uint32_t*)((uint32_t*)((t110 + ((uint64_t)(t113) << 0x2)))));
    // b201 @0x10000c80
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t112)))) = t118;
    // b207 @0x10000ce0
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t112)))) = t120;
    // b214 @0x10000d50
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t112)))) = t121;
    // b221 @0x10000dc0
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t112)))) = t123;
    // b228 @0x10000e30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t112 + 0x4;
    // b235 @0x10000ea0
    if ((t112 + 0x4) == 0x400) {
      // b242 @0x10000f10
      // b250 @0x10000f90
      // b257 @0x10001000
      (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = 0x1;
      goto L_0x10000810;
    } else {
      // b243 @0x10000f20
      continue;
    }
  }
  while (true) {
L_0x10000dd0:
    // b222 @0x10000dd0
    t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t129 = (*(uint32_t*)((uint32_t*)((t128 + t96))));
    // b229 @0x10000e40
    t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t133 = (*(uint32_t*)((uint32_t*)((t132 + (((uint64_t)((uint32_t)(((uint64_t)((t129 >> 0x18)) & 0xffffffff))) & 0xffffffff) << 0x2)))));
    // b236 @0x10000eb0
    // b244 @0x10000f30
    // b251 @0x10000fa0
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t142 = (*(uint32_t*)((uint32_t*)((t141 + (((uint64_t)((uint32_t)(((uint64_t)((t129 >> 0x10)) & 0xff))) & 0xffffffff) << 0x2)))));
    // b258 @0x10001010
    // b264 @0x10001070
    t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t148 = (*(uint32_t*)((uint32_t*)((t147 + (((uint64_t)((uint32_t)(((uint64_t)((t129 >> 0x8)) & 0xff))) & 0xffffffff) << 0x2)))));
    // b271 @0x100010e0
    // b277 @0x10001140
    t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t152 = (*(uint32_t*)((uint32_t*)((t151 + (((uint64_t)((uint32_t)(((uint64_t)(t129) & 0xff))) & 0xffffffff) << 0x2)))));
    // b281 @0x10001180
    // b285 @0x100011c0
    t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint32_t*)((uint32_t*)((t156 + t96)))) = (uint32_t)((((((((uint64_t)(t142) ^ (uint64_t)(t133)) & 0xffffffff) ^ (uint64_t)(t148)) & 0xffffffff) ^ (uint64_t)(t152)) & 0xffffffff));
    // b289 @0x10001200
    t157 = (*(uint32_t*)((uint32_t*)((t128 + 0x4))));
    // b293 @0x10001240
    // b297 @0x10001280
    t160 = (*(uint32_t*)((uint32_t*)((t132 + (((uint64_t)((uint32_t)(((uint64_t)((t157 >> 0x18)) & 0xffffffff))) & 0xffffffff) << 0x2)))));
    // b301 @0x100012c0
    // b306 @0x10001310
    // b310 @0x10001350
    t161 = (*(uint32_t*)((uint32_t*)((t141 + (((uint64_t)((uint32_t)(((uint64_t)((t157 >> 0x10)) & 0xff))) & 0xffffffff) << 0x2)))));
    // b313 @0x10001380
    // b316 @0x100013b0
    t162 = (*(uint32_t*)((uint32_t*)((t147 + (((uint64_t)((uint32_t)(((uint64_t)((t157 >> 0x8)) & 0xff))) & 0xffffffff) << 0x2)))));
    // b319 @0x100013e0
    // b322 @0x10001410
    t164 = (*(uint32_t*)((uint32_t*)((t151 + (((uint64_t)((uint32_t)(((uint64_t)(t157) & 0xff))) & 0xffffffff) << 0x2)))));
    // b325 @0x10001440
    // b328 @0x10001470
    (*(uint32_t*)((uint32_t*)((t156 + 0x4)))) = (uint32_t)((((((((uint64_t)(t161) ^ (uint64_t)(t160)) & 0xffffffff) ^ (uint64_t)(t162)) & 0xffffffff) ^ (uint64_t)(t164)) & 0xffffffff));
    // b331 @0x100014a0
    t166 = (*(uint32_t*)((uint32_t*)((t128 + 0x8))));
    // b334 @0x100014d0
    // b337 @0x10001500
    t167 = (*(uint32_t*)((uint32_t*)((t132 + (((uint64_t)((uint32_t)(((uint64_t)((t166 >> 0x18)) & 0xffffffff))) & 0xffffffff) << 0x2)))));
    // b340 @0x10001530
    // b343 @0x10001560
    // b346 @0x10001590
    t169 = (*(uint32_t*)((uint32_t*)((t141 + (((uint64_t)((uint32_t)(((uint64_t)((t166 >> 0x10)) & 0xff))) & 0xffffffff) << 0x2)))));
    // b349 @0x100015c0
    // b352 @0x100015f0
    t171 = (*(uint32_t*)((uint32_t*)((t147 + (((uint64_t)((uint32_t)(((uint64_t)((t166 >> 0x8)) & 0xff))) & 0xffffffff) << 0x2)))));
    // b355 @0x10001620
    // b358 @0x10001650
    t173 = (*(uint32_t*)((uint32_t*)((t151 + (((uint64_t)((uint32_t)(((uint64_t)(t166) & 0xff))) & 0xffffffff) << 0x2)))));
    // b361 @0x10001680
    // b364 @0x100016b0
    (*(uint32_t*)((uint32_t*)((t156 + 0x8)))) = (uint32_t)((((((((uint64_t)(t169) ^ (uint64_t)(t167)) & 0xffffffff) ^ (uint64_t)(t171)) & 0xffffffff) ^ (uint64_t)(t173)) & 0xffffffff));
    // b367 @0x100016e0
    t175 = (*(uint32_t*)((uint32_t*)((t128 + 0xc))));
    // b370 @0x10001710
    // b373 @0x10001740
    t176 = (*(uint32_t*)((uint32_t*)((t132 + (((uint64_t)((uint32_t)(((uint64_t)((t175 >> 0x18)) & 0xffffffff))) & 0xffffffff) << 0x2)))));
    // b377 @0x10001780
    // b381 @0x100017c0
    // b384 @0x100017f0
    t178 = (*(uint32_t*)((uint32_t*)((t141 + (((uint64_t)((uint32_t)(((uint64_t)((t175 >> 0x10)) & 0xff))) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t178;
    // b386 @0x10001810
    // b388 @0x10001830
    t179 = (*(uint32_t*)((uint32_t*)((t147 + (((uint64_t)((uint32_t)(((uint64_t)((t175 >> 0x8)) & 0xff))) & 0xffffffff) << 0x2)))));
    // b390 @0x10001850
    // b392 @0x10001870
    t182 = (*(uint32_t*)((uint32_t*)((t151 + (((uint64_t)((uint32_t)(((uint64_t)(t175) & 0xff))) & 0xffffffff) << 0x2)))));
    // b394 @0x10001890
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((((uint64_t)(t178) ^ (uint64_t)(t176)) & 0xffffffff) ^ (uint64_t)(t179)) & 0xffffffff;
    // b396 @0x100018b0
    (*(uint32_t*)((uint32_t*)((t156 + 0xc)))) = (uint32_t)((((((((uint64_t)(t178) ^ (uint64_t)(t176)) & 0xffffffff) ^ (uint64_t)(t179)) & 0xffffffff) ^ (uint64_t)(t182)) & 0xffffffff));
    // b398 @0x100018d0
    t186 = (*(uint32_t*)((uint32_t*)((t101 + 0x200))));
    // b400 @0x100018f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t156 + 0x10;
    // b402 @0x10001910
    _cse57 = __entry_x25 + 0x10;
    t189 = (*(uint64_t*)((uint64_t*)(_cse57)));
    (*(uint64_t*)((uint64_t*)(_cse57))) = t189 + 0x1;
    // b404 @0x10001930
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t128 - 0x10;
    // b406 @0x10001950
    if (t186 <= (uint32_t)((t189 + 0x1))) {
      // b408 @0x10001970
      // b411 @0x100019a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t128 + 0x10;
      goto L_0x10000d70;
    } else {
      // b409 @0x10001980
      continue;
    }
  }
}
