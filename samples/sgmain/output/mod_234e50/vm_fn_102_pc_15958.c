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
  uint64_t t84, t85, t86, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t105, t106, t107, t108, t110, t111;
  uint64_t t112, t113, t114, t115, t116, t117, t119, t120, t121, t122, t123, t124;
  uint64_t t128, t130, t131, t132, t133, t134, t135, t136, t137, t138, t139, t140;
  uint64_t t141, t142, t143, t144, t145, t146, t147, t148, t151, t152, t154, t157;
  uint64_t t160, t162, t163, t164, t165, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse19;
  uint64_t _cse18, _cse20, _cse21, _cse22, _cse24, _cse23, _cse25, _cse27, _cse26, _cse29, _cse28, _cse31;
  uint64_t _cse30, _cse33, _cse32, _cse35, _cse34, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint64_t _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66;
  uint64_t _cse67, _cse69, _cse68, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78;
  uint32_t t87, t88, t104, t109, t125, t126, t127, t129, t149, t150, t155, t156;
  uint32_t t158, t159;
  uint8_t t118, t153, t161;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e570;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x194ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t27;
  // b2 @0x10000010
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint32_t*)((uint32_t*)((t27 + t28))));
  // b3 @0x10000020
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)(t28);
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e5c0;
  // b5 @0x10000040
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e220(__entry_x27, 0x9, 0x12, 0x18, /*undef*/0x0, 0x2);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203e5c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620462a0;
  // b6 @0x10000050
  _cse9 = __entry_x25 + 0x70;
  t30 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t30 - 0xf0;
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
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6203e5c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10);
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
  // b8 @0x10000070
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((int32_t)((uint32_t)(t43)) > 0x5) {
    goto L_0x10000090;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  if ((int32_t)((uint32_t)(t43)) > 0x2) {
    // b14 @0x100000d0
    // b18 @0x10000110
    if ((uint32_t)(t43) != 0x3) {
      // b23 @0x10000160
      // b31 @0x100001e0
      if ((uint32_t)(t43) == 0x4) {
        // b41 @0x10000280
        // b53 @0x10000340
        t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint8_t*)((uint8_t*)((t48 - 0xa)))) = 0x4;
        // b66 @0x10000410
        t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint8_t*)((uint8_t*)((t48 - 0x9)))) = (uint8_t)(t54);
        // b83 @0x10000520
        (*(uint8_t*)((uint8_t*)((t48 - 0x2)))) = (uint8_t)((t54 >> 0x38));
        // b96 @0x100005f0
        (*(uint8_t*)((uint8_t*)((t48 - 0x3)))) = (uint8_t)((t54 >> 0x30));
        // b106 @0x10000690
        (*(uint8_t*)((uint8_t*)((t48 - 0x4)))) = (uint8_t)((t54 >> 0x28));
        // b115 @0x10000720
        (*(uint8_t*)((uint8_t*)((t48 - 0x5)))) = (uint8_t)((t54 >> 0x20));
        // b124 @0x100007b0
        (*(uint8_t*)((uint8_t*)((t48 - 0x6)))) = (uint8_t)((t54 >> 0x18));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t54 >> 0x10;
        // b137 @0x10000880
        (*(uint8_t*)((uint8_t*)((t48 - 0x7)))) = (uint8_t)((t54 >> 0x10));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t54 >> 0x8;
        // b146 @0x10000910
        (*(uint8_t*)((uint8_t*)((t48 - 0x8)))) = (uint8_t)((t54 >> 0x8));
        // b152 @0x10000970
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x9;
        t0 = 0x1e;
        t1 = 0x8;
