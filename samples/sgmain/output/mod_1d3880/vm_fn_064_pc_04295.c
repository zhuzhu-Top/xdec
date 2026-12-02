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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t65, t66, t67, t68, t70, t73, t76, t78;
  uint64_t t80, t82, t85, t88, t90, t92, t93, t95, t98, t102, t104, t106;
  uint64_t t107, t110, t113, t118, t119, t120, t121, t122, t123, t124, t125, t126;
  uint64_t t127, t128, t129, t130, t131, t132, t133, t134, t137, t139, t143, t144;
  uint64_t t147, t152, t154, t156, t163, t168, t172, t174, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint8_t t64, t79, t84, t86, t87, t94, t96, t97, t99, t100, t101, t103;
  uint8_t t108, t109, t111, t112, t115, t116, t117, t135, t136, t140, t141, t142;
  uint8_t t145, t146, t150, t151, t155, t157, t158, t162, t164, t167, t169, t171;
  uint8_t t173;
  uint32_t t69, t71, t72, t74, t75, t77, t81, t83, t89, t91, t105, t114;
  uint32_t t138, t148, t149, t153, t159, t160, t161, t165, t166, t170;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0xc0;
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
  t22 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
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
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t25 != 0x0) {
    // b8 @0x10000070
    // b11 @0x100000a0
    _cse9 = t25 >> 0x38;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = _cse9;
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint8_t*)((uint8_t*)((t41 - 0x8)))) = (uint8_t)(_cse9);
    // b13 @0x100000c0
    _cse10 = t25 >> 0x30;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse10;
    (*(uint8_t*)((uint8_t*)((t41 - 0x7)))) = (uint8_t)(_cse10);
    // b15 @0x100000e0
    _cse11 = t25 >> 0x28;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse11;
    (*(uint8_t*)((uint8_t*)((t41 - 0x6)))) = (uint8_t)(_cse11);
    // b16 @0x100000f0
    _cse12 = t25 >> 0x20;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse12;
    (*(uint8_t*)((uint8_t*)((t41 - 0x5)))) = (uint8_t)(_cse12);
    // b17 @0x10000100
    _cse13 = t25 >> 0x18;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = _cse13;
    (*(uint8_t*)((uint8_t*)((t41 - 0x4)))) = (uint8_t)(_cse13);
    // b18 @0x10000110
    _cse14 = t25 >> 0x10;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse14;
    (*(uint8_t*)((uint8_t*)((t41 - 0x3)))) = (uint8_t)(_cse14);
    // b19 @0x10000120
    (*(uint8_t*)((uint8_t*)((t41 - 0x2)))) = (uint8_t)((t25 >> 0x8));
    // b20 @0x10000130
    (*(uint8_t*)((uint8_t*)((t41 - 0x1)))) = (uint8_t)(t25);
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t23;
    goto L_0x10000150;
L_0x10000030:
    // b4 @0x10000030
    t0 = 0x26;
    t1 = t23;
    t2 = 0x19;
    t3 = 0x179b24;
