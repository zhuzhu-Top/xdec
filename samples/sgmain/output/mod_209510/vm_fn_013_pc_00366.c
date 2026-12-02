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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t83, t85;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t109, t110, t111;
  uint64_t t112, t113, t114, t116, t117, t118, t119, t120, t121, t122, t123, t124;
  uint64_t t125, t126, t127, t128, t129, t131, t133, t135, t136, t138, t139, t140;
  uint64_t t141, t142, t144, t146, t147, t148, t149, t151, t152, t153, t154, t155;
  uint64_t t156, t157, t158, t159, t160, t161, t162, t163, t164, t165, t166, t167;
  uint64_t t168, t169, t170, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse30, _cse29, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45, _cse46, _cse48, _cse47, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56;
  uint64_t _cse57, _cse58, _cse59, _cse60, _cse61;
  uint8_t t82, t84, t86, t108, t115, t130, t132, t134, t137, t143, t145, t150;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0x100;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t10))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x8)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x18)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x28)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x38)))) = t14;
  _cse1 = __entry_x25 + 0xc8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x48)))) = t15;
  _cse3 = __entry_x25 + 0xd8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x58)))) = t16;
  _cse5 = __entry_x25 + 0xe8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x68)))) = t17;
  _cse7 = __entry_x25 + 0xf8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x78)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t10;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff00);
  // b1 @0x10000000
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23;
  // b2 @0x10000010
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t24 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t25 = (*(uint64_t*)((uint64_t*)((t24 + t23))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t25;
  // b7 @0x10000060
  if (t25 == 0x0) {
    // b10 @0x10000090
    t0 = t23;
    t1 = 0x75;
    t2 = t23;
    t3 = 0x1c;
    t4 = 0x1f9;
    goto L_0x10000050;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  t42 = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t42 + 0x4;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t24 + 0x10;
  // b14 @0x100000d0
  if ((t42 + 0x4) > t43) {
    // b16 @0x100000f0
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t42 + 0x5;
    // b20 @0x10000130
    if ((t42 + 0x5) > t43) {
      // b23 @0x10000160
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t42 + 0x4;
      // b29 @0x100001c0
      if ((t42 + 0x4) > t43) {
        // b33 @0x10000200
        // b37 @0x10000240
        if (t42 < t43) {
          // b42 @0x10000290
          // b47 @0x100002e0
          t67 = (*(uint64_t*)((uint64_t*)((t24 + t23))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t67;
          // b51 @0x10000320
          t82 = (*(uint8_t*)((uint8_t*)((t67 + t42))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t82;
          // b54 @0x10000350
          if (t82 != 0x22) {
            // b57 @0x10000380
            // b60 @0x100003b0
            if (t82 != 0x2d) {
              // b64 @0x100003f0
              // b68 @0x10000430
              // b73 @0x10000480
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)(t82) - 0x30) & 0xff;
              // b77 @0x100004c0
              if ((uint32_t)((((uint64_t)(t82) - 0x30) & 0xff)) > 0x9) {
                // b82 @0x10000510
                // b88 @0x10000570
                if (t82 == 0x7b) {
                  // b93 @0x100005c0
                  // b98 @0x10000610
                  t110 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t110;
                  // b105 @0x10000680
                  if (t110 <= 0x3e7) {
                    // b111 @0x100006e0
                    // b118 @0x10000750
                    // b126 @0x100007d0
                    (*(uint64_t*)((uint64_t*)((t24 + 0x18)))) = t110 + 0x1;
                    // b131 @0x10000820
                    t115 = (*(uint8_t*)((uint8_t*)((t67 + t42))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t115;
                    // b137 @0x10000880
                    if (t115 == 0x7b) {
                      // b142 @0x100008d0
                      // b150 @0x10000950
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t42 + 0x1;
                      // b157 @0x100009c0
                      (*(uint64_t*)((uint64_t*)(((t24 + 0x10) + t23)))) = t42 + 0x1;
                      // b163 @0x10000a20
                      if ((t42 + 0x1) >= t43) {
                        // b171 @0x10000aa0
L_0x10000b30:
                        // b180 @0x10000b30
                        t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
                        if (t138 < t43) {
                          // b191 @0x10000be0
                          // b202 @0x10000c90
                          t145 = (*(uint8_t*)((uint8_t*)((t67 + t138))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t145;
                          // b214 @0x10000d50
                          if (t145 != 0x7d) {
                            // b229 @0x10000e40
                            // b243 @0x10000f20
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t138 - 0x1;
                            // b258 @0x10001010
                            (*(uint64_t*)((uint64_t*)((t24 + 0x10)))) = t138 - 0x1;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62002b30;
                            // b271 @0x100010e0
                            t156 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a7d, t138, 0x19, 0x0, 0x1b, 0x17a1f4);
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t156;
                            // b281 @0x10001180
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x40;
                            t157 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                            t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
                            _cse9 = t157 | t158;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse9;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = _cse9;
                            // b286 @0x100011d0
                            // b291 @0x10001220
                            t163 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x20))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t163;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t157 | t156;
                            // b295 @0x10001260
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t157 | 0x40;
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62002d10;
                            // b299 @0x100012a0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62002d10;
                            t165 = sub_1618dc(__entry_x28, __entry_x27, t163 + t157, t163, 0x0, t157, 0x40, t156);
                            if (t165 == 0x0) {
                              // b302 @0x100012d0
                              _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                              t166 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
                              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2185 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2183)), const:i64(0x3)), const:i64(0x63000000))");
                            }
                            // b303 @0x100012e0
                            t167 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t165)))) << 0x3) + 0x63000000))));
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t165;
                            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2193 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2191)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e30:
                            // b228 @0x10000e30
                            // b242 @0x10000f10
                            (*(uint64_t*)((uint64_t*)((t24 + 0x18)))) = t110;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
                            // b257 @0x10001000
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x40;
L_0x100010d0:
                            // b270 @0x100010d0
                            t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                            (*(uint32_t*)((uint32_t*)((t155 + 0x18)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))));
                            // b280 @0x10001170
                            (*(uint64_t*)((uint64_t*)((t155 + 0x10)))) = 0x0;
                            // b285 @0x100011c0
                            t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
                            // b290 @0x10001210
                            // b294 @0x10001250
                            (*(uint64_t*)((uint64_t*)(((t24 + 0x10) + t23)))) = t160 + 0x1;
                            // b298 @0x10001290
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
                            t0 = 0x0;
                            t1 = 0x179d00;
                            t2 = 0x221;
                            t3 = t160 + 0x1;
                            t4 = 0x0;
                            goto L_0x10000050;
                          }
                          goto L_0x10000e30;
                        }
                        // b192 @0x10000bf0
L_0x10000ca0:
                        // b203 @0x10000ca0
                        t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
                        // b215 @0x10000d60
                        // b230 @0x10000e50
                        (*(uint64_t*)((uint64_t*)(((t24 + 0x10) + t23)))) = t146 - 0x1;
                        t0 = 0x2;
                        t1 = t146;
                        t2 = 0x18;
                        t3 = t146 - 0x1;
                        t4 = 0x0;
                        goto L_0x10000050;
                      }
                      // b170 @0x10000a90
                      goto L_0x10000b20;
                    }
                    // b143 @0x100008e0
                    t0 = 0x7b;
                    t1 = t115;
                    t2 = 0x2;
                    t3 = 0xffffffffffffffe0;
                    t4 = 0x19;
                    goto L_0x10000050;
                  }
                  // b112 @0x100006f0
                  t0 = t24;
                  t1 = 0x179d00;
                  t2 = 0x7b;
                  t3 = 0x3e7;
                  t4 = 0x1c;
                  goto L_0x10000050;
                }
                // b92 @0x100005b0
                // b97 @0x10000600
                if (t82 != 0x5b) {
                  // b104 @0x10000670
                  t0 = 0x5b;
                  t1 = t82;
                  t2 = 0x2;
                  t3 = 0xfffffffffffffffc;
                  t4 = 0x1c;
                  goto L_0x10000050;
                }
                // b103 @0x10000660
                // b110 @0x100006d0
                t113 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t113;
                // b117 @0x10000740
                if (t113 <= 0x3e7) {
                  // b124 @0x100007b0
                  // b130 @0x10000810
                  // b136 @0x10000870
                  (*(uint64_t*)((uint64_t*)((t24 + 0x18)))) = t113 + 0x1;
                  // b141 @0x100008c0
                  t130 = (*(uint8_t*)((uint8_t*)((t67 + t42))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t130;
                  // b149 @0x10000940
                  if (t130 == 0x5b) {
                    // b155 @0x100009a0
                    // b162 @0x10000a10
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t42 + 0x1;
                    // b169 @0x10000a80
                    (*(uint64_t*)((uint64_t*)(((t24 + 0x10) + t23)))) = t42 + 0x1;
                    // b178 @0x10000b10
                    if ((t42 + 0x1) >= t43) {
                      // b189 @0x10000bc0
L_0x10000c60:
                      // b199 @0x10000c60
                      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
                      if (t144 < t43) {
                        // b210 @0x10000d10
                        // b224 @0x10000df0
                        t150 = (*(uint8_t*)((uint8_t*)((t67 + t144))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t150;
                        // b239 @0x10000ee0
                        if (t150 != 0x5d) {
                          // b253 @0x10000fc0
                          // b268 @0x100010b0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t144 - 0x1;
                          // b279 @0x10001160
                          (*(uint64_t*)((uint64_t*)((t24 + 0x10)))) = t144 - 0x1;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620025c0;
                          // b284 @0x100011b0
                          t159 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a7d, t144, 0x19, 0x0, 0x1b, 0x17a1f4);
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t159;
                          // b289 @0x10001200
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x40;
                          t161 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                          t162 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
                          _cse11 = t161 | t162;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse11;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = _cse11;
                          // b293 @0x10001240
                          // b297 @0x10001280
                          t164 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x20))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t164;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t161 | t159;
                          // b301 @0x100012c0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t161 | 0x40;
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620027a0;
                          // b304 @0x100012f0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620027a0;
                          t168 = sub_1618dc(__entry_x28, __entry_x27, t164 + t161, t164, 0x0, t161, 0x40, t159);
                          if (t168 == 0x0) {
                            // b305 @0x10001300
                            _cse12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                            t169 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse12)))) << 0x3) + 0x63000000))));
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse12;
                            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %2215 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2213)), const:i64(0x3)), const:i64(0x63000000))");
                          }
                          // b306 @0x10001310
                          t170 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t168)))) << 0x3) + 0x63000000))));
                          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t168;
                          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %2223 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2221)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000fb0:
                          // b252 @0x10000fb0
                          // b267 @0x100010a0
                          (*(uint64_t*)((uint64_t*)((t24 + 0x18)))) = t113;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
                          // b278 @0x10001150
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x20;
                          goto L_0x100010d0;
                        }
                        goto L_0x10000fb0;
                      }
                      // b211 @0x10000d20
                      goto L_0x10000ca0;
                    }
                    // b188 @0x10000bb0
                    goto L_0x10000c50;
                  }
                  // b156 @0x100009b0
                  t0 = 0x5b;
                  t1 = t130;
                  t2 = 0x2;
                  t3 = 0xfffffffffffffff4;
                  t4 = 0x19;
                  goto L_0x10000050;
                }
                // b125 @0x100007c0
                t0 = t24;
                t1 = 0x179d00;
                t2 = 0x2;
                t3 = 0x3e7;
                t4 = 0x1c;
                goto L_0x10000050;
              }
              // b81 @0x10000500
              goto L_0x10000440;
            }
            // b65 @0x10000400