L_0x10000320:
        // b51 @0x10000320
        t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47 - 0xa;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047170;
        t6 = 0xfffffffffffffff6;
        t7 = t47 - 0xa;
        t8 = 0x9;
        t9 = 0x170cd4;
        goto L_0x100003e0;
      }
      // b40 @0x10000270
      // b52 @0x10000330
      if ((uint32_t)(t43) == 0x5) {
        // b65 @0x10000400
        // b82 @0x10000510
        t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        if (t84 != 0x0) {
          // b94 @0x100005d0
          // b105 @0x10000680
          t104 = (*(uint32_t*)((uint32_t*)((t84 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t104;
          // b114 @0x10000710
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t104) + 0x1;
          // b123 @0x100007a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t104) + 0x1))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046b20;
          // b136 @0x10000870
          t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          _cse19 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t104) + 0x1))));
          _cse18 = t116 | _cse19;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046b20;
          t117 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x0, t116, 0x18f2dc, 0xe0, _cse18);
          if (t117 == 0x0) {
            // b144 @0x100008f0
            _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
            t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
            __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1233 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1231)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b145 @0x10000900
          t122 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t117)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t117;
          __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1241 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1239)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005e0:
          // b95 @0x100005e0
          t2 = 0x292;
          t3 = 0x189;
          t4 = 0x5;
          t5 = 0x18;
          goto L_0x100003b0;
        }
        goto L_0x100005e0;
      }
      // b64 @0x100003f0
      // b81 @0x10000500
      t2 = 0x18cf34;
      t3 = 0x179;
      t4 = 0x5;
      t5 = 0x0;
      goto L_0x100003b0;
    } else {
      // b24 @0x10000170
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3;
      goto L_0x10000290;
    }
  }
  // b13 @0x100000c0
  // b17 @0x10000100
  if ((uint32_t)(t43) != 0x0) {
    // b21 @0x10000140
    // b29 @0x100001c0
    if ((uint32_t)(t43) != 0x1) {
      // b37 @0x10000240
      // b49 @0x10000300
      if ((uint32_t)(t43) == 0x2) {
        // b62 @0x100003d0
        // b79 @0x100004e0
        t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint8_t*)((uint8_t*)((t70 - 0xa)))) = 0x2;
        // b92 @0x100005b0
        t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint8_t*)((uint8_t*)((t70 - 0x9)))) = (uint8_t)(t89);
        // b103 @0x10000660
        (*(uint8_t*)((uint8_t*)((t70 - 0x6)))) = (uint8_t)((t89 >> 0x18));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t89 >> 0x10;
        // b112 @0x100006f0
        (*(uint8_t*)((uint8_t*)((t70 - 0x7)))) = (uint8_t)((t89 >> 0x10));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t89 >> 0x8;
        // b121 @0x10000780
        (*(uint8_t*)((uint8_t*)((t70 - 0x8)))) = (uint8_t)((t89 >> 0x8));
        // b133 @0x10000840
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x5;
        t0 = 0x8;
        t1 = 0x8;
        goto L_0x10000320;
      }
      // b61 @0x100003c0
      // b78 @0x100004d0
      t2 = 0x17e224;
      t3 = 0x173;
      t4 = 0x2;
      t5 = 0x0;
      goto L_0x100003b0;
    }
    // b38 @0x10000250
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
    goto L_0x10000290;
  }
  // b22 @0x10000150
  // b30 @0x100001d0
  t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t44;
  (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xa)))) = (uint8_t)(t44);
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  t0 = 0x8;
  t1 = t44;
  goto L_0x10000320;
