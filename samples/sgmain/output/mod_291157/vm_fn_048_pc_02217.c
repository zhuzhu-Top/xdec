#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t4, t5, t8, t9, t10, t11, t12, t13, t14;
  uint64_t t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t53, t54, t55, t56, t57, t58, t59, t60, t62, t63, t64;
  uint64_t t65, t66, t67, t68, t69, t70, t71, t73, t74, t75, t76, t77;
  uint64_t t78, t79, t80, t81, t82, t83, t84, t85, t86, t87, t88, t89;
  uint64_t t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100, t101;
  uint64_t t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t113, t114;
  uint64_t t115, t116, t117, t118, t119, t120, t121, t122, t123, t124, t125, t126;
  uint64_t t127, t128, t129, t130, t131, t132, t133, t134, t135, t136, t137, t138;
  uint64_t t139, t140, t141, t142, t143, t144, t145, t146, t147, t148, t149, t150;
  uint64_t t151, t152, t153, t154, t155, t156, t157, t158, t159, t160, t161, t162;
  uint64_t t163, t164, t165, t166, t167, t168, t169, t171, t172, t173, t174, t175;
  uint64_t t176, t177, t178, t179, t180, t181, t182, t183, t184, t185, t186, t187;
  uint64_t t188, t189, t190, t192, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse48, _cse47, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint64_t _cse68, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76;
  uint16_t* t3, t6, t7;
  uint32_t t52, t61, t72, t112, _cse69;
  uint8_t t170, t191, t193;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0xc0;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x8)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x18)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x28)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x38)))) = t18;
  _cse1 = __entry_x25 + 0xc8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x48)))) = t19;
  _cse3 = __entry_x25 + 0xd8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x58)))) = t20;
  _cse5 = __entry_x25 + 0xe8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x68)))) = t21;
  _cse7 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x78)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008aa0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008ac0;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008ac0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_161474(__entry_x28, __entry_x27, 0x2e, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t28 != 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008ad0;
  // b5 @0x10000040
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62008ac0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t30;
  // b6 @0x10000050
  t31 = (*(uint64_t*)((uint64_t*)((t30 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t31;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  // b8 @0x10000070
  if (t31 == 0x0) {
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e70;
    t0 = 0x36;
    t1 = 0x19;
    t2 = 0x0; /* t2: never set up on this edge */
L_0x100000b0:
    // b12 @0x100000b0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t33 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, t0, /*undef*/0x0, t1, /*undef*/0x0, t2);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t33;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e90;
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008e90;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t34 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t34 == 0x0) {
      goto L_0x100000f0;
    } else {
      t3 = t34;
      goto L_0x10000100;
    }
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  t32 = (*(uint64_t*)((uint64_t*)((t31 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t32;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x2;
  // b15 @0x100000e0
  if (t32 != 0x0) {
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008b70;
    // b21 @0x10000140
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t51 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a8, 0x19, /*undef*/0x0, 0x1a, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t51;
    // b22 @0x10000150
    t52 = (*(uint32_t*)((uint32_t*)((t51 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t52;
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x3;
    // b24 @0x10000170
    if (0x1 <= (int32_t)(t52)) {
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008bd0;
      // b27 @0x100001a0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x67b0, 0x1b, /*undef*/0x0, 0x1, 0x21b, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t53;
      // b28 @0x100001b0
      t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t55 = (*(uint64_t*)((uint64_t*)((t53 + t54))));
      // b29 @0x100001c0
      t56 = (*(uint64_t*)((uint64_t*)((t55 + t54))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t56;
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t54))));
      // b31 @0x100001e0
      t57 = (*(uint64_t*)((uint64_t*)((t56 + t54))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t57;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008c30;
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008c30;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t58 = sub_161474(__entry_x28, __entry_x27, 0x23, /*undef*/0x0, /*undef*/0x0, t57);
      if (t58 != 0x0) {
        // b34 @0x10000210
        t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t58)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t58;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %330 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%328)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000190:
        // b26 @0x10000190
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e70;
        t0 = 0x1b;
        t1 = 0x1;
        t2 = 0x0; /* t2: never set up on this edge */
        goto L_0x100000b0;
      }
      // b33 @0x10000200
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
      // b36 @0x10000230
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
        // b37 @0x10000240
        // b39 @0x10000260
        // b41 @0x10000280
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x8;
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
        // b46 @0x100002d0
        t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t61 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t60))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)(t61));
        // b49 @0x10000300
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
        // b52 @0x10000330
        if ((int64_t)(0x1) < (int64_t)((int64_t)((int32_t)(t61)))) {
          // b54 @0x10000350
          // b57 @0x10000380
          t67 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t60))));
          // b59 @0x100003a0
          t69 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t60))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t69;
          // b62 @0x100003d0
          t71 = (*(uint64_t*)((uint64_t*)((t67 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t71;
          // b64 @0x100003f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t69 + t60))));
          // b66 @0x10000410
          t73 = (*(uint64_t*)((uint64_t*)((t71 + t60))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t73;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008d30;
          // b69 @0x10000440
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008d30;
          t74 = sub_161474(__entry_x28, __entry_x27, 0x23, 0x0, 0x1f9, t73, 0x1, 0x295);
          if (t74 != 0x0) {
            t7 = t74;
            goto L_0x10000480;
          }
          goto L_0x10000470;
        }
        // b55 @0x10000360
        t4 = 0x1;
        t5 = 0x295;
        goto L_0x10000290;
      }
      // b38 @0x10000250
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t4 = 0x0;
      t5 = 0x0; /* t5: never set up on this edge */
L_0x10000290:
      // b42 @0x10000290
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))))) != 0xffffffff) {
        // b44 @0x100002b0
        // b47 @0x100002e0
        t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t63 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t62))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t63;
        // b50 @0x10000310
        t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint32_t*)((uint32_t*)((t65 - 0x4)))) = (uint32_t)(t62);
        // b53 @0x10000340
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x18))));
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65 - 0x4;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008de0;
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008de0;
        t68 = sub_161474(__entry_x28, __entry_x27, 0x1d, 0x9, 0x11, 0x18c870, t4, t5);
        if (t68 != 0x0) {
          t6 = t68;
          goto L_0x100003c0;
        }
        goto L_0x100003b0;
      }
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e70;
      // b48 @0x100002f0
      t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, 0xf, 0xffffffffffffffff, 0x17a1f4, t4, t5);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e90;
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008e90;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t66 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t66 == 0x0) {
        goto L_0x100000f0;
      } else {
        t3 = t66;
      }
      goto L_0x10000100;
    }
    goto L_0x10000190;
  }
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e70;
  t0 = 0x32;
  t1 = 0x1a;
  t2 = 0x1ea;
  goto L_0x100000b0;
