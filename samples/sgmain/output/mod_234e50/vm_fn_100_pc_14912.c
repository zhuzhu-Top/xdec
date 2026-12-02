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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t46, t47, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t68, t75, t76, t77, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t113, t114, t115, t116, t118, t119, t120, t121, t122, t123, t124, t125;
  uint64_t t126, t127, t128, t129, t130, t131, t132, t133, t134, t135, t136, t137;
  uint64_t t138, t139, t140, t141, t142, t143, t144, t145, t146, t147, t148, t149;
  uint64_t t150, t151, t152, t153, t154, t155, t156, t157, t158, t159, t160, t161;
  uint64_t t162, t163, t164, t165, t166, t167, t168, t169, t170, t173, t174, t175;
  uint64_t t176, t177, t178, t179, t180, t181, t182, t183, t184, t185, t186, t187;
  uint64_t t188, t189, t191, t192, t193, t194, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65;
  uint64_t _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse75, _cse76, _cse74, _cse77;
  uint64_t _cse78, _cse79, _cse80, _cse81, _cse82, _cse83;
  uint8_t t45, t48, t64, t65, t66, t67, t69, t70, t71, t72, t73, t74;
  uint8_t t78, t79, t110, t111, t112, t117, t171, t172, t190;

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
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)((t27 + 0xb0))));
  // b2 @0x10000010
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t27 - 0x7c)))) = (uint32_t)(t28);
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28 | t29;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a440;
  // b3 @0x10000020
  t30 = sub_16e220(__entry_x27, t27, 0x8, 0x0, 0x0, 0x12, t29, 0xffffffffffffff84);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203a440;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048380;
  // b4 @0x10000030
  _cse9 = __entry_x25 + 0x70;
  t31 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t31 - 0xb0;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x18)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x28)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x38)))) = t35;
  _cse10 = __entry_x25 + 0xc8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x48)))) = t36;
  _cse12 = __entry_x25 + 0xd8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x58)))) = t37;
  _cse14 = __entry_x25 + 0xe8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x68)))) = t38;
  _cse16 = __entry_x25 + 0xf8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x78)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t42;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6203a440;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b6 @0x10000050
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t44 == 0x0) {
    // b8 @0x10000070
    t0 = 0x1a;
    t1 = 0xca;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x18;
    t4 = 0x180ec0;
    goto L_0x10000090;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t45 = (*(uint8_t*)((uint8_t*)((t44 + 0x1))));
  // b11 @0x100000a0
  t48 = (*(uint8_t*)((uint8_t*)((t44 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b13 @0x100000c0
  t64 = (*(uint8_t*)((uint8_t*)((t44 + 0x3))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t64;
  // b14 @0x100000d0
  t65 = (*(uint8_t*)((uint8_t*)((t44 + 0x2))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65;
  // b15 @0x100000e0
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t48);
  // b17 @0x10000100
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff) | (uint64_t)(t65))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t48));
  // b19 @0x10000120
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff) | (uint64_t)(t65))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t48)))) == 0x0) {
    // b21 @0x10000140
    t0 = 0x221;
    t1 = 0xbe;
    t2 = 0x0;
    t3 = 0x179d00;
    t4 = (uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff;
    goto L_0x10000090;
  }
  // b20 @0x10000130
  // b22 @0x10000150
  t66 = (*(uint8_t*)((uint8_t*)((t44 + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66;
  // b23 @0x10000160
  if ((int32_t)((uint32_t)(t66)) > 0x4) {
    // b25 @0x10000180
    // b27 @0x100001a0
    if ((int32_t)((uint32_t)(t66)) > 0x7) {
      // b31 @0x100001e0
      // b35 @0x10000220
      if (t66 != 0x8) {
        // b42 @0x10000290
        // b49 @0x10000300
        if (t66 != 0x9) {
          // b59 @0x100003a0
          // b69 @0x10000440
          if (t66 == 0xb) {
            // b78 @0x100004d0
            goto L_0x100002c0;
          }
          // b77 @0x100004c0
          // b84 @0x10000530
          t0 = t66;
          t1 = 0x19;
          t2 = 0xb;
          t3 = 0xc8;
          t4 = (uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff;
          goto L_0x10000090;
        }
        // b60 @0x100003b0
        // b70 @0x10000450
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x28;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049070;
        // b79 @0x100004e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62049070;
        t93 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x9b, 0x9, 0x28, 0x1b, (uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff);
        if (t93 == 0x0) {
          // b85 @0x10000540
          _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %722 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%720)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b86 @0x10000550
        t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t93)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t93;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %730 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%728)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b43 @0x100002a0
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x28;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048930;
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048930;
      t68 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x29, 0x8, 0x28, 0x1b, (uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff);
      if (t68 == 0x0) {
        // b71 @0x10000460
        _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %574 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%572)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b72 @0x10000470
      t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t68)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t68;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %582 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%580)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
      // b24 @0x10000170
      // b26 @0x10000190
      if ((int32_t)((uint32_t)(t66)) > 0x2) {
        // b29 @0x100001c0
        // b33 @0x10000200
        if (t66 != 0x3) {
          // b38 @0x10000250
          goto L_0x100002d0;
        }
        // b39 @0x10000260
        goto L_0x100002c0;
      }
      // b28 @0x100001b0
      // b32 @0x100001f0
      if (t66 != 0x1) {
        // b36 @0x10000230
        // b44 @0x100002b0
        if (t66 != 0x2) {
          // b51 @0x10000320
          // b62 @0x100003d0
          t0 = 0x17e224;
          t1 = 0x173;
          t2 = 0x2;
          t3 = 0xc8;
          t4 = (uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff;
          goto L_0x10000090;
        }
        // b52 @0x10000330
        // b63 @0x100003e0
        t69 = (*(uint8_t*)((uint8_t*)((t44 + 0x6))));
        t70 = (*(uint8_t*)((uint8_t*)((t44 + 0x5))));
        t71 = (*(uint8_t*)((uint8_t*)((t44 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71;
        // b73 @0x10000480
        t78 = (*(uint8_t*)((uint8_t*)((t44 + 0x7))));
        // b80 @0x100004f0
        // b87 @0x10000560
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t69) << 0x8) | (uint64_t)(t70);
        // b91 @0x100005a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((((uint64_t)(t71) << 0x8) | (uint64_t)(t78)) << 0x10) | (((uint64_t)(t69) << 0x8) | (uint64_t)(t70));
        // b96 @0x100005f0
        _cse20 = ((uint64_t)(t71) << 0x8) | (uint64_t)(t78);
        t0 = _cse20;
        t1 = 0x1a;
        t2 = 0x18ac04;
        t3 = ((uint64_t)(t69) << 0x8) | (uint64_t)(t70);
        t4 = _cse20 << 0x10;
        goto L_0x10000090;
      }
      // b37 @0x10000240
L_0x100002c0:
      // b45 @0x100002c0
      t67 = (*(uint8_t*)((uint8_t*)((t44 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t67;
      // b53 @0x10000340
      t0 = t67;
      t1 = 0x1a;
      t2 = 0x5;
      t3 = 0xd0;
      t4 = (uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff;
      goto L_0x10000090;
    }
    // b30 @0x100001d0
    // b34 @0x10000210
    if (t66 != 0x5) {
      // b40 @0x10000270
      // b47 @0x100002e0
      if (t66 == 0x7) {
        // b57 @0x10000380
        // b67 @0x10000420
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44 + 0x5;
        // b75 @0x100004a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff) | (uint64_t)(t65))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) - 0x1;
        // b82 @0x10000510
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff) | (uint64_t)(t65))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) - 0x1))) & 0xffffffff;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048670;
        // b89 @0x10000580
        t96 = sub_16e220(__entry_x27, (uint64_t)((uint32_t)(((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff) | (uint64_t)(t65))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) - 0x1))) & 0xffffffff, 0x12, 0x18, 0x0, 0x18eaa8, 0x170cd4, 0x2);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048670;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c980;
        // b93 @0x100005c0
        _cse21 = __entry_x25 + 0x70;
        t97 = (*(uint64_t*)((uint64_t*)(_cse21)));
        (*(uint64_t*)((uint64_t*)(_cse21))) = t97 - 0xb0;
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
        _cse22 = __entry_x25 + 0xc8;
        t102 = (*(uint64_t*)((uint64_t*)(_cse22)));
        _cse23 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t97 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
        (*(uint64_t*)((uint64_t*)((t97 + 0x48)))) = t102;
        _cse24 = __entry_x25 + 0xd8;
        t103 = (*(uint64_t*)((uint64_t*)(_cse24)));
        _cse25 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t97 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
        (*(uint64_t*)((uint64_t*)((t97 + 0x58)))) = t103;
        _cse26 = __entry_x25 + 0xe8;
        t104 = (*(uint64_t*)((uint64_t*)(_cse26)));
        _cse27 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t97 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)((t97 + 0x68)))) = t104;
        _cse28 = __entry_x25 + 0xf8;
        t105 = (*(uint64_t*)((uint64_t*)(_cse28)));
        _cse29 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t97 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)((t97 + 0x78)))) = t105;
        t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = t106;
        t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = t107;
        t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = t108;
        (*(uint64_t*)((uint64_t*)(_cse29))) = t97;
        (*(uint64_t*)((uint64_t*)(_cse28))) = 0x62048670;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t109 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
        // b98 @0x10000610
        t113 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t113 | t114;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c9a0;
        // b102 @0x10000650
        t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        _cse30 = t113 | t118;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse30;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t119 = sub_16e220(__entry_x27, 0x0, _cse30, t113, _cse30, /*undef*/0x0, t114, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204c9a0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204ca90;
        // b107 @0x100006a0
        _cse31 = __entry_x25 + 0x70;
        t134 = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)(_cse31))) = t134 - 0xb0;
        t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t134))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t134 + 0x8)))) = t135;
        t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t134 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t134 + 0x18)))) = t136;
        t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t134 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t134 + 0x28)))) = t137;
        t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t134 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t134 + 0x38)))) = t138;
        _cse32 = __entry_x25 + 0xc8;
        t139 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t134 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((t134 + 0x48)))) = t139;
        _cse34 = __entry_x25 + 0xd8;
        t140 = (*(uint64_t*)((uint64_t*)(_cse34)));
        _cse35 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t134 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
        (*(uint64_t*)((uint64_t*)((t134 + 0x58)))) = t140;
        _cse36 = __entry_x25 + 0xe8;
        t141 = (*(uint64_t*)((uint64_t*)(_cse36)));
        _cse37 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t134 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
        (*(uint64_t*)((uint64_t*)((t134 + 0x68)))) = t141;
        _cse38 = __entry_x25 + 0xf8;
        t142 = (*(uint64_t*)((uint64_t*)(_cse38)));
        _cse39 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t134 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
        (*(uint64_t*)((uint64_t*)((t134 + 0x78)))) = t142;
        t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = t143;
        t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = t144;
        t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse36))) = t145;
        (*(uint64_t*)((uint64_t*)(_cse39))) = t134;
        (*(uint64_t*)((uint64_t*)(_cse38))) = 0x6204c9a0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t146 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b110 @0x100006d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
        t147 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t147 | t148;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t147 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204cad0;
        // b113 @0x10000700
        t150 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0xa, 0x0, t147, t148);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204cad0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204cb30;
        // b117 @0x10000740
        _cse40 = __entry_x25 + 0x70;
        t153 = (*(uint64_t*)((uint64_t*)(_cse40)));
        (*(uint64_t*)((uint64_t*)(_cse40))) = t153 - 0x80;
        t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t153))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t153 + 0x8)))) = t154;
        t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t153 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t153 + 0x18)))) = t155;
        t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t153 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t153 + 0x28)))) = t156;
        t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t153 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t153 + 0x38)))) = t157;
        _cse41 = __entry_x25 + 0xc8;
        t158 = (*(uint64_t*)((uint64_t*)(_cse41)));
        _cse42 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t153 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
        (*(uint64_t*)((uint64_t*)((t153 + 0x48)))) = t158;
        _cse43 = __entry_x25 + 0xd8;
        t159 = (*(uint64_t*)((uint64_t*)(_cse43)));
        _cse44 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t153 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
        (*(uint64_t*)((uint64_t*)((t153 + 0x58)))) = t159;
        _cse45 = __entry_x25 + 0xe8;
        t160 = (*(uint64_t*)((uint64_t*)(_cse45)));
        _cse46 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t153 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
        (*(uint64_t*)((uint64_t*)((t153 + 0x68)))) = t160;
        _cse47 = __entry_x25 + 0xf8;
        t161 = (*(uint64_t*)((uint64_t*)(_cse47)));
        _cse48 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t153 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
        (*(uint64_t*)((uint64_t*)((t153 + 0x78)))) = t161;
        t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse41))) = t162;
        t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse43))) = t163;
        t164 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse45))) = t164;
        (*(uint64_t*)((uint64_t*)(_cse48))) = t153;
        (*(uint64_t*)((uint64_t*)(_cse47))) = 0x6204cad0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t165 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
        // b119 @0x10000760
        t166 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t166;
        // b120 @0x10000770
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t166;
        goto L_0x10000780;
      }
      // b56 @0x10000370
      // b66 @0x10000410
      t0 = 0x17e224;
      t1 = 0x173;
      t2 = 0x7;
      t3 = 0xc8;
      t4 = (uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff;
      goto L_0x10000090;
    }
    // b41 @0x10000280
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44 + 0x5;
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff) | (uint64_t)(t65))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) - 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048900;
    // b68 @0x10000430
    t75 = sub_16e220(__entry_x27, 0xffffffffffffffff, (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff) | (uint64_t)(t65))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) - 0x1, 0x9, 0x12, 0x170cd4, 0x8, 0x2);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048900;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015960;
    // b76 @0x100004b0
    _cse49 = __entry_x25 + 0x70;
    t80 = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)(_cse49))) = t80 - 0xb0;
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
    _cse50 = __entry_x25 + 0xc8;
    t85 = (*(uint64_t*)((uint64_t*)(_cse50)));
    _cse51 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t80 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
    (*(uint64_t*)((uint64_t*)((t80 + 0x48)))) = t85;
    _cse52 = __entry_x25 + 0xd8;
    t86 = (*(uint64_t*)((uint64_t*)(_cse52)));
    _cse53 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t80 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
    (*(uint64_t*)((uint64_t*)((t80 + 0x58)))) = t86;
    _cse54 = __entry_x25 + 0xe8;
    t87 = (*(uint64_t*)((uint64_t*)(_cse54)));
    _cse55 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t80 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
    (*(uint64_t*)((uint64_t*)((t80 + 0x68)))) = t87;
    _cse56 = __entry_x25 + 0xf8;
    t88 = (*(uint64_t*)((uint64_t*)(_cse56)));
    _cse57 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t80 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
    (*(uint64_t*)((uint64_t*)((t80 + 0x78)))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = t90;
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse54))) = t91;
    (*(uint64_t*)((uint64_t*)(_cse57))) = t80;
    (*(uint64_t*)((uint64_t*)(_cse56))) = 0x62048900;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t92 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
    // b90 @0x10000590
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
      goto L_0x100005e0;
    }
    // b94 @0x100005d0
    // b99 @0x10000620
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (0x1 <= (int32_t)((uint32_t)(t115))) {
      // b103 @0x10000660
      // b108 @0x100006b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620159d0;
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620159d0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t149 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x19, /*undef*/0x0, 0x68, 0x206, 0x180ec0);
      if (t149 == 0x0) {
        // b114 @0x10000710
        _cse58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t151 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1273 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1271)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b115 @0x10000720
      t152 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t149)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t149;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1281 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1279)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000670:
      // b104 @0x10000670
      t5 = t115;
      t6 = 0x19;
      t7 = 0x1;
      t8 = 0x185;
      goto L_0x10000630;
    }
    goto L_0x10000670;
  }
  goto L_0x10000170;
