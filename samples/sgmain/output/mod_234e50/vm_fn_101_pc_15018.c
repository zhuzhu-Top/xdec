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
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t57, t58, t59, t60, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t85, t92, t93, t94, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t125, t126, t130, t131, t132, t133, t135, t136, t137, t138, t139;
  uint64_t t140, t141, t142, t143, t144, t145, t146, t147, t148, t149, t150, t151;
  uint64_t t152, t153, t154, t155, t156, t157, t158, t159, t160, t161, t162, t163;
  uint64_t t164, t165, t166, t167, t168, t169, t170, t171, t172, t173, t174, t175;
  uint64_t t176, t177, t178, t179, t180, t181, t182, t183, t184, t185, t186, t187;
  uint64_t t190, t191, t192, t193, t194, t195, t196, t197, t198, t199, t200, t201;
  uint64_t t202, t203, t204, t205, t206, t208, t209, t210, t211, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse10, _cse9, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74;
  uint64_t _cse75, _cse76, _cse78, _cse79, _cse77, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86;
  uint64_t _cse87;
  uint32_t t30;
  uint8_t t38, t56, t61, t81, t82, t83, t84, t86, t87, t88, t89, t90;
  uint8_t t91, t95, t96, t127, t128, t129, t134, t188, t189, t207;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t15 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t15 - 0x290;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x8)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x18)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x28)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x38)))) = t19;
  _cse1 = __entry_x25 + 0xc8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x48)))) = t20;
  _cse3 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x58)))) = t21;
  _cse5 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x68)))) = t22;
  _cse7 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffd70);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203aab0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e2dc(__entry_x26, __entry_x27, 0x15974, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t28;
  // b2 @0x10000010
  t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t30 = (*(uint32_t*)((uint32_t*)((t28 + t29))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t30;
  // b3 @0x10000020
  if (t30 == 0xffffffff) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) + 0xb0))));
  // b9 @0x10000080
  if (t30 != 0x0) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ac70;
    // b14 @0x100000d0
    t35 = sub_16e2dc(__entry_x26, __entry_x27, 0x1996c, 0x1e, 0x0, 0xb0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t35;
    // b17 @0x10000100
    t38 = (*(uint8_t*)((uint8_t*)((t35 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t38) & 0x1;
    // b23 @0x10000160
    if ((uint32_t)(((uint64_t)(t38) & 0x1)) != 0x0) {
      goto L_0x100001a0;
    }
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203acd0;
    // b30 @0x100001d0
    _cse10 = t38;
    _cse9 = _cse10 & 0x1;
    t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x15558, _cse9, 0x2, _cse9, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203acf0;
    // b34 @0x10000210
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x15506, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t55;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ad10;
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203ad10;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t60 = sub_161474(__entry_x28, __entry_x27, 0x8, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t60 == 0x0) {
      // b43 @0x100002a0
      _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %497 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%495)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b44 @0x100002b0
    t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t60)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t60;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %505 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%503)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001a0:
    // b27 @0x100001a0
    t0 = 0x0;
    goto L_0x100000e0;
  }
  // b12 @0x100000b0
  t0 = 0x280;
L_0x100000e0:
  // b15 @0x100000e0
  t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xf8)))) = (uint32_t)(t36);
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36 | t37;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ba00;
  // b18 @0x10000110
  t39 = sub_16e220(__entry_x27, t0, 0x8, 0x0, 0x0, 0x12, t37, 0xffffffffffffff08);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203ba00;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048380;
  // b21 @0x10000140
  _cse12 = __entry_x25 + 0x70;
  t40 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t40 - 0xb0;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x18)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x28)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x38)))) = t44;
  _cse13 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x48)))) = t45;
  _cse15 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x58)))) = t46;
  _cse17 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x68)))) = t47;
  _cse19 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse20))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse19))) = 0x6203ba00;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b28 @0x100001b0
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t53 != 0x0) {
    // b31 @0x100001e0
    // b35 @0x10000220
    t56 = (*(uint8_t*)((uint8_t*)((t53 + 0x1))));
    // b39 @0x10000260
    t61 = (*(uint8_t*)((uint8_t*)((t53 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b45 @0x100002c0
    t81 = (*(uint8_t*)((uint8_t*)((t53 + 0x3))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t81;
    // b46 @0x100002d0
    t82 = (*(uint8_t*)((uint8_t*)((t53 + 0x2))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t82;
    // b47 @0x100002e0
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t61);
    // b49 @0x10000300
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff) | (uint64_t)(t82))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t61));
    // b51 @0x10000320
    if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff) | (uint64_t)(t82))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t61)))) != 0x0) {
      // b52 @0x10000330
      // b54 @0x10000350
      t83 = (*(uint8_t*)((uint8_t*)((t53 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83;
      // b55 @0x10000360
      if ((int32_t)((uint32_t)(t83)) > 0x4) {
        // b57 @0x10000380
        // b59 @0x100003a0
        if ((int32_t)((uint32_t)(t83)) > 0x7) {
          // b63 @0x100003e0
          // b67 @0x10000420
          if (t83 != 0x8) {
            // b74 @0x10000490
            // b81 @0x10000500
            if (t83 != 0x9) {
              // b91 @0x100005a0
              // b101 @0x10000640
              if (t83 == 0xb) {
                // b110 @0x100006d0
                goto L_0x100004c0;
              }
              // b109 @0x100006c0
              // b116 @0x10000730
              t1 = t83;
              t2 = 0x19;
              t3 = 0xb;
              t4 = 0xc8;
              t5 = (uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff;
              goto L_0x10000230;
            }
            // b92 @0x100005b0
            // b102 @0x10000650
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x28;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049070;
            // b111 @0x100006e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62049070;
            t110 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x9b, 0x9, 0x28, 0x1b, (uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff);
            if (t110 == 0x0) {
              // b117 @0x10000740
              _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
              __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %919 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%917)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b118 @0x10000750
            t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t110)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t110;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %927 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%925)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b75 @0x100004a0
          // b82 @0x10000510
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x28;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048930;
          // b93 @0x100005c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048930;
          t85 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x29, 0x8, 0x28, 0x1b, (uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff);
          if (t85 == 0x0) {
            // b103 @0x10000660
            _cse22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %771 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%769)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b104 @0x10000670
          t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t85)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t85;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %779 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%777)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000370:
          // b56 @0x10000370
          // b58 @0x10000390
          if ((int32_t)((uint32_t)(t83)) > 0x2) {
            // b61 @0x100003c0
            // b65 @0x10000400
            if (t83 != 0x3) {
              // b70 @0x10000450
              goto L_0x100004d0;
            }
            // b71 @0x10000460
            goto L_0x100004c0;
          }
          // b60 @0x100003b0
          // b64 @0x100003f0
          if (t83 != 0x1) {
            // b68 @0x10000430
            // b76 @0x100004b0
            if (t83 != 0x2) {
              // b83 @0x10000520
              // b94 @0x100005d0
              t1 = 0x17e224;
              t2 = 0x173;
              t3 = 0x2;
              t4 = 0xc8;
              t5 = (uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff;
              goto L_0x10000230;
            }
            // b84 @0x10000530
            // b95 @0x100005e0
            t86 = (*(uint8_t*)((uint8_t*)((t53 + 0x6))));
            t87 = (*(uint8_t*)((uint8_t*)((t53 + 0x5))));
            t88 = (*(uint8_t*)((uint8_t*)((t53 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88;
            // b105 @0x10000680
            t95 = (*(uint8_t*)((uint8_t*)((t53 + 0x7))));
            // b112 @0x100006f0
            // b119 @0x10000760
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t86) << 0x8) | (uint64_t)(t87);
            // b123 @0x100007a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((((uint64_t)(t88) << 0x8) | (uint64_t)(t95)) << 0x10) | (((uint64_t)(t86) << 0x8) | (uint64_t)(t87));
            // b128 @0x100007f0
            _cse23 = ((uint64_t)(t88) << 0x8) | (uint64_t)(t95);
            t1 = _cse23;
            t2 = 0x1a;
            t3 = 0x18ac04;
            t4 = ((uint64_t)(t86) << 0x8) | (uint64_t)(t87);
            t5 = _cse23 << 0x10;
            goto L_0x10000230;
          }
          // b69 @0x10000440
L_0x100004c0:
          // b77 @0x100004c0
          t84 = (*(uint8_t*)((uint8_t*)((t53 + 0x5))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t84;
          // b85 @0x10000540
          t1 = t84;
          t2 = 0x1a;
          t3 = 0x5;
          t4 = 0xd0;
          t5 = (uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff;
          goto L_0x10000230;
        }
        // b62 @0x100003d0
        // b66 @0x10000410
        if (t83 != 0x5) {
          // b72 @0x10000470
          // b79 @0x100004e0
          if (t83 == 0x7) {
            // b89 @0x10000580
            // b99 @0x10000620
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t53 + 0x5;
            // b107 @0x100006a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff) | (uint64_t)(t82))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t61))) - 0x1;
            // b114 @0x10000710
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff) | (uint64_t)(t82))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t61))) - 0x1))) & 0xffffffff;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048670;
            // b121 @0x10000780
            t113 = sub_16e220(__entry_x27, (uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff) | (uint64_t)(t82))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t61))) - 0x1))) & 0xffffffff, 0x12, 0x18, 0x0, 0x18eaa8, 0x170cd4, 0x2);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048670;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c980;
            // b125 @0x100007c0
            _cse24 = __entry_x25 + 0x70;
            t114 = (*(uint64_t*)((uint64_t*)(_cse24)));
            (*(uint64_t*)((uint64_t*)(_cse24))) = t114 - 0xb0;
            t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t114))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t114 + 0x8)))) = t115;
            t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t114 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t114 + 0x18)))) = t116;
            t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t114 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t114 + 0x28)))) = t117;
            t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t114 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t114 + 0x38)))) = t118;
            _cse25 = __entry_x25 + 0xc8;
            t119 = (*(uint64_t*)((uint64_t*)(_cse25)));
            _cse26 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t114 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
            (*(uint64_t*)((uint64_t*)((t114 + 0x48)))) = t119;
            _cse27 = __entry_x25 + 0xd8;
            t120 = (*(uint64_t*)((uint64_t*)(_cse27)));
            _cse28 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t114 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
            (*(uint64_t*)((uint64_t*)((t114 + 0x58)))) = t120;
            _cse29 = __entry_x25 + 0xe8;
            t121 = (*(uint64_t*)((uint64_t*)(_cse29)));
            _cse30 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t114 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
            (*(uint64_t*)((uint64_t*)((t114 + 0x68)))) = t121;
            _cse31 = __entry_x25 + 0xf8;
            t122 = (*(uint64_t*)((uint64_t*)(_cse31)));
            _cse32 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t114 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
            (*(uint64_t*)((uint64_t*)((t114 + 0x78)))) = t122;
            t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse25))) = t123;
            t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse27))) = t124;
            t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse29))) = t125;
            (*(uint64_t*)((uint64_t*)(_cse32))) = t114;
            (*(uint64_t*)((uint64_t*)(_cse31))) = 0x62048670;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t126 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
            // b130 @0x10000810
            t130 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t130 | t131;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c9a0;
            // b134 @0x10000850
            t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            _cse33 = t130 | t135;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse33;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t136 = sub_16e220(__entry_x27, 0x0, _cse33, t130, _cse33, /*undef*/0x0, t131, 0x19);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204c9a0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204ca90;
            // b139 @0x100008a0
            _cse34 = __entry_x25 + 0x70;
            t151 = (*(uint64_t*)((uint64_t*)(_cse34)));
            (*(uint64_t*)((uint64_t*)(_cse34))) = t151 - 0xb0;
            t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t151))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t151 + 0x8)))) = t152;
            t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t151 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t151 + 0x18)))) = t153;
            t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t151 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t151 + 0x28)))) = t154;
            t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t151 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t151 + 0x38)))) = t155;
            _cse35 = __entry_x25 + 0xc8;
            t156 = (*(uint64_t*)((uint64_t*)(_cse35)));
            _cse36 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t151 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
            (*(uint64_t*)((uint64_t*)((t151 + 0x48)))) = t156;
            _cse37 = __entry_x25 + 0xd8;
            t157 = (*(uint64_t*)((uint64_t*)(_cse37)));
            _cse38 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t151 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
            (*(uint64_t*)((uint64_t*)((t151 + 0x58)))) = t157;
            _cse39 = __entry_x25 + 0xe8;
            t158 = (*(uint64_t*)((uint64_t*)(_cse39)));
            _cse40 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t151 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
            (*(uint64_t*)((uint64_t*)((t151 + 0x68)))) = t158;
            _cse41 = __entry_x25 + 0xf8;
            t159 = (*(uint64_t*)((uint64_t*)(_cse41)));
            _cse42 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t151 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
            (*(uint64_t*)((uint64_t*)((t151 + 0x78)))) = t159;
            t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse35))) = t160;
            t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse37))) = t161;
            t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse39))) = t162;
            (*(uint64_t*)((uint64_t*)(_cse42))) = t151;
            (*(uint64_t*)((uint64_t*)(_cse41))) = 0x6204c9a0;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t163 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
            // b142 @0x100008d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
            t164 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t165 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t164 | t165;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t164 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204cad0;
            // b145 @0x10000900
            t167 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0xa, 0x0, t164, t165);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204cad0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204cb30;
            // b149 @0x10000940
            _cse43 = __entry_x25 + 0x70;
            t170 = (*(uint64_t*)((uint64_t*)(_cse43)));
            (*(uint64_t*)((uint64_t*)(_cse43))) = t170 - 0x80;
            t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t170))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t170 + 0x8)))) = t171;
            t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t170 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t170 + 0x18)))) = t172;
            t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t170 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t170 + 0x28)))) = t173;
            t174 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t170 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t170 + 0x38)))) = t174;
            _cse44 = __entry_x25 + 0xc8;
            t175 = (*(uint64_t*)((uint64_t*)(_cse44)));
            _cse45 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t170 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
            (*(uint64_t*)((uint64_t*)((t170 + 0x48)))) = t175;
            _cse46 = __entry_x25 + 0xd8;
            t176 = (*(uint64_t*)((uint64_t*)(_cse46)));
            _cse47 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t170 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
            (*(uint64_t*)((uint64_t*)((t170 + 0x58)))) = t176;
            _cse48 = __entry_x25 + 0xe8;
            t177 = (*(uint64_t*)((uint64_t*)(_cse48)));
            _cse49 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t170 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
            (*(uint64_t*)((uint64_t*)((t170 + 0x68)))) = t177;
            _cse50 = __entry_x25 + 0xf8;
            t178 = (*(uint64_t*)((uint64_t*)(_cse50)));
            _cse51 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t170 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
            (*(uint64_t*)((uint64_t*)((t170 + 0x78)))) = t178;
            t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse44))) = t179;
            t180 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse46))) = t180;
            t181 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse48))) = t181;
            (*(uint64_t*)((uint64_t*)(_cse51))) = t170;
            (*(uint64_t*)((uint64_t*)(_cse50))) = 0x6204cad0;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t182 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
            // b151 @0x10000960
            t183 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t183;
            // b152 @0x10000970
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t183;
            goto L_0x10000980;
          }
          // b88 @0x10000570
          // b98 @0x10000610
          t1 = 0x17e224;
          t2 = 0x173;
          t3 = 0x7;
          t4 = 0xc8;
          t5 = (uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff;
          goto L_0x10000230;
        }
        // b73 @0x10000480
        // b80 @0x100004f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t53 + 0x5;
        // b90 @0x10000590
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff) | (uint64_t)(t82))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t61))) - 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048900;
        // b100 @0x10000630
        t92 = sub_16e220(__entry_x27, 0xffffffffffffffff, (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff) | (uint64_t)(t82))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t61))) - 0x1, 0x9, 0x12, 0x170cd4, 0x8, 0x2);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048900;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015960;
        // b108 @0x100006b0
        _cse52 = __entry_x25 + 0x70;
        t97 = (*(uint64_t*)((uint64_t*)(_cse52)));
        (*(uint64_t*)((uint64_t*)(_cse52))) = t97 - 0xb0;
        t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t97))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t97 + 0x8)))) = t98;
        t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t97 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t97 + 0x18)))) = t99;
        t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t97 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t97 + 0x28)))) = t100;
        t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t97 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t97 + 0x38)))) = t101;
        _cse53 = __entry_x25 + 0xc8;
        t102 = (*(uint64_t*)((uint64_t*)(_cse53)));
        _cse54 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t97 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
        (*(uint64_t*)((uint64_t*)((t97 + 0x48)))) = t102;
        _cse55 = __entry_x25 + 0xd8;
        t103 = (*(uint64_t*)((uint64_t*)(_cse55)));
        _cse56 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t97 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
        (*(uint64_t*)((uint64_t*)((t97 + 0x58)))) = t103;
        _cse57 = __entry_x25 + 0xe8;
        t104 = (*(uint64_t*)((uint64_t*)(_cse57)));
        _cse58 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t97 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
        (*(uint64_t*)((uint64_t*)((t97 + 0x68)))) = t104;
        _cse59 = __entry_x25 + 0xf8;
        t105 = (*(uint64_t*)((uint64_t*)(_cse59)));
        _cse60 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t97 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
        (*(uint64_t*)((uint64_t*)((t97 + 0x78)))) = t105;
        t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse53))) = t106;
        t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse55))) = t107;
        t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse57))) = t108;
        (*(uint64_t*)((uint64_t*)(_cse60))) = t97;
        (*(uint64_t*)((uint64_t*)(_cse59))) = 0x62048900;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t109 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
        // b115 @0x10000720
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
        // b122 @0x10000790
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
          goto L_0x100007e0;
        }
        // b126 @0x100007d0
        // b131 @0x10000820
        t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if (0x1 <= (int32_t)((uint32_t)(t132))) {
          // b135 @0x10000860
          // b140 @0x100008b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620159d0;
          // b143 @0x100008e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620159d0;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t166 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x19, /*undef*/0x0, 0x68, 0x206, 0x180ec0);
          if (t166 == 0x0) {
            // b146 @0x10000910
            _cse61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t168 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1470 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1468)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b147 @0x10000920
          t169 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t166)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t166;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1478 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1476)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000870:
          // b136 @0x10000870
          t6 = t132;
          t7 = 0x19;
          t8 = 0x1;
          t9 = 0x185;
          goto L_0x10000830;
        }
        goto L_0x10000870;
      }
      goto L_0x10000370;
    }
    // b53 @0x10000340
    t1 = 0x221;
    t2 = 0xbe;
    t3 = 0x0;
    t4 = 0x179d00;
    t5 = (uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff;
    goto L_0x10000230;
  }
  // b32 @0x100001f0
  t1 = 0x1a;
  t2 = 0xca;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x18;
  t5 = 0x180ec0;
  goto L_0x10000230;
