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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t89, t90, t91, t92, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t103, t104, t105, t106, t107, t108, t112, t114, t115, t116;
  uint64_t t117, t118, t119, t120, t121, t122, t123, t124, t125, t126, t127, t128;
  uint64_t t129, t130, t131, t132, t135, t136, t138, t141, t144, t146, t147, t148;
  uint64_t t149, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse10, _cse9;
  uint64_t _cse11, _cse12, _cse13, _cse15, _cse14, _cse16, _cse18, _cse17, _cse20, _cse19, _cse22, _cse21;
  uint64_t _cse24, _cse23, _cse26, _cse25, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58;
  uint64_t _cse60, _cse59, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69;
  uint32_t t71, t72, t88, t93, t109, t110, t111, t113, t133, t134, t139, t140;
  uint32_t t142, t143;
  uint8_t t102, t137, t145;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0xf0;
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
  t26 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff10);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
  // b2 @0x10000010
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((int32_t)((uint32_t)(t27)) > 0x5) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((int32_t)((uint32_t)(t27)) > 0x2) {
    // b8 @0x10000070
    // b12 @0x100000b0
    if ((uint32_t)(t27) != 0x3) {
      // b17 @0x10000100
      // b25 @0x10000180
      if ((uint32_t)(t27) == 0x4) {
        // b35 @0x10000220
        // b47 @0x100002e0
        t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint8_t*)((uint8_t*)((t32 - 0xa)))) = 0x4;
        // b60 @0x100003b0
        t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint8_t*)((uint8_t*)((t32 - 0x9)))) = (uint8_t)(t38);
        // b77 @0x100004c0
        (*(uint8_t*)((uint8_t*)((t32 - 0x2)))) = (uint8_t)((t38 >> 0x38));
        // b90 @0x10000590
        (*(uint8_t*)((uint8_t*)((t32 - 0x3)))) = (uint8_t)((t38 >> 0x30));
        // b100 @0x10000630
        (*(uint8_t*)((uint8_t*)((t32 - 0x4)))) = (uint8_t)((t38 >> 0x28));
        // b109 @0x100006c0
        (*(uint8_t*)((uint8_t*)((t32 - 0x5)))) = (uint8_t)((t38 >> 0x20));
        // b118 @0x10000750
        (*(uint8_t*)((uint8_t*)((t32 - 0x6)))) = (uint8_t)((t38 >> 0x18));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38 >> 0x10;
        // b131 @0x10000820
        (*(uint8_t*)((uint8_t*)((t32 - 0x7)))) = (uint8_t)((t38 >> 0x10));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t38 >> 0x8;
        // b140 @0x100008b0
        (*(uint8_t*)((uint8_t*)((t32 - 0x8)))) = (uint8_t)((t38 >> 0x8));
        // b146 @0x10000910
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x9;
        t0 = 0x1e;
        t1 = 0x8;