L_0x10000440:
            // b69 @0x10000440
            t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            (*(uint64_t*)((uint64_t*)((t103 - 0x8)))) = t23;
            // b74 @0x10000490
            // b78 @0x100004d0
            if (t67 == 0x0) {
              // b84 @0x10000530
              t0 = t23;
              t1 = 0x2b;
              t2 = t23;
              t3 = 0x1c;
              t4 = 0x1e;
              goto L_0x10000050;
            }
            // b83 @0x10000520
            // b89 @0x10000580
            // b94 @0x100005d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t67 + (t42 + 0x1);
            // b99 @0x10000620
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
            // b106 @0x10000690
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
            // b113 @0x10000700
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t103 - 0x48;
            // b119 @0x10000760
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x2e;
            goto L_0x100007e0;
          }
          goto L_0x10000370;
        }
        // b43 @0x100002a0
        t0 = 0x1d;
        t1 = t42;
        t2 = 0x49;
        t3 = t42 + 0x4;
        t4 = 0x1c;
        goto L_0x10000050;
      }
      // b32 @0x100001f0
      // b36 @0x10000230
      t63 = (*(uint64_t*)((uint64_t*)((t24 + t23))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t63;
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t63 + t42;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001970;
      // b46 @0x100002d0
      t66 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f8f8, t42, 0x17b6c0, t63, t43, 0x1c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t66;
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x4;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620019a0;
      // b53 @0x10000340
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t87 = sub_16e220(__entry_x27, 0xa, 0x12, /*undef*/0x0, /*undef*/0x0, 0x4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620019a0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017ae0;
      goto L_0x100001a0;
    }
    // b22 @0x10000150
    // b25 @0x10000180
    t47 = (*(uint64_t*)((uint64_t*)((t24 + t23))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t47;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t47 + t42;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620018a0;
    // b31 @0x100001e0
    t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f6bc, t42, 0x17b6c0, t47, t43, 0x1c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t62;
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x5;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620018d0;
    // b40 @0x10000270
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t64 = sub_16e220(__entry_x27, 0xa, 0x12, /*undef*/0x0, /*undef*/0x0, 0x5);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620018d0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017ae0;
L_0x100001a0:
    // b27 @0x100001a0
    _cse13 = __entry_x25 + 0x70;
    t48 = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t48 - 0x80;
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t48 + 0x8)))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t48 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t48 + 0x18)))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t48 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t48 + 0x28)))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t48 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t48 + 0x38)))) = t52;
    _cse14 = __entry_x25 + 0xc8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t48 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t48 + 0x48)))) = t53;
    _cse16 = __entry_x25 + 0xd8;
    t54 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t48 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t48 + 0x58)))) = t54;
    _cse18 = __entry_x25 + 0xe8;
    t55 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t48 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((t48 + 0x68)))) = t55;
    _cse20 = __entry_x25 + 0xf8;
    t56 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t48 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((t48 + 0x78)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t59;
    (*(uint64_t*)((uint64_t*)(_cse21))) = t48;
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t60 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b30 @0x100001d0
    t61 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61;
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
      goto L_0x10000260;
    }
    // b38 @0x10000250
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xffffffffffffffff;
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
    goto L_0x10000330;
  }
  // b15 @0x100000e0
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25 + t42;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620017c0;
  // b19 @0x10000120
  t44 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f587, t24, 0x1849ac, t24 + 0x10, t43, 0x2);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t44;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x4;
  t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t45 | 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001800;
  // b24 @0x10000170
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e220(__entry_x27, t45, 0x4, /*undef*/0x0, /*undef*/0x0, 0x1b, 0x0, 0x4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62001800;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017ae0;
  goto L_0x100001a0;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x78;
  t2 = t23;
  t3 = 0x19;
  t4 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001e90;
  // b8 @0x10000070
  _cse22 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23 | t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse24 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse25 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse27 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  t40 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t26, t4);
  _cse28 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %199 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%197)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000b20:
    // b179 @0x10000b20
    t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t137 = (*(uint8_t*)((uint8_t*)((t67 + t136))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t137;
    // b190 @0x10000bd0
    if ((uint32_t)(t137) <= 0x20) {
      // b200 @0x10000c70
      // b212 @0x10000d30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t136 + 0x1;
      // b225 @0x10000e00
      (*(uint64_t*)((uint64_t*)(((t24 + 0x10) + t23)))) = t136 + 0x1;
      // b240 @0x10000ef0
      if (t43 != (t136 + 0x1)) {
        // b254 @0x10000fd0
        // b269 @0x100010c0
        continue;
      } else {
        // b255 @0x10000fe0
        goto L_0x10000f00;
      }
    } else {
      // b201 @0x10000c80
      // b213 @0x10000d40
      if (t43 == t136) {
        // b226 @0x10000e10
L_0x10000f00:
        // b241 @0x10000f00
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t43 - 0x1;
        // b256 @0x10000ff0
        (*(uint64_t*)((uint64_t*)(((t24 + 0x10) + t23)))) = t43 - 0x1;
        goto L_0x10000b30;
      } else {
        // b227 @0x10000e20
        goto L_0x10000b30;
      }
    }
  }
  while (true) {
L_0x10000c50:
    // b198 @0x10000c50
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t143 = (*(uint8_t*)((uint8_t*)((t67 + t142))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t143;
    // b209 @0x10000d00
    if ((uint32_t)(t143) <= 0x20) {
      // b222 @0x10000dd0
      // b237 @0x10000ec0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t142 + 0x1;
      // b249 @0x10000f80
      (*(uint64_t*)((uint64_t*)(((t24 + 0x10) + t23)))) = t142 + 0x1;
      // b265 @0x10001080
      if (t43 != (t142 + 0x1)) {
        // b275 @0x10001120
        // b283 @0x100011a0
        continue;
      } else {
        // b276 @0x10001130
        goto L_0x10001090;
      }
    } else {
      // b223 @0x10000de0
      // b238 @0x10000ed0
      if (t43 == t142) {
        // b250 @0x10000f90
L_0x10001090:
        // b266 @0x10001090
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t43 - 0x1;
        // b277 @0x10001140
        (*(uint64_t*)((uint64_t*)(((t24 + 0x10) + t23)))) = t43 - 0x1;
        goto L_0x10000c60;
      } else {
        // b251 @0x10000fa0
        goto L_0x10000c60;
      }
    }
  }
  while (true) {
L_0x100007e0:
    // b127 @0x100007e0
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (t114 & 0xff) - 0x2b;
    // b138 @0x10000890
    if ((uint32_t)(((t114 & 0xff) - 0x2b)) <= 0x3a) {
      // b144 @0x100008f0
      // b151 @0x10000960
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((uint32_t)(((t114 & 0xff) - 0x2b))) & 0xffffffff;
      // b158 @0x100009d0
      // b164 @0x10000a30
      // b172 @0x10000ab0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x400000000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x400000004007fe5;
      // b181 @0x10000b40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (0x1 << ((uint64_t)((uint32_t)(((t114 & 0xff) - 0x2b))) & 0x3f)) & 0x400000004007fe5;
      // b193 @0x10000c00
      if (((0x1 << ((uint64_t)((uint32_t)(((t114 & 0xff) - 0x2b))) & 0x3f)) & 0x400000004007fe5) == 0x0) {
        // b204 @0x10000cb0
        // b216 @0x10000d70
        if (((uint64_t)((uint32_t)(((t114 & 0xff) - 0x2b))) & 0xffffffff) != 0x3) {
          // b231 @0x10000e60
          // b244 @0x10000f30
          goto L_0x10000970;
        } else {
          // b232 @0x10000e70
          // b245 @0x10000f40
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t23 | 0x2e;
          goto L_0x10000d80;
        }
      }
      // b205 @0x10000cc0
L_0x10000d80:
      // b217 @0x10000d80
      t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t149 + 0x1;
      // b233 @0x10000e80
      (*(uint8_t*)((uint8_t*)(((t103 - 0x48) + t149)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
      // b246 @0x10000f50
      if ((t149 + 0x1) <= 0x3e) {
        // b259 @0x10001020
        // b272 @0x100010f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t42 + 0x1) + t149;
        // b282 @0x10001190
        if (((t42 + 0x1) + t149) < t43) {
          // b287 @0x100011e0
          // b292 @0x10001230
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint8_t*)((uint8_t*)(((t67 + (t42 + 0x1)) + t149))));
          // b296 @0x10001270
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t23 | (t149 + 0x1);
          // b300 @0x100012b0
          continue;
        } else {
          // b288 @0x100011f0
          goto L_0x10001100;
        }
      }
      // b260 @0x10001030
L_0x10001100:
      // b273 @0x10001100
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t149 + 0x1;
      goto L_0x10000970;
    } else {
      goto L_0x10000900;
    }
  }
L_0x10000900:
  // b145 @0x10000900
L_0x10000970:
  // b152 @0x10000970
  // b159 @0x100009e0
  (*(uint8_t*)((uint8_t*)(((t103 - 0x48) + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))))))) = (uint8_t)(t23);
  // b165 @0x10000a40
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t103 - 0x8;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620021a0;
  // b173 @0x10000ac0
  _cse30 = t103 - 0x48;
  _cse29 = t23 | _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620021a0;
  t135 = sub_161474(__entry_x28, __entry_x27, 0x5, 0x0, t23, 0x18f2dc, 0x19, _cse29);
  if (t135 == 0x0) {
    // b182 @0x10000b50
    _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t139 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1486 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1484)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b183 @0x10000b60
  t140 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t135)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t135;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1494 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1492)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000370:
  // b56 @0x10000370
  // b59 @0x100003a0
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23 | t88;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001a60;
  // b63 @0x100003e0
  _cse32 = t23 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse32;
  t89 = sub_16e220(__entry_x27, 0x0, _cse32, t23, _cse32, 0x187, t88, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62001a60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620129d0;
  // b67 @0x10000420
  _cse33 = __entry_x25 + 0x70;
  t90 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t90 - 0xc0;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x18)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x28)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x38)))) = t94;
  _cse34 = __entry_x25 + 0xc8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x48)))) = t95;
  _cse36 = __entry_x25 + 0xd8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x58)))) = t96;
  _cse38 = __entry_x25 + 0xe8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x68)))) = t97;
  _cse40 = __entry_x25 + 0xf8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x78)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t101;
  (*(uint64_t*)((uint64_t*)(_cse41))) = t90;
  (*(uint64_t*)((uint64_t*)(_cse40))) = 0x62001a60;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t102 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b72 @0x10000470
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t105 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t106 = (*(uint64_t*)((uint64_t*)((t104 + t105))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t106;
  // b76 @0x100004b0
  t107 = (*(uint64_t*)((uint64_t*)((t104 + 0x10))));
  // b80 @0x100004f0
  t108 = (*(uint8_t*)((uint8_t*)((t106 + t107))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t108;
  // b87 @0x10000560
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t106 + t107;
  // b91 @0x100005a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t106 + t107) + 0x1;
  // b96 @0x100005f0
  if (t108 == 0x22) {
    // b101 @0x10000640
    // b108 @0x100006b0
    t111 = (*(uint64_t*)((uint64_t*)((t104 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t111;
    // b115 @0x10000720
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((t106 + t107) + 0x1) - t106;
    // b122 @0x10000790
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t105 | ((t106 + t107) + 0x1);
    // b128 @0x100007f0
    if ((((t106 + t107) + 0x1) - t106) < t111) {
      // b133 @0x10000840
      // b139 @0x100008a0
      // b146 @0x10000910
      goto L_0x10000980;
    }
    // b134 @0x10000850
L_0x100008b0:
    // b140 @0x100008b0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) < t111) {
      // b147 @0x10000920
      // b154 @0x10000990
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t106 + t107) + t133;
      // b161 @0x10000a00
      t134 = (*(uint8_t*)((uint8_t*)((((t106 + t107) + t133) + t105))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t134;
      // b168 @0x10000a70
      if (t134 == 0x22) {
        // b176 @0x10000af0
        // b187 @0x10000ba0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x20))));
        // b197 @0x10000c40
        t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        // b208 @0x10000cf0
        t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t141 - (t106 + t107)) - t148;
        // b221 @0x10000dc0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((t141 - (t106 + t107)) - t148) + 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012cd0;
        // b236 @0x10000eb0
        _cse42 = (t141 - (t106 + t107)) - t148;
        t151 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a7d, _cse42, 0x1, _cse42 + 0x1, 0x8, 0x21b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t151;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012cf0;
        // b248 @0x10000f70
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012cf0;
        _cse43 = __entry_x25 + 0x20;
        t152 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse43))) + (*(uint64_t*)((uint64_t*)(__entry_x25))), (*(uint64_t*)((uint64_t*)(_cse43))), 0x0, (*(uint64_t*)((uint64_t*)(__entry_x25))));
        if (t152 == 0x0) {
          // b263 @0x10001060
          _cse44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t153 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
          __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1868 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1866)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b264 @0x10001070
        t154 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t152)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t152;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1876 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1874)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000b00:
        // b177 @0x10000b00
        goto L_0x100006c0;
      }
      goto L_0x10000b00;
    }
    // b148 @0x10000930
    goto L_0x100006c0;
  }
  // b102 @0x10000650
L_0x100006c0:
  // b109 @0x100006c0
  t112 = (*(uint64_t*)((uint64_t*)((t104 + t105))));
  // b116 @0x10000730
  // b123 @0x100007a0
  // b129 @0x10000800
  (*(uint64_t*)((uint64_t*)((t104 + 0x10)))) = ((t106 + t107) + 0x1) - t112;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014220;
  // b135 @0x10000860
  _cse45 = __entry_x25 + 0xf0;
  t116 = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t105;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t104;
  _cse46 = __entry_x25 + 0xd8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse48 = (t106 + t107) + 0x1;
  _cse47 = _cse48 - t112;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t117;
  _cse49 = __entry_x25 + 0xe8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t118;
  _cse51 = __entry_x25 + 0xf8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse51)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t116 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t116 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t116 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t116 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t116 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t127;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t116;
  t128 = sub_16e25c(__entry_x27, _cse47, 0x1a, 0x249, t105, 0x0, t104, 0x19);
  _cse52 = t119 + 0x10;
  t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1204 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1202)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000980:
    // b153 @0x10000980
    t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t132 = (*(uint8_t*)((uint8_t*)(((t106 + t107) + t131))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t132;
    // b160 @0x100009f0
    if (t132 != 0x5c) {
      // b166 @0x10000a50
      // b174 @0x10000ad0
      if (t132 != 0x22) {
        // b184 @0x10000b70
        // b194 @0x10000c10
        goto L_0x10000cd0;
      } else {
        // b185 @0x10000b80
        // b195 @0x10000c20
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) - t106;
        goto L_0x100008b0;
      }
    } else {
      // b167 @0x10000a60
      // b175 @0x10000ae0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t131 + 0x1;
      // b186 @0x10000b90
      // b196 @0x10000c30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((t106 + t107) + (t131 + 0x1)) - t106;
      // b207 @0x10000ce0
      if ((((t106 + t107) + (t131 + 0x1)) - t106) < t111) {
        // b219 @0x10000da0
        // b235 @0x10000ea0
        _cse53 = (__entry_x25 + 0x18);
        (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)(_cse53))) + 0x1;
L_0x10000cd0:
        // b206 @0x10000cd0
        _cse54 = __entry_x25 + 0xe8;
        t147 = (*(uint64_t*)((uint64_t*)(_cse54)));
        (*(uint64_t*)((uint64_t*)(_cse54))) = t147 + 0x1;
        // b218 @0x10000d90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t106 + t107) + (t147 + 0x1);
        // b234 @0x10000e90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((t106 + t107) + (t147 + 0x1)) - t106;
        // b247 @0x10000f60
        if (t111 <= (((t106 + t107) + (t147 + 0x1)) - t106)) {
          // b261 @0x10001040
          // b274 @0x10001110
          goto L_0x100008b0;
        } else {
          // b262 @0x10001050
          continue;
        }
      } else {
        // b220 @0x10000db0
        goto L_0x100006c0;
      }
    }
  }