L_0x100007e0:
  // b127 @0x100007e0
  t6 = 0x1b;
  t7 = 0x46;
  t8 = 0x18;
  t9 = 0x180ec0;
L_0x10000830:
  // b132 @0x10000830
  t133 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015df0;
  // b137 @0x10000880
  _cse62 = __entry_x25 + 0xf0;
  t137 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xc8;
  t138 = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t133;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t138;
  _cse64 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse65 = __entry_x25 + 0xe8;
  t139 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t139;
  _cse67 = __entry_x25 + 0xf8;
  t140 = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t137 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t137)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((t137 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t137 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((t137 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t137 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t137 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t137 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t137 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t137 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t137 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t137 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t137 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t137 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t137 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t137 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t148;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t137;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t149 = sub_16e25c(__entry_x27, t6, 0x0, t7, /*undef*/0x0, t8, 0x0, t9);
  _cse68 = t140 + 0x10;
  t150 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1291 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1289)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000980:
  // b153 @0x10000980
  t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t184 != 0x0) {
    // b155 @0x100009a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
  }
  // b154 @0x10000990
  // b156 @0x100009b0
  // b157 @0x100009c0
  t185 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b158 @0x100009d0
  if (t184 == 0x0) {
    // b160 @0x100009f0
    t10 = 0x0;
L_0x10000a10:
    // b162 @0x10000a10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t183 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b164 @0x10000a30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t183;
    // b167 @0x10000a60
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))))) == 0x0) {
      goto L_0x10000a90;
    }
    // b169 @0x10000a80
    goto L_0x10000ab0;
  }
  // b159 @0x100009e0
  // b161 @0x10000a00
  t186 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b163 @0x10000a20
  if ((t186 & 0x7) == 0x0) {
    // b166 @0x10000a50
    t10 = 0x292;
    goto L_0x10000a10;
  }
  // b165 @0x10000a40
  // b168 @0x10000a70
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t183 | t184;
  goto L_0x10000aa0;
  while (true) {
L_0x10000aa0:
    // b171 @0x10000aa0
    t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t188 = (*(uint8_t*)((uint8_t*)((t187 + t183))));
    // b174 @0x10000ad0
    if ((uint32_t)(t188) != (uint32_t)((t185 & 0xff))) {
      // b177 @0x10000b00
      // b181 @0x10000b40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t187 + 0x1;
      // b184 @0x10000b70
      t205 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t205 - 0x1;
      // b188 @0x10000bb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t183;
    } else {
      // b178 @0x10000b10
L_0x10000ab0:
      // b172 @0x10000ab0
      t189 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t183))));
      // b175 @0x10000ae0
      if ((uint32_t)(t189) != (uint32_t)((t185 & 0xff))) {
        // b179 @0x10000b20
        // b182 @0x10000b50
        // b185 @0x10000b80
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x101010100000000;
        // b189 @0x10000bc0
        if (0x8 <= (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))))) {
          // b192 @0x10000bf0
          // b197 @0x10000c40
          // b200 @0x10000c70
          // b205 @0x10000cc0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)((t185 & 0xff))) & 0xffffffff) * 0x101010101010101;
          goto L_0x10000cf0;
        } else {
          // b193 @0x10000c00
          goto L_0x10000b60;
        }
      }
      // b180 @0x10000b30