L_0x10000050:
    // b6 @0x10000050
    t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010f00;
    // b9 @0x10000080
    _cse15 = __entry_x25 + 0xf0;
    t27 = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23 | t26;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
    _cse16 = __entry_x25 + 0xd8;
    t28 = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t26;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28;
    _cse17 = __entry_x25 + 0xe8;
    t29 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
    _cse19 = __entry_x25 + 0xf8;
    t30 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t30;
    t31 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t31;
    t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t32;
    t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t33;
    t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t38;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t39 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, t1, t2, t26, t3);
    _cse20 = t30 + 0x10;
    t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %191 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%189)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
    // b22 @0x10000150
    if ((uint32_t)((t25 >> 0x38)) == 0x0) {
      // b23 @0x10000160
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (t25 >> 0x30) & 0xff;
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
      // b29 @0x100001c0
      if ((uint32_t)(((t25 >> 0x30) & 0xff)) != 0x0) {
        // b31 @0x100001e0
      } else {
        // b32 @0x100001f0
        // b34 @0x10000210
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (t25 >> 0x28) & 0xff;
        // b36 @0x10000230
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x2;
        // b38 @0x10000250
        if ((uint32_t)(((t25 >> 0x28) & 0xff)) == 0x0) {
          // b40 @0x10000270
          // b43 @0x100002a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t25 >> 0x20) & 0xff;
          // b45 @0x100002c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x3;
          // b48 @0x100002f0
          if ((uint32_t)(((t25 >> 0x20) & 0xff)) == 0x0) {
            // b51 @0x10000320
            // b55 @0x10000360
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t25 >> 0x18) & 0xff;
            // b60 @0x100003b0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x4;
            // b64 @0x100003f0
            if ((uint32_t)(((t25 >> 0x18) & 0xff)) == 0x0) {
              // b70 @0x10000450
              // b77 @0x100004c0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t25 >> 0x10) & 0xff;
              // b84 @0x10000530
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x5;
              // b93 @0x100005c0
              if ((uint32_t)(((t25 >> 0x10) & 0xff)) == 0x0) {
                // b103 @0x10000660
                // b114 @0x10000710
                // b127 @0x100007e0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x6;
                // b140 @0x100008b0
                if ((uint32_t)(((t25 >> 0x8) & 0xff)) == 0x0) {
                  // b152 @0x10000970
                  // b167 @0x10000a60
                  // b181 @0x10000b40
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x7;
                  // b192 @0x10000bf0
                  if ((uint32_t)((t25 & 0xff)) == 0x0) {
                    // b207 @0x10000ce0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x8;
                  }
                  // b206 @0x10000cd0
                  // b219 @0x10000da0
                } else {
                  // b153 @0x10000980
                }
              } else {
                // b104 @0x10000670
              }
            } else {
              // b71 @0x10000460
            }
          } else {
            // b52 @0x10000330
          }
        } else {
          // b41 @0x10000280
        }
      }
    } else {
      // b24 @0x10000170
    }
    // b26 @0x10000190
    // b28 @0x100001b0
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x8 - t42;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (int64_t)((int32_t)((uint32_t)((0x8 - t42))));
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)((uint32_t)(t42)) & 0xffffffff;
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41 - 0x8;
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (t41 - 0x8) + ((uint64_t)((uint32_t)(t42)) & 0xffffffff);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010ed0;
    // b39 @0x10000260
    _cse21 = t23 | t24;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
    t43 = sub_16e220(__entry_x27, 0x0, _cse21, t23, _cse21, 0x1849ac, 0x16fdf4, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62010ed0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213da20;
    // b42 @0x10000290
    _cse22 = __entry_x25 + 0x70;
    t44 = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t44 - 0x80;
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t44 + 0x8)))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t44 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t44 + 0x18)))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t44 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t44 + 0x28)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t44 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t44 + 0x38)))) = t48;
    _cse23 = __entry_x25 + 0xc8;
    t49 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
    _cse25 = __entry_x25 + 0xd8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
    _cse27 = __entry_x25 + 0xe8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
    _cse29 = __entry_x25 + 0xf8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t55;
    (*(uint64_t*)((uint64_t*)(_cse30))) = t44;
    (*(uint64_t*)((uint64_t*)(_cse29))) = 0x62010ed0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b44 @0x100002b0
    t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 | t58;
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b46 @0x100002d0
      // b49 @0x10000300
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b53 @0x10000340
      if ((t59 & 0x3) == 0x0) {
        // b57 @0x10000380
        t4 = 0xf;
        goto L_0x10000310;
      }
      // b56 @0x10000370
      // b61 @0x100003c0
      goto L_0x10000400;
    } else {
      // b47 @0x100002e0
      t4 = 0x13;
L_0x10000310:
      // b50 @0x10000310
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b54 @0x10000350
      if ((t60 & 0x3) != 0x0) {
        // b59 @0x100003a0
        // b63 @0x100003e0
        t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (0x20 <= t62) {
          // b68 @0x10000430
          // b75 @0x100004a0
          if ((t60 & 0x3) == 0x3) {
            // b82 @0x10000510
            // b90 @0x10000590
            t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t74 = (*(uint32_t*)((uint32_t*)((t73 + t57))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t74;
            // b100 @0x10000630
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t60 + 0x1;
            // b111 @0x100006e0
            (*(uint8_t*)((uint8_t*)((t60 + t57)))) = (uint8_t)(t74);
            // b123 @0x100007a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t62 - 0x1;
            // b136 @0x10000870
            // b148 @0x10000930
            // b162 @0x10000a10
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73 + 0x10;
            goto L_0x10000af0;
          }
          // b81 @0x10000500
          // b89 @0x10000580
          if ((t60 & 0x3) != 0x2) {
            // b98 @0x10000610
            // b109 @0x100006c0
            if ((t60 & 0x3) == 0x1) {
              // b120 @0x10000770
              // b134 @0x10000850
              t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t91 = (*(uint32_t*)((uint32_t*)((t90 + t57))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t91;
              // b146 @0x10000910
              t96 = (*(uint8_t*)((uint8_t*)((t90 + 0x1))));
              // b160 @0x100009f0
              t99 = (*(uint8_t*)((uint8_t*)((t90 + 0x2))));
              // b174 @0x10000ad0
              (*(uint8_t*)((uint8_t*)((t60 + t57)))) = (uint8_t)(t91);
              // b185 @0x10000b80
              (*(uint8_t*)((uint8_t*)((t60 + 0x1)))) = t96;
              // b198 @0x10000c50
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t60 + 0x3;
              // b211 @0x10000d20
              (*(uint8_t*)((uint8_t*)((t60 + 0x2)))) = t99;
              // b222 @0x10000dd0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t62 - 0x3;
              // b232 @0x10000e70
              // b242 @0x10000f10
              // b249 @0x10000f80
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t90 + 0x10;
              goto L_0x10000ff0;
            }
            // b121 @0x10000780
            goto L_0x100004b0;
          }
          // b99 @0x10000620
          // b110 @0x100006d0
          t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t83 = (*(uint32_t*)((uint32_t*)((t82 + t57))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t83;
          // b122 @0x10000790
          t86 = (*(uint8_t*)((uint8_t*)((t82 + 0x1))));
          // b135 @0x10000860
          (*(uint8_t*)((uint8_t*)((t60 + t57)))) = (uint8_t)(t83);
          // b147 @0x10000920
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t60 + 0x2;
          // b161 @0x10000a00
          (*(uint8_t*)((uint8_t*)((t60 + 0x1)))) = t86;
          // b175 @0x10000ae0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t62 - 0x2;
          // b186 @0x10000b90
          // b199 @0x10000c60
          // b212 @0x10000d30
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82 + 0x10;
          goto L_0x10000de0;
        }
        // b69 @0x10000440
L_0x100004b0:
        // b76 @0x100004b0
        t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        goto L_0x10000520;
      }
      // b58 @0x10000390
      // b62 @0x100003d0
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t57 | t61;
      if (0x10 > t61) {
        // b67 @0x10000420
        t4 = 0x10;
L_0x10000490:
        // b74 @0x10000490
        t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        goto L_0x100004f0;
      }
      // b66 @0x10000410
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t61 - 0x10;
      goto L_0x100004e0;
    }
    while (true) {
L_0x10000400:
      // b65 @0x10000400
      t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t64 = (*(uint8_t*)((uint8_t*)((t63 + t57))));
      // b72 @0x10000470
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t57 | t65;
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63 + 0x1;
      // b85 @0x10000540
      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t70 + t57)))) = t64;
      // b94 @0x100005d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70 + 0x1;
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t65 - 0x1;
      // b115 @0x10000720
      if ((t57 | t65) != 0x1) {
        // b128 @0x100007f0
        // b141 @0x100008c0
        // b154 @0x10000990
        if (((t63 + 0x1) & 0x3) == 0x0) {
          // b168 @0x10000a70
          t4 = 0xe0;
          goto L_0x10000310;
        } else {
          // b169 @0x10000a80
          continue;
        }
      } else {
        // b129 @0x10000800
        t4 = 0xe0;
        goto L_0x10000310;
      }
    }
    while (true) {
L_0x10000af0:
      // b176 @0x10000af0
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t105 = (*(uint32_t*)((uint32_t*)((t104 - 0xc))));
      // b187 @0x10000ba0
      t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b200 @0x10000c70
      t114 = (*(uint32_t*)((uint32_t*)((t104 - 0x8))));
      // b213 @0x10000d40
      // b224 @0x10000df0
      t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t139 + t57)))) = (uint32_t)((((uint64_t)((t105 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t110) >> 0x8)) & 0xffffffff)));
      // b234 @0x10000e90
      // b244 @0x10000f30
      t149 = (*(uint32_t*)((uint32_t*)((t104 - 0x4))));
      // b251 @0x10000fa0
      // b258 @0x10001010
      (*(uint32_t*)((uint32_t*)((t139 + 0x4)))) = (uint32_t)((((uint64_t)((t114 << 0x18)) & 0xffffffff) | ((uint64_t)((t105 >> 0x8)) & 0xffffffff)));
      // b265 @0x10001080
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t149 << 0x18)) & 0xffffffff;
      // b272 @0x100010f0
      t161 = (*(uint32_t*)((uint32_t*)((t104 + t57))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t161;
      // b278 @0x10001150
      // b283 @0x100011a0
      (*(uint32_t*)((uint32_t*)((t139 + 0x8)))) = (uint32_t)((((uint64_t)((t149 << 0x18)) & 0xffffffff) | ((uint64_t)((t114 >> 0x8)) & 0xffffffff)));
      // b288 @0x100011f0
      _cse31 = (uint64_t)((t161 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse31;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse31 | ((uint64_t)((t149 >> 0x8)) & 0xffffffff);
      // b293 @0x10001240
      (*(uint32_t*)((uint32_t*)((t139 + 0xc)))) = (uint32_t)((((uint64_t)((t161 << 0x18)) & 0xffffffff) | ((uint64_t)((t149 >> 0x8)) & 0xffffffff)));
      // b298 @0x10001290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t139 + 0x10;
      // b302 @0x100012d0
      _cse32 = __entry_x25 + 0xe8;
      t168 = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t168 - 0x10;
      // b306 @0x10001310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104 + 0x10;
      // b310 @0x10001350
      if ((t168 - 0x10) <= 0x12) {
        // b314 @0x10001390
        // b319 @0x100013e0
        // b323 @0x10001420
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t62 - ((t62 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b327 @0x10001460
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104 + 0x1;
        // b332 @0x100014b0
L_0x100014f0:
        // b336 @0x100014f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t4 = 0x17d424;
        goto L_0x100004b0;
      } else {
        // b315 @0x100013a0
        continue;
      }
    }
    while (true) {
L_0x10000de0:
      // b223 @0x10000de0
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t138 = (*(uint32_t*)((uint32_t*)((t137 - 0xc))));
      // b233 @0x10000e80
      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b243 @0x10000f20
      t148 = (*(uint32_t*)((uint32_t*)((t137 - 0x8))));
      // b250 @0x10000f90
      // b257 @0x10001000
      t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t154 + t57)))) = (uint32_t)((((uint64_t)((t138 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t144) >> 0x10)) & 0xffffffff)));
      // b264 @0x10001070
      // b271 @0x100010e0
      t160 = (*(uint32_t*)((uint32_t*)((t137 - 0x4))));
      // b277 @0x10001140
      // b282 @0x10001190
      (*(uint32_t*)((uint32_t*)((t154 + 0x4)))) = (uint32_t)((((uint64_t)((t148 << 0x10)) & 0xffffffff) | ((uint64_t)((t138 >> 0x10)) & 0xffffffff)));
      // b287 @0x100011e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t160 << 0x10)) & 0xffffffff;
      // b292 @0x10001230
      t166 = (*(uint32_t*)((uint32_t*)((t137 + t57))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t166;
      // b297 @0x10001280
      // b301 @0x100012c0
      (*(uint32_t*)((uint32_t*)((t154 + 0x8)))) = (uint32_t)((((uint64_t)((t160 << 0x10)) & 0xffffffff) | ((uint64_t)((t148 >> 0x10)) & 0xffffffff)));
      // b305 @0x10001300
      _cse33 = (uint64_t)((t166 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse33;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse33 | ((uint64_t)((t160 >> 0x10)) & 0xffffffff);
      // b309 @0x10001340
      (*(uint32_t*)((uint32_t*)((t154 + 0xc)))) = (uint32_t)((((uint64_t)((t166 << 0x10)) & 0xffffffff) | ((uint64_t)((t160 >> 0x10)) & 0xffffffff)));
      // b313 @0x10001380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t154 + 0x10;
      // b318 @0x100013d0
      _cse34 = __entry_x25 + 0xe8;
      t172 = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t172 - 0x10;
      // b322 @0x10001410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137 + 0x10;
      // b326 @0x10001450
      if ((t172 - 0x10) <= 0x11) {
        // b330 @0x10001490
        // b335 @0x100014e0
        // b339 @0x10001520
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t62 - ((t62 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b342 @0x10001550
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137 + 0x2;
        goto L_0x100014f0;
      } else {
        // b331 @0x100014a0
        continue;
      }
    }
    while (true) {
L_0x10000ff0:
      // b256 @0x10000ff0
      t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t153 = (*(uint32_t*)((uint32_t*)((t152 - 0xc))));
      // b263 @0x10001060
      t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b270 @0x100010d0
      t159 = (*(uint32_t*)((uint32_t*)((t152 - 0x8))));
      // b276 @0x10001130
      // b281 @0x10001180
      t163 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t163 + t57)))) = (uint32_t)((((uint64_t)((t153 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t156) >> 0x18)) & 0xffffffff)));
      // b286 @0x100011d0
      // b291 @0x10001220
      t165 = (*(uint32_t*)((uint32_t*)((t152 - 0x4))));
      // b296 @0x10001270
      // b300 @0x100012b0
      (*(uint32_t*)((uint32_t*)((t163 + 0x4)))) = (uint32_t)((((uint64_t)((t159 << 0x8)) & 0xffffffff) | ((uint64_t)((t153 >> 0x18)) & 0xffffffff)));
      // b304 @0x100012f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t165 << 0x8)) & 0xffffffff;
      // b308 @0x10001330
      t170 = (*(uint32_t*)((uint32_t*)((t152 + t57))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t170;
      // b312 @0x10001370
      // b317 @0x100013c0
      (*(uint32_t*)((uint32_t*)((t163 + 0x8)))) = (uint32_t)((((uint64_t)((t165 << 0x8)) & 0xffffffff) | ((uint64_t)((t159 >> 0x18)) & 0xffffffff)));
      // b321 @0x10001400
      _cse35 = (uint64_t)((t170 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse35;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse35 | ((uint64_t)((t165 >> 0x18)) & 0xffffffff);
      // b325 @0x10001440
      (*(uint32_t*)((uint32_t*)((t163 + 0xc)))) = (uint32_t)((((uint64_t)((t170 << 0x8)) & 0xffffffff) | ((uint64_t)((t165 >> 0x18)) & 0xffffffff)));
      // b329 @0x10001480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t163 + 0x10;
      // b334 @0x100014d0
      _cse36 = __entry_x25 + 0xe8;
      t174 = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)(_cse36))) = t174 - 0x10;
      // b338 @0x10001510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t152 + 0x10;
      // b341 @0x10001540
      if ((t174 - 0x10) <= 0x10) {
        // b343 @0x10001560
        // b345 @0x10001580
        // b346 @0x10001590
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t62 - ((t62 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b347 @0x100015a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t152 + 0x3;
        // b348 @0x100015b0
        goto L_0x100014f0;
      } else {
        // b344 @0x10001570
        continue;
      }
    }
L_0x10000520:
    // b83 @0x10000520
    if ((t67 & 0x10) != 0x0) {
      // b91 @0x100005a0
      // b101 @0x10000640
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t79 = (*(uint8_t*)((uint8_t*)((t78 + t57))));
      // b112 @0x100006f0
      t84 = (*(uint8_t*)((uint8_t*)((t78 + 0x1))));
      // b124 @0x100007b0
      t87 = (*(uint8_t*)((uint8_t*)((t78 + 0x2))));
      // b137 @0x10000880
      t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t92 + t57)))) = t79;
      // b149 @0x10000940
      (*(uint8_t*)((uint8_t*)((t92 + 0x1)))) = t84;
      // b163 @0x10000a20
      t100 = (*(uint8_t*)((uint8_t*)((t78 + 0x3))));
      // b177 @0x10000b00
      (*(uint8_t*)((uint8_t*)((t92 + 0x2)))) = t87;
      // b188 @0x10000bb0
      t111 = (*(uint8_t*)((uint8_t*)((t78 + 0x4))));
      // b201 @0x10000c80
      t115 = (*(uint8_t*)((uint8_t*)((t78 + 0x5))));
      // b214 @0x10000d50
      (*(uint8_t*)((uint8_t*)((t92 + 0x3)))) = t100;
      // b225 @0x10000e00
      t140 = (*(uint8_t*)((uint8_t*)((t78 + 0x6))));
      // b235 @0x10000ea0
      (*(uint8_t*)((uint8_t*)((t92 + 0x4)))) = t111;
      (*(uint8_t*)((uint8_t*)((t92 + 0x5)))) = t115;
      // b245 @0x10000f40
      t150 = (*(uint8_t*)((uint8_t*)((t78 + 0x7))));
      // b252 @0x10000fb0
      (*(uint8_t*)((uint8_t*)((t92 + 0x6)))) = t140;
      // b259 @0x10001020
      t155 = (*(uint8_t*)((uint8_t*)((t78 + 0x8))));
      // b266 @0x10001090
      t157 = (*(uint8_t*)((uint8_t*)((t78 + 0x9))));
      // b273 @0x10001100
      (*(uint8_t*)((uint8_t*)((t92 + 0x7)))) = t150;
      // b279 @0x10001160
      t162 = (*(uint8_t*)((uint8_t*)((t78 + 0xa))));
      // b284 @0x100011b0
      (*(uint8_t*)((uint8_t*)((t92 + 0x8)))) = t155;
      (*(uint8_t*)((uint8_t*)((t92 + 0x9)))) = t157;
      // b289 @0x10001200
      t164 = (*(uint8_t*)((uint8_t*)((t78 + 0xb))));
      // b294 @0x10001250
      (*(uint8_t*)((uint8_t*)((t92 + 0xa)))) = t162;
      // b299 @0x100012a0
      t167 = (*(uint8_t*)((uint8_t*)((t78 + 0xc))));
      // b303 @0x100012e0
      t169 = (*(uint8_t*)((uint8_t*)((t78 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t169;
      // b307 @0x10001320
      (*(uint8_t*)((uint8_t*)((t92 + 0xb)))) = t164;
      // b311 @0x10001360
      t171 = (*(uint8_t*)((uint8_t*)((t78 + 0xe))));
      // b316 @0x100013b0
      (*(uint8_t*)((uint8_t*)((t92 + 0xc)))) = t167;
      (*(uint8_t*)((uint8_t*)((t92 + 0xd)))) = t169;
      // b320 @0x100013f0
      t173 = (*(uint8_t*)((uint8_t*)((t78 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t173;
      // b324 @0x10001430
      (*(uint8_t*)((uint8_t*)((t92 + 0xe)))) = t171;
      // b328 @0x10001470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78 + 0x10;
      // b333 @0x100014c0
      // b337 @0x10001500
      (*(uint8_t*)((uint8_t*)((t92 + 0xf)))) = t173;
      // b340 @0x10001530
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 | (t92 + 0x10);
      t4 = t173;
    } else {
      // b92 @0x100005b0
    }
    // b102 @0x10000650
    // b113 @0x10000700
    if ((t67 & 0x8) != 0x0) {
      // b125 @0x100007c0
      // b138 @0x10000890
      t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t94 = (*(uint8_t*)((uint8_t*)((t93 + t57))));
      // b150 @0x10000950
      t97 = (*(uint8_t*)((uint8_t*)((t93 + 0x1))));
      // b164 @0x10000a30
      t101 = (*(uint8_t*)((uint8_t*)((t93 + 0x2))));
      // b178 @0x10000b10
      t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t106 + t57)))) = t94;
      // b189 @0x10000bc0
      (*(uint8_t*)((uint8_t*)((t106 + 0x1)))) = t97;
      // b202 @0x10000c90
      t116 = (*(uint8_t*)((uint8_t*)((t93 + 0x3))));
      // b215 @0x10000d60
      (*(uint8_t*)((uint8_t*)((t106 + 0x2)))) = t101;
      // b226 @0x10000e10
      t141 = (*(uint8_t*)((uint8_t*)((t93 + 0x4))));
      // b236 @0x10000eb0
      t145 = (*(uint8_t*)((uint8_t*)((t93 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t145;
      // b246 @0x10000f50
      (*(uint8_t*)((uint8_t*)((t106 + 0x3)))) = t116;
      // b253 @0x10000fc0
      t151 = (*(uint8_t*)((uint8_t*)((t93 + 0x6))));
      // b260 @0x10001030
      (*(uint8_t*)((uint8_t*)((t106 + 0x4)))) = t141;
      (*(uint8_t*)((uint8_t*)((t106 + 0x5)))) = t145;
      // b267 @0x100010a0
      t158 = (*(uint8_t*)((uint8_t*)((t93 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t158;
      // b274 @0x10001110
      (*(uint8_t*)((uint8_t*)((t106 + 0x6)))) = t151;
      // b280 @0x10001170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93 + 0x8;
      // b285 @0x100011c0
      // b290 @0x10001210
      (*(uint8_t*)((uint8_t*)((t106 + 0x7)))) = t158;
      // b295 @0x10001260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 | (t106 + 0x8);
      t4 = t158;
    } else {
      // b126 @0x100007d0
    }
    // b139 @0x100008a0
    // b151 @0x10000960
    if ((t67 & 0x4) != 0x0) {
      // b165 @0x10000a40
      // b179 @0x10000b20
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t108 = (*(uint8_t*)((uint8_t*)((t107 + t57))));
      // b190 @0x10000bd0
      t112 = (*(uint8_t*)((uint8_t*)((t107 + 0x1))));
      // b203 @0x10000ca0
      t117 = (*(uint8_t*)((uint8_t*)((t107 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t117;
      // b216 @0x10000d70
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t133 + t57)))) = t108;
      // b227 @0x10000e20
      (*(uint8_t*)((uint8_t*)((t133 + 0x1)))) = t112;
      // b237 @0x10000ec0
      t146 = (*(uint8_t*)((uint8_t*)((t107 + 0x3))));
      // b247 @0x10000f60
      (*(uint8_t*)((uint8_t*)((t133 + 0x2)))) = t117;
      // b254 @0x10000fd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107 + 0x4;
      // b261 @0x10001040
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t133 + 0x4;
      // b268 @0x100010b0
      (*(uint8_t*)((uint8_t*)((t133 + 0x3)))) = t146;
      // b275 @0x10001120
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 | (t133 + 0x4);
      t4 = t146;
    } else {
      // b166 @0x10000a50
    }
    // b180 @0x10000b30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t67 & 0x2;
    // b191 @0x10000be0
    if ((t67 & 0x2) != 0x0) {
      // b204 @0x10000cb0
      // b217 @0x10000d80
      t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t135 = (*(uint8_t*)((uint8_t*)((t134 + t57))));
      // b228 @0x10000e30
      t142 = (*(uint8_t*)((uint8_t*)((t134 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t142;
      // b238 @0x10000ed0
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t147 + t57)))) = t135;
      // b248 @0x10000f70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t134 + 0x2;
      // b255 @0x10000fe0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t147 + 0x2;
      // b262 @0x10001050
      (*(uint8_t*)((uint8_t*)((t147 + 0x1)))) = t142;
      // b269 @0x100010c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 | (t147 + 0x2);
      t4 = t142;
    } else {
      // b205 @0x10000cc0
    }
    // b218 @0x10000d90
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t67 & 0x1;
    // b229 @0x10000e40
    if ((t67 & 0x1) != 0x0) {
      // b239 @0x10000ee0
      t9 = 0x1e5;
L_0x10000dc0:
      // b221 @0x10000dc0
      _cse37 = __entry_x25 + 0xc8;
      t136 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse37))) + t57))));
      (*(uint64_t*)((uint64_t*)(_cse37))) = t136;
      // b231 @0x10000e60
      t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t143 + t57)))) = t136;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ebb0;
      t4 = 0xc8;
      t5 = t143;
      t6 = 0x19;
      t7 = 0x273;
      t8 = 0x1b;
      goto L_0x10000d10;
    }
    // b240 @0x10000ef0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ebb0;
    t5 = 0x4;
    t6 = 0x1a;
    t7 = 0x1a;
    t8 = 0x1;
    t9 = 0x292;
L_0x10000d10:
    // b210 @0x10000d10
    _cse38 = __entry_x25 + 0xf0;
    t118 = (*(uint64_t*)((uint64_t*)(_cse38)));
    _cse39 = __entry_x25 + 0xc8;
    t119 = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t119;
    _cse40 = __entry_x25 + 0xd8;
    t120 = (*(uint64_t*)((uint64_t*)(_cse40)));
    _cse41 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t120;
    _cse42 = __entry_x25 + 0xe8;
    t121 = (*(uint64_t*)((uint64_t*)(_cse42)));
    _cse43 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t121;
    _cse44 = __entry_x25 + 0xf8;
    t122 = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t122;
    t123 = (*(uint64_t*)((uint64_t*)((t118 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t118)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t123;
    t124 = (*(uint64_t*)((uint64_t*)((t118 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t124;
    t125 = (*(uint64_t*)((uint64_t*)((t118 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t125;
    t126 = (*(uint64_t*)((uint64_t*)((t118 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t126;
    t127 = (*(uint64_t*)((uint64_t*)((t118 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t118 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t127;
    t128 = (*(uint64_t*)((uint64_t*)((t118 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t118 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = t128;
    t129 = (*(uint64_t*)((uint64_t*)((t118 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t118 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t129;
    t130 = (*(uint64_t*)((uint64_t*)((t118 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t118 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = t130;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t118;
    t131 = sub_16e25c(__entry_x27, t4, 0x0, t5, t6, t7, t8, t9);
    _cse45 = t122 + 0x10;
    t132 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1501 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1499)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x100004e0:
      // b79 @0x100004e0
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t69 = (*(uint32_t*)((uint32_t*)((t68 + t57))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t69;
      // b86 @0x10000550
      t71 = (*(uint32_t*)((uint32_t*)((t68 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t71;
      t72 = (*(uint32_t*)((uint32_t*)((t68 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t72;
      // b95 @0x100005e0
      t75 = (*(uint32_t*)((uint32_t*)((t68 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t75;
      // b106 @0x10000690
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t80 + t57)))) = t69;
      // b116 @0x10000730
      (*(uint32_t*)((uint32_t*)((t80 + 0x4)))) = t71;
      (*(uint32_t*)((uint32_t*)((t80 + 0x8)))) = t72;
      // b130 @0x10000810
      (*(uint32_t*)((uint32_t*)((t80 + 0xc)))) = t75;
      // b142 @0x100008d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68 + 0x10;
      // b155 @0x100009a0
      _cse46 = __entry_x25 + 0xd0;
      t98 = (*(uint64_t*)((uint64_t*)(_cse46)));
      (*(uint64_t*)((uint64_t*)(_cse46))) = t98 - 0x10;
      // b170 @0x10000a90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80 + 0x10;
      // b182 @0x10000b50
      if ((t98 - 0x10) <= 0xf) {
        // b193 @0x10000c00
        t4 = 0x17d424;
        goto L_0x10000490;
      } else {
        // b194 @0x10000c10
        continue;
      }
    }
L_0x100004f0:
    // b80 @0x100004f0
    if ((t66 & 0x8) != 0x0) {
      // b87 @0x10000560
      // b96 @0x100005f0
      t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t77 = (*(uint32_t*)((uint32_t*)((t76 + t57))));
      // b107 @0x100006a0
      t81 = (*(uint32_t*)((uint32_t*)((t76 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t81;
      // b117 @0x10000740
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t85 + t57)))) = t77;
      // b131 @0x10000820
      (*(uint32_t*)((uint32_t*)((t85 + 0x4)))) = t81;
      // b143 @0x100008e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85 + 0x8;
      // b156 @0x100009b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76 + 0x8;
      t4 = 0x17d424;
    } else {
      // b88 @0x10000570
    }
    // b97 @0x10000600
    // b108 @0x100006b0
    if ((t66 & 0x4) != 0x0) {
      // b118 @0x10000750
      // b132 @0x10000830
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t89 = (*(uint32_t*)((uint32_t*)((t88 + t57))));
      // b144 @0x100008f0
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t95 + t57)))) = t89;
      // b157 @0x100009c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t95 + 0x4;
      // b171 @0x10000aa0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88 + 0x4;
      t4 = t89;
    } else {
      // b119 @0x10000760
    }
    // b133 @0x10000840
    // b145 @0x10000900
    if ((t66 & 0x2) != 0x0) {
      // b158 @0x100009d0
      // b172 @0x10000ab0
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t103 = (*(uint8_t*)((uint8_t*)((t102 + t57))));
      // b183 @0x10000b60
      t109 = (*(uint8_t*)((uint8_t*)((t102 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t109;
      // b195 @0x10000c20
      t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t113 + t57)))) = t103;
      // b208 @0x10000cf0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t102 + 0x2;
      // b220 @0x10000db0
      // b230 @0x10000e50
      (*(uint8_t*)((uint8_t*)((t113 + 0x1)))) = t109;
      // b241 @0x10000f00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 | (t113 + 0x2);
      t4 = t109;
    } else {
      // b159 @0x100009e0
    }
    // b173 @0x10000ac0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t66 & 0x1;
    // b184 @0x10000b70
    if ((t66 & 0x1) != 0x0) {
      // b196 @0x10000c30
      // b209 @0x10000d00
      t9 = 0xe;
      goto L_0x10000dc0;
    } else {
      // b197 @0x10000c40
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ebb0;
      t5 = 0xd6;
      t6 = 0x1c;
      t7 = 0x1a;
      t8 = 0x1;
      t9 = 0x292;
      goto L_0x10000d10;
    }
  }
  // b7 @0x10000060
  // b10 @0x10000090
  // b12 @0x100000b0
  (*(uint8_t*)((uint8_t*)((t24 + t23)))) = (uint8_t)(t23);
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  t0 = 0x179d00;
  t1 = 0x221;
  t2 = 0x0;
  t3 = 0x2a0;
  goto L_0x10000050;
}
