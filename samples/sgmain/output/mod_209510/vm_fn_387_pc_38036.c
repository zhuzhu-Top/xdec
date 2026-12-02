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
  uint64_t t24, t25, t26, t27, t29, t30, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t51, t58, t59;
  uint64_t t60, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t96, t97, t98, t99, t101;
  uint64_t t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112, t113;
  uint64_t t114, t115, t116, t117, t118, t119, t120, t121, t122, t123, t124, t125;
  uint64_t t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t136, t137;
  uint64_t t138, t139, t140, t141, t142, t143, t144, t145, t146, t147, t148, t149;
  uint64_t t150, t151, t152, t153, t154, t155, t156, t157, t158, t159, t160, t161;
  uint64_t t162, t163, t164, t165, t166, t167, t168, t169, t170, t171, t172, t173;
  uint64_t t174, t175, t176, t177, t178, t179, t180, t181, t182, t183, t184, t187;
  uint64_t t188, t189, t190, t191, t192, t193, t194, t195, t196, t197, t198, t199;
  uint64_t t200, t201, t202, t203, t205, t206, t207, t208, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63;
  uint64_t _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75;
  uint64_t _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse84, _cse85, _cse83, _cse86, _cse87;
  uint64_t _cse88, _cse89, _cse90, _cse91, _cse92;
  uint8_t t28, t31, t47, t48, t49, t50, t52, t53, t54, t55, t56, t57;
  uint8_t t61, t62, t93, t94, t95, t100, t185, t186, t204;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0xb0;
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
  t26 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b2 @0x10000010
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t27 == 0x0) {
    // b4 @0x10000030
    t0 = 0x1a;
    t1 = 0xca;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x18;
    t4 = 0x180ec0;
    goto L_0x10000050;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t28 = (*(uint8_t*)((uint8_t*)((t27 + 0x1))));
  // b7 @0x10000060
  t31 = (*(uint8_t*)((uint8_t*)((t27 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b9 @0x10000080
  t47 = (*(uint8_t*)((uint8_t*)((t27 + 0x3))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t47;
  // b10 @0x10000090
  t48 = (*(uint8_t*)((uint8_t*)((t27 + 0x2))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t48;
  // b11 @0x100000a0
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t31);
  // b13 @0x100000c0
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t31));
  // b15 @0x100000e0
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t31)))) == 0x0) {
    // b17 @0x10000100
    t0 = 0x221;
    t1 = 0xbe;
    t2 = 0x0;
    t3 = 0x179d00;
    t4 = (uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff;
    goto L_0x10000050;
  }
  // b16 @0x100000f0
  // b18 @0x10000110
  t49 = (*(uint8_t*)((uint8_t*)((t27 + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49;
  // b19 @0x10000120
  if ((int32_t)((uint32_t)(t49)) > 0x4) {
    // b21 @0x10000140
    // b23 @0x10000160
    if ((int32_t)((uint32_t)(t49)) > 0x7) {
      // b27 @0x100001a0
      // b31 @0x100001e0
      if (t49 != 0x8) {
        // b38 @0x10000250
        // b45 @0x100002c0
        if (t49 != 0x9) {
          // b55 @0x10000360
          // b65 @0x10000400
          if (t49 == 0xb) {
            // b74 @0x10000490
            goto L_0x10000280;
          }
          // b73 @0x10000480
          // b80 @0x100004f0
          t0 = t49;
          t1 = 0x19;
          t2 = 0xb;
          t3 = 0xc8;
          t4 = (uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff;
          goto L_0x10000050;
        }
        // b56 @0x10000370
        // b66 @0x10000410
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x28;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62095630;
        // b75 @0x100004a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62095630;
        t76 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x9b, 0x9, 0x28, 0x1b, (uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff);
        if (t76 == 0x0) {
          // b81 @0x10000500
          _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %609 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%607)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b82 @0x10000510
        t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t76)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t76;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %617 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%615)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b39 @0x10000260
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x28;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094ef0;
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62094ef0;
      t51 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x29, 0x8, 0x28, 0x1b, (uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff);
      if (t51 == 0x0) {
        // b67 @0x10000420
        _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %461 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%459)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b68 @0x10000430
      t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t51)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t51;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %469 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%467)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
      // b20 @0x10000130
      // b22 @0x10000150
      if ((int32_t)((uint32_t)(t49)) > 0x2) {
        // b25 @0x10000180
        // b29 @0x100001c0
        if (t49 != 0x3) {
          // b34 @0x10000210
          goto L_0x10000290;
        }
        // b35 @0x10000220
        goto L_0x10000280;
      }
      // b24 @0x10000170
      // b28 @0x100001b0
      if (t49 != 0x1) {
        // b32 @0x100001f0
        // b40 @0x10000270
        if (t49 != 0x2) {
          // b47 @0x100002e0
          // b58 @0x10000390
          t0 = 0x17e224;
          t1 = 0x173;
          t2 = 0x2;
          t3 = 0xc8;
          t4 = (uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff;
          goto L_0x10000050;
        }
        // b48 @0x100002f0
        // b59 @0x100003a0
        t52 = (*(uint8_t*)((uint8_t*)((t27 + 0x6))));
        t53 = (*(uint8_t*)((uint8_t*)((t27 + 0x5))));
        t54 = (*(uint8_t*)((uint8_t*)((t27 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54;
        // b69 @0x10000440
        t61 = (*(uint8_t*)((uint8_t*)((t27 + 0x7))));
        // b76 @0x100004b0
        // b83 @0x10000520
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t52) << 0x8) | (uint64_t)(t53);
        // b87 @0x10000560
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((((uint64_t)(t54) << 0x8) | (uint64_t)(t61)) << 0x10) | (((uint64_t)(t52) << 0x8) | (uint64_t)(t53));
        // b92 @0x100005b0
        _cse11 = ((uint64_t)(t54) << 0x8) | (uint64_t)(t61);
        t0 = _cse11;
        t1 = 0x1a;
        t2 = 0x18ac04;
        t3 = ((uint64_t)(t52) << 0x8) | (uint64_t)(t53);
        t4 = _cse11 << 0x10;
        goto L_0x10000050;
      }
      // b33 @0x10000200
L_0x10000280:
      // b41 @0x10000280
      t50 = (*(uint8_t*)((uint8_t*)((t27 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t50;
      // b49 @0x10000300
      t0 = t50;
      t1 = 0x1a;
      t2 = 0x5;
      t3 = 0xd0;
      t4 = (uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff;
      goto L_0x10000050;
    }
    // b26 @0x10000190
    // b30 @0x100001d0
    if (t49 != 0x5) {
      // b36 @0x10000230
      // b43 @0x100002a0
      if (t49 == 0x7) {
        // b53 @0x10000340
        // b63 @0x100003e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t27 + 0x5;
        // b71 @0x10000460
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t31))) - 0x1;
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t31))) - 0x1))) & 0xffffffff;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094c30;
        // b85 @0x10000540
        t79 = sub_16e220(__entry_x27, (uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t31))) - 0x1))) & 0xffffffff, 0x12, 0x18, 0x0, 0x18eaa8, 0x170cd4, 0x2);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62094c30;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bbd40;
        // b89 @0x10000580
        _cse12 = __entry_x25 + 0x70;
        t80 = (*(uint64_t*)((uint64_t*)(_cse12)));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t80 - 0xb0;
        t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t80))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t80 + 0x8)))) = t81;
        t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t80 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t80 + 0x18)))) = t82;
        t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t80 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t80 + 0x28)))) = t83;
        t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t80 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t80 + 0x38)))) = t84;
        _cse13 = __entry_x25 + 0xc8;
        t85 = (*(uint64_t*)((uint64_t*)(_cse13)));
        _cse14 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t80 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
        (*(uint64_t*)((uint64_t*)((t80 + 0x48)))) = t85;
        _cse15 = __entry_x25 + 0xd8;
        t86 = (*(uint64_t*)((uint64_t*)(_cse15)));
        _cse16 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t80 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
        (*(uint64_t*)((uint64_t*)((t80 + 0x58)))) = t86;
        _cse17 = __entry_x25 + 0xe8;
        t87 = (*(uint64_t*)((uint64_t*)(_cse17)));
        _cse18 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t80 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
        (*(uint64_t*)((uint64_t*)((t80 + 0x68)))) = t87;
        _cse19 = __entry_x25 + 0xf8;
        t88 = (*(uint64_t*)((uint64_t*)(_cse19)));
        _cse20 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t80 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
        (*(uint64_t*)((uint64_t*)((t80 + 0x78)))) = t88;
        t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = t89;
        t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = t90;
        t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse17))) = t91;
        (*(uint64_t*)((uint64_t*)(_cse20))) = t80;
        (*(uint64_t*)((uint64_t*)(_cse19))) = 0x62094c30;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t92 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
        // b94 @0x100005d0
        t96 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t96 | t97;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bbd60;
        // b98 @0x10000610
        t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        _cse21 = t96 | t101;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse21;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t102 = sub_16e220(__entry_x27, 0x0, _cse21, t96, _cse21, /*undef*/0x0, t97, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bbd60;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bbe50;
        // b103 @0x10000660
        _cse22 = __entry_x25 + 0x70;
        t118 = (*(uint64_t*)((uint64_t*)(_cse22)));
        (*(uint64_t*)((uint64_t*)(_cse22))) = t118 - 0xb0;
        t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t118))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t118 + 0x8)))) = t119;
        t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t118 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t118 + 0x18)))) = t120;
        t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t118 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t118 + 0x28)))) = t121;
        t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t118 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t118 + 0x38)))) = t122;
        _cse23 = __entry_x25 + 0xc8;
        t123 = (*(uint64_t*)((uint64_t*)(_cse23)));
        _cse24 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t118 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
        (*(uint64_t*)((uint64_t*)((t118 + 0x48)))) = t123;
        _cse25 = __entry_x25 + 0xd8;
        t124 = (*(uint64_t*)((uint64_t*)(_cse25)));
        _cse26 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t118 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
        (*(uint64_t*)((uint64_t*)((t118 + 0x58)))) = t124;
        _cse27 = __entry_x25 + 0xe8;
        t125 = (*(uint64_t*)((uint64_t*)(_cse27)));
        _cse28 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t118 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
        (*(uint64_t*)((uint64_t*)((t118 + 0x68)))) = t125;
        _cse29 = __entry_x25 + 0xf8;
        t126 = (*(uint64_t*)((uint64_t*)(_cse29)));
        _cse30 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t118 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
        (*(uint64_t*)((uint64_t*)((t118 + 0x78)))) = t126;
        t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = t127;
        t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = t128;
        t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse27))) = t129;
        (*(uint64_t*)((uint64_t*)(_cse30))) = t118;
        (*(uint64_t*)((uint64_t*)(_cse29))) = 0x620bbd60;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t130 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b106 @0x10000690
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
        t131 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t131 | t132;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t131 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bbe90;
        // b109 @0x100006c0
        t134 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0xa, 0x0, t131, t132);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bbe90;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bbef0;
        // b112 @0x100006f0
        _cse31 = __entry_x25 + 0x70;
        t148 = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)(_cse31))) = t148 - 0x80;
        t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t148))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t148 + 0x8)))) = t149;
        t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t148 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t148 + 0x18)))) = t150;
        t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t148 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t148 + 0x28)))) = t151;
        t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t148 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t148 + 0x38)))) = t152;
        _cse32 = __entry_x25 + 0xc8;
        t153 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t148 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((t148 + 0x48)))) = t153;
        _cse34 = __entry_x25 + 0xd8;
        t154 = (*(uint64_t*)((uint64_t*)(_cse34)));
        _cse35 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t148 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
        (*(uint64_t*)((uint64_t*)((t148 + 0x58)))) = t154;
        _cse36 = __entry_x25 + 0xe8;
        t155 = (*(uint64_t*)((uint64_t*)(_cse36)));
        _cse37 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t148 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
        (*(uint64_t*)((uint64_t*)((t148 + 0x68)))) = t155;
        _cse38 = __entry_x25 + 0xf8;
        t156 = (*(uint64_t*)((uint64_t*)(_cse38)));
        _cse39 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t148 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
        (*(uint64_t*)((uint64_t*)((t148 + 0x78)))) = t156;
        t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = t157;
        t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = t158;
        t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse36))) = t159;
        (*(uint64_t*)((uint64_t*)(_cse39))) = t148;
        (*(uint64_t*)((uint64_t*)(_cse38))) = 0x620bbe90;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t160 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
        // b115 @0x10000720
        t163 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t163;
        // b117 @0x10000740
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t163;
        goto L_0x10000770;
      }
      // b52 @0x10000330
      // b62 @0x100003d0
      t0 = 0x17e224;
      t1 = 0x173;
      t2 = 0x7;
      t3 = 0xc8;
      t4 = (uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff;
      goto L_0x10000050;
    }
    // b37 @0x10000240
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t27 + 0x5;
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t31))) - 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094ec0;
    // b64 @0x100003f0
    t58 = sub_16e220(__entry_x27, 0xffffffffffffffff, (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t28) << 0x8)) & 0xffffffff) | (uint64_t)(t31))) - 0x1, 0x9, 0x12, 0x170cd4, 0x8, 0x2);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62094ec0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ac70;
    // b72 @0x10000470
    _cse40 = __entry_x25 + 0x70;
    t63 = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)(_cse40))) = t63 - 0xb0;
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x8)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x18)))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x28)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x38)))) = t67;
    _cse41 = __entry_x25 + 0xc8;
    t68 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t63 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((t63 + 0x48)))) = t68;
    _cse43 = __entry_x25 + 0xd8;
    t69 = (*(uint64_t*)((uint64_t*)(_cse43)));
    _cse44 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t63 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((t63 + 0x58)))) = t69;
    _cse45 = __entry_x25 + 0xe8;
    t70 = (*(uint64_t*)((uint64_t*)(_cse45)));
    _cse46 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t63 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
    (*(uint64_t*)((uint64_t*)((t63 + 0x68)))) = t70;
    _cse47 = __entry_x25 + 0xf8;
    t71 = (*(uint64_t*)((uint64_t*)(_cse47)));
    _cse48 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t63 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
    (*(uint64_t*)((uint64_t*)((t63 + 0x78)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = t74;
    (*(uint64_t*)((uint64_t*)(_cse48))) = t63;
    (*(uint64_t*)((uint64_t*)(_cse47))) = 0x62094ec0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t75 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    // b86 @0x10000550
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
      goto L_0x100005a0;
    }
    // b90 @0x10000590
    // b95 @0x100005e0
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (0x1 <= (int32_t)((uint32_t)(t98))) {
      // b99 @0x10000620
      // b104 @0x10000670
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t98 + 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ace0;
      // b107 @0x100006a0
      t133 = sub_16e220(__entry_x27, 0x1, t98 + 0x1, 0x8, 0x12, 0x170cd4, 0x2, 0x16fdf4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208ace0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a620;
      // b110 @0x100006d0
      _cse49 = __entry_x25 + 0x70;
      t135 = (*(uint64_t*)((uint64_t*)(_cse49)));
      (*(uint64_t*)((uint64_t*)(_cse49))) = t135 - 0xc0;
      t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t135))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t135 + 0x8)))) = t136;
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t135 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t135 + 0x18)))) = t137;
      t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t135 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t135 + 0x28)))) = t138;
      t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t135 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t135 + 0x38)))) = t139;
      _cse50 = __entry_x25 + 0xc8;
      t140 = (*(uint64_t*)((uint64_t*)(_cse50)));
      _cse51 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t135 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
      (*(uint64_t*)((uint64_t*)((t135 + 0x48)))) = t140;
      _cse52 = __entry_x25 + 0xd8;
      t141 = (*(uint64_t*)((uint64_t*)(_cse52)));
      _cse53 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t135 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
      (*(uint64_t*)((uint64_t*)((t135 + 0x58)))) = t141;
      _cse54 = __entry_x25 + 0xe8;
      t142 = (*(uint64_t*)((uint64_t*)(_cse54)));
      _cse55 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t135 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
      (*(uint64_t*)((uint64_t*)((t135 + 0x68)))) = t142;
      _cse56 = __entry_x25 + 0xf8;
      t143 = (*(uint64_t*)((uint64_t*)(_cse56)));
      _cse57 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t135 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
      (*(uint64_t*)((uint64_t*)((t135 + 0x78)))) = t143;
      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse50))) = t144;
      t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse52))) = t145;
      t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse54))) = t146;
      (*(uint64_t*)((uint64_t*)(_cse57))) = t135;
      (*(uint64_t*)((uint64_t*)(_cse56))) = 0x6208ace0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t147 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
      // b113 @0x10000700
      t161 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      _cse58 = __entry_x25 + 0xc0;
      t162 = (*(uint64_t*)((uint64_t*)(_cse58)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t161 | t162;
      (*(uint64_t*)((uint64_t*)(_cse58))) = 0x0;
      // b116 @0x10000730
      if (0x1 > (int32_t)((uint32_t)((t161 | t162)))) {
        goto L_0x10000760;
      }
      // b118 @0x10000750
      // b121 @0x10000780
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a680;
      // b125 @0x100007c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208a680;
      t179 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x19, 0x185, 0x68, 0x206, 0x180ec0);
      if (t179 == 0x0) {
        // b127 @0x100007e0
        _cse59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t180 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1499 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1497)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b128 @0x100007f0
      t181 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t179)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t179;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1507 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1505)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000760:
      // b119 @0x10000760
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ab10;
      // b122 @0x10000790
      _cse60 = __entry_x25 + 0xf0;
      t165 = (*(uint64_t*)((uint64_t*)(_cse60)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
      _cse61 = t161 | t162;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse61;
      _cse62 = __entry_x25 + 0xd8;
      t166 = (*(uint64_t*)((uint64_t*)(_cse62)));
      _cse63 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t166;
      _cse64 = __entry_x25 + 0xe8;
      t167 = (*(uint64_t*)((uint64_t*)(_cse64)));
      _cse65 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t167;
      _cse66 = __entry_x25 + 0xf8;
      t168 = (*(uint64_t*)((uint64_t*)(_cse66)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t168;
      t169 = (*(uint64_t*)((uint64_t*)((t165 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t165)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t169;
      t170 = (*(uint64_t*)((uint64_t*)((t165 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t165 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t170;
      t171 = (*(uint64_t*)((uint64_t*)((t165 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t165 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t171;
      t172 = (*(uint64_t*)((uint64_t*)((t165 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t165 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t172;
      t173 = (*(uint64_t*)((uint64_t*)((t165 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t165 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t173;
      t174 = (*(uint64_t*)((uint64_t*)((t165 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t165 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse62))) = t174;
      t175 = (*(uint64_t*)((uint64_t*)((t165 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t165 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse64))) = t175;
      t176 = (*(uint64_t*)((uint64_t*)((t165 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t165 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse66))) = t176;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t165;
      t177 = sub_16e25c(__entry_x27, _cse61, 0x249, 0x19, 0x185, 0x1, _cse61, t162);
      _cse67 = t168 + 0x10;
      t178 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1479 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1477)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000630:
      // b100 @0x10000630
      t5 = t98;
      t6 = 0x19;
      t7 = 0x1;
      t8 = 0x185;
      goto L_0x100005f0;
    }
    goto L_0x10000630;
  }
  goto L_0x10000130;
L_0x100005a0:
  // b91 @0x100005a0
  t5 = 0x1a;
  t6 = 0x10;
  t7 = 0x18;
  t8 = 0x180ec0;
L_0x100005f0:
  // b96 @0x100005f0
  t99 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ada0;
  // b101 @0x10000640
  _cse68 = __entry_x25 + 0xf0;
  t103 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xc8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t99;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t104;
  _cse70 = __entry_x25 + 0xd8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t105;
  _cse71 = __entry_x25 + 0xe8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t106;
  _cse73 = __entry_x25 + 0xf8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t103 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t103 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t103 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t103 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t103 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t103 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t103 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t103 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t103 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t103 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t115;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t103;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t116 = sub_16e25c(__entry_x27, t5, 0x0, t6, /*undef*/0x0, t7, 0x0, t8);
  _cse74 = t107 + 0x10;
  t117 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %981 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%979)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000770:
  // b120 @0x10000770
  t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t164 != 0x0) {
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
  }
  // b123 @0x100007a0
  // b126 @0x100007d0
  // b129 @0x10000800
  t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b130 @0x10000810
  if (t164 == 0x0) {
    // b132 @0x10000830
    t9 = 0x0;
L_0x10000850:
    // b134 @0x10000850
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t163 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b136 @0x10000870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t163;
    // b139 @0x100008a0
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))))) == 0x0) {
      goto L_0x100008d0;
    }
    // b141 @0x100008c0
    goto L_0x100008f0;
  }
  // b131 @0x10000820
  // b133 @0x10000840
  t183 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b135 @0x10000860
  if ((t183 & 0x7) == 0x0) {
    // b138 @0x10000890
    t9 = 0x292;
    goto L_0x10000850;
  }
  // b137 @0x10000880
  // b140 @0x100008b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t163 | t164;
  goto L_0x100008e0;
  while (true) {
L_0x100008e0:
    // b143 @0x100008e0
    t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t185 = (*(uint8_t*)((uint8_t*)((t184 + t163))));
    // b146 @0x10000910
    if ((uint32_t)(t185) != (uint32_t)((t182 & 0xff))) {
      // b149 @0x10000940
      // b153 @0x10000980
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t184 + 0x1;
      // b156 @0x100009b0
      t202 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t202 - 0x1;
      // b160 @0x100009f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t163;
    } else {
      // b150 @0x10000950
L_0x100008f0:
      // b144 @0x100008f0
      t186 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t163))));
      // b147 @0x10000920
      if ((uint32_t)(t186) != (uint32_t)((t182 & 0xff))) {
        // b151 @0x10000960
        // b154 @0x10000990
        // b157 @0x100009c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x101010100000000;
        // b161 @0x10000a00
        if (0x8 <= (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))))) {
          // b164 @0x10000a30
          // b169 @0x10000a80
          // b172 @0x10000ab0
          // b177 @0x10000b00
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)((t182 & 0xff))) & 0xffffffff) * 0x101010101010101;
          goto L_0x10000b30;
        } else {
          // b165 @0x10000a40
          goto L_0x100009a0;
        }
      }
      // b152 @0x10000970
L_0x100009a0:
      // b155 @0x100009a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t163;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) != 0x0) {
        // b158 @0x100009d0
        goto L_0x10000a10;
      } else {
        // b159 @0x100009e0
        t10 = 0xc;
        t11 = 0x1d;
        t12 = t163;
        t13 = 0x1b;
        t9 = 0x0;
        goto L_0x10000900;
      }
    }
    // b163 @0x10000a20
    if (t202 != 0x1) {
      // b168 @0x10000a70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
    }
    // b167 @0x10000a60
    // b171 @0x10000aa0
    if (t202 != 0x1) {
      // b175 @0x10000ae0
      // b179 @0x10000b20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (t184 + 0x1) & 0x7;
      // b182 @0x10000b50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t163 | (t202 - 0x1);
      // b185 @0x10000b80
      if (((t184 + 0x1) & 0x7) == 0x0) {
        // b188 @0x10000bb0
        t9 = 0x221;
        goto L_0x10000850;
      } else {
        // b189 @0x10000bc0
        continue;
      }
    } else {
      // b176 @0x10000af0
      t9 = 0x1;
      goto L_0x10000850;
    }
  }
L_0x100008d0:
  // b142 @0x100008d0
  t10 = 0x221;
  t11 = 0x31;
  t12 = 0x0;
  t13 = 0x179d00;
L_0x10000900:
  // b145 @0x10000900
  t187 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc3e0;
  // b148 @0x10000930
  _cse75 = __entry_x25 + 0xf0;
  t188 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xc8;
  t189 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t163 | t187;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t189;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t187;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse77 = __entry_x25 + 0xe8;
  t190 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t182 & 0xff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t190;
  _cse78 = __entry_x25 + 0xf8;
  t191 = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t191;
  t192 = (*(uint64_t*)((uint64_t*)((t188 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t188)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t192;
  t193 = (*(uint64_t*)((uint64_t*)((t188 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t188 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t193;
  t194 = (*(uint64_t*)((uint64_t*)((t188 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t188 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t194;
  t195 = (*(uint64_t*)((uint64_t*)((t188 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t188 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t195;
  t196 = (*(uint64_t*)((uint64_t*)((t188 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t188 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t196;
  t197 = (*(uint64_t*)((uint64_t*)((t188 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t188 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t197;
  t198 = (*(uint64_t*)((uint64_t*)((t188 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t188 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t198;
  t199 = (*(uint64_t*)((uint64_t*)((t188 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t188 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t199;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t188;
  t200 = sub_16e25c(__entry_x27, t10, 0x0, t11, t12, t13, t187, t9);
  _cse79 = t191 + 0x10;
  t201 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse79)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse79;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1693 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1691)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000b30:
    // b180 @0x10000b30
    t206 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t207 = (*(uint64_t*)((uint64_t*)((t206 + t163))));
    // b183 @0x10000b60
    // b186 @0x10000b90
    // b190 @0x10000bd0
    // b193 @0x10000c00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xfefefefe00000000;
    // b194 @0x10000c10
    // b195 @0x10000c20
    // b196 @0x10000c30
    // b197 @0x10000c40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808080808080;
    // b198 @0x10000c50
    // b199 @0x10000c60
    _cse80 = t207 ^ (((uint64_t)((uint32_t)((t182 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse80 & (_cse80 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b200 @0x10000c70
      // b202 @0x10000c90
      _cse81 = __entry_x25 + 0xe8;
      t208 = (*(uint64_t*)((uint64_t*)(_cse81)));
      (*(uint64_t*)((uint64_t*)(_cse81))) = t208 - 0x8;
      // b203 @0x10000ca0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t206 + 0x8;
      // b204 @0x10000cb0
      if ((t208 - 0x8) <= 0x7) {
        // b205 @0x10000cc0
        goto L_0x100009a0;
      } else {
        // b206 @0x10000cd0
        continue;
      }
    } else {
      // b201 @0x10000c80
      goto L_0x100009a0;
    }
  }
  while (true) {
L_0x10000a10:
    // b162 @0x10000a10
    t203 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t204 = (*(uint8_t*)((uint8_t*)((t203 + t163))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t204;
    // b166 @0x10000a50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t163 | t203;
    // b170 @0x10000a90
    if ((uint32_t)(t204) != (uint32_t)((t182 & 0xff))) {
      // b173 @0x10000ac0
      // b178 @0x10000b10
      _cse82 = __entry_x25 + 0xe8;
      t205 = (*(uint64_t*)((uint64_t*)(_cse82)));
      (*(uint64_t*)((uint64_t*)(_cse82))) = t205 - 0x1;
      // b181 @0x10000b40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t203 + 0x1;
      // b184 @0x10000b70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t163;
      // b187 @0x10000ba0
      if ((t205 - 0x1) == 0x0) {
        // b191 @0x10000be0
        t10 = 0xc8;
        t11 = t203;
        t12 = 0x1;
        t13 = 0x179d00;
        t9 = 0x221;
        goto L_0x10000900;
      } else {
        // b192 @0x10000bf0
        continue;
      }
    } else {
      // b174 @0x10000ad0
      t10 = 0xc8;
      t11 = t204;
      t12 = t203;
      t13 = 0x221;
      t9 = t182 & 0xff;
      goto L_0x10000900;
    }
  }
L_0x10000290:
  // b42 @0x10000290
  if (t49 != 0x4) {
    // b50 @0x10000310
    // b60 @0x100003b0
    t0 = 0x18cf34;
    t1 = 0x179;
    t2 = 0x4;
    t3 = 0xc8;
    t4 = (uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff;
  } else {
    // b51 @0x10000320
    // b61 @0x100003c0
    t55 = (*(uint8_t*)((uint8_t*)((t27 + 0x6))));
    t56 = (*(uint8_t*)((uint8_t*)((t27 + 0x5))));
    t57 = (*(uint8_t*)((uint8_t*)((t27 + 0x8))));
    // b70 @0x10000450
    t62 = (*(uint8_t*)((uint8_t*)((t27 + 0x7))));
    // b77 @0x100004c0
    // b84 @0x10000530
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((((uint64_t)(t57) << 0x8) | (uint64_t)(t62)) << 0x10) | (((uint64_t)(t55) << 0x8) | (uint64_t)(t56));
    // b93 @0x100005c0
    t93 = (*(uint8_t*)((uint8_t*)((t27 + 0xa))));
    t94 = (*(uint8_t*)((uint8_t*)((t27 + 0x9))));
    t95 = (*(uint8_t*)((uint8_t*)((t27 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t95;
    // b97 @0x10000600
    t100 = (*(uint8_t*)((uint8_t*)((t27 + 0xb))));
    // b102 @0x10000650
    // b105 @0x10000680
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t95) << 0x8;
    // b108 @0x100006b0
    // b111 @0x100006e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((((((uint64_t)(t95) << 0x8) | (uint64_t)(t100)) << 0x10) | (((uint64_t)(t93) << 0x8) | (uint64_t)(t94))) << 0x20) | (((((uint64_t)(t57) << 0x8) | (uint64_t)(t62)) << 0x10) | (((uint64_t)(t55) << 0x8) | (uint64_t)(t56)));
    // b114 @0x10000710
    _cse84 = (((uint64_t)(t95) << 0x8) | (uint64_t)(t100)) << 0x10;
    _cse85 = ((uint64_t)(t93) << 0x8) | (uint64_t)(t94);
    _cse83 = _cse84 | _cse85;
    t0 = (_cse83 << 0x20) | (((((uint64_t)(t57) << 0x8) | (uint64_t)(t62)) << 0x10) | (((uint64_t)(t55) << 0x8) | (uint64_t)(t56)));
    t1 = 0x18;
    t2 = _cse83;
    t3 = 0xe;
    t4 = 0x1a;
  }
L_0x10000050:
  // b6 @0x10000050
  t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62095610;
  // b8 @0x10000070
  _cse86 = __entry_x25 + 0xf0;
  t32 = (*(uint64_t*)((uint64_t*)(_cse86)));
  _cse87 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t29 | t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t33;
  _cse88 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t34;
  _cse89 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t35;
  _cse91 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t32 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t32 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t32 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t32 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t32 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t32 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t32 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t32 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t32 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t32 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t32;
  t45 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t30, t4);
  _cse92 = t36 + 0x10;
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse92)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse92;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %195 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%193)), const:i64(0x3)), const:i64(0x63000000))");
}