L_0x10000b60:
      // b183 @0x10000b60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t183;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) != 0x0) {
        // b186 @0x10000b90
        goto L_0x10000bd0;
      } else {
        // b187 @0x10000ba0
        t11 = 0xc;
        t12 = 0x1d;
        t13 = t183;
        t14 = 0x1b;
        t10 = 0x0;
        goto L_0x10000ac0;
      }
    }
    // b191 @0x10000be0
    if (t205 != 0x1) {
      // b196 @0x10000c30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
    }
    // b195 @0x10000c20
    // b199 @0x10000c60
    if (t205 != 0x1) {
      // b203 @0x10000ca0
      // b207 @0x10000ce0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (t187 + 0x1) & 0x7;
      // b210 @0x10000d10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t183 | (t205 - 0x1);
      // b213 @0x10000d40
      if (((t187 + 0x1) & 0x7) == 0x0) {
        // b216 @0x10000d70
        t10 = 0x221;
        goto L_0x10000a10;
      } else {
        // b217 @0x10000d80
        continue;
      }
    } else {
      // b204 @0x10000cb0
      t10 = 0x1;
      goto L_0x10000a10;
    }
  }
L_0x10000a90:
  // b170 @0x10000a90
  t11 = 0x221;
  t12 = 0x31;
  t13 = 0x0;
  t14 = 0x179d00;
