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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t116, t117, t118, t119, t121, t122, t123;
  uint64_t t124, t125, t126, t127, t128, t130, t131, t132, t133, t134, t135, t139;
  uint64_t t141, t142, t143, t144, t145, t146, t147, t148, t149, t150, t151, t152;
  uint64_t t153, t154, t155, t156, t157, t158, t159, t162, t163, t165, t168, t171;
  uint64_t t173, t174, t175, t176, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse19, _cse18;
  uint64_t _cse20, _cse21, _cse22, _cse24, _cse23, _cse25, _cse27, _cse26, _cse29, _cse28, _cse31, _cse30;
  uint64_t _cse33, _cse32, _cse35, _cse34, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint64_t _cse69, _cse68, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79;
  uint32_t t98, t99, t115, t120, t136, t137, t138, t140, t160, t161, t166, t167;
  uint32_t t169, t170;
  uint8_t t129, t164, t172;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0x110;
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
  t26 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffef0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e650;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x194b4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t27;
  // b2 @0x10000010
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t29 = (*(uint64_t*)((uint64_t*)((t27 + t28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t29;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b4 @0x10000030
  if (t29 != 0x0) {
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x58)))) = (uint32_t)(t28);
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x7;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e970;
  // b12 @0x100000b0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e220(__entry_x27, t28, 0x0, 0x2b, /*undef*/0x0, 0x18, 0x0, 0x7);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203e970;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620462a0;
  // b14 @0x100000d0
  _cse9 = __entry_x25 + 0x70;
  t32 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t32 - 0xf0;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x18)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x28)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t32 + 0x38)))) = t36;
  _cse10 = __entry_x25 + 0xc8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x48)))) = t37;
  _cse12 = __entry_x25 + 0xd8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x58)))) = t38;
  _cse14 = __entry_x25 + 0xe8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x68)))) = t39;
  _cse16 = __entry_x25 + 0xf8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t32 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t32 + 0x78)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t43;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t32;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6203e970;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10);
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
  // b18 @0x10000110
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((int32_t)((uint32_t)(t47)) <= 0x5) {
    // b20 @0x10000130
    // b23 @0x10000160
    if ((int32_t)((uint32_t)(t47)) > 0x2) {
      // b27 @0x100001a0
      // b32 @0x100001f0
      if ((uint32_t)(t47) != 0x3) {
        // b38 @0x10000250
        // b47 @0x100002e0
        if ((uint32_t)(t47) == 0x4) {
          // b59 @0x100003a0
          // b71 @0x10000460
          t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint8_t*)((uint8_t*)((t59 - 0xa)))) = 0x4;
          // b84 @0x10000530
          t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint8_t*)((uint8_t*)((t59 - 0x9)))) = (uint8_t)(t65);
          // b101 @0x10000640
          (*(uint8_t*)((uint8_t*)((t59 - 0x2)))) = (uint8_t)((t65 >> 0x38));
          // b114 @0x10000710
          (*(uint8_t*)((uint8_t*)((t59 - 0x3)))) = (uint8_t)((t65 >> 0x30));
          // b124 @0x100007b0
          (*(uint8_t*)((uint8_t*)((t59 - 0x4)))) = (uint8_t)((t65 >> 0x28));
          // b133 @0x10000840
          (*(uint8_t*)((uint8_t*)((t59 - 0x5)))) = (uint8_t)((t65 >> 0x20));
          // b142 @0x100008d0
          (*(uint8_t*)((uint8_t*)((t59 - 0x6)))) = (uint8_t)((t65 >> 0x18));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t65 >> 0x10;
          // b155 @0x100009a0
          (*(uint8_t*)((uint8_t*)((t59 - 0x7)))) = (uint8_t)((t65 >> 0x10));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t65 >> 0x8;
          // b164 @0x10000a30
          (*(uint8_t*)((uint8_t*)((t59 - 0x8)))) = (uint8_t)((t65 >> 0x8));
          // b170 @0x10000a90
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x9;
          t0 = 0x1e;
          t1 = 0x8;
