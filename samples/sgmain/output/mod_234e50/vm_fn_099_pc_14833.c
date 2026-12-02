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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t45, t46, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t67, t74, t75, t76, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t112;
  uint64_t t113, t114, t115, t117, t118, t119, t120, t121, t122, t123, t124, t125;
  uint64_t t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t136, t137;
  uint64_t t138, t139, t140, t141, t142, t143, t144, t145, t146, t147, t148, t149;
  uint64_t t150, t151, t152, t153, t154, t155, t156, t157, t158, t159, t160, t161;
  uint64_t t162, t163, t164, t165, t166, t167, t168, t169, t172, t173, t174, t175;
  uint64_t t176, t177, t178, t179, t180, t181, t182, t183, t184, t185, t186, t187;
  uint64_t t188, t190, t191, t192, t193, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint64_t _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66;
  uint64_t _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse75, _cse76, _cse74, _cse77, _cse78;
  uint64_t _cse79, _cse80, _cse81, _cse82, _cse83;
  uint8_t t44, t47, t63, t64, t65, t66, t68, t69, t70, t71, t72, t73;
  uint8_t t77, t78, t109, t110, t111, t116, t170, t171, t189;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0x130;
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
  t26 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffed0);
  // b1 @0x10000000
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x7c)))) = (uint32_t)(t27);
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t27 | t28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62039f40;
  // b2 @0x10000010
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e220(__entry_x27, /*undef*/0x0, 0x8, 0x0, 0x0, 0x12, t28, 0xffffffffffffff84);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62039f40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048380;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0x70;
  t30 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t30 - 0xb0;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x18)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x28)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x38)))) = t34;
  _cse10 = __entry_x25 + 0xc8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x48)))) = t35;
  _cse12 = __entry_x25 + 0xd8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x58)))) = t36;
  _cse14 = __entry_x25 + 0xe8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x68)))) = t37;
  _cse16 = __entry_x25 + 0xf8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x78)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62039f40;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b5 @0x10000040
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t43 == 0x0) {
    // b7 @0x10000060
    t0 = 0x1a;
    t1 = 0xca;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x18;
    t4 = 0x180ec0;
    goto L_0x10000080;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t44 = (*(uint8_t*)((uint8_t*)((t43 + 0x1))));
  // b10 @0x10000090
  t47 = (*(uint8_t*)((uint8_t*)((t43 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b12 @0x100000b0
  t63 = (*(uint8_t*)((uint8_t*)((t43 + 0x3))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63;
  // b13 @0x100000c0
  t64 = (*(uint8_t*)((uint8_t*)((t43 + 0x2))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t64;
  // b14 @0x100000d0
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t47);
  // b16 @0x100000f0
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff) | (uint64_t)(t64))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t47));
  // b18 @0x10000110
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff) | (uint64_t)(t64))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t47)))) == 0x0) {
    // b20 @0x10000130
    t0 = 0x221;
    t1 = 0xbe;
    t2 = 0x0;
    t3 = 0x179d00;
    t4 = (uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff;
    goto L_0x10000080;
  }
  // b19 @0x10000120
  // b21 @0x10000140
  t65 = (*(uint8_t*)((uint8_t*)((t43 + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t65;
  // b22 @0x10000150
  if ((int32_t)((uint32_t)(t65)) > 0x4) {
    // b24 @0x10000170
    // b26 @0x10000190
    if ((int32_t)((uint32_t)(t65)) > 0x7) {
      // b30 @0x100001d0
      // b34 @0x10000210
      if (t65 != 0x8) {
        // b41 @0x10000280
        // b48 @0x100002f0
        if (t65 != 0x9) {
          // b58 @0x10000390
          // b68 @0x10000430
          if (t65 == 0xb) {
            // b77 @0x100004c0
            goto L_0x100002b0;
          }
          // b76 @0x100004b0
          // b83 @0x10000520
          t0 = t65;
          t1 = 0x19;
          t2 = 0xb;
          t3 = 0xc8;
          t4 = (uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff;
          goto L_0x10000080;
        }
        // b59 @0x100003a0
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x28;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049070;
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62049070;
        t92 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x9b, 0x9, 0x28, 0x1b, (uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff);
        if (t92 == 0x0) {
          // b84 @0x10000530
          _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %715 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%713)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b85 @0x10000540
        t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t92)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t92;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %723 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%721)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b42 @0x10000290
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x28;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048930;
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048930;
      t67 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x29, 0x8, 0x28, 0x1b, (uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff);
      if (t67 == 0x0) {
        // b70 @0x10000450
        _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %567 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%565)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b71 @0x10000460
      t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t67)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t67;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %575 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%573)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
      // b23 @0x10000160
      // b25 @0x10000180
      if ((int32_t)((uint32_t)(t65)) > 0x2) {
        // b28 @0x100001b0
        // b32 @0x100001f0
        if (t65 != 0x3) {
          // b37 @0x10000240
          goto L_0x100002c0;
        }
        // b38 @0x10000250
        goto L_0x100002b0;
      }
      // b27 @0x100001a0
      // b31 @0x100001e0
      if (t65 != 0x1) {
        // b35 @0x10000220
        // b43 @0x100002a0
        if (t65 != 0x2) {
          // b50 @0x10000310
          // b61 @0x100003c0
          t0 = 0x17e224;
          t1 = 0x173;
          t2 = 0x2;
          t3 = 0xc8;
          t4 = (uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff;
          goto L_0x10000080;
        }
        // b51 @0x10000320
        // b62 @0x100003d0
        t68 = (*(uint8_t*)((uint8_t*)((t43 + 0x6))));
        t69 = (*(uint8_t*)((uint8_t*)((t43 + 0x5))));
        t70 = (*(uint8_t*)((uint8_t*)((t43 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70;
        // b72 @0x10000470
        t77 = (*(uint8_t*)((uint8_t*)((t43 + 0x7))));
        // b79 @0x100004e0
        // b86 @0x10000550
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t68) << 0x8) | (uint64_t)(t69);
        // b90 @0x10000590
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((((uint64_t)(t70) << 0x8) | (uint64_t)(t77)) << 0x10) | (((uint64_t)(t68) << 0x8) | (uint64_t)(t69));
        // b95 @0x100005e0
        _cse20 = ((uint64_t)(t70) << 0x8) | (uint64_t)(t77);
        t0 = _cse20;
        t1 = 0x1a;
        t2 = 0x18ac04;
        t3 = ((uint64_t)(t68) << 0x8) | (uint64_t)(t69);
        t4 = _cse20 << 0x10;
        goto L_0x10000080;
      }
      // b36 @0x10000230
L_0x100002b0:
      // b44 @0x100002b0
      t66 = (*(uint8_t*)((uint8_t*)((t43 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t66;
      // b52 @0x10000330
      t0 = t66;
      t1 = 0x1a;
      t2 = 0x5;
      t3 = 0xd0;
      t4 = (uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff;
      goto L_0x10000080;
    }
    // b29 @0x100001c0
    // b33 @0x10000200
    if (t65 != 0x5) {
      // b39 @0x10000260
      // b46 @0x100002d0
      if (t65 == 0x7) {
        // b56 @0x10000370
        // b66 @0x10000410
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43 + 0x5;
        // b74 @0x10000490
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff) | (uint64_t)(t64))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t47))) - 0x1;
        // b81 @0x10000500
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff) | (uint64_t)(t64))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t47))) - 0x1))) & 0xffffffff;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048670;
        // b88 @0x10000570
        t95 = sub_16e220(__entry_x27, (uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff) | (uint64_t)(t64))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t47))) - 0x1))) & 0xffffffff, 0x12, 0x18, 0x0, 0x18eaa8, 0x170cd4, 0x2);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048670;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c980;
        // b92 @0x100005b0
        _cse21 = __entry_x25 + 0x70;
        t96 = (*(uint64_t*)((uint64_t*)(_cse21)));
        (*(uint64_t*)((uint64_t*)(_cse21))) = t96 - 0xb0;
        t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t96))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t96 + 0x8)))) = t97;
        t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t96 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t96 + 0x18)))) = t98;
        t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t96 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t96 + 0x28)))) = t99;
        t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t96 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t96 + 0x38)))) = t100;
        _cse22 = __entry_x25 + 0xc8;
        t101 = (*(uint64_t*)((uint64_t*)(_cse22)));
        _cse23 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t96 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
        (*(uint64_t*)((uint64_t*)((t96 + 0x48)))) = t101;
        _cse24 = __entry_x25 + 0xd8;
        t102 = (*(uint64_t*)((uint64_t*)(_cse24)));
        _cse25 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t96 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
        (*(uint64_t*)((uint64_t*)((t96 + 0x58)))) = t102;
        _cse26 = __entry_x25 + 0xe8;
        t103 = (*(uint64_t*)((uint64_t*)(_cse26)));
        _cse27 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t96 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)((t96 + 0x68)))) = t103;
        _cse28 = __entry_x25 + 0xf8;
        t104 = (*(uint64_t*)((uint64_t*)(_cse28)));
        _cse29 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t96 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)((t96 + 0x78)))) = t104;
        t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = t105;
        t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = t106;
        t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = t107;
        (*(uint64_t*)((uint64_t*)(_cse29))) = t96;
        (*(uint64_t*)((uint64_t*)(_cse28))) = 0x62048670;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t108 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
        // b97 @0x10000600
        t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t112 | t113;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c9a0;
        // b101 @0x10000640
        t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        _cse30 = t112 | t117;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse30;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t118 = sub_16e220(__entry_x27, 0x0, _cse30, t112, _cse30, /*undef*/0x0, t113, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204c9a0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204ca90;
        // b106 @0x10000690
        _cse31 = __entry_x25 + 0x70;
        t133 = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)(_cse31))) = t133 - 0xb0;
        t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t133))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t133 + 0x8)))) = t134;
        t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t133 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t133 + 0x18)))) = t135;
        t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t133 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t133 + 0x28)))) = t136;
        t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t133 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t133 + 0x38)))) = t137;
        _cse32 = __entry_x25 + 0xc8;
        t138 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t133 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((t133 + 0x48)))) = t138;
        _cse34 = __entry_x25 + 0xd8;
        t139 = (*(uint64_t*)((uint64_t*)(_cse34)));
        _cse35 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t133 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
        (*(uint64_t*)((uint64_t*)((t133 + 0x58)))) = t139;
        _cse36 = __entry_x25 + 0xe8;
        t140 = (*(uint64_t*)((uint64_t*)(_cse36)));
        _cse37 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t133 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
        (*(uint64_t*)((uint64_t*)((t133 + 0x68)))) = t140;
        _cse38 = __entry_x25 + 0xf8;
        t141 = (*(uint64_t*)((uint64_t*)(_cse38)));
        _cse39 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t133 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
        (*(uint64_t*)((uint64_t*)((t133 + 0x78)))) = t141;
        t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = t142;
        t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = t143;
        t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse36))) = t144;
        (*(uint64_t*)((uint64_t*)(_cse39))) = t133;
        (*(uint64_t*)((uint64_t*)(_cse38))) = 0x6204c9a0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t145 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b109 @0x100006c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
        t146 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t146 | t147;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t146 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204cad0;
        // b112 @0x100006f0
        t149 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0xa, 0x0, t146, t147);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204cad0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204cb30;
        // b116 @0x10000730
        _cse40 = __entry_x25 + 0x70;
        t152 = (*(uint64_t*)((uint64_t*)(_cse40)));
        (*(uint64_t*)((uint64_t*)(_cse40))) = t152 - 0x80;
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
        _cse41 = __entry_x25 + 0xc8;
        t157 = (*(uint64_t*)((uint64_t*)(_cse41)));
        _cse42 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t152 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
        (*(uint64_t*)((uint64_t*)((t152 + 0x48)))) = t157;
        _cse43 = __entry_x25 + 0xd8;
        t158 = (*(uint64_t*)((uint64_t*)(_cse43)));
        _cse44 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t152 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
        (*(uint64_t*)((uint64_t*)((t152 + 0x58)))) = t158;
        _cse45 = __entry_x25 + 0xe8;
        t159 = (*(uint64_t*)((uint64_t*)(_cse45)));
        _cse46 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t152 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
        (*(uint64_t*)((uint64_t*)((t152 + 0x68)))) = t159;
        _cse47 = __entry_x25 + 0xf8;
        t160 = (*(uint64_t*)((uint64_t*)(_cse47)));
        _cse48 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t152 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
        (*(uint64_t*)((uint64_t*)((t152 + 0x78)))) = t160;
        t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse41))) = t161;
        t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse43))) = t162;
        t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse45))) = t163;
        (*(uint64_t*)((uint64_t*)(_cse48))) = t152;
        (*(uint64_t*)((uint64_t*)(_cse47))) = 0x6204cad0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t164 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
        // b118 @0x10000750
        t165 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t165;
        // b119 @0x10000760
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t165;
        goto L_0x10000770;
      }
      // b55 @0x10000360
      // b65 @0x10000400
      t0 = 0x17e224;
      t1 = 0x173;
      t2 = 0x7;
      t3 = 0xc8;
      t4 = (uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff;
      goto L_0x10000080;
    }
    // b40 @0x10000270
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43 + 0x5;
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff) | (uint64_t)(t64))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t47))) - 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048900;
    // b67 @0x10000420
    t74 = sub_16e220(__entry_x27, 0xffffffffffffffff, (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff) | (uint64_t)(t64))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t47))) - 0x1, 0x9, 0x12, 0x170cd4, 0x8, 0x2);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048900;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015960;
    // b75 @0x100004a0
    _cse49 = __entry_x25 + 0x70;
    t79 = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)(_cse49))) = t79 - 0xb0;
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t79 + 0x8)))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t79 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t79 + 0x18)))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t79 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t79 + 0x28)))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t79 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t79 + 0x38)))) = t83;
    _cse50 = __entry_x25 + 0xc8;
    t84 = (*(uint64_t*)((uint64_t*)(_cse50)));
    _cse51 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t79 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
    (*(uint64_t*)((uint64_t*)((t79 + 0x48)))) = t84;
    _cse52 = __entry_x25 + 0xd8;
    t85 = (*(uint64_t*)((uint64_t*)(_cse52)));
    _cse53 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t79 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
    (*(uint64_t*)((uint64_t*)((t79 + 0x58)))) = t85;
    _cse54 = __entry_x25 + 0xe8;
    t86 = (*(uint64_t*)((uint64_t*)(_cse54)));
    _cse55 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t79 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
    (*(uint64_t*)((uint64_t*)((t79 + 0x68)))) = t86;
    _cse56 = __entry_x25 + 0xf8;
    t87 = (*(uint64_t*)((uint64_t*)(_cse56)));
    _cse57 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t79 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
    (*(uint64_t*)((uint64_t*)((t79 + 0x78)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse54))) = t90;
    (*(uint64_t*)((uint64_t*)(_cse57))) = t79;
    (*(uint64_t*)((uint64_t*)(_cse56))) = 0x62048900;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t91 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b82 @0x10000510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
    // b89 @0x10000580
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
      goto L_0x100005d0;
    }
    // b93 @0x100005c0
    // b98 @0x10000610
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (0x1 <= (int32_t)((uint32_t)(t114))) {
      // b102 @0x10000650
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620159d0;
      // b110 @0x100006d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620159d0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t148 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x19, /*undef*/0x0, 0x68, 0x206, 0x180ec0);
      if (t148 == 0x0) {
        // b113 @0x10000700
        _cse58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t150 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1266 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1264)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b114 @0x10000710
      t151 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t148)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t148;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1274 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1272)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000660:
      // b103 @0x10000660
      t5 = t114;
      t6 = 0x19;
      t7 = 0x1;
      t8 = 0x185;
      goto L_0x10000620;
    }
    goto L_0x10000660;
  }
  goto L_0x10000160;
