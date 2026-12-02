#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t63, t64, t65, t66, t67, t68, t70, t71, t72, t73, t75;
  uint64_t t78, t81, t83, t85, t87, t90, t93, t95, t97, t98, t100, t103;
  uint64_t t107, t109, t111, t112, t115, t118, t123, t124, t125, t126, t127, t128;
  uint64_t t129, t130, t131, t132, t133, t134, t135, t136, t137, t138, t139, t142;
  uint64_t t144, t148, t149, t152, t157, t159, t161, t168, t173, t177, t179, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint8_t t44, t62, t69, t84, t89, t91, t92, t99, t101, t102, t104, t105;
  uint8_t t106, t108, t113, t114, t116, t117, t120, t121, t122, t140, t141, t145;
  uint8_t t146, t147, t150, t151, t155, t156, t160, t162, t163, t167, t169, t172;
  uint8_t t174, t176, t178;
  uint32_t t74, t76, t77, t79, t80, t82, t86, t88, t94, t96, t110, t119;
  uint32_t t143, t153, t154, t158, t164, t165, t166, t170, t171, t175;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xb0;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t25;
  // b2 @0x10000010
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t26 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if ((uint32_t)(t27) == 0x0) {
    // b8 @0x10000070
    t0 = 0x221;
    t1 = 0x26;
    t2 = 0x0;
    t3 = 0x179d00;
    t4 = 0x173;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t42 != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t27) <= (uint32_t)(t43)) {
      // b14 @0x100000d0
      // b16 @0x100000f0
      // b17 @0x10000100
      // b18 @0x10000110
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t43 - ((uint64_t)(((uint32_t)(t43) / (uint32_t)(t27))) * t27);
      // b19 @0x10000120
      if ((uint32_t)((t43 - ((uint64_t)(((uint32_t)(t43) / (uint32_t)(t27))) * t27))) == 0x0) {
        // b20 @0x10000130
        // b22 @0x10000150
        // b23 @0x10000160
        // b24 @0x10000170
        t44 = (*(uint8_t*)((uint8_t*)((t26 + ((uint64_t)((uint32_t)((t43 - 0x1))) & 0xffffffff)))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t44;
        // b25 @0x10000180
        if ((uint32_t)(t44) <= (uint32_t)(t27)) {
          // b26 @0x10000190
          // b28 @0x100001b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t43 - (uint64_t)(t44);
          // b29 @0x100001c0
          if ((uint32_t)((t43 - (uint64_t)(t44))) >= (uint32_t)(t43)) {
            // b31 @0x100001e0
            t5 = t44;
L_0x10000200:
            // b33 @0x10000200
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (uint64_t)((uint32_t)((t43 - (uint64_t)(t44)))) & 0xffffffff;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25 | t42;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052ca0;
            // b36 @0x10000230
            _cse9 = t25 | t26;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
            t45 = sub_16e220(__entry_x27, 0x0, _cse9, t25, _cse9, t25, t5, 0x18);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62052ca0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b99d0;
            // b38 @0x10000250
            _cse10 = __entry_x25 + 0x70;
            t46 = (*(uint64_t*)((uint64_t*)(_cse10)));
            (*(uint64_t*)((uint64_t*)(_cse10))) = t46 - 0x80;
            t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t46 + 0x8)))) = t47;
            t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t46 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t46 + 0x18)))) = t48;
            t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t46 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t46 + 0x28)))) = t49;
            t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t46 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t46 + 0x38)))) = t50;
            _cse11 = __entry_x25 + 0xc8;
            t51 = (*(uint64_t*)((uint64_t*)(_cse11)));
            _cse12 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t46 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
            (*(uint64_t*)((uint64_t*)((t46 + 0x48)))) = t51;
            _cse13 = __entry_x25 + 0xd8;
            t52 = (*(uint64_t*)((uint64_t*)(_cse13)));
            _cse14 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t46 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
            (*(uint64_t*)((uint64_t*)((t46 + 0x58)))) = t52;
            _cse15 = __entry_x25 + 0xe8;
            t53 = (*(uint64_t*)((uint64_t*)(_cse15)));
            _cse16 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t46 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
            (*(uint64_t*)((uint64_t*)((t46 + 0x68)))) = t53;
            _cse17 = __entry_x25 + 0xf8;
            t54 = (*(uint64_t*)((uint64_t*)(_cse17)));
            _cse18 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t46 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
            (*(uint64_t*)((uint64_t*)((t46 + 0x78)))) = t54;
            t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse11))) = t55;
            t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse13))) = t56;
            t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse15))) = t57;
            (*(uint64_t*)((uint64_t*)(_cse18))) = t46;
            (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62052ca0;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t58 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
            // b40 @0x10000270
            t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | t60;
            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
              // b43 @0x100002a0
              t6 = 0x13;
L_0x100002d0:
              // b46 @0x100002d0
              t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
              // b49 @0x10000300
              if ((t64 & 0x3) != 0x0) {
                // b55 @0x10000360
                // b60 @0x100003b0
                t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                if (0x20 > t67) {
                  // b66 @0x10000410
L_0x10000470:
                  // b72 @0x10000470
                  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                  // b80 @0x100004f0
                  if ((t72 & 0x10) == 0x0) {
                    // b88 @0x10000570
L_0x10000600:
                    // b97 @0x10000600
                    // b106 @0x10000690
                    if ((t72 & 0x8) == 0x0) {
                      // b118 @0x10000750
L_0x10000810:
                      // b130 @0x10000810
                      // b141 @0x100008c0
                      if ((t72 & 0x4) == 0x0) {
                        // b154 @0x10000990
L_0x10000a60:
                        // b167 @0x10000a60
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t72 & 0x2;
                        // b177 @0x10000b00
                        if ((t72 & 0x2) == 0x0) {
                          // b190 @0x10000bd0
L_0x10000c80:
                          // b201 @0x10000c80
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t72 & 0x1;
                          // b211 @0x10000d20
                          if ((t72 & 0x1) != 0x0) {
                            // b221 @0x10000dc0
                            t11 = 0x1e5;
L_0x10000ca0:
                            // b203 @0x10000ca0
                            _cse19 = __entry_x25 + 0xc8;
                            t141 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse19))) + t59))));
                            (*(uint64_t*)((uint64_t*)(_cse19))) = t141;
                            // b213 @0x10000d40
                            t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                            (*(uint8_t*)((uint8_t*)((t148 + t59)))) = t141;
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                            t6 = 0xc8;
                            t7 = t148;
                            t8 = 0x19;
                            t9 = 0x273;
                            t10 = 0x1b;
                            goto L_0x10000c00;
                          }
                          goto L_0x10000dd0;
                        }
                        // b189 @0x10000bc0
                        // b200 @0x10000c70
                        t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                        t140 = (*(uint8_t*)((uint8_t*)((t139 + t59))));
                        // b210 @0x10000d10
                        t147 = (*(uint8_t*)((uint8_t*)((t139 + 0x1))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t147;
                        // b220 @0x10000db0
                        t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                        (*(uint8_t*)((uint8_t*)((t152 + t59)))) = t140;
                        // b230 @0x10000e50
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t139 + 0x2;
                        // b237 @0x10000ec0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t152 + 0x2;
                        // b244 @0x10000f30
                        (*(uint8_t*)((uint8_t*)((t152 + 0x1)))) = t147;
                        // b251 @0x10000fa0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (t152 + 0x2);
                        t6 = t147;
                        goto L_0x10000c80;
                      }
                      // b153 @0x10000980
                      // b166 @0x10000a50
                      t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                      t113 = (*(uint8_t*)((uint8_t*)((t112 + t59))));
                      // b176 @0x10000af0
                      t117 = (*(uint8_t*)((uint8_t*)((t112 + 0x1))));
                      // b188 @0x10000bb0
                      t122 = (*(uint8_t*)((uint8_t*)((t112 + 0x2))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t122;
                      // b199 @0x10000c60
                      t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                      (*(uint8_t*)((uint8_t*)((t138 + t59)))) = t113;
                      // b209 @0x10000d00
                      (*(uint8_t*)((uint8_t*)((t138 + 0x1)))) = t117;
                      // b219 @0x10000da0
                      t151 = (*(uint8_t*)((uint8_t*)((t112 + 0x3))));
                      // b229 @0x10000e40
                      (*(uint8_t*)((uint8_t*)((t138 + 0x2)))) = t122;
                      // b236 @0x10000eb0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t112 + 0x4;
                      // b243 @0x10000f20
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t138 + 0x4;
                      // b250 @0x10000f90
                      (*(uint8_t*)((uint8_t*)((t138 + 0x3)))) = t151;
                      // b257 @0x10001000
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (t138 + 0x4);
                      t6 = t151;
                      goto L_0x10000a60;
                    }
                    // b117 @0x10000740
                    // b129 @0x10000800
                    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                    t99 = (*(uint8_t*)((uint8_t*)((t98 + t59))));
                    // b140 @0x100008b0
                    t102 = (*(uint8_t*)((uint8_t*)((t98 + 0x1))));
                    // b152 @0x10000970
                    t106 = (*(uint8_t*)((uint8_t*)((t98 + 0x2))));
                    // b165 @0x10000a40
                    t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                    (*(uint8_t*)((uint8_t*)((t111 + t59)))) = t99;
                    // b175 @0x10000ae0
                    (*(uint8_t*)((uint8_t*)((t111 + 0x1)))) = t102;
                    // b187 @0x10000ba0
                    t121 = (*(uint8_t*)((uint8_t*)((t98 + 0x3))));
                    // b198 @0x10000c50
                    (*(uint8_t*)((uint8_t*)((t111 + 0x2)))) = t106;
                    // b208 @0x10000cf0
                    t146 = (*(uint8_t*)((uint8_t*)((t98 + 0x4))));
                    // b218 @0x10000d90
                    t150 = (*(uint8_t*)((uint8_t*)((t98 + 0x5))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t150;
                    // b228 @0x10000e30
                    (*(uint8_t*)((uint8_t*)((t111 + 0x3)))) = t121;
                    // b235 @0x10000ea0
                    t156 = (*(uint8_t*)((uint8_t*)((t98 + 0x6))));
                    // b242 @0x10000f10
                    (*(uint8_t*)((uint8_t*)((t111 + 0x4)))) = t146;
                    (*(uint8_t*)((uint8_t*)((t111 + 0x5)))) = t150;
                    // b249 @0x10000f80
                    t163 = (*(uint8_t*)((uint8_t*)((t98 + 0x7))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t163;
                    // b256 @0x10000ff0
                    (*(uint8_t*)((uint8_t*)((t111 + 0x6)))) = t156;
                    // b262 @0x10001050
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98 + 0x8;
                    // b267 @0x100010a0
                    // b272 @0x100010f0
                    (*(uint8_t*)((uint8_t*)((t111 + 0x7)))) = t163;
                    // b277 @0x10001140
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (t111 + 0x8);
                    t6 = t163;
                    goto L_0x10000810;
                  }
                  // b87 @0x10000560
                  // b96 @0x100005f0
                  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                  t84 = (*(uint8_t*)((uint8_t*)((t83 + t59))));
                  // b105 @0x10000680
                  t89 = (*(uint8_t*)((uint8_t*)((t83 + 0x1))));
                  // b116 @0x10000730
                  t92 = (*(uint8_t*)((uint8_t*)((t83 + 0x2))));
                  // b128 @0x100007f0
                  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                  (*(uint8_t*)((uint8_t*)((t97 + t59)))) = t84;
                  // b139 @0x100008a0
                  (*(uint8_t*)((uint8_t*)((t97 + 0x1)))) = t89;
                  // b151 @0x10000960
                  t105 = (*(uint8_t*)((uint8_t*)((t83 + 0x3))));
                  // b164 @0x10000a30
                  (*(uint8_t*)((uint8_t*)((t97 + 0x2)))) = t92;
                  // b174 @0x10000ad0
                  t116 = (*(uint8_t*)((uint8_t*)((t83 + 0x4))));
                  // b186 @0x10000b90
                  t120 = (*(uint8_t*)((uint8_t*)((t83 + 0x5))));
                  // b197 @0x10000c40
                  (*(uint8_t*)((uint8_t*)((t97 + 0x3)))) = t105;
                  // b207 @0x10000ce0
                  t145 = (*(uint8_t*)((uint8_t*)((t83 + 0x6))));
                  // b217 @0x10000d80
                  (*(uint8_t*)((uint8_t*)((t97 + 0x4)))) = t116;
                  (*(uint8_t*)((uint8_t*)((t97 + 0x5)))) = t120;
                  // b227 @0x10000e20
                  t155 = (*(uint8_t*)((uint8_t*)((t83 + 0x7))));
                  // b234 @0x10000e90
                  (*(uint8_t*)((uint8_t*)((t97 + 0x6)))) = t145;
                  // b241 @0x10000f00
                  t160 = (*(uint8_t*)((uint8_t*)((t83 + 0x8))));
                  // b248 @0x10000f70
                  t162 = (*(uint8_t*)((uint8_t*)((t83 + 0x9))));
                  // b255 @0x10000fe0
                  (*(uint8_t*)((uint8_t*)((t97 + 0x7)))) = t155;
                  // b261 @0x10001040
                  t167 = (*(uint8_t*)((uint8_t*)((t83 + 0xa))));
                  // b266 @0x10001090
                  (*(uint8_t*)((uint8_t*)((t97 + 0x8)))) = t160;
                  (*(uint8_t*)((uint8_t*)((t97 + 0x9)))) = t162;
                  // b271 @0x100010e0
                  t169 = (*(uint8_t*)((uint8_t*)((t83 + 0xb))));
                  // b276 @0x10001130
                  (*(uint8_t*)((uint8_t*)((t97 + 0xa)))) = t167;
                  // b281 @0x10001180
                  t172 = (*(uint8_t*)((uint8_t*)((t83 + 0xc))));
                  // b285 @0x100011c0
                  t174 = (*(uint8_t*)((uint8_t*)((t83 + 0xd))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t174;
                  // b289 @0x10001200
                  (*(uint8_t*)((uint8_t*)((t97 + 0xb)))) = t169;
                  // b293 @0x10001240
                  t176 = (*(uint8_t*)((uint8_t*)((t83 + 0xe))));
                  // b298 @0x10001290
                  (*(uint8_t*)((uint8_t*)((t97 + 0xc)))) = t172;
                  (*(uint8_t*)((uint8_t*)((t97 + 0xd)))) = t174;
                  // b302 @0x100012d0
                  t178 = (*(uint8_t*)((uint8_t*)((t83 + 0xf))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t178;
                  // b306 @0x10001310
                  (*(uint8_t*)((uint8_t*)((t97 + 0xe)))) = t176;
                  // b310 @0x10001350
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83 + 0x10;
                  // b315 @0x100013a0
                  // b319 @0x100013e0
                  (*(uint8_t*)((uint8_t*)((t97 + 0xf)))) = t178;
                  // b322 @0x10001410
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (t97 + 0x10);
                  t6 = t178;
                  goto L_0x10000600;
                }
                // b65 @0x10000400
                // b71 @0x10000460
                if ((t64 & 0x3) != 0x3) {
                  // b78 @0x100004d0
                  // b85 @0x10000540
                  if ((t64 & 0x3) != 0x2) {
                    // b93 @0x100005c0
                    // b102 @0x10000650
                    if ((t64 & 0x3) == 0x1) {
                      // b112 @0x100006f0
                      // b125 @0x100007c0
                      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                      t96 = (*(uint32_t*)((uint32_t*)((t95 + t59))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t96;
                      // b136 @0x10000870
                      t101 = (*(uint8_t*)((uint8_t*)((t95 + 0x1))));
                      // b148 @0x10000930
                      t104 = (*(uint8_t*)((uint8_t*)((t95 + 0x2))));
                      // b161 @0x10000a00
                      (*(uint8_t*)((uint8_t*)((t64 + t59)))) = (uint8_t)(t96);
                      // b171 @0x10000aa0
                      (*(uint8_t*)((uint8_t*)((t64 + 0x1)))) = t101;
                      // b183 @0x10000b60
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t64 + 0x3;
                      // b194 @0x10000c10
                      (*(uint8_t*)((uint8_t*)((t64 + 0x2)))) = t104;
                      // b204 @0x10000cb0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t67 - 0x3;
                      // b214 @0x10000d50
                      // b224 @0x10000df0
                      // b231 @0x10000e60
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t95 + 0x10;
                      goto L_0x10000ed0;
                    }
                    // b113 @0x10000700
                    goto L_0x10000470;
                  }
                  // b94 @0x100005d0
                  // b103 @0x10000660
                  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                  t88 = (*(uint32_t*)((uint32_t*)((t87 + t59))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t88;
                  // b114 @0x10000710
                  t91 = (*(uint8_t*)((uint8_t*)((t87 + 0x1))));
                  // b126 @0x100007d0
                  (*(uint8_t*)((uint8_t*)((t64 + t59)))) = (uint8_t)(t88);
                  // b137 @0x10000880
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t64 + 0x2;
                  // b149 @0x10000940
                  (*(uint8_t*)((uint8_t*)((t64 + 0x1)))) = t91;
                  // b162 @0x10000a10
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t67 - 0x2;
                  // b172 @0x10000ab0
                  // b184 @0x10000b70
                  // b195 @0x10000c20
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t87 + 0x10;
                  goto L_0x10000cc0;
                }
                // b79 @0x100004e0
                // b86 @0x10000550
                t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                t79 = (*(uint32_t*)((uint32_t*)((t78 + t59))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t79;
                // b95 @0x100005e0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t64 + 0x1;
                // b104 @0x10000670
                (*(uint8_t*)((uint8_t*)((t64 + t59)))) = (uint8_t)(t79);
                // b115 @0x10000720
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t67 - 0x1;
                // b127 @0x100007e0
                // b138 @0x10000890
                // b150 @0x10000950
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78 + 0x10;
                goto L_0x10000a20;
              }
              // b54 @0x10000350
              // b59 @0x100003a0
              t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t59 | t66;
              if (0x10 > t66) {
                // b64 @0x100003f0
                t6 = 0x10;
L_0x10000450:
                // b70 @0x10000450
                t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                // b77 @0x100004c0
                if ((t71 & 0x8) == 0x0) {
                  // b84 @0x10000530
L_0x100005b0:
                  // b92 @0x100005b0
                  // b101 @0x10000640
                  if ((t71 & 0x4) == 0x0) {
                    // b111 @0x100006e0
L_0x100007b0:
                    // b124 @0x100007b0
                    // b135 @0x10000860
                    if ((t71 & 0x2) == 0x0) {
                      // b147 @0x10000920
L_0x100009f0:
                      // b160 @0x100009f0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t71 & 0x1;
                      // b170 @0x10000a90
                      if ((t71 & 0x1) != 0x0) {
                        // b181 @0x10000b40
                        // b192 @0x10000bf0
                        t11 = 0xe;
                        goto L_0x10000ca0;
                      }
                      // b182 @0x10000b50
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
                      t7 = 0xd6;
                      t8 = 0x1c;
                      t9 = 0x1a;
                      t10 = 0x1;
                      t11 = 0x292;
                      goto L_0x10000c00;
                    }
                    // b146 @0x10000910
                    // b159 @0x100009e0
                    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                    t108 = (*(uint8_t*)((uint8_t*)((t107 + t59))));
                    // b169 @0x10000a80
                    t114 = (*(uint8_t*)((uint8_t*)((t107 + 0x1))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t114;
                    // b180 @0x10000b30
                    t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                    (*(uint8_t*)((uint8_t*)((t118 + t59)))) = t108;
                    // b191 @0x10000be0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107 + 0x2;
                    // b202 @0x10000c90
                    // b212 @0x10000d30
                    (*(uint8_t*)((uint8_t*)((t118 + 0x1)))) = t114;
                    // b223 @0x10000de0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (t118 + 0x2);
                    t6 = t114;
                    goto L_0x100009f0;
                  }
                  // b110 @0x100006d0
                  // b123 @0x100007a0
                  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                  t94 = (*(uint32_t*)((uint32_t*)((t93 + t59))));
                  // b134 @0x10000850
                  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                  (*(uint32_t*)((uint32_t*)((t100 + t59)))) = t94;
                  // b145 @0x10000900
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t100 + 0x4;
                  // b158 @0x100009d0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93 + 0x4;
                  t6 = t94;
                  goto L_0x100007b0;
                }
                // b83 @0x10000520
                // b91 @0x100005a0
                t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                t82 = (*(uint32_t*)((uint32_t*)((t81 + t59))));
                // b100 @0x10000630
                t86 = (*(uint32_t*)((uint32_t*)((t81 + 0x4))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t86;
                // b109 @0x100006c0
                t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                (*(uint32_t*)((uint32_t*)((t90 + t59)))) = t82;
                // b122 @0x10000790
                (*(uint32_t*)((uint32_t*)((t90 + 0x4)))) = t86;
                // b133 @0x10000840
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t90 + 0x8;
                // b144 @0x100008f0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81 + 0x8;
                t6 = 0x17d424;
                goto L_0x100005b0;
              }
              // b63 @0x100003e0
              // b69 @0x10000440
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t66 - 0x10;
              goto L_0x100004b0;
            }
            // b42 @0x10000290
            // b45 @0x100002c0
            t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            // b48 @0x100002f0
            if ((t63 & 0x3) != 0x0) {
              // b52 @0x10000330
              // b58 @0x10000390
              goto L_0x100003d0;
            }
            // b53 @0x10000340
            t6 = 0xf;
            goto L_0x100002d0;
          }
          // b30 @0x100001d0
          // b32 @0x100001f0
          if (0x0 <= (int32_t)((uint32_t)((t43 - (uint64_t)(t44))))) {
            // b34 @0x10000210
            // b37 @0x10000240
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t26 + (int64_t)((int32_t)((uint32_t)((t43 - (uint64_t)(t44)))));
            // b39 @0x10000260
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t25 | (t43 - (uint64_t)(t44));
            // b41 @0x10000280
            goto L_0x100002b0;
          }
          // b35 @0x10000220
          t5 = t44;
          goto L_0x10000200;
        }
        // b27 @0x100001a0
        t0 = 0xe8;
        t1 = t44;
        t2 = t26;
        t3 = 0x178;
        t4 = 0x221;
        goto L_0x10000050;
      }
      // b21 @0x10000140
      t0 = 0x0;
      t1 = t43 - ((uint64_t)(((uint32_t)(t43) / (uint32_t)(t27))) * t27);
      t2 = 0x1d;
      t3 = 0x1d;
      t4 = 0x182308;
      goto L_0x10000050;
    }
    // b15 @0x100000e0
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x292;
    t2 = 0x0;
    t3 = 0x1a;
    t4 = 0x170;
    goto L_0x10000050;
  }
  // b12 @0x100000b0
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x24;
  t2 = 0x0;
  t3 = 0x1a;
  t4 = 0x173;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x28;
  t2 = t25;
  t3 = 0x18;
  t4 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052ce0;
  // b9 @0x10000080
  _cse20 = __entry_x25 + 0xf0;
  t28 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29;
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse23 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse25 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t28 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t28 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t28 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t28 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t28 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t28 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t28 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t28 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t28 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t28 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t28 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t28;
  t40 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t25, t4);
  _cse26 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %191 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%189)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100002b0:
    // b44 @0x100002b0
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t62 = (*(uint8_t*)((uint8_t*)((t61 + t25))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t62;
    // b47 @0x100002e0
    if ((uint32_t)(t62) != (uint32_t)(t44)) {
      // b50 @0x10000310
      // b56 @0x10000370
      t0 = 0x20;
      t1 = t62;
      t2 = t61;
      t3 = 0x174;
      t4 = t44;
      goto L_0x10000050;
    } else {
      // b51 @0x10000320
      // b57 @0x10000380
      _cse27 = __entry_x25 + 0x18;
      t65 = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t65 + 0x1;
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t61 + 0x1;
      // b67 @0x10000420
      if ((uint32_t)((t65 + 0x1)) < (uint32_t)(t43)) {
        // b73 @0x10000480
        continue;
      } else {
        // b74 @0x10000490
        t5 = 0x2;
        goto L_0x10000200;
      }
    }
  }
  while (true) {
L_0x100003d0:
    // b62 @0x100003d0
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t69 = (*(uint8_t*)((uint8_t*)((t68 + t59))));
    // b68 @0x10000430
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t59 | t70;
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68 + 0x1;
    // b81 @0x10000500
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint8_t*)((uint8_t*)((t75 + t59)))) = t69;
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75 + 0x1;
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t70 - 0x1;
    // b107 @0x100006a0
    if ((t59 | t70) != 0x1) {
      // b119 @0x10000760
      // b131 @0x10000820
      // b142 @0x100008d0
      if (((t68 + 0x1) & 0x3) == 0x0) {
        // b155 @0x100009a0
        t6 = 0xe0;
        goto L_0x100002d0;
      } else {
        // b156 @0x100009b0
        continue;
      }
    } else {
      // b120 @0x10000770
      t6 = 0xe0;
      goto L_0x100002d0;
    }
  }
  while (true) {
L_0x10000a20:
    // b163 @0x10000a20
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t110 = (*(uint32_t*)((uint32_t*)((t109 - 0xc))));
    // b173 @0x10000ac0
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b185 @0x10000b80
    t119 = (*(uint32_t*)((uint32_t*)((t109 - 0x8))));
    // b196 @0x10000c30
    // b206 @0x10000cd0
    t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t144 + t59)))) = (uint32_t)((((uint64_t)((t110 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t115) >> 0x8)) & 0xffffffff)));
    // b216 @0x10000d70
    // b226 @0x10000e10
    t154 = (*(uint32_t*)((uint32_t*)((t109 - 0x4))));
    // b233 @0x10000e80
    // b240 @0x10000ef0
    (*(uint32_t*)((uint32_t*)((t144 + 0x4)))) = (uint32_t)((((uint64_t)((t119 << 0x18)) & 0xffffffff) | ((uint64_t)((t110 >> 0x8)) & 0xffffffff)));
    // b247 @0x10000f60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t154 << 0x18)) & 0xffffffff;
    // b254 @0x10000fd0
    t166 = (*(uint32_t*)((uint32_t*)((t109 + t59))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t166;
    // b260 @0x10001030
    // b265 @0x10001080
    (*(uint32_t*)((uint32_t*)((t144 + 0x8)))) = (uint32_t)((((uint64_t)((t154 << 0x18)) & 0xffffffff) | ((uint64_t)((t119 >> 0x8)) & 0xffffffff)));
    // b270 @0x100010d0
    _cse28 = (uint64_t)((t166 << 0x18)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse28;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse28 | ((uint64_t)((t154 >> 0x8)) & 0xffffffff);
    // b275 @0x10001120
    (*(uint32_t*)((uint32_t*)((t144 + 0xc)))) = (uint32_t)((((uint64_t)((t166 << 0x18)) & 0xffffffff) | ((uint64_t)((t154 >> 0x8)) & 0xffffffff)));
    // b280 @0x10001170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t144 + 0x10;
    // b284 @0x100011b0
    _cse29 = __entry_x25 + 0xe8;
    t173 = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t173 - 0x10;
    // b288 @0x100011f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t109 + 0x10;
    // b292 @0x10001230
    if ((t173 - 0x10) <= 0x12) {
      // b296 @0x10001270
      // b301 @0x100012c0
      // b305 @0x10001300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t67 - ((t67 - 0x14) & 0xfffffffffffffff0)) - 0x11;
      // b309 @0x10001340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t109 + 0x1;
      // b314 @0x10001390
L_0x100013d0:
      // b318 @0x100013d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      t6 = 0x17d424;
      goto L_0x10000470;
    } else {
      // b297 @0x10001280
      continue;
    }
  }
  while (true) {
L_0x10000cc0:
    // b205 @0x10000cc0
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t143 = (*(uint32_t*)((uint32_t*)((t142 - 0xc))));
    // b215 @0x10000d60
    t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b225 @0x10000e00
    t153 = (*(uint32_t*)((uint32_t*)((t142 - 0x8))));
    // b232 @0x10000e70
    // b239 @0x10000ee0
    t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t159 + t59)))) = (uint32_t)((((uint64_t)((t143 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t149) >> 0x10)) & 0xffffffff)));
    // b246 @0x10000f50
    // b253 @0x10000fc0
    t165 = (*(uint32_t*)((uint32_t*)((t142 - 0x4))));
    // b259 @0x10001020
    // b264 @0x10001070
    (*(uint32_t*)((uint32_t*)((t159 + 0x4)))) = (uint32_t)((((uint64_t)((t153 << 0x10)) & 0xffffffff) | ((uint64_t)((t143 >> 0x10)) & 0xffffffff)));
    // b269 @0x100010c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t165 << 0x10)) & 0xffffffff;
    // b274 @0x10001110
    t171 = (*(uint32_t*)((uint32_t*)((t142 + t59))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t171;
    // b279 @0x10001160
    // b283 @0x100011a0
    (*(uint32_t*)((uint32_t*)((t159 + 0x8)))) = (uint32_t)((((uint64_t)((t165 << 0x10)) & 0xffffffff) | ((uint64_t)((t153 >> 0x10)) & 0xffffffff)));
    // b287 @0x100011e0
    _cse30 = (uint64_t)((t171 << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse30;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse30 | ((uint64_t)((t165 >> 0x10)) & 0xffffffff);
    // b291 @0x10001220
    (*(uint32_t*)((uint32_t*)((t159 + 0xc)))) = (uint32_t)((((uint64_t)((t171 << 0x10)) & 0xffffffff) | ((uint64_t)((t165 >> 0x10)) & 0xffffffff)));
    // b295 @0x10001260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t159 + 0x10;
    // b300 @0x100012b0
    _cse31 = __entry_x25 + 0xe8;
    t177 = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t177 - 0x10;
    // b304 @0x100012f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t142 + 0x10;
    // b308 @0x10001330
    if ((t177 - 0x10) <= 0x11) {
      // b312 @0x10001370
      // b317 @0x100013c0
      // b321 @0x10001400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t67 - ((t67 - 0x14) & 0xfffffffffffffff0)) - 0x12;
      // b324 @0x10001430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t142 + 0x2;
      goto L_0x100013d0;
    } else {
      // b313 @0x10001380
      continue;
    }
  }
  while (true) {
L_0x10000ed0:
    // b238 @0x10000ed0
    t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t158 = (*(uint32_t*)((uint32_t*)((t157 - 0xc))));
    // b245 @0x10000f40
    t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b252 @0x10000fb0
    t164 = (*(uint32_t*)((uint32_t*)((t157 - 0x8))));
    // b258 @0x10001010
    // b263 @0x10001060
    t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint32_t*)((uint32_t*)((t168 + t59)))) = (uint32_t)((((uint64_t)((t158 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t161) >> 0x18)) & 0xffffffff)));
    // b268 @0x100010b0
    // b273 @0x10001100
    t170 = (*(uint32_t*)((uint32_t*)((t157 - 0x4))));
    // b278 @0x10001150
    // b282 @0x10001190
    (*(uint32_t*)((uint32_t*)((t168 + 0x4)))) = (uint32_t)((((uint64_t)((t164 << 0x8)) & 0xffffffff) | ((uint64_t)((t158 >> 0x18)) & 0xffffffff)));
    // b286 @0x100011d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t170 << 0x8)) & 0xffffffff;
    // b290 @0x10001210
    t175 = (*(uint32_t*)((uint32_t*)((t157 + t59))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t175;
    // b294 @0x10001250
    // b299 @0x100012a0
    (*(uint32_t*)((uint32_t*)((t168 + 0x8)))) = (uint32_t)((((uint64_t)((t170 << 0x8)) & 0xffffffff) | ((uint64_t)((t164 >> 0x18)) & 0xffffffff)));
    // b303 @0x100012e0
    _cse32 = (uint64_t)((t175 << 0x8)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse32;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse32 | ((uint64_t)((t170 >> 0x18)) & 0xffffffff);
    // b307 @0x10001320
    (*(uint32_t*)((uint32_t*)((t168 + 0xc)))) = (uint32_t)((((uint64_t)((t175 << 0x8)) & 0xffffffff) | ((uint64_t)((t170 >> 0x18)) & 0xffffffff)));
    // b311 @0x10001360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t168 + 0x10;
    // b316 @0x100013b0
    _cse33 = __entry_x25 + 0xe8;
    t179 = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)(_cse33))) = t179 - 0x10;
    // b320 @0x100013f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t157 + 0x10;
    // b323 @0x10001420
    if ((t179 - 0x10) <= 0x10) {
      // b325 @0x10001440
      // b327 @0x10001460
      // b328 @0x10001470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t67 - ((t67 - 0x14) & 0xfffffffffffffff0)) - 0x13;
      // b329 @0x10001480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t157 + 0x3;
      // b330 @0x10001490
      goto L_0x100013d0;
    } else {
      // b326 @0x10001450
      continue;
    }
  }
L_0x10000dd0:
  // b222 @0x10000dd0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab60;
  t7 = 0x4;
  t8 = 0x1a;
  t9 = 0x1a;
  t10 = 0x1;
  t11 = 0x292;
L_0x10000c00:
  // b193 @0x10000c00
  _cse34 = __entry_x25 + 0xf0;
  t123 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xc8;
  t124 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t124;
  _cse36 = __entry_x25 + 0xd8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t125;
  _cse38 = __entry_x25 + 0xe8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t126;
  _cse40 = __entry_x25 + 0xf8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t123 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t123 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t123 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t123 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t123 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t123 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t123 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t123 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t123 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t123 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t123 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t135;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t123;
  t136 = sub_16e25c(__entry_x27, t6, 0x0, t7, t8, t9, t10, t11);
  _cse41 = t127 + 0x10;
  t137 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1383 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1381)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004b0:
    // b76 @0x100004b0
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t74 = (*(uint32_t*)((uint32_t*)((t73 + t59))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t74;
    // b82 @0x10000510
    t76 = (*(uint32_t*)((uint32_t*)((t73 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t76;
    t77 = (*(uint32_t*)((uint32_t*)((t73 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t77;
    // b90 @0x10000590
    t80 = (*(uint32_t*)((uint32_t*)((t73 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t80;
    // b99 @0x10000620
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint32_t*)((uint32_t*)((t85 + t59)))) = t74;
    // b108 @0x100006b0
    (*(uint32_t*)((uint32_t*)((t85 + 0x4)))) = t76;
    (*(uint32_t*)((uint32_t*)((t85 + 0x8)))) = t77;
    // b121 @0x10000780
    (*(uint32_t*)((uint32_t*)((t85 + 0xc)))) = t80;
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73 + 0x10;
    // b143 @0x100008e0
    _cse42 = __entry_x25 + 0xd0;
    t103 = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t103 - 0x10;
    // b157 @0x100009c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85 + 0x10;
    // b168 @0x10000a70
    if ((t103 - 0x10) <= 0xf) {
      // b178 @0x10000b10
      t6 = 0x17d424;
      goto L_0x10000450;
    } else {
      // b179 @0x10000b20
      continue;
    }
  }
}