L_0x10000ac0:
  // b173 @0x10000ac0
  t190 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204d020;
  // b176 @0x10000af0
  _cse69 = __entry_x25 + 0xf0;
  t191 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xc8;
  t192 = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t183 | t190;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t192;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t190;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse71 = __entry_x25 + 0xe8;
  t193 = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t185 & 0xff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t193;
  _cse72 = __entry_x25 + 0xf8;
  t194 = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t194;
  t195 = (*(uint64_t*)((uint64_t*)((t191 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t191)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t195;
  t196 = (*(uint64_t*)((uint64_t*)((t191 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t191 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t196;
  t197 = (*(uint64_t*)((uint64_t*)((t191 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t191 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t197;
  t198 = (*(uint64_t*)((uint64_t*)((t191 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t191 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t198;
  t199 = (*(uint64_t*)((uint64_t*)((t191 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t191 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t199;
  t200 = (*(uint64_t*)((uint64_t*)((t191 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t191 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t200;
  t201 = (*(uint64_t*)((uint64_t*)((t191 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t191 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t201;
  t202 = (*(uint64_t*)((uint64_t*)((t191 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t191 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t202;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t191;
  t203 = sub_16e25c(__entry_x27, t11, 0x0, t12, t13, t14, t190, t10);
  _cse73 = t194 + 0x10;
  t204 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse73)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse73;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1805 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1803)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000cf0:
    // b208 @0x10000cf0
    t209 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t210 = (*(uint64_t*)((uint64_t*)((t209 + t183))));
    // b211 @0x10000d20
    // b214 @0x10000d50
    // b218 @0x10000d90
    // b221 @0x10000dc0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xfefefefe00000000;
    // b222 @0x10000dd0
    // b223 @0x10000de0
    // b224 @0x10000df0
    // b225 @0x10000e00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808080808080;
    // b226 @0x10000e10
    // b227 @0x10000e20
    _cse74 = t210 ^ (((uint64_t)((uint32_t)((t185 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse74 & (_cse74 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b228 @0x10000e30
      // b230 @0x10000e50
      _cse75 = __entry_x25 + 0xe8;
      t211 = (*(uint64_t*)((uint64_t*)(_cse75)));
      (*(uint64_t*)((uint64_t*)(_cse75))) = t211 - 0x8;
      // b231 @0x10000e60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t209 + 0x8;
      // b232 @0x10000e70
      if ((t211 - 0x8) <= 0x7) {
        // b233 @0x10000e80
        goto L_0x10000b60;
      } else {
        // b234 @0x10000e90
        continue;
      }
    } else {
      // b229 @0x10000e40
      goto L_0x10000b60;
    }
  }
  while (true) {
L_0x10000bd0:
    // b190 @0x10000bd0
    t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t207 = (*(uint8_t*)((uint8_t*)((t206 + t183))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t207;
    // b194 @0x10000c10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t183 | t206;
    // b198 @0x10000c50
    if ((uint32_t)(t207) != (uint32_t)((t185 & 0xff))) {
      // b201 @0x10000c80
      // b206 @0x10000cd0
      _cse76 = __entry_x25 + 0xe8;
      t208 = (*(uint64_t*)((uint64_t*)(_cse76)));
      (*(uint64_t*)((uint64_t*)(_cse76))) = t208 - 0x1;
      // b209 @0x10000d00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t206 + 0x1;
      // b212 @0x10000d30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t183;
      // b215 @0x10000d60
      if ((t208 - 0x1) == 0x0) {
        // b219 @0x10000da0
        t11 = 0xc8;
        t12 = t206;
        t13 = 0x1;
        t14 = 0x179d00;
        t10 = 0x221;
        goto L_0x10000ac0;
      } else {
        // b220 @0x10000db0
        continue;
      }
    } else {
      // b202 @0x10000c90
      t11 = 0xc8;
      t12 = t207;
      t13 = t206;
      t14 = 0x221;
      t10 = t185 & 0xff;
      goto L_0x10000ac0;
    }
  }
L_0x100004d0:
  // b78 @0x100004d0
  if (t83 != 0x4) {
    // b86 @0x10000550
    // b96 @0x100005f0
    t1 = 0x18cf34;
    t2 = 0x179;
    t3 = 0x4;
    t4 = 0xc8;
    t5 = (uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff;
  } else {
    // b87 @0x10000560
    // b97 @0x10000600
    t89 = (*(uint8_t*)((uint8_t*)((t53 + 0x6))));
    t90 = (*(uint8_t*)((uint8_t*)((t53 + 0x5))));
    t91 = (*(uint8_t*)((uint8_t*)((t53 + 0x8))));
    // b106 @0x10000690
    t96 = (*(uint8_t*)((uint8_t*)((t53 + 0x7))));
    // b113 @0x10000700
    // b120 @0x10000770
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((((uint64_t)(t91) << 0x8) | (uint64_t)(t96)) << 0x10) | (((uint64_t)(t89) << 0x8) | (uint64_t)(t90));
    // b129 @0x10000800
    t127 = (*(uint8_t*)((uint8_t*)((t53 + 0xa))));
    t128 = (*(uint8_t*)((uint8_t*)((t53 + 0x9))));
    t129 = (*(uint8_t*)((uint8_t*)((t53 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t129;
    // b133 @0x10000840
    t134 = (*(uint8_t*)((uint8_t*)((t53 + 0xb))));
    // b138 @0x10000890
    // b141 @0x100008c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t129) << 0x8;
    // b144 @0x100008f0
    // b148 @0x10000930
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((((((uint64_t)(t129) << 0x8) | (uint64_t)(t134)) << 0x10) | (((uint64_t)(t127) << 0x8) | (uint64_t)(t128))) << 0x20) | (((((uint64_t)(t91) << 0x8) | (uint64_t)(t96)) << 0x10) | (((uint64_t)(t89) << 0x8) | (uint64_t)(t90)));
    // b150 @0x10000950
    _cse78 = (((uint64_t)(t129) << 0x8) | (uint64_t)(t134)) << 0x10;
    _cse79 = ((uint64_t)(t127) << 0x8) | (uint64_t)(t128);
    _cse77 = _cse78 | _cse79;
    t1 = (_cse77 << 0x20) | (((((uint64_t)(t91) << 0x8) | (uint64_t)(t96)) << 0x10) | (((uint64_t)(t89) << 0x8) | (uint64_t)(t90)));
    t2 = 0x18;
    t3 = _cse77;
    t4 = 0xe;
    t5 = 0x1a;
  }
L_0x10000230:
  // b36 @0x10000230
  t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049050;
  // b40 @0x10000270
  _cse80 = __entry_x25 + 0xf0;
  t62 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xc8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57 | t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63;
  _cse82 = __entry_x25 + 0xd8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t64;
  _cse83 = __entry_x25 + 0xe8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t65;
  _cse85 = __entry_x25 + 0xf8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t62 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t62 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t62 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t62 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t62 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t62 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t62 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t62 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t62 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t62 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t62;
  t75 = sub_16e25c(__entry_x27, t1, 0x0, t2, t3, t4, t58, t5);
  _cse86 = t66 + 0x10;
  t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %469 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%467)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t31 - 0x1b0)))) = (uint32_t)(t29);
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((t31 - 0x80)))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ab20;
  // b10 @0x10000090
  t32 = sub_16e2dc(__entry_x26, __entry_x27, 0x1560b, 0x21b, 0x2, 0xfffffffffffffe50, t31, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t32;
  // b13 @0x100000c0
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t33 - 0x78)))) = t32;
  t34 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t33 - 0x70)))) = t34;
  (*(uint64_t*)((uint64_t*)((t33 - 0x68)))) = t34;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((t33 - 0x60)))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x20;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xc;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t33 - 0x80;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t33 - 0x1b0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203abe0;
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203abe0;
  t59 = sub_161474(__entry_x28, __entry_x27, 0x1, 0xd, 0x11, 0x18c870, 0x1e, 0x180ec0);
  if (t59 == 0x0) {
    // b41 @0x10000280
    _cse87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse87)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse87;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %479 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%477)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b42 @0x10000290
  t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t59)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t59;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %487 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%485)), const:i64(0x3)), const:i64(0x63000000))");
}