L_0x10000030:
  // b4 @0x10000030
  t29 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t28)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t28;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %98 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%96)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000470:
    // b72 @0x10000470
    // b76 @0x100004b0
    _cse9 = __entry_x25 + 0x80;
    t79 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t79 + 0x8;
    // b79 @0x100004e0
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) == 0x0) {
      // b82 @0x10000510
      // b86 @0x10000550
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t110;
      t8 = t110;
      t9 = 0x187;
      goto L_0x10000590;
    } else {
      // b83 @0x10000520
      // b87 @0x10000560
      t111 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t112 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t111))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)(t112));
      // b91 @0x100005a0
      _cse10 = __entry_x25 + 0xc8;
      t113 = (*(uint64_t*)((uint64_t*)(_cse10)));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t113 + 0x1;
      // b98 @0x10000610
      if ((int64_t)((t113 + 0x1)) < (int64_t)((int64_t)((int32_t)(t112)))) {
        // b105 @0x10000680
        // b112 @0x100006f0
        t164 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t111))));
        // b116 @0x10000730
        t166 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t111))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t166;
        // b121 @0x10000780
        t168 = (*(uint64_t*)((uint64_t*)((t164 + (t79 + 0x8)))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t168;
        // b126 @0x100007d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t166 + t111))));
        // b129 @0x10000800
        t171 = (*(uint64_t*)((uint64_t*)((t168 + t111))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t171;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008d30;
        // b132 @0x10000830
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008d30;
        t174 = sub_161474(__entry_x28, __entry_x27, 0x23, t113, 0x1f9, t171, t113 + 0x1, 0x295);
        if (t174 == 0x0) {
          continue;
        } else {
          t7 = t174;
          goto L_0x10000480;
        }
      }
      // b106 @0x10000690
      t8 = t113 + 0x1;
      t9 = 0x295;
L_0x10000590:
      // b90 @0x10000590
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))))) != 0xffffffff) {
        // b96 @0x100005f0
        // b103 @0x10000660
        t132 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t133 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t132))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t133;
        // b110 @0x100006d0
        t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint32_t*)((uint32_t*)((t162 - 0x4)))) = (uint32_t)(t132);
        // b115 @0x10000720
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t133 + 0x18))));
        // b120 @0x10000770
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t162 - 0x4;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008de0;
        // b125 @0x100007c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008de0;
        t169 = sub_161474(__entry_x28, __entry_x27, 0x1d, 0x9, 0x11, 0x18c870, t8, t9);
        if (t169 == 0x0) {
          goto L_0x100003b0;
        } else {
          t6 = t169;
          goto L_0x100003c0;
        }
      }
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e70;
      // b104 @0x10000670
      t134 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, 0xf, 0xffffffffffffffff, 0x17a1f4, t8, t9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t134;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e90;
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008e90;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t163 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t163 == 0x0) {
        goto L_0x100000f0;
      } else {
        t3 = t163;
        goto L_0x10000100;
      }
    }
  }