L_0x10000260:
  // b39 @0x10000260
  t5 = 0x16;
  t6 = 0x1a;
  t7 = t61;
  t8 = 0x1c;
  t9 = 0x0;
L_0x100002c0:
  // b45 @0x100002c0
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017c70;
  // b49 @0x10000300
  _cse55 = __entry_x25 + 0xf0;
  t68 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xc8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t61 | t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t69;
  _cse57 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t65;
  _cse58 = __entry_x25 + 0xe8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t70;
  _cse59 = __entry_x25 + 0xf8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t68 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t68 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t68 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t68 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t68 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t68 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t68 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t68 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t68 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t68;
  t80 = sub_16e25c(__entry_x27, t5, 0x0, t6, t7, t8, t65, t9);
  _cse60 = t71 + 0x10;
  t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse60)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse60;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %589 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%587)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000330:
    // b52 @0x10000330
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t84 = (*(uint8_t*)((uint8_t*)((t83 + t61))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t86 = (*(uint8_t*)((uint8_t*)((t85 + t61))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t86;
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xffffffffffffffff;
    // b58 @0x10000390
    if ((uint32_t)(t86) <= (uint32_t)(t84)) {
      // b61 @0x100003c0
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61 | 0x1;
      if ((uint32_t)(t84) <= (uint32_t)(t86)) {
        // b70 @0x10000450
        // b75 @0x100004a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61;
        // b79 @0x100004e0
        if (t84 != 0x0) {
          // b85 @0x10000540
          // b90 @0x10000590
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t83 + 0x1;
          // b95 @0x100005e0
          _cse61 = __entry_x25 + 0xd0;
          t109 = (*(uint64_t*)((uint64_t*)(_cse61)));
          (*(uint64_t*)((uint64_t*)(_cse61))) = t109 - 0x1;
          // b100 @0x10000630
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85 + 0x1;
          // b107 @0x100006a0
          // b114 @0x10000710
          if ((t109 - 0x1) == 0x0) {
            // b120 @0x10000770
            t5 = t86;
            t6 = t85;
            t7 = 0x1;
            t8 = 0x179d00;
            t9 = 0x221;
            goto L_0x100002c0;
          } else {
            // b121 @0x10000780
            continue;
          }
        }
        // b86 @0x10000550
        t5 = 0x221;
        t6 = 0x8;
        t7 = 0x0;
        t8 = 0x179d00;
        t9 = 0x1;
        goto L_0x100002c0;
      } else {
        // b71 @0x10000460
        t5 = t86;
        t6 = t84;
        t7 = 0x1b;
        t8 = 0x0;
        t9 = 0x1;
        goto L_0x100002c0;
      }
    } else {
      // b62 @0x100003d0
      t5 = t86;
      t6 = 0x4;
      t7 = t85 | t61;
      t8 = 0x20;
      t9 = 0x3;
      goto L_0x100002c0;
    }
  }
}