L_0x100005d0:
  // b94 @0x100005d0
  t5 = 0x1b;
  t6 = 0x46;
  t7 = 0x18;
  t8 = 0x180ec0;
L_0x10000620:
  // b99 @0x10000620
  t115 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015df0;
  // b104 @0x10000670
  _cse59 = __entry_x25 + 0xf0;
  t119 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xc8;
  t120 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t115;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t120;
  _cse61 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse62 = __entry_x25 + 0xe8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t121;
  _cse64 = __entry_x25 + 0xf8;
  t122 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t119 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t119)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t119 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t119 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t119 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t119 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t119 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t119 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t119 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t119 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t119 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t119 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t119 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t119 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t119 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t119 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t130;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t119;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t131 = sub_16e25c(__entry_x27, t5, 0x0, t6, /*undef*/0x0, t7, 0x0, t8);
  _cse65 = t122 + 0x10;
  t132 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1087 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1085)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000770:
  // b120 @0x10000770
  t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t166 != 0x0) {
    // b122 @0x10000790
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
  }
  // b121 @0x10000780
  // b123 @0x100007a0
  // b124 @0x100007b0
  t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b125 @0x100007c0
  if (t166 == 0x0) {
    // b127 @0x100007e0
    t9 = 0x0;
L_0x10000800:
    // b129 @0x10000800
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t165 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t165;
    // b134 @0x10000850
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))))) == 0x0) {
      goto L_0x10000880;
    }
    // b136 @0x10000870
    goto L_0x100008a0;
  }
  // b126 @0x100007d0
  // b128 @0x100007f0
  t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b130 @0x10000810
  if ((t168 & 0x7) == 0x0) {
    // b133 @0x10000840
    t9 = 0x292;
    goto L_0x10000800;
  }
  // b132 @0x10000830
  // b135 @0x10000860
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t165 | t166;
  goto L_0x10000890;
  while (true) {
L_0x10000890:
    // b138 @0x10000890
    t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t170 = (*(uint8_t*)((uint8_t*)((t169 + t165))));
    // b141 @0x100008c0
    if ((uint32_t)(t170) != (uint32_t)((t167 & 0xff))) {
      // b144 @0x100008f0
      // b148 @0x10000930
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t169 + 0x1;
      // b151 @0x10000960
      t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t187 - 0x1;
      // b155 @0x100009a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t165;
    } else {
      // b145 @0x10000900
L_0x100008a0:
      // b139 @0x100008a0
      t171 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t165))));
      // b142 @0x100008d0
      if ((uint32_t)(t171) != (uint32_t)((t167 & 0xff))) {
        // b146 @0x10000910
        // b149 @0x10000940
        // b152 @0x10000970
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x101010100000000;
        // b156 @0x100009b0
        if (0x8 <= (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))))) {
          // b159 @0x100009e0
          // b164 @0x10000a30
          // b167 @0x10000a60
          // b172 @0x10000ab0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)((t167 & 0xff))) & 0xffffffff) * 0x101010101010101;
          goto L_0x10000ae0;
        } else {
          // b160 @0x100009f0
          goto L_0x10000950;
        }
      }
      // b147 @0x10000920