L_0x100005e0:
  // b95 @0x100005e0
  t5 = 0x1b;
  t6 = 0x46;
  t7 = 0x18;
  t8 = 0x180ec0;
L_0x10000630:
  // b100 @0x10000630
  t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015df0;
  // b105 @0x10000680
  _cse59 = __entry_x25 + 0xf0;
  t120 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xc8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t116;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t121;
  _cse61 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse62 = __entry_x25 + 0xe8;
  t122 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t122;
  _cse64 = __entry_x25 + 0xf8;
  t123 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t120 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t120)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t120 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t120 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t120 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t120 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t120 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t120 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t120 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t120 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t120 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t120 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t131;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t120;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t132 = sub_16e25c(__entry_x27, t5, 0x0, t6, /*undef*/0x0, t7, 0x0, t8);
  _cse65 = t123 + 0x10;
  t133 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1094 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1092)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000780:
  // b121 @0x10000780
  t167 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t167 != 0x0) {
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
  }
  // b122 @0x10000790
  // b124 @0x100007b0
  // b125 @0x100007c0
  t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b126 @0x100007d0
  if (t167 == 0x0) {
    // b128 @0x100007f0
    t9 = 0x0;
L_0x10000810:
    // b130 @0x10000810
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t166 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t166;
    // b135 @0x10000860
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))))) == 0x0) {
      goto L_0x10000890;
    }
    // b137 @0x10000880
    goto L_0x100008b0;
  }
  // b127 @0x100007e0
  // b129 @0x10000800
  t169 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b131 @0x10000820
  if ((t169 & 0x7) == 0x0) {
    // b134 @0x10000850
    t9 = 0x292;
    goto L_0x10000810;
  }
  // b133 @0x10000840
  // b136 @0x10000870
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t166 | t167;
  goto L_0x100008a0;
  while (true) {
L_0x100008a0:
    // b139 @0x100008a0
    t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t171 = (*(uint8_t*)((uint8_t*)((t170 + t166))));
    // b142 @0x100008d0
    if ((uint32_t)(t171) != (uint32_t)((t168 & 0xff))) {
      // b145 @0x10000900
      // b149 @0x10000940
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t170 + 0x1;
      // b152 @0x10000970
      t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t188 - 0x1;
      // b156 @0x100009b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t166;
    } else {
      // b146 @0x10000910
L_0x100008b0:
      // b140 @0x100008b0
      t172 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t166))));
      // b143 @0x100008e0
      if ((uint32_t)(t172) != (uint32_t)((t168 & 0xff))) {
        // b147 @0x10000920
        // b150 @0x10000950
        // b153 @0x10000980
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x101010100000000;
        // b157 @0x100009c0
        if (0x8 <= (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))))) {
          // b160 @0x100009f0
          // b165 @0x10000a40
          // b168 @0x10000a70
          // b173 @0x10000ac0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)((t168 & 0xff))) & 0xffffffff) * 0x101010101010101;
          goto L_0x10000af0;
        } else {
          // b161 @0x10000a00
          goto L_0x10000960;
        }
      }
      // b148 @0x10000930