L_0x100002c0:
        // b45 @0x100002c0
        t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31 - 0xa;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047170;
        t6 = 0xfffffffffffffff6;
        t7 = t31 - 0xa;
        t8 = 0x9;
        t9 = 0x170cd4;
        goto L_0x10000380;
      }
      // b34 @0x10000210
      // b46 @0x100002d0
      if ((uint32_t)(t27) == 0x5) {
        // b59 @0x100003a0
        // b76 @0x100004b0
        t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        if (t68 != 0x0) {
          // b88 @0x10000570
          // b99 @0x10000620
          t88 = (*(uint32_t*)((uint32_t*)((t68 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t88;
          // b108 @0x100006b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t88) + 0x1;
          // b117 @0x10000740
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t88) + 0x1))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046b20;
          // b130 @0x10000810
          t100 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          _cse10 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t88) + 0x1))));
          _cse9 = t100 | _cse10;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046b20;
          t101 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x0, t100, 0x18f2dc, 0xe0, _cse9);
          if (t101 == 0x0) {
            // b138 @0x10000890
            _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
            t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
            __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1123 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1121)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b139 @0x100008a0
          t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t101)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t101;
          __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1131 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1129)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000580:
          // b89 @0x10000580
          t2 = 0x292;
          t3 = 0x189;
          t4 = 0x5;
          t5 = 0x18;
          goto L_0x10000350;
        }
        goto L_0x10000580;
      }
      // b58 @0x10000390
      // b75 @0x100004a0
      t2 = 0x18cf34;
      t3 = 0x179;
      t4 = 0x5;
      t5 = 0x0;
      goto L_0x10000350;
    } else {
      // b18 @0x10000110
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3;
      goto L_0x10000230;
    }
  }
  // b7 @0x10000060
  // b11 @0x100000a0
  if ((uint32_t)(t27) != 0x0) {
    // b15 @0x100000e0
    // b23 @0x10000160
    if ((uint32_t)(t27) != 0x1) {
      // b31 @0x100001e0
      // b43 @0x100002a0
      if ((uint32_t)(t27) == 0x2) {
        // b56 @0x10000370
        // b73 @0x10000480
        t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint8_t*)((uint8_t*)((t54 - 0xa)))) = 0x2;
        // b86 @0x10000550
        t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint8_t*)((uint8_t*)((t54 - 0x9)))) = (uint8_t)(t73);
        // b97 @0x10000600
        (*(uint8_t*)((uint8_t*)((t54 - 0x6)))) = (uint8_t)((t73 >> 0x18));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73 >> 0x10;
        // b106 @0x10000690
        (*(uint8_t*)((uint8_t*)((t54 - 0x7)))) = (uint8_t)((t73 >> 0x10));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t73 >> 0x8;
        // b115 @0x10000720
        (*(uint8_t*)((uint8_t*)((t54 - 0x8)))) = (uint8_t)((t73 >> 0x8));
        // b127 @0x100007e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x5;
        t0 = 0x8;
        t1 = 0x8;
        goto L_0x100002c0;
      }
      // b55 @0x10000360
      // b72 @0x10000470
      t2 = 0x17e224;
      t3 = 0x173;
      t4 = 0x2;
      t5 = 0x0;
      goto L_0x10000350;
    }
    // b32 @0x100001f0
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
    goto L_0x10000230;
  }
  // b16 @0x100000f0
  // b24 @0x10000170
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t28;
  (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xa)))) = (uint8_t)(t28);
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  t0 = 0x8;
  t1 = t28;
  goto L_0x100002c0;
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  if ((int32_t)((uint32_t)(t27)) > 0x8) {
    // b10 @0x10000090
    // b14 @0x100000d0
    if ((uint32_t)(t27) == 0x9) {
      // b22 @0x10000150
      // b30 @0x100001d0
      t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t29 != 0x0) {
        // b41 @0x10000280
        // b53 @0x10000340
        t35 = (*(uint64_t*)((uint64_t*)((t29 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t35;
        // b70 @0x10000450
        t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t39;
        // b85 @0x10000540
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x18;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t39;
        goto L_0x100005f0;
      } else {
        goto L_0x10000290;
      }
    }
    // b21 @0x10000140
    // b29 @0x100001c0
    if ((uint32_t)(t27) != 0xa) {
      // b39 @0x10000260
      // b51 @0x10000320
      if ((uint32_t)(t27) == 0xb) {
        // b67 @0x10000420
        // b83 @0x10000520
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xb;
        goto L_0x10000230;
      }
      // b66 @0x10000410
      // b82 @0x10000510
      t2 = 0x10;
      t3 = 0x0; /* t3: never set up on this edge */
      t4 = 0xb;
      t5 = 0x0;
      goto L_0x10000350;
    }
    // b40 @0x10000270
    // b52 @0x10000330
    t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t34 == 0x0) {
      // b69 @0x10000440
      t2 = 0x292;
      t3 = 0xab;
      t4 = 0xa;
      t5 = 0x18;
      goto L_0x10000350;
    }
    // b68 @0x10000430
    // b84 @0x10000530
    t71 = (*(uint32_t*)((uint32_t*)((t34 + 0x18))));
    t72 = (*(uint32_t*)((uint32_t*)((t34 + 0x14))));
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t71) << 0x20) | (uint64_t)(t72);
    // b103 @0x10000660
    t90 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t90;
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t90;
    if ((((uint64_t)(t71) << 0x20) | (uint64_t)(t72)) == 0x0) {
      // b124 @0x100007b0
      // b135 @0x10000860
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t104 - 0x18)))) = ((uint64_t)(t71) << 0x20) | (uint64_t)(t72);
      // b143 @0x100008e0
      t109 = (*(uint32_t*)((uint32_t*)((t34 + 0x20))));
      t110 = (*(uint32_t*)((uint32_t*)((t34 + 0x1c))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t110;
      // b149 @0x10000940
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t109) << 0x20) | (uint64_t)(t110);
      // b156 @0x100009b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t90;
      if ((((uint64_t)(t109) << 0x20) | (uint64_t)(t110)) == 0x0) {
        // b163 @0x10000a20
        // b170 @0x10000a90
        (*(uint64_t*)((uint64_t*)((t104 - 0x20)))) = ((uint64_t)(t109) << 0x20) | (uint64_t)(t110);
        // b174 @0x10000ad0
        t133 = (*(uint32_t*)((uint32_t*)((t34 + 0x28))));
        t134 = (*(uint32_t*)((uint32_t*)((t34 + 0x24))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t134;
        // b179 @0x10000b20
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t133) << 0x20) | (uint64_t)(t134);
        // b183 @0x10000b60
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t90;
        if ((((uint64_t)(t133) << 0x20) | (uint64_t)(t134)) == 0x0) {
          // b187 @0x10000ba0
          // b191 @0x10000be0
          (*(uint64_t*)((uint64_t*)((t104 - 0x28)))) = ((uint64_t)(t133) << 0x20) | (uint64_t)(t134);
          // b194 @0x10000c10
          t139 = (*(uint32_t*)((uint32_t*)((t34 + 0x30))));
          t140 = (*(uint32_t*)((uint32_t*)((t34 + 0x2c))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t140;
          // b199 @0x10000c60
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t139) << 0x20) | (uint64_t)(t140);
          // b202 @0x10000c90
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t90;
          if ((((uint64_t)(t139) << 0x20) | (uint64_t)(t140)) == 0x0) {
            // b205 @0x10000cc0
            // b209 @0x10000d00
            (*(uint64_t*)((uint64_t*)((t104 - 0x30)))) = ((uint64_t)(t139) << 0x20) | (uint64_t)(t140);
            // b212 @0x10000d30
            t142 = (*(uint32_t*)((uint32_t*)((t34 + 0x38))));
            t143 = (*(uint32_t*)((uint32_t*)((t34 + 0x34))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t143;
            // b214 @0x10000d50
            _cse12 = (uint64_t)(t142) << 0x20;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse12;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = _cse12 | (uint64_t)(t143);
            // b216 @0x10000d70
            if ((((uint64_t)(t142) << 0x20) | (uint64_t)(t143)) == 0x0) {
              // b219 @0x10000da0
              // b223 @0x10000de0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t90 + 0x25;
              // b224 @0x10000df0
              _cse13 = (t90 + 0x25) + t90;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse13;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse13 + t90;
              // b225 @0x10000e00
              (*(uint32_t*)((uint32_t*)((t104 - 0x3c)))) = (uint32_t)(((((t90 + 0x25) + t90) + t90) + t90));
              // b226 @0x10000e10
              // b227 @0x10000e20
              (*(uint64_t*)((uint64_t*)((t104 - 0x38)))) = ((((t90 + 0x25) + t90) + t90) + t90) + t90;
              // b228 @0x10000e30
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (int64_t)((int32_t)((uint32_t)((((((t90 + 0x25) + t90) + t90) + t90) + t90))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047ca0;
              // b229 @0x10000e40
              _cse15 = (int64_t)((int32_t)((uint32_t)((((((t90 + 0x25) + t90) + t90) + t90) + t90))));
              _cse14 = t90 | _cse15;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse14;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047ca0;
              t147 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x0, t90, 0x18f2dc, t104, _cse14);
              if (t147 == 0x0) {
                // b230 @0x10000e50
                _cse16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
                t148 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
                __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1958 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1956)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b231 @0x10000e60
              t149 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t147)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t147;
              __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1966 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1964)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d90:
              // b218 @0x10000d90
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047c00;
              // b222 @0x10000dd0
              _cse18 = ((uint64_t)(t142) << 0x20) | (uint64_t)(t143);
              _cse17 = t90 | _cse18;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse17;
              t146 = sub_16e220(__entry_x27, 0x0, _cse17, t90, _cse17, 0x14, 0x19, 0x14);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047c00;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
              goto L_0x100005d0;
            }
            goto L_0x10000d90;
          }
          // b204 @0x10000cb0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047b60;
          // b208 @0x10000cf0
          _cse20 = ((uint64_t)(t139) << 0x20) | (uint64_t)(t140);
          _cse19 = t90 | _cse20;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
          t141 = sub_16e220(__entry_x27, 0x0, _cse19, t90, _cse19, 0x1a, 0x224, 0x19);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047b60;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
          goto L_0x100005d0;
        }
        // b186 @0x10000b90
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047ab0;
        // b190 @0x10000bd0
        _cse22 = ((uint64_t)(t133) << 0x20) | (uint64_t)(t134);
        _cse21 = t90 | _cse22;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
        t138 = sub_16e220(__entry_x27, 0x0, _cse21, t90, _cse21, 0x1a, 0x224, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047ab0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
        goto L_0x100005d0;
      }
      // b162 @0x10000a10
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047a00;
      // b169 @0x10000a80
      _cse24 = ((uint64_t)(t109) << 0x20) | (uint64_t)(t110);
      _cse23 = t90 | _cse24;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse23;
      t130 = sub_16e220(__entry_x27, 0x0, _cse23, t90, _cse23, 0x1a, 0x224, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047a00;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
      goto L_0x100005d0;
    }
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047950;
    // b134 @0x10000850
    _cse26 = ((uint64_t)(t71) << 0x20) | (uint64_t)(t72);
    _cse25 = t90 | _cse26;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse25;
    t103 = sub_16e220(__entry_x27, 0x0, _cse25, t90, _cse25, 0x1a, 0x224, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047950;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
L_0x100005d0:
    // b94 @0x100005d0
    _cse27 = __entry_x25 + 0x70;
    t75 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t75 - 0x80;
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x8)))) = t76;
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x18)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x28)))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x38)))) = t79;
    _cse28 = __entry_x25 + 0xc8;
    t80 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t75 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((t75 + 0x48)))) = t80;
    _cse30 = __entry_x25 + 0xd8;
    t81 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t75 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((t75 + 0x58)))) = t81;
    _cse32 = __entry_x25 + 0xe8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t75 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t75 + 0x68)))) = t82;
    _cse34 = __entry_x25 + 0xf8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t75 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((t75 + 0x78)))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t86;
    (*(uint64_t*)((uint64_t*)(_cse35))) = t75;
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t87 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b102 @0x10000650
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b111 @0x100006e0
    t92 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t92 | t89;
    if ((t89 & 0x7) == 0x0) {
      // b122 @0x10000790
L_0x10000840:
      // b133 @0x10000840
      _cse36 = (__entry_x25 + 0xc8);
      (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)(_cse36))) - 0x8;
      goto L_0x100008d0;
    }
    // b121 @0x10000780
    // b132 @0x10000830
    t102 = (*(uint8_t*)((uint8_t*)((t89 + t92))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t102;
    // b141 @0x100008c0
    // b147 @0x10000920
    if (t102 != 0x0) {
      // b153 @0x10000980
      // b159 @0x100009e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t89 + 0x1;
      // b166 @0x10000a50
      goto L_0x10000ab0;
    }
    goto L_0x10000990;
  }
  // b9 @0x10000080
  // b13 @0x100000c0
  if ((uint32_t)(t27) != 0x6) {
    // b19 @0x10000120
    // b27 @0x100001a0
    if ((uint32_t)(t27) == 0x7) {
      // b38 @0x10000250
      // b50 @0x10000310
      t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t33 != 0x0) {
        // b64 @0x100003f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046d90;
        // b81 @0x10000500
        t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        _cse37 = t69 | t33;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse37;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t70 = sub_16e220(__entry_x27, 0x0, _cse37, t69, _cse37, 0x18, /*undef*/0x0, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046d90;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
        goto L_0x100005d0;
      } else {
        // b65 @0x10000400
        t2 = 0x292;
        t3 = 0x15f;
        t4 = 0x7;
        t5 = 0x18;
        goto L_0x10000350;
      }
    }
    // b37 @0x10000240
    // b49 @0x10000300
    if ((uint32_t)(t27) == 0x8) {
      // b63 @0x100003e0
      // b80 @0x100004f0
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
        // b92 @0x100005b0
        // b101 @0x10000640
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x29;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620464e0;
        // b110 @0x100006d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620464e0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t91 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x3, 0x8, 0x29, /*undef*/0x0, 0x206);
        if (t91 == 0x0) {
          // b119 @0x10000760
          _cse38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %983 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%981)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b120 @0x10000770
        t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t91)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t91;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %991 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%989)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005c0:
        // b93 @0x100005c0
        t2 = 0x292;
        t3 = 0x1eb;
        t4 = 0x8;
        t5 = 0x18;
        goto L_0x10000350;
      }
      goto L_0x100005c0;
    }
    // b62 @0x100003d0
    // b79 @0x100004e0
    t2 = 0x17e224;
    t3 = 0x173;
    t4 = 0x8;
    t5 = 0x0;
    goto L_0x10000350;
  }
  // b20 @0x10000130
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x6;
L_0x10000230:
  // b36 @0x10000230
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint16_t*)((uint16_t*)((t30 - 0xa)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30 - 0xa;
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t30 - 0xa) | 0x1;
  // b78 @0x100004d0
  (*(uint8_t*)((uint8_t*)((((t30 - 0xa) | 0x1) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))));
  // b91 @0x100005a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047170;
  t6 = 0x273;
  _cse39 = t30 - 0xa;
  t7 = _cse39;
  t8 = 0x170cd4;
  t9 = 0x18e05c;
  t0 = 0x8;
  t1 = _cse39;
L_0x10000380:
  // b57 @0x10000380
  t37 = sub_16e220(__entry_x27, t6, t7, t8, 0x12, t9, t0, t1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047170;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620460d0;
  // b74 @0x10000490
  _cse40 = __entry_x25 + 0x70;
  t55 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t55 - 0xb0;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x18)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x28)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x38)))) = t59;
  _cse41 = __entry_x25 + 0xc8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x48)))) = t60;
  _cse43 = __entry_x25 + 0xd8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x58)))) = t61;
  _cse45 = __entry_x25 + 0xe8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x68)))) = t62;
  _cse47 = __entry_x25 + 0xf8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x78)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t66;
  (*(uint64_t*)((uint64_t*)(_cse48))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse47))) = 0x62047170;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t67 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b87 @0x10000560
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((uint32_t)(t74)) & 0xffffffff;
  // b98 @0x10000610
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((uint64_t)((uint32_t)(t74)) & 0xffffffff) + 0x4;
  // b107 @0x100006a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046110;
  // b116 @0x10000730
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046110;
  t95 = sub_161474(__entry_x28, __entry_x27, 0x19, (uint64_t)((uint32_t)(t74)) & 0xffffffff, 0x4, 0x1, 0x8, 0x206);
  if (t95 == 0x0) {
    // b128 @0x100007f0
    _cse49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1024 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1022)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b129 @0x10000800
  t99 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t95)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t95;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1032 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1030)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000290:
  // b42 @0x10000290
  t2 = 0x292;
  t3 = 0x11c;
  t4 = 0x9;
  t5 = 0x18;