L_0x10000950:
      // b150 @0x10000950
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t165;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) != 0x0) {
        // b153 @0x10000980
        goto L_0x100009c0;
      } else {
        // b154 @0x10000990
        t10 = 0xc;
        t11 = 0x1d;
        t12 = t165;
        t13 = 0x1b;
        t9 = 0x0;
        goto L_0x100008b0;
      }
    }
    // b158 @0x100009d0
    if (t187 != 0x1) {
      // b163 @0x10000a20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
    }
    // b162 @0x10000a10
    // b166 @0x10000a50
    if (t187 != 0x1) {
      // b170 @0x10000a90
      // b174 @0x10000ad0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (t169 + 0x1) & 0x7;
      // b177 @0x10000b00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t165 | (t187 - 0x1);
      // b180 @0x10000b30
      if (((t169 + 0x1) & 0x7) == 0x0) {
        // b183 @0x10000b60
        t9 = 0x221;
        goto L_0x10000800;
      } else {
        // b184 @0x10000b70
        continue;
      }
    } else {
      // b171 @0x10000aa0
      t9 = 0x1;
      goto L_0x10000800;
    }
  }
L_0x10000880:
  // b137 @0x10000880
  t10 = 0x221;
  t11 = 0x31;
  t12 = 0x0;
  t13 = 0x179d00;