L_0x10000480:
  // b73 @0x10000480
  t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t7))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t7;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %538 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%536)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
  // b17 @0x10000100
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t3))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t3;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %157 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%155)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000f0:
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008ea0;
  // b20 @0x10000130
  _cse11 = __entry_x25 + 0xf0;
  t36 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
  _cse14 = __entry_x25 + 0xd8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t38;
  _cse16 = __entry_x25 + 0xe8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t39;
  _cse18 = __entry_x25 + 0xf8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse18)));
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
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t36 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t36 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t36 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t36 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t36 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t36 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t36 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t36;
  /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62008e90);
  _cse19 = t40 + 0x10;
  t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %244 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%242)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003c0:
  // b61 @0x100003c0
  t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t6))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t6;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %462 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%460)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003b0:
  // b60 @0x100003b0
  // b63 @0x100003e0
  t72 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t72;
  // b65 @0x10000400
  if (t72 != 0x0) {
    // b67 @0x10000420
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (int64_t)((int32_t)(t72));
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008e50;
    // b80 @0x100004f0
    t81 = sub_16e220(__entry_x27, 0xa, 0x12, 0x17e224, 0x0, 0x4, 0xc0, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008e50;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620151c0;
    // b84 @0x10000530
    _cse20 = __entry_x25 + 0x70;
    t95 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t95 - 0x80;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t95))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t95 + 0x8)))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t95 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t95 + 0x18)))) = t97;
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t95 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t95 + 0x28)))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t95 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t95 + 0x38)))) = t99;
    _cse21 = __entry_x25 + 0xc8;
    t100 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t95 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t95 + 0x48)))) = t100;
    _cse23 = __entry_x25 + 0xd8;
    t101 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t95 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t95 + 0x58)))) = t101;
    _cse25 = __entry_x25 + 0xe8;
    t102 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t95 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t95 + 0x68)))) = t102;
    _cse27 = __entry_x25 + 0xf8;
    t103 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t95 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((t95 + 0x78)))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t106;
    (*(uint64_t*)((uint64_t*)(_cse28))) = t95;
    (*(uint64_t*)((uint64_t*)(_cse27))) = 0x62008e50;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t107 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b88 @0x10000570
    if (0x1 > (int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))) {
      goto L_0x100005c0;
    }
    // b92 @0x100005b0
    goto L_0x10000620;
  }
  // b68 @0x10000430
  // b71 @0x10000460
  t75 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t76 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + t75))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t76;
  // b75 @0x100004a0
  t78 = (*(uint64_t*)((uint64_t*)((t76 + t75))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t78;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008ed0;
  // b78 @0x100004d0
  t80 = sub_16e220(__entry_x27, t75, 0x8, 0xb, 0x0, t78, 0xc0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008ed0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007290;
  // b81 @0x10000500
  _cse29 = __entry_x25 + 0x70;
  t82 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t82 - 0xb0;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x18)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x28)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x38)))) = t86;
  _cse30 = __entry_x25 + 0xc8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x48)))) = t87;
  _cse32 = __entry_x25 + 0xd8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x58)))) = t88;
  _cse34 = __entry_x25 + 0xe8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x68)))) = t89;
  _cse36 = __entry_x25 + 0xf8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x78)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t93;
  (*(uint64_t*)((uint64_t*)(_cse37))) = t82;
  (*(uint64_t*)((uint64_t*)(_cse36))) = 0x62008ed0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t94 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b85 @0x10000540
  t108 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse38 = __entry_x25 + 0xc0;
  t109 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t108 | t109;
  (*(uint64_t*)((uint64_t*)(_cse38))) = 0x0;
  // b89 @0x10000580
  if ((t108 | t109) == 0x0) {
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007640;
    // b102 @0x10000650
    _cse39 = __entry_x25 + 0xf0;
    t118 = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    _cse40 = t108 | t109;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse40;
    _cse41 = __entry_x25 + 0xd8;
    t119 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t119;
    _cse43 = __entry_x25 + 0xe8;
    t120 = (*(uint64_t*)((uint64_t*)(_cse43)));
    _cse44 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t120;
    _cse45 = __entry_x25 + 0xf8;
    t121 = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t121;
    t122 = (*(uint64_t*)((uint64_t*)((t118 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t118)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t122;
    t123 = (*(uint64_t*)((uint64_t*)((t118 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t123;
    t124 = (*(uint64_t*)((uint64_t*)((t118 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t124;
    t125 = (*(uint64_t*)((uint64_t*)((t118 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t125;
    t126 = (*(uint64_t*)((uint64_t*)((t118 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t126;
    t127 = (*(uint64_t*)((uint64_t*)((t118 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t118 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t127;
    t128 = (*(uint64_t*)((uint64_t*)((t118 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t118 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = t128;
    t129 = (*(uint64_t*)((uint64_t*)((t118 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t118 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = t129;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t118;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t130 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x38, 0x292, 0x19, _cse40, t109);
    _cse46 = t121 + 0x10;
    t131 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %926 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%924)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b94 @0x100005d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620072e0;
  // b101 @0x10000640
  _cse48 = t108 | t109;
  _cse47 = t108 | _cse48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse47;
  t117 = sub_16e220(__entry_x27, 0x0, _cse47, t108, _cse47, 0x19, _cse48, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620072e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
  // b109 @0x100006c0
  _cse49 = __entry_x25 + 0x70;
  t149 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t149 - 0x80;
  t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t149))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t149 + 0x8)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t149 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t149 + 0x18)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t149 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t149 + 0x28)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t149 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t149 + 0x38)))) = t153;
  _cse50 = __entry_x25 + 0xc8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t149 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t149 + 0x48)))) = t154;
  _cse52 = __entry_x25 + 0xd8;
  t155 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t149 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t149 + 0x58)))) = t155;
  _cse54 = __entry_x25 + 0xe8;
  t156 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t149 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t149 + 0x68)))) = t156;
  _cse56 = __entry_x25 + 0xf8;
  t157 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t149 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t149 + 0x78)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t160;
  (*(uint64_t*)((uint64_t*)(_cse57))) = t149;
  (*(uint64_t*)((uint64_t*)(_cse56))) = 0x620072e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t161 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b114 @0x10000710
  t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b119 @0x10000760
  t167 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t167 | t165;
  if ((t165 & 0x7) != 0x0) {
    // b123 @0x100007a0
    // b127 @0x100007e0
    t170 = (*(uint8_t*)((uint8_t*)((t165 + t167))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t170;
    // b130 @0x10000810
    // b133 @0x10000840
    if (t170 == 0x0) {
      goto L_0x10000870;
    }
    // b135 @0x10000860
    // b138 @0x10000890
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t165 + 0x1;
    // b141 @0x100008c0
    goto L_0x100008f0;
  }
  // b124 @0x100007b0
L_0x100007f0:
  // b128 @0x100007f0
  _cse58 = (__entry_x25 + 0xc8);
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)(_cse58))) - 0x8;
  goto L_0x10000820;
L_0x10000870:
  // b136 @0x10000870
  t11 = 0x285;
  t12 = 0x0;
  t13 = 0x17b1b0;
L_0x100008a0:
  // b139 @0x100008a0
  t175 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170f0;
  // b142 @0x100008d0
  _cse59 = __entry_x25 + 0xf0;
  t176 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = t175 - t165;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t175;
  _cse61 = __entry_x25 + 0xd8;
  t177 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t177;
  _cse63 = __entry_x25 + 0xe8;
  t178 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t178;
  _cse65 = __entry_x25 + 0xf8;
  t179 = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((t176 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t176)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)((t176 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t176 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t181;
  t182 = (*(uint64_t*)((uint64_t*)((t176 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t176 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t182;
  t183 = (*(uint64_t*)((uint64_t*)((t176 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t176 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t183;
  t184 = (*(uint64_t*)((uint64_t*)((t176 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t176 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t184;
  t185 = (*(uint64_t*)((uint64_t*)((t176 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t176 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t185;
  t186 = (*(uint64_t*)((uint64_t*)((t176 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t176 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t186;
  t187 = (*(uint64_t*)((uint64_t*)((t176 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t176 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t187;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t176;
  t188 = sub_16e25c(__entry_x27, t11, 0x19, 0x18, t12, t13, 0x187594, _cse60);
  _cse66 = t179 + 0x10;
  t189 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse66)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse66;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1397 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1395)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100008f0:
    // b144 @0x100008f0
    t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b146 @0x10000910
    if ((t190 & 0x7) == 0x0) {
      // b148 @0x10000930
      goto L_0x100007f0;
    } else {
      // b149 @0x10000940
      // b151 @0x10000960
      t191 = (*(uint8_t*)((uint8_t*)((t190 + t167))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t191;
      // b153 @0x10000980
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t190 + 0x1;
      // b155 @0x100009a0
      if (t191 != 0x0) {
        // b157 @0x100009c0
        continue;
      } else {
        // b158 @0x100009d0
        // b161 @0x10000a00
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t190;
        t11 = 0x0;
        t12 = 0xffffffffffffffff;
        t13 = t190;
        goto L_0x100008a0;
      }
    }
  }
  while (true) {
L_0x10000820:
    // b131 @0x10000820
    t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t173 = (*(uint64_t*)((uint64_t*)((t172 + 0x8))));
    // b134 @0x10000850
    // b137 @0x10000880
    // b140 @0x100008b0
    // b143 @0x100008e0
    // b145 @0x10000900
    // b147 @0x10000920
    // b150 @0x10000950
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b152 @0x10000970
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t173 & (t173 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b154 @0x10000990
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t172 + 0x8;
    // b156 @0x100009b0
    if (((~t173 & (t173 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b159 @0x100009e0
      // b162 @0x10000a10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t173 & 0xff;
      // b163 @0x10000a20
      if ((uint32_t)((t173 & 0xff)) != 0x0) {
        // b164 @0x10000a30
        // b166 @0x10000a50
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t167 | (t172 + 0x8);
        goto L_0x10000a70;
      } else {
        // b165 @0x10000a40
        t11 = 0xe;
        t12 = 0x0;
        t13 = 0x18ac04;
        goto L_0x100008a0;
      }
    } else {
      // b160 @0x100009f0
      continue;
    }
  }
  while (true) {
L_0x10000a70:
    // b168 @0x10000a70
    t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t193 = (*(uint8_t*)((uint8_t*)((t192 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t193;
    // b169 @0x10000a80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t192 + 0x1;
    // b170 @0x10000a90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t167 | (t192 + 0x1);
    if (t193 == 0x0) {
      // b171 @0x10000aa0
      t11 = t193;
      t12 = 0x1b;
      t13 = 0x19;
      goto L_0x100008a0;
    } else {
      // b172 @0x10000ab0
      continue;
    }
  }
L_0x100005c0:
  // b93 @0x100005c0
  t10 = 0x1;
L_0x10000630:
  // b100 @0x10000630
  t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015260;
  // b108 @0x100006b0
  _cse67 = __entry_x25 + 0xf0;
  t135 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse69 = (uint32_t)(t115);
  _cse68 = (int64_t)((int32_t)(_cse69));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t116 + _cse68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse68;
  _cse70 = __entry_x25 + 0xd8;
  t136 = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t115;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t136;
  _cse71 = __entry_x25 + 0xe8;
  t137 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t137;
  _cse73 = __entry_x25 + 0xf8;
  t138 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t135 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t135)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t135 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t135 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t135 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t135 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((t135 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t135 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((t135 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t135 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t135 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t135 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t135 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t135 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t135 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t135 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t146;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t135;
  t147 = sub_16e25c(__entry_x27, (uint64_t)(_cse69), 0x18, t115, t115, t10, _cse68, 0x249);
  _cse74 = t138 + 0x10;
  t148 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1035 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1033)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000620:
    // b99 @0x10000620
    _cse75 = __entry_x25 + 0xc8;
    t114 = (*(uint64_t*)((uint64_t*)(_cse75)));
    (*(uint64_t*)((uint64_t*)(_cse75))) = t114 - 0x1;
    // b107 @0x100006a0
    _cse76 = (__entry_x25 + 0xc0);
    (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)(_cse76))) * 0xa;
    // b113 @0x10000700
    if ((uint32_t)((t114 - 0x1)) != 0x0) {
      // b117 @0x10000740
      // b122 @0x10000790
      continue;
    } else {
      // b118 @0x10000750
      t10 = 0x188e3c;
      goto L_0x10000630;
    }
  }
}