L_0x10000350:
  // b54 @0x10000350
  t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048370;
  // b71 @0x10000460
  _cse50 = __entry_x25 + 0xf0;
  t40 = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
  _cse51 = __entry_x25 + 0xd8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t41;
  _cse53 = __entry_x25 + 0xe8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t42;
  _cse55 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t40 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t40 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t40 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t40 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t40 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t40 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t40 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t40 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t40 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t40 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t40 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t40;
  t52 = sub_16e25c(__entry_x27, t2, 0x0, t3, t4, t5, 0x0, 0x180ec0);
  _cse56 = t43 + 0x10;
  t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %406 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%404)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005f0:
  // b96 @0x100005f0
  if (t35 != 0x0) {
    // b104 @0x10000670
    // b113 @0x10000700
    t93 = (*(uint32_t*)((uint32_t*)((t35 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t93;
    // b125 @0x100007c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t93) + 0x18;
  } else {
    // b105 @0x10000680
  }
  // b114 @0x10000710
  t94 = (*(uint64_t*)((uint64_t*)((t29 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t39;
  // b126 @0x100007d0
  if (t94 != 0x0) {
    // b136 @0x10000870
    // b144 @0x100008f0
    t111 = (*(uint32_t*)((uint32_t*)((t94 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t111;
    // b150 @0x10000950
    _cse57 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse57))) = (uint64_t)(t111) + (*(uint64_t*)((uint64_t*)(_cse57)));
  } else {
    // b137 @0x10000880
  }
  // b145 @0x10000900
  t112 = (*(uint64_t*)((uint64_t*)((t29 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t112;
  if (t112 != 0x0) {
    // b151 @0x10000960
    // b157 @0x100009c0
    t113 = (*(uint32_t*)((uint32_t*)((t112 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t113;
    // b164 @0x10000a30
    _cse58 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse58))) = (uint64_t)(t113) + (*(uint64_t*)((uint64_t*)(_cse58)));
    t10 = 0xe8;
  } else {
    // b152 @0x10000970
    t10 = 0x18;
  }
  // b158 @0x100009d0
  t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t114 + 0x1;
  // b165 @0x10000a40
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)((t114 + 0x1))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047310;
  // b171 @0x10000aa0
  _cse60 = (int64_t)((int32_t)((uint32_t)((t114 + 0x1))));
  _cse59 = t39 | _cse60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047310;
  t131 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x0, t39, 0x18f2dc, t10, _cse59);
  if (t131 == 0x0) {
    goto L_0x10000ae0;
  }
  // b176 @0x10000af0
  t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t131)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t131;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1513 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1511)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000ae0:
  // b175 @0x10000ae0
  _cse61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
  t135 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
  __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1505 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1503)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000990:
  // b154 @0x10000990
  t11 = 0x285;
  t12 = 0x0;
  t13 = 0x17b1b0;
L_0x100009f0:
  // b160 @0x100009f0
  t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c750;
  // b167 @0x10000a60
  _cse62 = __entry_x25 + 0xf0;
  t116 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = t115 - t89;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t115;
  _cse64 = __entry_x25 + 0xd8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t117;
  _cse66 = __entry_x25 + 0xe8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t118;
  _cse68 = __entry_x25 + 0xf8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t116 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t116)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t116 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t116 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t116 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t116 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t116 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t116 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t116 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t116 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t116 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t116 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t116 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t116 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t116 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t116 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t127;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t116;
  t128 = sub_16e25c(__entry_x27, t11, 0x19, 0x18, t12, t13, 0x187594, _cse63);
  _cse69 = t119 + 0x10;
  t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse69)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse69;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1407 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1405)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000ab0:
    // b172 @0x10000ab0
    t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b177 @0x10000b00
    if ((t132 & 0x7) == 0x0) {
      // b180 @0x10000b30
      goto L_0x10000840;
    } else {
      // b181 @0x10000b40
      // b184 @0x10000b70
      t137 = (*(uint8_t*)((uint8_t*)((t132 + t92))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t137;
      // b188 @0x10000bb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132 + 0x1;
      // b192 @0x10000bf0
      if (t137 != 0x0) {
        // b195 @0x10000c20
        continue;
      } else {
        // b196 @0x10000c30
        // b200 @0x10000c70
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132;
        t11 = 0x0;
        t12 = 0xffffffffffffffff;
        t13 = t132;
        goto L_0x100009f0;
      }
    }
  }
  while (true) {
L_0x100008d0:
    // b142 @0x100008d0
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t108 = (*(uint64_t*)((uint64_t*)((t107 + 0x8))));
    // b148 @0x10000930
    // b155 @0x100009a0
    // b161 @0x10000a00
    // b168 @0x10000a70
    // b173 @0x10000ac0
    // b178 @0x10000b10
    // b182 @0x10000b50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b185 @0x10000b80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t108 & (t108 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b189 @0x10000bc0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107 + 0x8;
    // b193 @0x10000c00
    if (((~t108 & (t108 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b197 @0x10000c40
      // b201 @0x10000c80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t108 & 0xff;
      // b203 @0x10000ca0
      if ((uint32_t)((t108 & 0xff)) != 0x0) {
        // b206 @0x10000cd0
        // b210 @0x10000d10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t92 | (t107 + 0x8);
        goto L_0x10000d40;
      } else {
        // b207 @0x10000ce0
        t11 = 0xe;
        t12 = 0x0;
        t13 = 0x18ac04;
        goto L_0x100009f0;
      }
    } else {
      // b198 @0x10000c50
      continue;
    }
  }
  while (true) {
L_0x10000d40:
    // b213 @0x10000d40
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t145 = (*(uint8_t*)((uint8_t*)((t144 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t145;
    // b215 @0x10000d60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t144 + 0x1;
    // b217 @0x10000d80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t92 | (t144 + 0x1);
    if (t145 == 0x0) {
      // b220 @0x10000db0
      t11 = t145;
      t12 = 0x1b;
      t13 = 0x19;
      goto L_0x100009f0;
    } else {
      // b221 @0x10000dc0
      continue;
    }
  }
}