L_0x100008b0:
  // b140 @0x100008b0
  t172 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204d020;
  // b143 @0x100008e0
  _cse66 = __entry_x25 + 0xf0;
  t173 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xc8;
  t174 = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t165 | t172;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t174;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t172;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse68 = __entry_x25 + 0xe8;
  t175 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t167 & 0xff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t175;
  _cse69 = __entry_x25 + 0xf8;
  t176 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t176;
  t177 = (*(uint64_t*)((uint64_t*)((t173 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t173)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t173 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t173 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((t173 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t173 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((t173 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t173 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)((t173 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t173 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t181;
  t182 = (*(uint64_t*)((uint64_t*)((t173 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t173 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t182;
  t183 = (*(uint64_t*)((uint64_t*)((t173 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t173 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t183;
  t184 = (*(uint64_t*)((uint64_t*)((t173 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t173 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t184;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t173;
  t185 = sub_16e25c(__entry_x27, t10, 0x0, t11, t12, t13, t172, t9);
  _cse70 = t176 + 0x10;
  t186 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1601 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1599)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000ae0:
    // b175 @0x10000ae0
    t191 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t192 = (*(uint64_t*)((uint64_t*)((t191 + t165))));
    // b178 @0x10000b10
    // b181 @0x10000b40
    // b185 @0x10000b80
    // b188 @0x10000bb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xfefefefe00000000;
    // b189 @0x10000bc0
    // b190 @0x10000bd0
    // b191 @0x10000be0
    // b192 @0x10000bf0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808080808080;
    // b193 @0x10000c00
    // b194 @0x10000c10
    _cse71 = t192 ^ (((uint64_t)((uint32_t)((t167 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse71 & (_cse71 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b195 @0x10000c20
      // b197 @0x10000c40
      _cse72 = __entry_x25 + 0xe8;
      t193 = (*(uint64_t*)((uint64_t*)(_cse72)));
      (*(uint64_t*)((uint64_t*)(_cse72))) = t193 - 0x8;
      // b198 @0x10000c50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t191 + 0x8;
      // b199 @0x10000c60
      if ((t193 - 0x8) <= 0x7) {
        // b200 @0x10000c70
        goto L_0x10000950;
      } else {
        // b201 @0x10000c80
        continue;
      }
    } else {
      // b196 @0x10000c30
      goto L_0x10000950;
    }
  }
  while (true) {
L_0x100009c0:
    // b157 @0x100009c0
    t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t189 = (*(uint8_t*)((uint8_t*)((t188 + t165))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t189;
    // b161 @0x10000a00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t165 | t188;
    // b165 @0x10000a40
    if ((uint32_t)(t189) != (uint32_t)((t167 & 0xff))) {
      // b168 @0x10000a70
      // b173 @0x10000ac0
      _cse73 = __entry_x25 + 0xe8;
      t190 = (*(uint64_t*)((uint64_t*)(_cse73)));
      (*(uint64_t*)((uint64_t*)(_cse73))) = t190 - 0x1;
      // b176 @0x10000af0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t188 + 0x1;
      // b179 @0x10000b20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t165;
      // b182 @0x10000b50
      if ((t190 - 0x1) == 0x0) {
        // b186 @0x10000b90
        t10 = 0xc8;
        t11 = t188;
        t12 = 0x1;
        t13 = 0x179d00;
        t9 = 0x221;
        goto L_0x100008b0;
      } else {
        // b187 @0x10000ba0
        continue;
      }
    } else {
      // b169 @0x10000a80
      t10 = 0xc8;
      t11 = t189;
      t12 = t188;
      t13 = 0x221;
      t9 = t167 & 0xff;
      goto L_0x100008b0;
    }
  }
L_0x100002c0:
  // b45 @0x100002c0
  if (t65 != 0x4) {
    // b53 @0x10000340
    // b63 @0x100003e0
    t0 = 0x18cf34;
    t1 = 0x179;
    t2 = 0x4;
    t3 = 0xc8;
    t4 = (uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff;
  } else {
    // b54 @0x10000350
    // b64 @0x100003f0
    t71 = (*(uint8_t*)((uint8_t*)((t43 + 0x6))));
    t72 = (*(uint8_t*)((uint8_t*)((t43 + 0x5))));
    t73 = (*(uint8_t*)((uint8_t*)((t43 + 0x8))));
    // b73 @0x10000480
    t78 = (*(uint8_t*)((uint8_t*)((t43 + 0x7))));
    // b80 @0x100004f0
    // b87 @0x10000560
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((((uint64_t)(t73) << 0x8) | (uint64_t)(t78)) << 0x10) | (((uint64_t)(t71) << 0x8) | (uint64_t)(t72));
    // b96 @0x100005f0
    t109 = (*(uint8_t*)((uint8_t*)((t43 + 0xa))));
    t110 = (*(uint8_t*)((uint8_t*)((t43 + 0x9))));
    t111 = (*(uint8_t*)((uint8_t*)((t43 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t111;
    // b100 @0x10000630
    t116 = (*(uint8_t*)((uint8_t*)((t43 + 0xb))));
    // b105 @0x10000680
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t111) << 0x8;
    // b111 @0x100006e0
    // b115 @0x10000720
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((((((uint64_t)(t111) << 0x8) | (uint64_t)(t116)) << 0x10) | (((uint64_t)(t109) << 0x8) | (uint64_t)(t110))) << 0x20) | (((((uint64_t)(t73) << 0x8) | (uint64_t)(t78)) << 0x10) | (((uint64_t)(t71) << 0x8) | (uint64_t)(t72)));
    // b117 @0x10000740
    _cse75 = (((uint64_t)(t111) << 0x8) | (uint64_t)(t116)) << 0x10;
    _cse76 = ((uint64_t)(t109) << 0x8) | (uint64_t)(t110);
    _cse74 = _cse75 | _cse76;
    t0 = (_cse74 << 0x20) | (((((uint64_t)(t73) << 0x8) | (uint64_t)(t78)) << 0x10) | (((uint64_t)(t71) << 0x8) | (uint64_t)(t72)));
    t1 = 0x18;
    t2 = _cse74;
    t3 = 0xe;
    t4 = 0x1a;
  }
L_0x10000080:
  // b9 @0x10000080
  t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049050;
  // b11 @0x100000a0
  _cse77 = __entry_x25 + 0xf0;
  t48 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse78 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45 | t46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t49;
  _cse79 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t50;
  _cse80 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t51;
  _cse82 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t48 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t48 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t48 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t48 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t48 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t48 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t48 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t48 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t48 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t48 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t48;
  t61 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t46, t4);
  _cse83 = t52 + 0x10;
  t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse83)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse83;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %301 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%299)), const:i64(0x3)), const:i64(0x63000000))");
}