L_0x10000440:
          // b69 @0x10000440
          t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58 - 0xa;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047170;
          t6 = 0xfffffffffffffff6;
          t7 = t58 - 0xa;
          t8 = 0x9;
          t9 = 0x170cd4;
          goto L_0x10000500;
        }
        // b58 @0x10000390
        // b70 @0x10000450
        if ((uint32_t)(t47) == 0x5) {
          // b83 @0x10000520
          // b100 @0x10000630
          t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          if (t95 != 0x0) {
            // b112 @0x100006f0
            // b123 @0x100007a0
            t115 = (*(uint32_t*)((uint32_t*)((t95 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t115;
            // b132 @0x10000830
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t115) + 0x1;
            // b141 @0x100008c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t115) + 0x1))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046b20;
            // b154 @0x10000990
            t127 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            _cse19 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t115) + 0x1))));
            _cse18 = t127 | _cse19;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046b20;
            t128 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x0, t127, 0x18f2dc, 0xe0, _cse18);
            if (t128 == 0x0) {
              // b162 @0x10000a10
              _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
              t132 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
              __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1377 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1375)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b163 @0x10000a20
            t133 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t128)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t128;
            __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1385 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1383)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000700:
            // b113 @0x10000700
            t2 = 0x292;
            t3 = 0x189;
            t4 = 0x5;
            t5 = 0x18;
            goto L_0x100004d0;
          }
          goto L_0x10000700;
        }
        // b82 @0x10000510
        // b99 @0x10000620
        t2 = 0x18cf34;
        t3 = 0x179;
        t4 = 0x5;
        t5 = 0x0;
        goto L_0x100004d0;
      } else {
        // b39 @0x10000260
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3;
        goto L_0x100003b0;
      }
    }
    // b26 @0x10000190
    // b31 @0x100001e0
    if ((uint32_t)(t47) != 0x0) {
      // b36 @0x10000230
      // b45 @0x100002c0
      if ((uint32_t)(t47) != 0x1) {
        // b55 @0x10000360
        // b67 @0x10000420
        if ((uint32_t)(t47) == 0x2) {
          // b80 @0x100004f0
          // b97 @0x10000600
          t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint8_t*)((uint8_t*)((t81 - 0xa)))) = 0x2;
          // b110 @0x100006d0
          t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint8_t*)((uint8_t*)((t81 - 0x9)))) = (uint8_t)(t100);
          // b121 @0x10000780
          (*(uint8_t*)((uint8_t*)((t81 - 0x6)))) = (uint8_t)((t100 >> 0x18));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t100 >> 0x10;
          // b130 @0x10000810
          (*(uint8_t*)((uint8_t*)((t81 - 0x7)))) = (uint8_t)((t100 >> 0x10));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t100 >> 0x8;
          // b139 @0x100008a0
          (*(uint8_t*)((uint8_t*)((t81 - 0x8)))) = (uint8_t)((t100 >> 0x8));
          // b151 @0x10000960
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x5;
          t0 = 0x8;
          t1 = 0x8;
          goto L_0x10000440;
        }
        // b79 @0x100004e0
        // b96 @0x100005f0
        t2 = 0x17e224;
        t3 = 0x173;
        t4 = 0x2;
        t5 = 0x0;
        goto L_0x100004d0;
      }
      // b56 @0x10000370
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
      goto L_0x100003b0;
    }
    // b37 @0x10000240
    // b46 @0x100002d0
    t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t53;
    (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xa)))) = (uint8_t)(t53);
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
    t0 = 0x8;
    t1 = t53;
    goto L_0x10000440;
  }
  // b21 @0x10000140
  // b24 @0x10000170
  if ((int32_t)((uint32_t)(t47)) > 0x8) {
    // b29 @0x100001c0
    // b34 @0x10000210
    if ((uint32_t)(t47) == 0x9) {
      // b43 @0x100002a0
      // b52 @0x10000330
      t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t54 != 0x0) {
        // b65 @0x10000400
        // b77 @0x100004c0
        t62 = (*(uint64_t*)((uint64_t*)((t54 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t62;
        // b94 @0x100005d0
        t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t66;
        // b109 @0x100006c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x18;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t66;
        goto L_0x10000770;
      } else {
        goto L_0x10000410;
      }
    }
    // b42 @0x10000290
    // b51 @0x10000320
    if ((uint32_t)(t47) != 0xa) {
      // b63 @0x100003e0
      // b75 @0x100004a0
      if ((uint32_t)(t47) == 0xb) {
        // b91 @0x100005a0
        // b107 @0x100006a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xb;
        goto L_0x100003b0;
      }
      // b90 @0x10000590
      // b106 @0x10000690
      t2 = 0x10;
      t3 = 0x0; /* t3: never set up on this edge */
      t4 = 0xb;
      t5 = 0x0;
      goto L_0x100004d0;
    }
    // b64 @0x100003f0
    // b76 @0x100004b0
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t61 == 0x0) {
      // b93 @0x100005c0
      t2 = 0x292;
      t3 = 0xab;
      t4 = 0xa;
      t5 = 0x18;
      goto L_0x100004d0;
    }
    // b92 @0x100005b0
    // b108 @0x100006b0
    t98 = (*(uint32_t*)((uint32_t*)((t61 + 0x18))));
    t99 = (*(uint32_t*)((uint32_t*)((t61 + 0x14))));
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t98) << 0x20) | (uint64_t)(t99);
    // b127 @0x100007e0
    t117 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t117;
    // b136 @0x10000870
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t117;
    if ((((uint64_t)(t98) << 0x20) | (uint64_t)(t99)) == 0x0) {
      // b148 @0x10000930
      // b159 @0x100009e0
      t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t131 - 0x18)))) = ((uint64_t)(t98) << 0x20) | (uint64_t)(t99);
      // b167 @0x10000a60
      t136 = (*(uint32_t*)((uint32_t*)((t61 + 0x20))));
      t137 = (*(uint32_t*)((uint32_t*)((t61 + 0x1c))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t137;
      // b173 @0x10000ac0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t136) << 0x20) | (uint64_t)(t137);
      // b180 @0x10000b30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t117;
      if ((((uint64_t)(t136) << 0x20) | (uint64_t)(t137)) == 0x0) {
        // b187 @0x10000ba0
        // b194 @0x10000c10
        (*(uint64_t*)((uint64_t*)((t131 - 0x20)))) = ((uint64_t)(t136) << 0x20) | (uint64_t)(t137);
        // b198 @0x10000c50
        t160 = (*(uint32_t*)((uint32_t*)((t61 + 0x28))));
        t161 = (*(uint32_t*)((uint32_t*)((t61 + 0x24))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t161;
        // b203 @0x10000ca0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t160) << 0x20) | (uint64_t)(t161);
        // b207 @0x10000ce0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t117;
        if ((((uint64_t)(t160) << 0x20) | (uint64_t)(t161)) == 0x0) {
          // b211 @0x10000d20
          // b215 @0x10000d60
          (*(uint64_t*)((uint64_t*)((t131 - 0x28)))) = ((uint64_t)(t160) << 0x20) | (uint64_t)(t161);
          // b218 @0x10000d90
          t166 = (*(uint32_t*)((uint32_t*)((t61 + 0x30))));
          t167 = (*(uint32_t*)((uint32_t*)((t61 + 0x2c))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t167;
          // b223 @0x10000de0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t166) << 0x20) | (uint64_t)(t167);
          // b226 @0x10000e10
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t117;
          if ((((uint64_t)(t166) << 0x20) | (uint64_t)(t167)) == 0x0) {
            // b229 @0x10000e40
            // b233 @0x10000e80
            (*(uint64_t*)((uint64_t*)((t131 - 0x30)))) = ((uint64_t)(t166) << 0x20) | (uint64_t)(t167);
            // b236 @0x10000eb0
            t169 = (*(uint32_t*)((uint32_t*)((t61 + 0x38))));
            t170 = (*(uint32_t*)((uint32_t*)((t61 + 0x34))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t170;
            // b238 @0x10000ed0
            _cse21 = (uint64_t)(t169) << 0x20;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse21;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = _cse21 | (uint64_t)(t170);
            // b240 @0x10000ef0
            if ((((uint64_t)(t169) << 0x20) | (uint64_t)(t170)) == 0x0) {
              // b243 @0x10000f20
              // b247 @0x10000f60
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t117 + 0x25;
              // b248 @0x10000f70
              _cse22 = (t117 + 0x25) + t117;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse22;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse22 + t117;
              // b249 @0x10000f80
              (*(uint32_t*)((uint32_t*)((t131 - 0x3c)))) = (uint32_t)(((((t117 + 0x25) + t117) + t117) + t117));
              // b250 @0x10000f90
              // b251 @0x10000fa0
              (*(uint64_t*)((uint64_t*)((t131 - 0x38)))) = ((((t117 + 0x25) + t117) + t117) + t117) + t117;
              // b252 @0x10000fb0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (int64_t)((int32_t)((uint32_t)((((((t117 + 0x25) + t117) + t117) + t117) + t117))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047ca0;
              // b253 @0x10000fc0
              _cse24 = (int64_t)((int32_t)((uint32_t)((((((t117 + 0x25) + t117) + t117) + t117) + t117))));
              _cse23 = t117 | _cse24;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse23;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047ca0;
              t174 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x0, t117, 0x18f2dc, t131, _cse23);
              if (t174 == 0x0) {
                // b254 @0x10000fd0
                _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
                t175 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
                __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %2212 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2210)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b255 @0x10000fe0
              t176 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t174)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t174;
              __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %2220 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2218)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000f10:
              // b242 @0x10000f10
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047c00;
              // b246 @0x10000f50
              _cse27 = ((uint64_t)(t169) << 0x20) | (uint64_t)(t170);
              _cse26 = t117 | _cse27;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse26;
              t173 = sub_16e220(__entry_x27, 0x0, _cse26, t117, _cse26, 0x14, 0x19, 0x14);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
              goto L_0x10000750;
            }
            goto L_0x10000f10;
          }
          // b228 @0x10000e30
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047b60;
          // b232 @0x10000e70
          _cse29 = ((uint64_t)(t166) << 0x20) | (uint64_t)(t167);
          _cse28 = t117 | _cse29;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
          t168 = sub_16e220(__entry_x27, 0x0, _cse28, t117, _cse28, 0x1a, 0x224, 0x19);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047b60;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
          goto L_0x10000750;
        }
        // b210 @0x10000d10
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047ab0;
        // b214 @0x10000d50
        _cse31 = ((uint64_t)(t160) << 0x20) | (uint64_t)(t161);
        _cse30 = t117 | _cse31;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
        t165 = sub_16e220(__entry_x27, 0x0, _cse30, t117, _cse30, 0x1a, 0x224, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047ab0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
        goto L_0x10000750;
      }
      // b186 @0x10000b90
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047a00;
      // b193 @0x10000c00
      _cse33 = ((uint64_t)(t136) << 0x20) | (uint64_t)(t137);
      _cse32 = t117 | _cse33;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
      t157 = sub_16e220(__entry_x27, 0x0, _cse32, t117, _cse32, 0x1a, 0x224, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047a00;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
      goto L_0x10000750;
    }
    // b147 @0x10000920
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047950;
    // b158 @0x100009d0
    _cse35 = ((uint64_t)(t98) << 0x20) | (uint64_t)(t99);
    _cse34 = t117 | _cse35;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse34;
    t130 = sub_16e220(__entry_x27, 0x0, _cse34, t117, _cse34, 0x1a, 0x224, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047950;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
L_0x10000750:
    // b118 @0x10000750
    _cse36 = __entry_x25 + 0x70;
    t102 = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t102 - 0x80;
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t102))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t102 + 0x8)))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t102 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t102 + 0x18)))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t102 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t102 + 0x28)))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t102 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t102 + 0x38)))) = t106;
    _cse37 = __entry_x25 + 0xc8;
    t107 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t102 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((t102 + 0x48)))) = t107;
    _cse39 = __entry_x25 + 0xd8;
    t108 = (*(uint64_t*)((uint64_t*)(_cse39)));
    _cse40 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t102 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((t102 + 0x58)))) = t108;
    _cse41 = __entry_x25 + 0xe8;
    t109 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t102 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((t102 + 0x68)))) = t109;
    _cse43 = __entry_x25 + 0xf8;
    t110 = (*(uint64_t*)((uint64_t*)(_cse43)));
    _cse44 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t102 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((t102 + 0x78)))) = t110;
    t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t111;
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t112;
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t113;
    (*(uint64_t*)((uint64_t*)(_cse44))) = t102;
    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t114 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b126 @0x100007d0
    t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b135 @0x10000860
    t119 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t119 | t116;
    if ((t116 & 0x7) == 0x0) {
      // b146 @0x10000910
L_0x100009c0:
      // b157 @0x100009c0
      _cse45 = (__entry_x25 + 0xc8);
      (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)(_cse45))) - 0x8;
      goto L_0x10000a50;
    }
    // b145 @0x10000900
    // b156 @0x100009b0
    t129 = (*(uint8_t*)((uint8_t*)((t116 + t119))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t129;
    // b165 @0x10000a40
    // b171 @0x10000aa0
    if (t129 != 0x0) {
      // b177 @0x10000b00
      // b183 @0x10000b60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116 + 0x1;
      // b190 @0x10000bd0
      goto L_0x10000c30;
    }
    goto L_0x10000b10;
  }
  // b28 @0x100001b0
  // b33 @0x10000200
  if ((uint32_t)(t47) != 0x6) {
    // b40 @0x10000270
    // b49 @0x10000300
    if ((uint32_t)(t47) == 0x7) {
      // b62 @0x100003d0
      // b74 @0x10000490
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t60 != 0x0) {
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046d90;
        // b105 @0x10000680
        t96 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        _cse46 = t96 | t60;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse46;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t97 = sub_16e220(__entry_x27, 0x0, _cse46, t96, _cse46, 0x18, /*undef*/0x0, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046d90;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
        goto L_0x10000750;
      } else {
        // b89 @0x10000580
        t2 = 0x292;
        t3 = 0x15f;
        t4 = 0x7;
        t5 = 0x18;
        goto L_0x100004d0;
      }
    }
    // b61 @0x100003c0
    // b73 @0x10000480
    if ((uint32_t)(t47) == 0x8) {
      // b87 @0x10000560
      // b104 @0x10000670
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
        // b116 @0x10000730
        // b125 @0x100007c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x29;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620464e0;
        // b134 @0x10000850
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620464e0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t118 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x3, 0x8, 0x29, /*undef*/0x0, 0x206);
        if (t118 == 0x0) {
          // b143 @0x100008e0
          _cse47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t123 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1237 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1235)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b144 @0x100008f0
        t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t118)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t118;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1245 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1243)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000740:
        // b117 @0x10000740
        t2 = 0x292;
        t3 = 0x1eb;
        t4 = 0x8;
        t5 = 0x18;
        goto L_0x100004d0;
      }
      goto L_0x10000740;
    }
    // b86 @0x10000550
    // b103 @0x10000660
    t2 = 0x17e224;
    t3 = 0x173;
    t4 = 0x8;
    t5 = 0x0;
    goto L_0x100004d0;
  }
  // b41 @0x10000280
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x6;
L_0x100003b0:
  // b60 @0x100003b0
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint16_t*)((uint16_t*)((t57 - 0xa)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
  // b72 @0x10000470
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t57 - 0xa;
  // b85 @0x10000540
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t57 - 0xa) | 0x1;
  // b102 @0x10000650
  (*(uint8_t*)((uint8_t*)((((t57 - 0xa) | 0x1) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))));
  // b115 @0x10000720
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047170;
  t6 = 0x273;
  _cse48 = t57 - 0xa;
  t7 = _cse48;
  t8 = 0x170cd4;
  t9 = 0x18e05c;
  t0 = 0x8;
  t1 = _cse48;
L_0x10000500:
  // b81 @0x10000500
  t64 = sub_16e220(__entry_x27, t6, t7, t8, 0x12, t9, t0, t1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047170;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620460d0;
  // b98 @0x10000610
  _cse49 = __entry_x25 + 0x70;
  t82 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t82 - 0xb0;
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
  _cse50 = __entry_x25 + 0xc8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x48)))) = t87;
  _cse52 = __entry_x25 + 0xd8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x58)))) = t88;
  _cse54 = __entry_x25 + 0xe8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x68)))) = t89;
  _cse56 = __entry_x25 + 0xf8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x78)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t93;
  (*(uint64_t*)((uint64_t*)(_cse57))) = t82;
  (*(uint64_t*)((uint64_t*)(_cse56))) = 0x62047170;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t94 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b111 @0x100006e0
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((uint32_t)(t101)) & 0xffffffff;
  // b122 @0x10000790
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((uint64_t)((uint32_t)(t101)) & 0xffffffff) + 0x4;
  // b131 @0x10000820
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046110;
  // b140 @0x100008b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046110;
  t122 = sub_161474(__entry_x28, __entry_x27, 0x19, (uint64_t)((uint32_t)(t101)) & 0xffffffff, 0x4, 0x1, 0x8, 0x206);
  if (t122 == 0x0) {
    // b152 @0x10000970
    _cse58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1278 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1276)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b153 @0x10000980
  t126 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t122)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t122;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1286 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1284)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000410:
  // b66 @0x10000410
  t2 = 0x292;
  t3 = 0x11c;
  t4 = 0x9;
  t5 = 0x18;