L_0x10000090:
  // b10 @0x10000090
  // b12 @0x100000b0
  if ((int32_t)((uint32_t)(t43)) > 0x8) {
    // b16 @0x100000f0
    // b20 @0x10000130
    if ((uint32_t)(t43) == 0x9) {
      // b28 @0x100001b0
      // b36 @0x10000230
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t45 != 0x0) {
        // b47 @0x100002e0
        // b59 @0x100003a0
        t51 = (*(uint64_t*)((uint64_t*)((t45 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t51;
        // b76 @0x100004b0
        t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t55;
        // b91 @0x100005a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x18;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t55;
        goto L_0x10000650;
      } else {
        goto L_0x100002f0;
      }
    }
    // b27 @0x100001a0
    // b35 @0x10000220
    if ((uint32_t)(t43) != 0xa) {
      // b45 @0x100002c0
      // b57 @0x10000380
      if ((uint32_t)(t43) == 0xb) {
        // b73 @0x10000480
        // b89 @0x10000580
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xb;
        goto L_0x10000290;
      }
      // b72 @0x10000470
      // b88 @0x10000570
      t2 = 0x10;
      t3 = 0x0; /* t3: never set up on this edge */
      t4 = 0xb;
      t5 = 0x0;
      goto L_0x100003b0;
    }
    // b46 @0x100002d0
    // b58 @0x10000390
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t50 == 0x0) {
      // b75 @0x100004a0
      t2 = 0x292;
      t3 = 0xab;
      t4 = 0xa;
      t5 = 0x18;
      goto L_0x100003b0;
    }
    // b74 @0x10000490
    // b90 @0x10000590
    t87 = (*(uint32_t*)((uint32_t*)((t50 + 0x18))));
    t88 = (*(uint32_t*)((uint32_t*)((t50 + 0x14))));
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t87) << 0x20) | (uint64_t)(t88);
    // b109 @0x100006c0
    t106 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t106;
    // b118 @0x10000750
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t106;
    if ((((uint64_t)(t87) << 0x20) | (uint64_t)(t88)) == 0x0) {
      // b130 @0x10000810
      // b141 @0x100008c0
      t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t120 - 0x18)))) = ((uint64_t)(t87) << 0x20) | (uint64_t)(t88);
      // b149 @0x10000940
      t125 = (*(uint32_t*)((uint32_t*)((t50 + 0x20))));
      t126 = (*(uint32_t*)((uint32_t*)((t50 + 0x1c))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t126;
      // b155 @0x100009a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t125) << 0x20) | (uint64_t)(t126);
      // b162 @0x10000a10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t106;
      if ((((uint64_t)(t125) << 0x20) | (uint64_t)(t126)) == 0x0) {
        // b169 @0x10000a80
        // b176 @0x10000af0
        (*(uint64_t*)((uint64_t*)((t120 - 0x20)))) = ((uint64_t)(t125) << 0x20) | (uint64_t)(t126);
        // b180 @0x10000b30
        t149 = (*(uint32_t*)((uint32_t*)((t50 + 0x28))));
        t150 = (*(uint32_t*)((uint32_t*)((t50 + 0x24))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t150;
        // b185 @0x10000b80
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t149) << 0x20) | (uint64_t)(t150);
        // b189 @0x10000bc0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t106;
        if ((((uint64_t)(t149) << 0x20) | (uint64_t)(t150)) == 0x0) {
          // b193 @0x10000c00
          // b197 @0x10000c40
          (*(uint64_t*)((uint64_t*)((t120 - 0x28)))) = ((uint64_t)(t149) << 0x20) | (uint64_t)(t150);
          // b200 @0x10000c70
          t155 = (*(uint32_t*)((uint32_t*)((t50 + 0x30))));
          t156 = (*(uint32_t*)((uint32_t*)((t50 + 0x2c))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t156;
          // b205 @0x10000cc0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t155) << 0x20) | (uint64_t)(t156);
          // b208 @0x10000cf0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t106;
          if ((((uint64_t)(t155) << 0x20) | (uint64_t)(t156)) == 0x0) {
            // b211 @0x10000d20
            // b215 @0x10000d60
            (*(uint64_t*)((uint64_t*)((t120 - 0x30)))) = ((uint64_t)(t155) << 0x20) | (uint64_t)(t156);
            // b218 @0x10000d90
            t158 = (*(uint32_t*)((uint32_t*)((t50 + 0x38))));
            t159 = (*(uint32_t*)((uint32_t*)((t50 + 0x34))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t159;
            // b220 @0x10000db0
            _cse21 = (uint64_t)(t158) << 0x20;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse21;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = _cse21 | (uint64_t)(t159);
            // b222 @0x10000dd0
            if ((((uint64_t)(t158) << 0x20) | (uint64_t)(t159)) == 0x0) {
              // b225 @0x10000e00
              // b229 @0x10000e40
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t106 + 0x25;
              // b230 @0x10000e50
              _cse22 = (t106 + 0x25) + t106;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse22;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse22 + t106;
              // b231 @0x10000e60
              (*(uint32_t*)((uint32_t*)((t120 - 0x3c)))) = (uint32_t)(((((t106 + 0x25) + t106) + t106) + t106));
              // b232 @0x10000e70
              // b233 @0x10000e80
              (*(uint64_t*)((uint64_t*)((t120 - 0x38)))) = ((((t106 + 0x25) + t106) + t106) + t106) + t106;
              // b234 @0x10000e90
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (int64_t)((int32_t)((uint32_t)((((((t106 + 0x25) + t106) + t106) + t106) + t106))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047ca0;
              // b235 @0x10000ea0
              _cse24 = (int64_t)((int32_t)((uint32_t)((((((t106 + 0x25) + t106) + t106) + t106) + t106))));
              _cse23 = t106 | _cse24;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse23;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047ca0;
              t163 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x0, t106, 0x18f2dc, t120, _cse23);
              if (t163 == 0x0) {
                // b236 @0x10000eb0
                _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
                t164 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
                __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %2068 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2066)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b237 @0x10000ec0
              t165 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t163)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t163;
              __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %2076 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2074)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000df0:
              // b224 @0x10000df0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047c00;
              // b228 @0x10000e30
              _cse27 = ((uint64_t)(t158) << 0x20) | (uint64_t)(t159);
              _cse26 = t106 | _cse27;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse26;
              t162 = sub_16e220(__entry_x27, 0x0, _cse26, t106, _cse26, 0x14, 0x19, 0x14);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
              goto L_0x10000630;
            }
            goto L_0x10000df0;
          }
          // b210 @0x10000d10
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047b60;
          // b214 @0x10000d50
          _cse29 = ((uint64_t)(t155) << 0x20) | (uint64_t)(t156);
          _cse28 = t106 | _cse29;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
          t157 = sub_16e220(__entry_x27, 0x0, _cse28, t106, _cse28, 0x1a, 0x224, 0x19);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047b60;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
          goto L_0x10000630;
        }
        // b192 @0x10000bf0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047ab0;
        // b196 @0x10000c30
        _cse31 = ((uint64_t)(t149) << 0x20) | (uint64_t)(t150);
        _cse30 = t106 | _cse31;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
        t154 = sub_16e220(__entry_x27, 0x0, _cse30, t106, _cse30, 0x1a, 0x224, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047ab0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
        goto L_0x10000630;
      }
      // b168 @0x10000a70
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047a00;
      // b175 @0x10000ae0
      _cse33 = ((uint64_t)(t125) << 0x20) | (uint64_t)(t126);
      _cse32 = t106 | _cse33;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
      t146 = sub_16e220(__entry_x27, 0x0, _cse32, t106, _cse32, 0x1a, 0x224, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047a00;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
      goto L_0x10000630;
    }
    // b129 @0x10000800
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047950;
    // b140 @0x100008b0
    _cse35 = ((uint64_t)(t87) << 0x20) | (uint64_t)(t88);
    _cse34 = t106 | _cse35;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse34;
    t119 = sub_16e220(__entry_x27, 0x0, _cse34, t106, _cse34, 0x1a, 0x224, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047950;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
L_0x10000630:
    // b100 @0x10000630
    _cse36 = __entry_x25 + 0x70;
    t91 = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t91 - 0x80;
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t91))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x8)))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x18)))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x28)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t91 + 0x38)))) = t95;
    _cse37 = __entry_x25 + 0xc8;
    t96 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t91 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((t91 + 0x48)))) = t96;
    _cse39 = __entry_x25 + 0xd8;
    t97 = (*(uint64_t*)((uint64_t*)(_cse39)));
    _cse40 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t91 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((t91 + 0x58)))) = t97;
    _cse41 = __entry_x25 + 0xe8;
    t98 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t91 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((t91 + 0x68)))) = t98;
    _cse43 = __entry_x25 + 0xf8;
    t99 = (*(uint64_t*)((uint64_t*)(_cse43)));
    _cse44 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t91 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((t91 + 0x78)))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t102;
    (*(uint64_t*)((uint64_t*)(_cse44))) = t91;
    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t103 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b108 @0x100006b0
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b117 @0x10000740
    t108 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t108 | t105;
    if ((t105 & 0x7) == 0x0) {
      // b128 @0x100007f0
L_0x100008a0:
      // b139 @0x100008a0
      _cse45 = (__entry_x25 + 0xc8);
      (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)(_cse45))) - 0x8;
      goto L_0x10000930;
    }
    // b127 @0x100007e0
    // b138 @0x10000890
    t118 = (*(uint8_t*)((uint8_t*)((t105 + t108))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t118;
    // b147 @0x10000920
    // b153 @0x10000980
    if (t118 != 0x0) {
      // b159 @0x100009e0
      // b165 @0x10000a40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105 + 0x1;
      // b172 @0x10000ab0
      goto L_0x10000b10;
    }
    goto L_0x100009f0;
  }
  // b15 @0x100000e0
  // b19 @0x10000120
  if ((uint32_t)(t43) != 0x6) {
    // b25 @0x10000180
    // b33 @0x10000200
    if ((uint32_t)(t43) == 0x7) {
      // b44 @0x100002b0
      // b56 @0x10000370
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t49 != 0x0) {
        // b70 @0x10000450
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046d90;
        // b87 @0x10000560
        t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        _cse46 = t85 | t49;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse46;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t86 = sub_16e220(__entry_x27, 0x0, _cse46, t85, _cse46, 0x18, /*undef*/0x0, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046d90;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
        goto L_0x10000630;
      } else {
        // b71 @0x10000460
        t2 = 0x292;
        t3 = 0x15f;
        t4 = 0x7;
        t5 = 0x18;
        goto L_0x100003b0;
      }
    }
    // b43 @0x100002a0
    // b55 @0x10000360
    if ((uint32_t)(t43) == 0x8) {
      // b69 @0x10000440
      // b86 @0x10000550
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
        // b98 @0x10000610
        // b107 @0x100006a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x29;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620464e0;
        // b116 @0x10000730
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620464e0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t107 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x3, 0x8, 0x29, /*undef*/0x0, 0x206);
        if (t107 == 0x0) {
          // b125 @0x100007c0
          _cse47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1093 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1091)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b126 @0x100007d0
        t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t107)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t107;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1101 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1099)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000620:
        // b99 @0x10000620
        t2 = 0x292;
        t3 = 0x1eb;
        t4 = 0x8;
        t5 = 0x18;
        goto L_0x100003b0;
      }
      goto L_0x10000620;
    }
    // b68 @0x10000430
    // b85 @0x10000540
    t2 = 0x17e224;
    t3 = 0x173;
    t4 = 0x8;
    t5 = 0x0;
    goto L_0x100003b0;
  }
  // b26 @0x10000190
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x6;
L_0x10000290:
  // b42 @0x10000290
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint16_t*)((uint16_t*)((t46 - 0xa)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t46 - 0xa;
  // b67 @0x10000420
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t46 - 0xa) | 0x1;
  // b84 @0x10000530
  (*(uint8_t*)((uint8_t*)((((t46 - 0xa) | 0x1) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))));
  // b97 @0x10000600
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047170;
  t6 = 0x273;
  _cse48 = t46 - 0xa;
  t7 = _cse48;
  t8 = 0x170cd4;
  t9 = 0x18e05c;
  t0 = 0x8;
  t1 = _cse48;
L_0x100003e0:
  // b63 @0x100003e0
  t53 = sub_16e220(__entry_x27, t6, t7, t8, 0x12, t9, t0, t1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047170;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620460d0;
  // b80 @0x100004f0
  _cse49 = __entry_x25 + 0x70;
  t71 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t71 - 0xb0;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x18)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x28)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t71 + 0x38)))) = t75;
  _cse50 = __entry_x25 + 0xc8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t71 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t71 + 0x48)))) = t76;
  _cse52 = __entry_x25 + 0xd8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t71 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t71 + 0x58)))) = t77;
  _cse54 = __entry_x25 + 0xe8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t71 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t71 + 0x68)))) = t78;
  _cse56 = __entry_x25 + 0xf8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t71 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t71 + 0x78)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t82;
  (*(uint64_t*)((uint64_t*)(_cse57))) = t71;
  (*(uint64_t*)((uint64_t*)(_cse56))) = 0x62047170;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t83 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b93 @0x100005c0
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((uint32_t)(t90)) & 0xffffffff;
  // b104 @0x10000670
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((uint64_t)((uint32_t)(t90)) & 0xffffffff) + 0x4;
  // b113 @0x10000700
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046110;
  // b122 @0x10000790
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046110;
  t111 = sub_161474(__entry_x28, __entry_x27, 0x19, (uint64_t)((uint32_t)(t90)) & 0xffffffff, 0x4, 0x1, 0x8, 0x206);
  if (t111 == 0x0) {
    // b134 @0x10000850
    _cse58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t114 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1134 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1132)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b135 @0x10000860
  t115 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t111)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t111;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1142 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1140)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002f0:
  // b48 @0x100002f0
  t2 = 0x292;
  t3 = 0x11c;
  t4 = 0x9;
  t5 = 0x18;
