#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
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
  uint64_t t12, t13, t14, t15, t16, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t93, t94, t96;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse15, _cse16, _cse17, _cse18, _cse19, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43;
  uint8_t t17, t18, t19, t20, t21, t22, t23, t24, t25, t26, t27, t28;
  uint8_t t69, t70, t71, t72, t73, t74, t75, t76, t77, t78, t79, t80;
  uint8_t t81, t82, t83, t84, t85, t86, t87, t88, t89, t90, t91, t92;
  uint8_t _cse14, _cse20, _cse21, _cse22;
  uint32_t t95, t97, t98;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t1 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t1 - 0x140;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t1))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x8)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x18)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x28)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x38)))) = t5;
  _cse1 = __entry_x25 + 0xc8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x48)))) = t6;
  _cse3 = __entry_x25 + 0xd8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x58)))) = t7;
  _cse5 = __entry_x25 + 0xe8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x68)))) = t8;
  _cse7 = __entry_x25 + 0xf8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x78)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t1;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t13 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffec0);
  // b1 @0x10000000
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint8_t*)((uint8_t*)((t15 - 0x4)))) = (uint8_t)(t14);
  // b2 @0x10000010
  (*(uint32_t*)((uint32_t*)((t15 - 0x8)))) = (uint32_t)(t14);
  (*(uint64_t*)((uint64_t*)((t15 - 0x10)))) = t14;
  (*(uint64_t*)((uint64_t*)((t15 - 0x18)))) = t14;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1270;
  // b4 @0x10000030
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t17 = (*(uint8_t*)((uint8_t*)((t16 + 0x1270))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1271;
  // b5 @0x10000040
  t18 = (*(uint8_t*)((uint8_t*)((t16 + 0x1271))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x1272;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x1273;
  // b7 @0x10000060
  t19 = (*(uint8_t*)((uint8_t*)((t16 + 0x1273))));
  t20 = (*(uint8_t*)((uint8_t*)((t16 + 0x1272))));
  // b8 @0x10000070
  // b9 @0x10000080
  // b10 @0x10000090
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x1274;
  // b12 @0x100000b0
  t21 = (*(uint8_t*)((uint8_t*)((t16 + 0x1274))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = 0x1275;
  // b13 @0x100000c0
  t22 = (*(uint8_t*)((uint8_t*)((t16 + 0x1275))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = 0x1276;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = 0x1277;
  // b15 @0x100000e0
  t23 = (*(uint8_t*)((uint8_t*)((t16 + 0x1277))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t23;
  t24 = (*(uint8_t*)((uint8_t*)((t16 + 0x1276))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t24;
  // b16 @0x100000f0
  // b17 @0x10000100
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(t23) << 0x8) | (uint64_t)(t24)) << 0x10;
  // b19 @0x10000120
  _cse9 = (((((uint64_t)(t23) << 0x8) | (uint64_t)(t24)) << 0x10) | (((uint64_t)(t22) << 0x8) | (uint64_t)(t21))) << 0x20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse9 | (((((uint64_t)(t19) << 0x8) | (uint64_t)(t20)) << 0x10) | (((uint64_t)(t18) << 0x8) | (uint64_t)(t17)));
  // b20 @0x10000130
  if ((((((((uint64_t)(t23) << 0x8) | (uint64_t)(t24)) << 0x10) | (((uint64_t)(t22) << 0x8) | (uint64_t)(t21))) << 0x20) | (((((uint64_t)(t19) << 0x8) | (uint64_t)(t20)) << 0x10) | (((uint64_t)(t18) << 0x8) | (uint64_t)(t17)))) == 0x0) {
    goto L_0x10000150;
  }
  // b21 @0x10000140
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x1278;
  // b25 @0x10000180
  t25 = (*(uint8_t*)((uint8_t*)((t16 + 0x1278))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1279;
  // b27 @0x100001a0
  t26 = (*(uint8_t*)((uint8_t*)((t16 + 0x1279))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x127a;
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x127b;
  // b31 @0x100001e0
  t27 = (*(uint8_t*)((uint8_t*)((t16 + 0x127b))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t27;
  t28 = (*(uint8_t*)((uint8_t*)((t16 + 0x127a))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t28;
  // b33 @0x10000200
  // b35 @0x10000220
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t27) << 0x8)) & 0xffffffff) | (uint64_t)(t28))) << 0x10)) & 0xffffffff;
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t27) << 0x8)) & 0xffffffff) | (uint64_t)(t28))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t26) << 0x8)) & 0xffffffff) | (uint64_t)(t25));
  // b43 @0x100002a0
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t27) << 0x8)) & 0xffffffff) | (uint64_t)(t28))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t26) << 0x8)) & 0xffffffff) | (uint64_t)(t25)))) == 0x0) {
    // b45 @0x100002c0
    goto L_0x10000170;
  }
  // b46 @0x100002d0
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  // b52 @0x10000330
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t64) != 0x12) {
    // b57 @0x10000380
    // b59 @0x100003a0
    if ((uint32_t)(t64) != 0x11) {
      // b61 @0x100003c0
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t14;
      if ((uint32_t)(t64) == 0x10) {
        // b67 @0x10000420
        // b71 @0x10000460
        // b75 @0x100004a0
        t75 = (*(uint8_t*)((uint8_t*)((t16 + 0x1691))));
        // b79 @0x100004e0
        t76 = (*(uint8_t*)((uint8_t*)((t16 + 0x1692))));
        // b83 @0x10000520
        // b86 @0x10000550
        t79 = (*(uint8_t*)((uint8_t*)((t16 + 0x1694))));
        t80 = (*(uint8_t*)((uint8_t*)((t16 + 0x1693))));
        // b89 @0x10000580
        // b92 @0x100005b0
        // b95 @0x100005e0
        // b98 @0x10000610
        // b101 @0x10000640
        t87 = (*(uint8_t*)((uint8_t*)((t16 + 0x1695))));
        // b104 @0x10000670
        t88 = (*(uint8_t*)((uint8_t*)((t16 + 0x1696))));
        // b107 @0x100006a0
        // b110 @0x100006d0
        t91 = (*(uint8_t*)((uint8_t*)((t16 + 0x1698))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t91;
        t92 = (*(uint8_t*)((uint8_t*)((t16 + 0x1697))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t92;
        // b113 @0x10000700
        // b116 @0x10000730
        // b120 @0x10000770
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(t91) << 0x8) | (uint64_t)(t92)) << 0x10;
        // b124 @0x100007b0
        _cse10 = (((((uint64_t)(t91) << 0x8) | (uint64_t)(t92)) << 0x10) | (((uint64_t)(t88) << 0x8) | (uint64_t)(t87))) << 0x20;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse10;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10 | (((((uint64_t)(t79) << 0x8) | (uint64_t)(t80)) << 0x10) | (((uint64_t)(t76) << 0x8) | (uint64_t)(t75)));
        // b129 @0x10000800
        if ((((((((uint64_t)(t91) << 0x8) | (uint64_t)(t92)) << 0x10) | (((uint64_t)(t88) << 0x8) | (uint64_t)(t87))) << 0x20) | (((((uint64_t)(t79) << 0x8) | (uint64_t)(t80)) << 0x10) | (((uint64_t)(t76) << 0x8) | (uint64_t)(t75)))) != 0x0) {
          // b135 @0x10000860
          // b141 @0x100008c0
          t96 = (*(uint64_t*)((uint64_t*)(((((((((uint64_t)(t91) << 0x8) | (uint64_t)(t92)) << 0x10) | (((uint64_t)(t88) << 0x8) | (uint64_t)(t87))) << 0x20) | (((((uint64_t)(t79) << 0x8) | (uint64_t)(t80)) << 0x10) | (((uint64_t)(t76) << 0x8) | (uint64_t)(t75)))) + t14))));
          // b147 @0x10000920
          if (t96 != 0x0) {
            // b151 @0x10000960
            // b155 @0x100009a0
            t98 = (*(uint32_t*)((uint32_t*)(((((((((uint64_t)(t91) << 0x8) | (uint64_t)(t92)) << 0x10) | (((uint64_t)(t88) << 0x8) | (uint64_t)(t87))) << 0x20) | (((((uint64_t)(t79) << 0x8) | (uint64_t)(t80)) << 0x10) | (((uint64_t)(t76) << 0x8) | (uint64_t)(t75)))) + 0x8))));
            // b159 @0x100009e0
            if (t98 != 0x0) {
              // b163 @0x10000a20
              // b166 @0x10000a50
              (*(uint64_t*)((uint64_t*)((t15 - 0x68)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((t15 - 0x88)))) = 0x127b;
              (*(uint64_t*)((uint64_t*)((t15 - 0x80)))) = 0x1279;
              // b169 @0x10000a80
              (*(uint64_t*)((uint64_t*)((t15 - 0x78)))) = 0x127a;
              (*(uint64_t*)((uint64_t*)((t15 - 0x70)))) = 0x1278;
              // b173 @0x10000ac0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(((((((((uint64_t)(t91) << 0x8) | (uint64_t)(t92)) << 0x10) | (((uint64_t)(t88) << 0x8) | (uint64_t)(t87))) << 0x20) | (((((uint64_t)(t79) << 0x8) | (uint64_t)(t80)) << 0x10) | (((uint64_t)(t76) << 0x8) | (uint64_t)(t75)))) + 0x48))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045390;
              // b175 @0x10000ae0
              t105 = sub_16e2dc(__entry_x26, __entry_x27, 0x30ccd, 0x8, 0x9, 0x48, t15, 0xffffffffffffff98);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t105;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620453b0;
              // b178 @0x10000b10
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620453b0;
              _cse11 = __entry_x25 + 0xd8;
              t108 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse11))) + (*(uint64_t*)((uint64_t*)(__entry_x25))), (*(uint64_t*)((uint64_t*)(_cse11))), 0x0, (*(uint64_t*)((uint64_t*)(__entry_x25))));
              if (t108 == 0x0) {
                // b179 @0x10000b20
                _cse12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse12)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse12;
                __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2194 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2192)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b180 @0x10000b30
              t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t108)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t108;
              __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2202 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2200)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000a10:
              // b162 @0x10000a10
              goto L_0x10000890;
            }
            goto L_0x10000a10;
          }
          // b152 @0x10000970
          goto L_0x10000890;
        }
        // b136 @0x10000870
        goto L_0x10000890;
      }
      // b68 @0x10000430
      goto L_0x10000470;
    }
    // b62 @0x100003d0
    // b65 @0x10000400
    // b69 @0x10000440
    t71 = (*(uint8_t*)((uint8_t*)((t16 + 0x1691))));
    // b73 @0x10000480
    t72 = (*(uint8_t*)((uint8_t*)((t16 + 0x1692))));
    // b77 @0x100004c0
    // b81 @0x10000500
    t77 = (*(uint8_t*)((uint8_t*)((t16 + 0x1694))));
    t78 = (*(uint8_t*)((uint8_t*)((t16 + 0x1693))));
    // b84 @0x10000530
    // b87 @0x10000560
    // b90 @0x10000590
    // b93 @0x100005c0
    // b96 @0x100005f0
    t83 = (*(uint8_t*)((uint8_t*)((t16 + 0x1695))));
    // b99 @0x10000620
    t84 = (*(uint8_t*)((uint8_t*)((t16 + 0x1696))));
    // b102 @0x10000650
    // b105 @0x10000680
    t89 = (*(uint8_t*)((uint8_t*)((t16 + 0x1698))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t89;
    t90 = (*(uint8_t*)((uint8_t*)((t16 + 0x1697))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t90;
    // b108 @0x100006b0
    // b111 @0x100006e0
    // b114 @0x10000710
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(t89) << 0x8) | (uint64_t)(t90)) << 0x10;
    // b117 @0x10000740
    _cse13 = (((((uint64_t)(t89) << 0x8) | (uint64_t)(t90)) << 0x10) | (((uint64_t)(t84) << 0x8) | (uint64_t)(t83))) << 0x20;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse13;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse13 | (((((uint64_t)(t77) << 0x8) | (uint64_t)(t78)) << 0x10) | (((uint64_t)(t72) << 0x8) | (uint64_t)(t71)));
    // b121 @0x10000780
    if ((((((((uint64_t)(t89) << 0x8) | (uint64_t)(t90)) << 0x10) | (((uint64_t)(t84) << 0x8) | (uint64_t)(t83))) << 0x20) | (((((uint64_t)(t77) << 0x8) | (uint64_t)(t78)) << 0x10) | (((uint64_t)(t72) << 0x8) | (uint64_t)(t71)))) == 0x0) {
      // b126 @0x100007d0
L_0x10000820:
      // b131 @0x10000820
L_0x10000890:
      // b138 @0x10000890
      _cse14 = (uint8_t)(t14);
      (*(uint8_t*)((uint8_t*)((t16 + 0x7)))) = _cse14;
      (*(uint8_t*)((uint8_t*)((t16 + 0x6)))) = _cse14;
      (*(uint8_t*)((uint8_t*)((t16 + 0x5)))) = _cse14;
      // b144 @0x100008f0
      goto L_0x10000850;
    }
    // b125 @0x100007c0
    // b130 @0x10000810
    t94 = (*(uint64_t*)((uint64_t*)(((((((((uint64_t)(t89) << 0x8) | (uint64_t)(t90)) << 0x10) | (((uint64_t)(t84) << 0x8) | (uint64_t)(t83))) << 0x20) | (((((uint64_t)(t77) << 0x8) | (uint64_t)(t78)) << 0x10) | (((uint64_t)(t72) << 0x8) | (uint64_t)(t71)))) + t14))));
    // b137 @0x10000880
    if (t94 != 0x0) {
      // b142 @0x100008d0
      // b148 @0x10000930
      t97 = (*(uint32_t*)((uint32_t*)(((((((((uint64_t)(t89) << 0x8) | (uint64_t)(t90)) << 0x10) | (((uint64_t)(t84) << 0x8) | (uint64_t)(t83))) << 0x20) | (((((uint64_t)(t77) << 0x8) | (uint64_t)(t78)) << 0x10) | (((uint64_t)(t72) << 0x8) | (uint64_t)(t71)))) + 0x8))));
      // b153 @0x10000980
      if (t97 != 0x0) {
        // b157 @0x100009c0
        // b160 @0x100009f0
        (*(uint64_t*)((uint64_t*)((t15 - 0x68)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((t15 - 0x88)))) = 0x127b;
        (*(uint64_t*)((uint64_t*)((t15 - 0x80)))) = 0x1279;
        // b164 @0x10000a30
        (*(uint64_t*)((uint64_t*)((t15 - 0x78)))) = 0x127a;
        (*(uint64_t*)((uint64_t*)((t15 - 0x70)))) = 0x1278;
        // b167 @0x10000a60
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(((((((((uint64_t)(t89) << 0x8) | (uint64_t)(t90)) << 0x10) | (((uint64_t)(t84) << 0x8) | (uint64_t)(t83))) << 0x20) | (((((uint64_t)(t77) << 0x8) | (uint64_t)(t78)) << 0x10) | (((uint64_t)(t72) << 0x8) | (uint64_t)(t71)))) + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620452d0;
        // b170 @0x10000a90
        t101 = sub_16e2dc(__entry_x26, __entry_x27, 0x30ccd, 0x8, 0x9, 0x48, t15, 0xffffffffffffff98);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t101;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620452f0;
        // b174 @0x10000ad0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620452f0;
        _cse15 = __entry_x25 + 0xd8;
        t104 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse15))) + (*(uint64_t*)((uint64_t*)(__entry_x25))), (*(uint64_t*)((uint64_t*)(_cse15))), 0x0, (*(uint64_t*)((uint64_t*)(__entry_x25))));
        if (t104 == 0x0) {
          // b176 @0x10000af0
          _cse16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
          __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2164 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2162)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b177 @0x10000b00
        t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t104)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t104;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2172 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2170)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009b0:
        // b156 @0x100009b0
        goto L_0x10000820;
      }
      goto L_0x100009b0;
    }
    // b143 @0x100008e0
    goto L_0x10000820;
  }
  // b58 @0x10000390
  // b60 @0x100003b0
  // b63 @0x100003e0
  t69 = (*(uint8_t*)((uint8_t*)((t16 + 0x1691))));
  // b66 @0x10000410
  t70 = (*(uint8_t*)((uint8_t*)((t16 + 0x1692))));
  // b70 @0x10000450
  // b74 @0x10000490
  t73 = (*(uint8_t*)((uint8_t*)((t16 + 0x1694))));
  t74 = (*(uint8_t*)((uint8_t*)((t16 + 0x1693))));
  // b78 @0x100004d0
  // b82 @0x10000510
  // b85 @0x10000540
  // b88 @0x10000570
  // b91 @0x100005a0
  t81 = (*(uint8_t*)((uint8_t*)((t16 + 0x1695))));
  // b94 @0x100005d0
  t82 = (*(uint8_t*)((uint8_t*)((t16 + 0x1696))));
  // b97 @0x10000600
  // b100 @0x10000630
  t85 = (*(uint8_t*)((uint8_t*)((t16 + 0x1698))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t85;
  t86 = (*(uint8_t*)((uint8_t*)((t16 + 0x1697))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t86;
  // b103 @0x10000660
  // b106 @0x10000690
  // b109 @0x100006c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(t85) << 0x8) | (uint64_t)(t86)) << 0x10;
  // b112 @0x100006f0
  _cse17 = (((((uint64_t)(t85) << 0x8) | (uint64_t)(t86)) << 0x10) | (((uint64_t)(t82) << 0x8) | (uint64_t)(t81))) << 0x20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse17 | (((((uint64_t)(t73) << 0x8) | (uint64_t)(t74)) << 0x10) | (((uint64_t)(t70) << 0x8) | (uint64_t)(t69)));
  // b115 @0x10000720
  if ((((((((uint64_t)(t85) << 0x8) | (uint64_t)(t86)) << 0x10) | (((uint64_t)(t82) << 0x8) | (uint64_t)(t81))) << 0x20) | (((((uint64_t)(t73) << 0x8) | (uint64_t)(t74)) << 0x10) | (((uint64_t)(t70) << 0x8) | (uint64_t)(t69)))) != 0x0) {
    // b118 @0x10000750
    // b122 @0x10000790
    t93 = (*(uint64_t*)((uint64_t*)(((((((((uint64_t)(t85) << 0x8) | (uint64_t)(t86)) << 0x10) | (((uint64_t)(t82) << 0x8) | (uint64_t)(t81))) << 0x20) | (((((uint64_t)(t73) << 0x8) | (uint64_t)(t74)) << 0x10) | (((uint64_t)(t70) << 0x8) | (uint64_t)(t69)))) + t14))));
    // b127 @0x100007e0
    if (t93 != 0x0) {
      // b132 @0x10000830
      // b139 @0x100008a0
      t95 = (*(uint32_t*)((uint32_t*)(((((((((uint64_t)(t85) << 0x8) | (uint64_t)(t86)) << 0x10) | (((uint64_t)(t82) << 0x8) | (uint64_t)(t81))) << 0x20) | (((((uint64_t)(t73) << 0x8) | (uint64_t)(t74)) << 0x10) | (((uint64_t)(t70) << 0x8) | (uint64_t)(t69)))) + 0x8))));
      // b145 @0x10000900
      if (t95 != 0x0) {
        // b150 @0x10000950
        // b154 @0x10000990
        (*(uint64_t*)((uint64_t*)((t15 - 0x68)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((t15 - 0x88)))) = 0x127b;
        (*(uint64_t*)((uint64_t*)((t15 - 0x80)))) = 0x1279;
        // b158 @0x100009d0
        (*(uint64_t*)((uint64_t*)((t15 - 0x78)))) = 0x127a;
        (*(uint64_t*)((uint64_t*)((t15 - 0x70)))) = 0x1278;
        // b161 @0x10000a00
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(((((((((uint64_t)(t85) << 0x8) | (uint64_t)(t86)) << 0x10) | (((uint64_t)(t82) << 0x8) | (uint64_t)(t81))) << 0x20) | (((((uint64_t)(t73) << 0x8) | (uint64_t)(t74)) << 0x10) | (((uint64_t)(t70) << 0x8) | (uint64_t)(t69)))) + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620451d0;
        // b165 @0x10000a40
        t99 = sub_16e2dc(__entry_x26, __entry_x27, 0x30ccd, 0x8, 0x9, 0x48, t15, 0xffffffffffffff98);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t99;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620451f0;
        // b168 @0x10000a70
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620451f0;
        _cse18 = __entry_x25 + 0xd8;
        t100 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse18))) + (*(uint64_t*)((uint64_t*)(__entry_x25))), (*(uint64_t*)((uint64_t*)(_cse18))), 0x0, (*(uint64_t*)((uint64_t*)(__entry_x25))));
        if (t100 == 0x0) {
          // b171 @0x10000aa0
          _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
          __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2121 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2119)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b172 @0x10000ab0
        t103 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t100)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t100;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2129 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2127)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000940:
        // b149 @0x10000940
        goto L_0x100007a0;
      }
      goto L_0x10000940;
    }
    // b133 @0x10000840
    goto L_0x100007a0;
  }
  // b119 @0x10000760
L_0x100007a0:
  // b123 @0x100007a0
  // b128 @0x100007f0
  _cse20 = (uint8_t)(t14);
  (*(uint8_t*)((uint8_t*)((t16 + 0x7)))) = _cse20;
  (*(uint8_t*)((uint8_t*)((t16 + 0x6)))) = _cse20;
  (*(uint8_t*)((uint8_t*)((t16 + 0x5)))) = _cse20;
L_0x10000850:
  // b134 @0x10000850
  (*(uint8_t*)((uint8_t*)((t16 + 0x4)))) = 0x24;
  // b140 @0x100008b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t14;
  // b146 @0x10000910
L_0x10000470:
  // b72 @0x10000470
  // b76 @0x100004b0
  _cse21 = (uint8_t)(t14);
  (*(uint8_t*)((uint8_t*)((t16 + 0x7)))) = _cse21;
  (*(uint8_t*)((uint8_t*)((t16 + 0x6)))) = _cse21;
  (*(uint8_t*)((uint8_t*)((t16 + 0x5)))) = _cse21;
  // b80 @0x100004f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x24;
  (*(uint8_t*)((uint8_t*)((t16 + 0x4)))) = 0x24;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045ab0;
  t0 = 0x224;
  goto L_0x100001f0;
L_0x10000150:
  // b22 @0x10000150
L_0x10000170:
  // b24 @0x10000170
  // b26 @0x10000190
  _cse22 = (uint8_t)(t14);
  (*(uint8_t*)((uint8_t*)((t16 + 0x7)))) = _cse22;
  (*(uint8_t*)((uint8_t*)((t16 + 0x6)))) = _cse22;
  (*(uint8_t*)((uint8_t*)((t16 + 0x5)))) = _cse22;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x28;
  (*(uint8_t*)((uint8_t*)((t16 + 0x4)))) = 0x28;
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045ab0;
  t0 = 0x1b;
L_0x100001f0:
  // b32 @0x100001f0
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse23 = t14 | t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse23;
  t30 = sub_16e220(__entry_x27, 0x0, _cse23, t14, _cse23, 0x4, t0, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62045ab0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208adb0;
  // b34 @0x10000210
  _cse24 = __entry_x25 + 0x70;
  t31 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t31 - 0xb0;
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
  _cse25 = __entry_x25 + 0xc8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x48)))) = t36;
  _cse27 = __entry_x25 + 0xd8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x58)))) = t37;
  _cse29 = __entry_x25 + 0xe8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x68)))) = t38;
  _cse31 = __entry_x25 + 0xf8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x78)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t42;
  (*(uint64_t*)((uint64_t*)(_cse32))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse31))) = 0x62045ab0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b36 @0x10000230
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t44 != 0x0) {
    // b38 @0x10000250
    // b41 @0x10000280
    t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t46 = (*(uint64_t*)((uint64_t*)((t44 + t45))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46;
    // b44 @0x100002b0
    if (t46 != 0x0) {
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ae10;
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208ae10;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t62 = sub_161474(__entry_x28, __entry_x27, 0x1, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
      if (t62 == 0x0) {
        // b53 @0x10000340
        _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %832 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%830)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b54 @0x10000350
      t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t62)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t62;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %840 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%838)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ae20;
    // b51 @0x10000320
    _cse34 = t45 | t44;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse34;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208ae20;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t63 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t45, 0x8, /*undef*/0x0, _cse34);
    if (t63 == 0x0) {
      // b55 @0x10000360
      _cse35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %850 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%848)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b56 @0x10000370
    t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t63)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t63;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %858 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%856)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ae40;
  // b42 @0x10000290
  _cse36 = __entry_x25 + 0xf0;
  t47 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t48;
  _cse38 = __entry_x25 + 0xd8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t49;
  _cse40 = __entry_x25 + 0xe8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t50;
  _cse42 = __entry_x25 + 0xf8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t47 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t47 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t47 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t47 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t47 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t47 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t47 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t47 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t47 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t47 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t47 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t47 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t47;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x8, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse43 = t51 + 0x10;
  t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %778 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%776)), const:i64(0x3)), const:i64(0x63000000))");
}