L_0x10000960:
      // b151 @0x10000960
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t166;
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) != 0x0) {
        // b154 @0x10000990
        goto L_0x100009d0;
      } else {
        // b155 @0x100009a0
        t10 = 0xc;
        t11 = 0x1d;
        t12 = t166;
        t13 = 0x1b;
        t9 = 0x0;
        goto L_0x100008c0;
      }
    }
    // b159 @0x100009e0
    if (t188 != 0x1) {
      // b164 @0x10000a30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
    }
    // b163 @0x10000a20
    // b167 @0x10000a60
    if (t188 != 0x1) {
      // b171 @0x10000aa0
      // b175 @0x10000ae0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (t170 + 0x1) & 0x7;
      // b178 @0x10000b10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t166 | (t188 - 0x1);
      // b181 @0x10000b40
      if (((t170 + 0x1) & 0x7) == 0x0) {
        // b184 @0x10000b70
        t9 = 0x221;
        goto L_0x10000810;
      } else {
        // b185 @0x10000b80
        continue;
      }
    } else {
      // b172 @0x10000ab0
      t9 = 0x1;
      goto L_0x10000810;
    }
  }
L_0x10000890:
  // b138 @0x10000890
  t10 = 0x221;
  t11 = 0x31;
  t12 = 0x0;
  t13 = 0x179d00;