L_0x100003b0:
  // b60 @0x100003b0
  t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048370;
  // b77 @0x100004c0
  _cse59 = __entry_x25 + 0xf0;
  t56 = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t43;
  _cse60 = __entry_x25 + 0xd8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t57;
  _cse62 = __entry_x25 + 0xe8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t58;
  _cse64 = __entry_x25 + 0xf8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t56 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t56 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t56 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t56 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t56 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t56 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t56 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t56 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t56 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t56 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t56 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t67;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t56;
  t68 = sub_16e25c(__entry_x27, t2, 0x0, t3, t4, t5, 0x0, 0x180ec0);
  _cse65 = t59 + 0x10;
  t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %516 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%514)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000650:
  // b102 @0x10000650
  if (t51 != 0x0) {
    // b110 @0x100006d0
    // b119 @0x10000760
    t109 = (*(uint32_t*)((uint32_t*)((t51 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t109;
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t109) + 0x18;
  } else {
    // b111 @0x100006e0
  }
  // b120 @0x10000770
  t110 = (*(uint64_t*)((uint64_t*)((t45 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t110;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t55;
  // b132 @0x10000830
  if (t110 != 0x0) {
    // b142 @0x100008d0
    // b150 @0x10000950
    t127 = (*(uint32_t*)((uint32_t*)((t110 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t127;
    // b156 @0x100009b0
    _cse66 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse66))) = (uint64_t)(t127) + (*(uint64_t*)((uint64_t*)(_cse66)));
  } else {
    // b143 @0x100008e0
  }
  // b151 @0x10000960
  t128 = (*(uint64_t*)((uint64_t*)((t45 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t128;
  if (t128 != 0x0) {
    // b157 @0x100009c0
    // b163 @0x10000a20
    t129 = (*(uint32_t*)((uint32_t*)((t128 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t129;
    // b170 @0x10000a90
    _cse67 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse67))) = (uint64_t)(t129) + (*(uint64_t*)((uint64_t*)(_cse67)));
    t10 = 0xe8;
  } else {
    // b158 @0x100009d0
    t10 = 0x18;
  }
  // b164 @0x10000a30
  t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t130 + 0x1;
  // b171 @0x10000aa0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)((t130 + 0x1))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047310;
  // b177 @0x10000b00
  _cse69 = (int64_t)((int32_t)((uint32_t)((t130 + 0x1))));
  _cse68 = t55 | _cse69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047310;
  t147 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x0, t55, 0x18f2dc, t10, _cse68);
  if (t147 == 0x0) {
    goto L_0x10000b40;
  }
  // b182 @0x10000b50
  t152 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t147)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t147;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1623 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1621)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b40:
  // b181 @0x10000b40
  _cse70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
  t151 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
  __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1615 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1613)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009f0:
  // b160 @0x100009f0
  t11 = 0x285;
  t12 = 0x0;
  t13 = 0x17b1b0;
L_0x10000a50:
  // b166 @0x10000a50
  t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c750;
  // b173 @0x10000ac0
  _cse71 = __entry_x25 + 0xf0;
  t132 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = t131 - t105;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t131;
  _cse73 = __entry_x25 + 0xd8;
  t133 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t133;
  _cse75 = __entry_x25 + 0xe8;
  t134 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t134;
  _cse77 = __entry_x25 + 0xf8;
  t135 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t132 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t132)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t132 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t132 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((t132 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((t132 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t140;
  t141 = (*(uint64_t*)((uint64_t*)((t132 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t132 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t141;
  t142 = (*(uint64_t*)((uint64_t*)((t132 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t132 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t142;
  t143 = (*(uint64_t*)((uint64_t*)((t132 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t132 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t143;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t132;
  t144 = sub_16e25c(__entry_x27, t11, 0x19, 0x18, t12, t13, 0x187594, _cse72);
  _cse78 = t135 + 0x10;
  t145 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1517 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1515)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000b10:
    // b178 @0x10000b10
    t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b183 @0x10000b60
    if ((t148 & 0x7) == 0x0) {
      // b186 @0x10000b90
      goto L_0x100008a0;
    } else {
      // b187 @0x10000ba0
      // b190 @0x10000bd0
      t153 = (*(uint8_t*)((uint8_t*)((t148 + t108))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t153;
      // b194 @0x10000c10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t148 + 0x1;
      // b198 @0x10000c50
      if (t153 != 0x0) {
        // b201 @0x10000c80
        continue;
      } else {
        // b202 @0x10000c90
        // b206 @0x10000cd0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t148;
        t11 = 0x0;
        t12 = 0xffffffffffffffff;
        t13 = t148;
        goto L_0x10000a50;
      }
    }
  }
  while (true) {
L_0x10000930:
    // b148 @0x10000930
    t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t124 = (*(uint64_t*)((uint64_t*)((t123 + 0x8))));
    // b154 @0x10000990
    // b161 @0x10000a00
    // b167 @0x10000a60
    // b174 @0x10000ad0
    // b179 @0x10000b20
    // b184 @0x10000b70
    // b188 @0x10000bb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b191 @0x10000be0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t124 & (t124 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b195 @0x10000c20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t123 + 0x8;
    // b199 @0x10000c60
    if (((~t124 & (t124 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b203 @0x10000ca0
      // b207 @0x10000ce0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t124 & 0xff;
      // b209 @0x10000d00
      if ((uint32_t)((t124 & 0xff)) != 0x0) {
        // b212 @0x10000d30
        // b216 @0x10000d70
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t108 | (t123 + 0x8);
        goto L_0x10000da0;
      } else {
        // b213 @0x10000d40
        t11 = 0xe;
        t12 = 0x0;
        t13 = 0x18ac04;
        goto L_0x10000a50;
      }
    } else {
      // b204 @0x10000cb0
      continue;
    }
  }
  while (true) {
L_0x10000da0:
    // b219 @0x10000da0
    t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t161 = (*(uint8_t*)((uint8_t*)((t160 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t161;
    // b221 @0x10000dc0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t160 + 0x1;
    // b223 @0x10000de0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t108 | (t160 + 0x1);
    if (t161 == 0x0) {
      // b226 @0x10000e10
      t11 = t161;
      t12 = 0x1b;
      t13 = 0x19;
      goto L_0x10000a50;
    } else {
      // b227 @0x10000e20
      continue;
    }
  }
}