L_0x100004d0:
  // b78 @0x100004d0
  t63 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048370;
  // b95 @0x100005e0
  _cse59 = __entry_x25 + 0xf0;
  t67 = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47;
  _cse60 = __entry_x25 + 0xd8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t68;
  _cse62 = __entry_x25 + 0xe8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t69;
  _cse64 = __entry_x25 + 0xf8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t67 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t67 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t67 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t67 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t67 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t67 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t67 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t67 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t67 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t67 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t67 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t67;
  t79 = sub_16e25c(__entry_x27, t2, 0x0, t3, t4, t5, 0x0, 0x180ec0);
  _cse65 = t70 + 0x10;
  t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %660 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%658)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000770:
  // b120 @0x10000770
  if (t62 != 0x0) {
    // b128 @0x100007f0
    // b137 @0x10000880
    t120 = (*(uint32_t*)((uint32_t*)((t62 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t120;
    // b149 @0x10000940
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t120) + 0x18;
  } else {
    // b129 @0x10000800
  }
  // b138 @0x10000890
  t121 = (*(uint64_t*)((uint64_t*)((t54 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t121;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t66;
  // b150 @0x10000950
  if (t121 != 0x0) {
    // b160 @0x100009f0
    // b168 @0x10000a70
    t138 = (*(uint32_t*)((uint32_t*)((t121 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t138;
    // b174 @0x10000ad0
    _cse66 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse66))) = (uint64_t)(t138) + (*(uint64_t*)((uint64_t*)(_cse66)));
  } else {
    // b161 @0x10000a00
  }
  // b169 @0x10000a80
  t139 = (*(uint64_t*)((uint64_t*)((t54 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t139;
  if (t139 != 0x0) {
    // b175 @0x10000ae0
    // b181 @0x10000b40
    t140 = (*(uint32_t*)((uint32_t*)((t139 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t140;
    // b188 @0x10000bb0
    _cse67 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse67))) = (uint64_t)(t140) + (*(uint64_t*)((uint64_t*)(_cse67)));
    t10 = 0xe8;
  } else {
    // b176 @0x10000af0
    t10 = 0x18;
  }
  // b182 @0x10000b50
  t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t141 + 0x1;
  // b189 @0x10000bc0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)((t141 + 0x1))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047310;
  // b195 @0x10000c20
  _cse69 = (int64_t)((int32_t)((uint32_t)((t141 + 0x1))));
  _cse68 = t66 | _cse69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047310;
  t158 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x0, t66, 0x18f2dc, t10, _cse68);
  if (t158 == 0x0) {
    goto L_0x10000c60;
  }
  // b200 @0x10000c70
  t163 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t158)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t158;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1767 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1765)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000c60:
  // b199 @0x10000c60
  _cse70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
  t162 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
  __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1759 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1757)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b10:
  // b178 @0x10000b10
  t11 = 0x285;
  t12 = 0x0;
  t13 = 0x17b1b0;
L_0x10000b70:
  // b184 @0x10000b70
  t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c750;
  // b191 @0x10000be0
  _cse71 = __entry_x25 + 0xf0;
  t143 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = t142 - t116;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t142;
  _cse73 = __entry_x25 + 0xd8;
  t144 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t144;
  _cse75 = __entry_x25 + 0xe8;
  t145 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t145;
  _cse77 = __entry_x25 + 0xf8;
  t146 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t143 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t143)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t143 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t143 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t143 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t143 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t143 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t143 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t143 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t143 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t143 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t143 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t143 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t143 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t143 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t143 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t154;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t143;
  t155 = sub_16e25c(__entry_x27, t11, 0x19, 0x18, t12, t13, 0x187594, _cse72);
  _cse78 = t146 + 0x10;
  t156 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1661 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1659)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000c30:
    // b196 @0x10000c30
    t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b201 @0x10000c80
    if ((t159 & 0x7) == 0x0) {
      // b204 @0x10000cb0
      goto L_0x100009c0;
    } else {
      // b205 @0x10000cc0
      // b208 @0x10000cf0
      t164 = (*(uint8_t*)((uint8_t*)((t159 + t119))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t164;
      // b212 @0x10000d30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t159 + 0x1;
      // b216 @0x10000d70
      if (t164 != 0x0) {
        // b219 @0x10000da0
        continue;
      } else {
        // b220 @0x10000db0
        // b224 @0x10000df0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t159;
        t11 = 0x0;
        t12 = 0xffffffffffffffff;
        t13 = t159;
        goto L_0x10000b70;
      }
    }
  }
  while (true) {
L_0x10000a50:
    // b166 @0x10000a50
    t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t135 = (*(uint64_t*)((uint64_t*)((t134 + 0x8))));
    // b172 @0x10000ab0
    // b179 @0x10000b20
    // b185 @0x10000b80
    // b192 @0x10000bf0
    // b197 @0x10000c40
    // b202 @0x10000c90
    // b206 @0x10000cd0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b209 @0x10000d00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t135 & (t135 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b213 @0x10000d40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t134 + 0x8;
    // b217 @0x10000d80
    if (((~t135 & (t135 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b221 @0x10000dc0
      // b225 @0x10000e00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t135 & 0xff;
      // b227 @0x10000e20
      if ((uint32_t)((t135 & 0xff)) != 0x0) {
        // b230 @0x10000e50
        // b234 @0x10000e90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t119 | (t134 + 0x8);
        goto L_0x10000ec0;
      } else {
        // b231 @0x10000e60
        t11 = 0xe;
        t12 = 0x0;
        t13 = 0x18ac04;
        goto L_0x10000b70;
      }
    } else {
      // b222 @0x10000dd0
      continue;
    }
  }
  while (true) {
L_0x10000ec0:
    // b237 @0x10000ec0
    t171 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t172 = (*(uint8_t*)((uint8_t*)((t171 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t172;
    // b239 @0x10000ee0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t171 + 0x1;
    // b241 @0x10000f00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t119 | (t171 + 0x1);
    if (t172 == 0x0) {
      // b244 @0x10000f30
      t11 = t172;
      t12 = 0x1b;
      t13 = 0x19;
      goto L_0x10000b70;
    } else {
      // b245 @0x10000f40
      continue;
    }
  }
L_0x10000040:
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t28;
  // b9 @0x10000080
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint16_t*)((uint16_t*)((t30 - 0x4)))) = (uint16_t)(t28);
  // b11 @0x100000a0
  (*(uint32_t*)((uint32_t*)((t30 - 0x8)))) = (uint32_t)(t28);
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((t30 - 0x10)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e6f0;
  // b15 @0x100000e0
  t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x194ac, 0x21b, t28, 0xfffffffffffffff8, t30, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t45;
  // b17 @0x10000100
  t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint32_t*)((uint32_t*)((t45 + t46))));
  // b19 @0x10000120
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t48 - 0x18)))) = t46;
  (*(uint64_t*)((uint64_t*)((t48 - 0x20)))) = t46;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e740;
  // b22 @0x10000150
  t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x15ac7, t48, 0x0, 0x17a1f4, t48);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t49;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e760;
  // b25 @0x10000180
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x13ec7, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t50;
  // b30 @0x100001d0
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t51 - 0x20;
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1e;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | (t51 - 0x20);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e7b0;
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203e7b0;
  t52 = sub_161474(__entry_x28, __entry_x27, 0x11, 0x18, 0x20b, 0x18, 0x0, 0x1e);
  if (t52 == 0x0) {
    // b53 @0x10000340
    _cse79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t55 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse79)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse79;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %418 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%416)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b54 @0x10000350
  t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t52)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t52;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %426 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%424)), const:i64(0x3)), const:i64(0x63000000))");
}