L_0x100008c0:
  // b141 @0x100008c0
  t173 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204d020;
  // b144 @0x100008f0
  _cse66 = __entry_x25 + 0xf0;
  t174 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xc8;
  t175 = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t166 | t173;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t175;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t173;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse68 = __entry_x25 + 0xe8;
  t176 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t168 & 0xff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t176;
  _cse69 = __entry_x25 + 0xf8;
  t177 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t177;
  t178 = (*(uint64_t*)((uint64_t*)((t174 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t174)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t178;
  t179 = (*(uint64_t*)((uint64_t*)((t174 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t174 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t179;
  t180 = (*(uint64_t*)((uint64_t*)((t174 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t174 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t180;
  t181 = (*(uint64_t*)((uint64_t*)((t174 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t174 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t181;
  t182 = (*(uint64_t*)((uint64_t*)((t174 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t174 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t182;
  t183 = (*(uint64_t*)((uint64_t*)((t174 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t174 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t183;
  t184 = (*(uint64_t*)((uint64_t*)((t174 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t174 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t184;
  t185 = (*(uint64_t*)((uint64_t*)((t174 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t174 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t185;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t174;
  t186 = sub_16e25c(__entry_x27, t10, 0x0, t11, t12, t13, t173, t9);
  _cse70 = t177 + 0x10;
  t187 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1608 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1606)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000af0:
    // b176 @0x10000af0
    t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t193 = (*(uint64_t*)((uint64_t*)((t192 + t166))));
    // b179 @0x10000b20
    // b182 @0x10000b50
    // b186 @0x10000b90
    // b189 @0x10000bc0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xfefefefe00000000;
    // b190 @0x10000bd0
    // b191 @0x10000be0
    // b192 @0x10000bf0
    // b193 @0x10000c00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808080808080;
    // b194 @0x10000c10
    // b195 @0x10000c20
    _cse71 = t193 ^ (((uint64_t)((uint32_t)((t168 & 0xff))) & 0xffffffff) * 0x101010101010101);
    if (((~_cse71 & (_cse71 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b196 @0x10000c30
      // b198 @0x10000c50
      _cse72 = __entry_x25 + 0xe8;
      t194 = (*(uint64_t*)((uint64_t*)(_cse72)));
      (*(uint64_t*)((uint64_t*)(_cse72))) = t194 - 0x8;
      // b199 @0x10000c60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t192 + 0x8;
      // b200 @0x10000c70
      if ((t194 - 0x8) <= 0x7) {
        // b201 @0x10000c80
        goto L_0x10000960;
      } else {
        // b202 @0x10000c90
        continue;
      }
    } else {
      // b197 @0x10000c40
      goto L_0x10000960;
    }
  }
  while (true) {
L_0x100009d0:
    // b158 @0x100009d0
    t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t190 = (*(uint8_t*)((uint8_t*)((t189 + t166))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t190;
    // b162 @0x10000a10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t166 | t189;
    // b166 @0x10000a50
    if ((uint32_t)(t190) != (uint32_t)((t168 & 0xff))) {
      // b169 @0x10000a80
      // b174 @0x10000ad0
      _cse73 = __entry_x25 + 0xe8;
      t191 = (*(uint64_t*)((uint64_t*)(_cse73)));
      (*(uint64_t*)((uint64_t*)(_cse73))) = t191 - 0x1;
      // b177 @0x10000b00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t189 + 0x1;
      // b180 @0x10000b30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t166;
      // b183 @0x10000b60
      if ((t191 - 0x1) == 0x0) {
        // b187 @0x10000ba0
        t10 = 0xc8;
        t11 = t189;
        t12 = 0x1;
        t13 = 0x179d00;
        t9 = 0x221;
        goto L_0x100008c0;
      } else {
        // b188 @0x10000bb0
        continue;
      }
    } else {
      // b170 @0x10000a90
      t10 = 0xc8;
      t11 = t190;
      t12 = t189;
      t13 = 0x221;
      t9 = t168 & 0xff;
      goto L_0x100008c0;
    }
  }
L_0x100002d0:
  // b46 @0x100002d0
  if (t66 != 0x4) {
    // b54 @0x10000350
    // b64 @0x100003f0
    t0 = 0x18cf34;
    t1 = 0x179;
    t2 = 0x4;
    t3 = 0xc8;
    t4 = (uint64_t)(((uint32_t)(t64) << 0x8)) & 0xffffffff;
  } else {
    // b55 @0x10000360
    // b65 @0x10000400
    t72 = (*(uint8_t*)((uint8_t*)((t44 + 0x6))));
    t73 = (*(uint8_t*)((uint8_t*)((t44 + 0x5))));
    t74 = (*(uint8_t*)((uint8_t*)((t44 + 0x8))));
    // b74 @0x10000490
    t79 = (*(uint8_t*)((uint8_t*)((t44 + 0x7))));
    // b81 @0x10000500
    // b88 @0x10000570
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((((uint64_t)(t74) << 0x8) | (uint64_t)(t79)) << 0x10) | (((uint64_t)(t72) << 0x8) | (uint64_t)(t73));
    // b97 @0x10000600
    t110 = (*(uint8_t*)((uint8_t*)((t44 + 0xa))));
    t111 = (*(uint8_t*)((uint8_t*)((t44 + 0x9))));
    t112 = (*(uint8_t*)((uint8_t*)((t44 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t112;
    // b101 @0x10000640
    t117 = (*(uint8_t*)((uint8_t*)((t44 + 0xb))));
    // b106 @0x10000690
    // b109 @0x100006c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t112) << 0x8;
    // b112 @0x100006f0
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((((((uint64_t)(t112) << 0x8) | (uint64_t)(t117)) << 0x10) | (((uint64_t)(t110) << 0x8) | (uint64_t)(t111))) << 0x20) | (((((uint64_t)(t74) << 0x8) | (uint64_t)(t79)) << 0x10) | (((uint64_t)(t72) << 0x8) | (uint64_t)(t73)));
    // b118 @0x10000750
    _cse75 = (((uint64_t)(t112) << 0x8) | (uint64_t)(t117)) << 0x10;
    _cse76 = ((uint64_t)(t110) << 0x8) | (uint64_t)(t111);
    _cse74 = _cse75 | _cse76;
    t0 = (_cse74 << 0x20) | (((((uint64_t)(t74) << 0x8) | (uint64_t)(t79)) << 0x10) | (((uint64_t)(t72) << 0x8) | (uint64_t)(t73)));
    t1 = 0x18;
    t2 = _cse74;
    t3 = 0xe;
    t4 = 0x1a;
  }
L_0x10000090:
  // b10 @0x10000090
  t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049050;
  // b12 @0x100000b0
  _cse77 = __entry_x25 + 0xf0;
  t49 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse78 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46 | t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t50;
  _cse79 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51;
  _cse80 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t52;
  _cse82 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t49 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t49 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t49 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t49 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t49 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t49 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t49 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t49 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t49 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t49 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t49;
  t62 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t47, t4);
  _cse83 = t53 + 0x10;
  t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse83)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse83;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %308 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%306)), const:i64(0x3)), const:i64(0x63000000))");
}
