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
  uint16_t* t0;
  uint64_t t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12;
  uint64_t t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t79, t80, t81, t82, t84, t87, t90, t92;
  uint64_t t94, t96, t99, t102, t104, t106, t107, t109, t112, t116, t118, t120;
  uint64_t t121, t124, t127, t132, t133, t134, t135, t136, t137, t138, t139, t140;
  uint64_t t141, t142, t143, t144, t145, t146, t147, t148, t151, t153, t157, t158;
  uint64_t t161, t166, t168, t170, t177, t182, t186, t188, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42;
  uint32_t t48, t83, t85, t86, t88, t89, t91, t95, t97, t103, t105, t119;
  uint32_t t128, t152, t162, t163, t167, t173, t174, t175, t179, t180, t184;
  uint8_t t78, t93, t98, t100, t101, t108, t110, t111, t113, t114, t115, t117;
  uint8_t t122, t123, t125, t126, t129, t130, t131, t149, t150, t154, t155, t156;
  uint8_t t159, t160, t164, t165, t169, t171, t172, t176, t178, t181, t183, t185;
  uint8_t t187;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xb0;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x8)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x18)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x28)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x38)))) = t11;
  _cse1 = __entry_x25 + 0xc8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x48)))) = t12;
  _cse3 = __entry_x25 + 0xd8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x58)))) = t13;
  _cse5 = __entry_x25 + 0xe8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x68)))) = t14;
  _cse7 = __entry_x25 + 0xf8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x78)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t7;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038220;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x1774c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038240;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62038240;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t21 != 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038250;
  // b5 @0x10000040
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x17774, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62038240);
  // b6 @0x10000050
  t24 = (*(uint64_t*)((uint64_t*)((t23 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t24;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b8 @0x10000070
  if (t24 == 0x0) {
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620384b0;
    // b12 @0x100000b0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t25 = sub_16e2dc(__entry_x26, __entry_x27, 0x1774c, 0x22, /*undef*/0x0, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620384d0;
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620384d0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t27 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t27 != 0x0) {
      t0 = t27;
      goto L_0x10000110;
    }
    goto L_0x10000100;
L_0x10000030:
    // b4 @0x10000030
    t22 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t21)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t21;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %98 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%96)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
    // b18 @0x10000110
    t29 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %162 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%160)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620384e0;
    // b20 @0x10000130
    _cse9 = __entry_x25 + 0xf0;
    t31 = (*(uint64_t*)((uint64_t*)(_cse9)));
    _cse10 = __entry_x25 + 0xc8;
    t32 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32;
    _cse12 = __entry_x25 + 0xd8;
    t33 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t33;
    _cse14 = __entry_x25 + 0xe8;
    t34 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34;
    _cse16 = __entry_x25 + 0xf8;
    t35 = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t31 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t31)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t31 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t31 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t31 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((t31 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t31 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((t31 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t31 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((t31 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t31 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((t31 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t31 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t43;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t31;
    /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t44 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x620384d0);
    _cse17 = t35 + 0x10;
    t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %251 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%249)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x100003a0:
      // b59 @0x100003a0
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t78 = (*(uint8_t*)((uint8_t*)((t77 + t71))));
      // b64 @0x100003f0
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t71 | t79;
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t77 + 0x1;
      // b75 @0x100004a0
      t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t84 + t71)))) = t78;
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t84 + 0x1;
      // b92 @0x100005b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t79 - 0x1;
      // b101 @0x10000640
      if ((t71 | t79) != 0x1) {
        // b113 @0x10000700
        // b125 @0x100007c0
        // b136 @0x10000870
        if (((t77 + 0x1) & 0x3) == 0x0) {
          // b149 @0x10000940
          t1 = 0xe0;
          goto L_0x10000300;
        } else {
          // b150 @0x10000950
          continue;
        }
      } else {
        // b114 @0x10000710
        t1 = 0xe0;
        goto L_0x10000300;
      }
    }
    while (true) {
L_0x100009c0:
      // b157 @0x100009c0
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t119 = (*(uint32_t*)((uint32_t*)((t118 - 0xc))));
      // b167 @0x10000a60
      t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b179 @0x10000b20
      t128 = (*(uint32_t*)((uint32_t*)((t118 - 0x8))));
      // b190 @0x10000bd0
      // b200 @0x10000c70
      t153 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t153 + t71)))) = (uint32_t)((((uint64_t)((t119 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t124) >> 0x8)) & 0xffffffff)));
      // b210 @0x10000d10
      // b220 @0x10000db0
      t163 = (*(uint32_t*)((uint32_t*)((t118 - 0x4))));
      // b227 @0x10000e20
      // b234 @0x10000e90
      (*(uint32_t*)((uint32_t*)((t153 + 0x4)))) = (uint32_t)((((uint64_t)((t128 << 0x18)) & 0xffffffff) | ((uint64_t)((t119 >> 0x8)) & 0xffffffff)));
      // b241 @0x10000f00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t163 << 0x18)) & 0xffffffff;
      // b248 @0x10000f70
      t175 = (*(uint32_t*)((uint32_t*)((t118 + t71))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t175;
      // b254 @0x10000fd0
      // b259 @0x10001020
      (*(uint32_t*)((uint32_t*)((t153 + 0x8)))) = (uint32_t)((((uint64_t)((t163 << 0x18)) & 0xffffffff) | ((uint64_t)((t128 >> 0x8)) & 0xffffffff)));
      // b264 @0x10001070
      _cse18 = (uint64_t)((t175 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse18;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse18 | ((uint64_t)((t163 >> 0x8)) & 0xffffffff);
      // b269 @0x100010c0
      (*(uint32_t*)((uint32_t*)((t153 + 0xc)))) = (uint32_t)((((uint64_t)((t175 << 0x18)) & 0xffffffff) | ((uint64_t)((t163 >> 0x8)) & 0xffffffff)));
      // b274 @0x10001110
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t153 + 0x10;
      // b278 @0x10001150
      _cse19 = __entry_x25 + 0xe8;
      t182 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t182 - 0x10;
      // b282 @0x10001190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t118 + 0x10;
      // b286 @0x100011d0
      if ((t182 - 0x10) <= 0x12) {
        // b290 @0x10001210
        // b295 @0x10001260
        // b299 @0x100012a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t76 - ((t76 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b303 @0x100012e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t118 + 0x1;
        // b308 @0x10001330
L_0x10001370:
        // b312 @0x10001370
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t1 = 0x17d424;
        goto L_0x10000430;
      } else {
        // b291 @0x10001220
        continue;
      }
    }
    while (true) {
L_0x10000c60:
      // b199 @0x10000c60
      t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t152 = (*(uint32_t*)((uint32_t*)((t151 - 0xc))));
      // b209 @0x10000d00
      t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b219 @0x10000da0
      t162 = (*(uint32_t*)((uint32_t*)((t151 - 0x8))));
      // b226 @0x10000e10
      // b233 @0x10000e80
      t168 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t168 + t71)))) = (uint32_t)((((uint64_t)((t152 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t158) >> 0x10)) & 0xffffffff)));
      // b240 @0x10000ef0
      // b247 @0x10000f60
      t174 = (*(uint32_t*)((uint32_t*)((t151 - 0x4))));
      // b253 @0x10000fc0
      // b258 @0x10001010
      (*(uint32_t*)((uint32_t*)((t168 + 0x4)))) = (uint32_t)((((uint64_t)((t162 << 0x10)) & 0xffffffff) | ((uint64_t)((t152 >> 0x10)) & 0xffffffff)));
      // b263 @0x10001060
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t174 << 0x10)) & 0xffffffff;
      // b268 @0x100010b0
      t180 = (*(uint32_t*)((uint32_t*)((t151 + t71))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t180;
      // b273 @0x10001100
      // b277 @0x10001140
      (*(uint32_t*)((uint32_t*)((t168 + 0x8)))) = (uint32_t)((((uint64_t)((t174 << 0x10)) & 0xffffffff) | ((uint64_t)((t162 >> 0x10)) & 0xffffffff)));
      // b281 @0x10001180
      _cse20 = (uint64_t)((t180 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse20;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse20 | ((uint64_t)((t174 >> 0x10)) & 0xffffffff);
      // b285 @0x100011c0
      (*(uint32_t*)((uint32_t*)((t168 + 0xc)))) = (uint32_t)((((uint64_t)((t180 << 0x10)) & 0xffffffff) | ((uint64_t)((t174 >> 0x10)) & 0xffffffff)));
      // b289 @0x10001200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t168 + 0x10;
      // b294 @0x10001250
      _cse21 = __entry_x25 + 0xe8;
      t186 = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t186 - 0x10;
      // b298 @0x10001290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t151 + 0x10;
      // b302 @0x100012d0
      if ((t186 - 0x10) <= 0x11) {
        // b306 @0x10001310
        // b311 @0x10001360
        // b315 @0x100013a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t76 - ((t76 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b318 @0x100013d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t151 + 0x2;
        goto L_0x10001370;
      } else {
        // b307 @0x10001320
        continue;
      }
    }
    while (true) {
L_0x10000e70:
      // b232 @0x10000e70
      t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t167 = (*(uint32_t*)((uint32_t*)((t166 - 0xc))));
      // b239 @0x10000ee0
      t170 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b246 @0x10000f50
      t173 = (*(uint32_t*)((uint32_t*)((t166 - 0x8))));
      // b252 @0x10000fb0
      // b257 @0x10001000
      t177 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t177 + t71)))) = (uint32_t)((((uint64_t)((t167 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t170) >> 0x18)) & 0xffffffff)));
      // b262 @0x10001050
      // b267 @0x100010a0
      t179 = (*(uint32_t*)((uint32_t*)((t166 - 0x4))));
      // b272 @0x100010f0
      // b276 @0x10001130
      (*(uint32_t*)((uint32_t*)((t177 + 0x4)))) = (uint32_t)((((uint64_t)((t173 << 0x8)) & 0xffffffff) | ((uint64_t)((t167 >> 0x18)) & 0xffffffff)));
      // b280 @0x10001170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t179 << 0x8)) & 0xffffffff;
      // b284 @0x100011b0
      t184 = (*(uint32_t*)((uint32_t*)((t166 + t71))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t184;
      // b288 @0x100011f0
      // b293 @0x10001240
      (*(uint32_t*)((uint32_t*)((t177 + 0x8)))) = (uint32_t)((((uint64_t)((t179 << 0x8)) & 0xffffffff) | ((uint64_t)((t173 >> 0x18)) & 0xffffffff)));
      // b297 @0x10001280
      _cse22 = (uint64_t)((t184 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse22;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse22 | ((uint64_t)((t179 >> 0x18)) & 0xffffffff);
      // b301 @0x100012c0
      (*(uint32_t*)((uint32_t*)((t177 + 0xc)))) = (uint32_t)((((uint64_t)((t184 << 0x8)) & 0xffffffff) | ((uint64_t)((t179 >> 0x18)) & 0xffffffff)));
      // b305 @0x10001300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t177 + 0x10;
      // b310 @0x10001350
      _cse23 = __entry_x25 + 0xe8;
      t188 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t188 - 0x10;
      // b314 @0x10001390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t166 + 0x10;
      // b317 @0x100013c0
      if ((t188 - 0x10) <= 0x10) {
        // b319 @0x100013e0
        // b321 @0x10001400
        // b322 @0x10001410
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t76 - ((t76 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b323 @0x10001420
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t166 + 0x3;
        // b324 @0x10001430
        goto L_0x10001370;
      } else {
        // b320 @0x100013f0
        continue;
      }
    }
L_0x10000490:
    // b74 @0x10000490
    if ((t81 & 0x10) != 0x0) {
      // b81 @0x10000500
      // b90 @0x10000590
      t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t93 = (*(uint8_t*)((uint8_t*)((t92 + t71))));
      // b99 @0x10000620
      t98 = (*(uint8_t*)((uint8_t*)((t92 + 0x1))));
      // b110 @0x100006d0
      t101 = (*(uint8_t*)((uint8_t*)((t92 + 0x2))));
      // b122 @0x10000790
      t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t106 + t71)))) = t93;
      // b133 @0x10000840
      (*(uint8_t*)((uint8_t*)((t106 + 0x1)))) = t98;
      // b145 @0x10000900
      t114 = (*(uint8_t*)((uint8_t*)((t92 + 0x3))));
      // b158 @0x100009d0
      (*(uint8_t*)((uint8_t*)((t106 + 0x2)))) = t101;
      // b168 @0x10000a70
      t125 = (*(uint8_t*)((uint8_t*)((t92 + 0x4))));
      // b180 @0x10000b30
      t129 = (*(uint8_t*)((uint8_t*)((t92 + 0x5))));
      // b191 @0x10000be0
      (*(uint8_t*)((uint8_t*)((t106 + 0x3)))) = t114;
      // b201 @0x10000c80
      t154 = (*(uint8_t*)((uint8_t*)((t92 + 0x6))));
      // b211 @0x10000d20
      (*(uint8_t*)((uint8_t*)((t106 + 0x4)))) = t125;
      (*(uint8_t*)((uint8_t*)((t106 + 0x5)))) = t129;
      // b221 @0x10000dc0
      t164 = (*(uint8_t*)((uint8_t*)((t92 + 0x7))));
      // b228 @0x10000e30
      (*(uint8_t*)((uint8_t*)((t106 + 0x6)))) = t154;
      // b235 @0x10000ea0
      t169 = (*(uint8_t*)((uint8_t*)((t92 + 0x8))));
      // b242 @0x10000f10
      t171 = (*(uint8_t*)((uint8_t*)((t92 + 0x9))));
      // b249 @0x10000f80
      (*(uint8_t*)((uint8_t*)((t106 + 0x7)))) = t164;
      // b255 @0x10000fe0
      t176 = (*(uint8_t*)((uint8_t*)((t92 + 0xa))));
      // b260 @0x10001030
      (*(uint8_t*)((uint8_t*)((t106 + 0x8)))) = t169;
      (*(uint8_t*)((uint8_t*)((t106 + 0x9)))) = t171;
      // b265 @0x10001080
      t178 = (*(uint8_t*)((uint8_t*)((t92 + 0xb))));
      // b270 @0x100010d0
      (*(uint8_t*)((uint8_t*)((t106 + 0xa)))) = t176;
      // b275 @0x10001120
      t181 = (*(uint8_t*)((uint8_t*)((t92 + 0xc))));
      // b279 @0x10001160
      t183 = (*(uint8_t*)((uint8_t*)((t92 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t183;
      // b283 @0x100011a0
      (*(uint8_t*)((uint8_t*)((t106 + 0xb)))) = t178;
      // b287 @0x100011e0
      t185 = (*(uint8_t*)((uint8_t*)((t92 + 0xe))));
      // b292 @0x10001230
      (*(uint8_t*)((uint8_t*)((t106 + 0xc)))) = t181;
      (*(uint8_t*)((uint8_t*)((t106 + 0xd)))) = t183;
      // b296 @0x10001270
      t187 = (*(uint8_t*)((uint8_t*)((t92 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t187;
      // b300 @0x100012b0
      (*(uint8_t*)((uint8_t*)((t106 + 0xe)))) = t185;
      // b304 @0x100012f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t92 + 0x10;
      // b309 @0x10001340
      // b313 @0x10001380
      (*(uint8_t*)((uint8_t*)((t106 + 0xf)))) = t187;
      // b316 @0x100013b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71 | (t106 + 0x10);
      t1 = t187;
    } else {
      // b82 @0x10000510
    }
    // b91 @0x100005a0
    // b100 @0x10000630
    if ((t81 & 0x8) != 0x0) {
      // b111 @0x100006e0
      // b123 @0x100007a0
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t108 = (*(uint8_t*)((uint8_t*)((t107 + t71))));
      // b134 @0x10000850
      t111 = (*(uint8_t*)((uint8_t*)((t107 + 0x1))));
      // b146 @0x10000910
      t115 = (*(uint8_t*)((uint8_t*)((t107 + 0x2))));
      // b159 @0x100009e0
      t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t120 + t71)))) = t108;
      // b169 @0x10000a80
      (*(uint8_t*)((uint8_t*)((t120 + 0x1)))) = t111;
      // b181 @0x10000b40
      t130 = (*(uint8_t*)((uint8_t*)((t107 + 0x3))));
      // b192 @0x10000bf0
      (*(uint8_t*)((uint8_t*)((t120 + 0x2)))) = t115;
      // b202 @0x10000c90
      t155 = (*(uint8_t*)((uint8_t*)((t107 + 0x4))));
      // b212 @0x10000d30
      t159 = (*(uint8_t*)((uint8_t*)((t107 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t159;
      // b222 @0x10000dd0
      (*(uint8_t*)((uint8_t*)((t120 + 0x3)))) = t130;
      // b229 @0x10000e40
      t165 = (*(uint8_t*)((uint8_t*)((t107 + 0x6))));
      // b236 @0x10000eb0
      (*(uint8_t*)((uint8_t*)((t120 + 0x4)))) = t155;
      (*(uint8_t*)((uint8_t*)((t120 + 0x5)))) = t159;
      // b243 @0x10000f20
      t172 = (*(uint8_t*)((uint8_t*)((t107 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t172;
      // b250 @0x10000f90
      (*(uint8_t*)((uint8_t*)((t120 + 0x6)))) = t165;
      // b256 @0x10000ff0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107 + 0x8;
      // b261 @0x10001040
      // b266 @0x10001090
      (*(uint8_t*)((uint8_t*)((t120 + 0x7)))) = t172;
      // b271 @0x100010e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71 | (t120 + 0x8);
      t1 = t172;
    } else {
      // b112 @0x100006f0
    }
    // b124 @0x100007b0
    // b135 @0x10000860
    if ((t81 & 0x4) != 0x0) {
      // b147 @0x10000920
      // b160 @0x100009f0
      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t122 = (*(uint8_t*)((uint8_t*)((t121 + t71))));
      // b170 @0x10000a90
      t126 = (*(uint8_t*)((uint8_t*)((t121 + 0x1))));
      // b182 @0x10000b50
      t131 = (*(uint8_t*)((uint8_t*)((t121 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t131;
      // b193 @0x10000c00
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t147 + t71)))) = t122;
      // b203 @0x10000ca0
      (*(uint8_t*)((uint8_t*)((t147 + 0x1)))) = t126;
      // b213 @0x10000d40
      t160 = (*(uint8_t*)((uint8_t*)((t121 + 0x3))));
      // b223 @0x10000de0
      (*(uint8_t*)((uint8_t*)((t147 + 0x2)))) = t131;
      // b230 @0x10000e50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121 + 0x4;
      // b237 @0x10000ec0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t147 + 0x4;
      // b244 @0x10000f30
      (*(uint8_t*)((uint8_t*)((t147 + 0x3)))) = t160;
      // b251 @0x10000fa0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71 | (t147 + 0x4);
      t1 = t160;
    } else {
      // b148 @0x10000930
    }
    // b161 @0x10000a00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t81 & 0x2;
    // b171 @0x10000aa0
    if ((t81 & 0x2) != 0x0) {
      // b183 @0x10000b60
      // b194 @0x10000c10
      t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t149 = (*(uint8_t*)((uint8_t*)((t148 + t71))));
      // b204 @0x10000cb0
      t156 = (*(uint8_t*)((uint8_t*)((t148 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t156;
      // b214 @0x10000d50
      t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t161 + t71)))) = t149;
      // b224 @0x10000df0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t148 + 0x2;
      // b231 @0x10000e60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t161 + 0x2;
      // b238 @0x10000ed0
      (*(uint8_t*)((uint8_t*)((t161 + 0x1)))) = t156;
      // b245 @0x10000f40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71 | (t161 + 0x2);
      t1 = t156;
    } else {
      // b184 @0x10000b70
    }
    // b195 @0x10000c20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t81 & 0x1;
    // b205 @0x10000cc0
    if ((t81 & 0x1) != 0x0) {
      // b215 @0x10000d60
      t6 = 0x1e5;
L_0x10000c40:
      // b197 @0x10000c40
      _cse24 = __entry_x25 + 0xc8;
      t150 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse24))) + t71))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t150;
      // b207 @0x10000ce0
      t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t157 + t71)))) = t150;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
      t1 = 0xc8;
      t2 = t157;
      t3 = 0x19;
      t4 = 0x273;
      t5 = 0x1b;
      goto L_0x10000ba0;
    }
    // b216 @0x10000d70
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
    t2 = 0x4;
    t3 = 0x1a;
    t4 = 0x1a;
    t5 = 0x1;
    t6 = 0x292;
L_0x10000ba0:
    // b187 @0x10000ba0
    _cse25 = __entry_x25 + 0xf0;
    t132 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xc8;
    t133 = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t72;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t133;
    _cse27 = __entry_x25 + 0xd8;
    t134 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t134;
    _cse29 = __entry_x25 + 0xe8;
    t135 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t135;
    _cse31 = __entry_x25 + 0xf8;
    t136 = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t136;
    t137 = (*(uint64_t*)((uint64_t*)((t132 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t132)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t137;
    t138 = (*(uint64_t*)((uint64_t*)((t132 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t138;
    t139 = (*(uint64_t*)((uint64_t*)((t132 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t139;
    t140 = (*(uint64_t*)((uint64_t*)((t132 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t140;
    t141 = (*(uint64_t*)((uint64_t*)((t132 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t141;
    t142 = (*(uint64_t*)((uint64_t*)((t132 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t132 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t142;
    t143 = (*(uint64_t*)((uint64_t*)((t132 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t132 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t143;
    t144 = (*(uint64_t*)((uint64_t*)((t132 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t132 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t144;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t132;
    t145 = sub_16e25c(__entry_x27, t1, 0x0, t2, t3, t4, t5, t6);
    _cse32 = t136 + 0x10;
    t146 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1446 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1444)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000450:
      // b70 @0x10000450
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t83 = (*(uint32_t*)((uint32_t*)((t82 + t71))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t83;
      // b76 @0x100004b0
      t85 = (*(uint32_t*)((uint32_t*)((t82 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t85;
      t86 = (*(uint32_t*)((uint32_t*)((t82 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t86;
      // b84 @0x10000530
      t89 = (*(uint32_t*)((uint32_t*)((t82 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t89;
      // b93 @0x100005c0
      t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t94 + t71)))) = t83;
      // b102 @0x10000650
      (*(uint32_t*)((uint32_t*)((t94 + 0x4)))) = t85;
      (*(uint32_t*)((uint32_t*)((t94 + 0x8)))) = t86;
      // b115 @0x10000720
      (*(uint32_t*)((uint32_t*)((t94 + 0xc)))) = t89;
      // b126 @0x100007d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82 + 0x10;
      // b137 @0x10000880
      _cse33 = __entry_x25 + 0xd0;
      t112 = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t112 - 0x10;
      // b151 @0x10000960
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t94 + 0x10;
      // b162 @0x10000a10
      if ((t112 - 0x10) <= 0xf) {
        // b172 @0x10000ab0
        t1 = 0x17d424;
        goto L_0x10000410;
      } else {
        // b173 @0x10000ac0
        continue;
      }
    }
L_0x10000460:
    // b71 @0x10000460
    if ((t80 & 0x8) != 0x0) {
      // b77 @0x100004c0
      // b85 @0x10000540
      t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t91 = (*(uint32_t*)((uint32_t*)((t90 + t71))));
      // b94 @0x100005d0
      t95 = (*(uint32_t*)((uint32_t*)((t90 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t95;
      // b103 @0x10000660
      t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t99 + t71)))) = t91;
      // b116 @0x10000730
      (*(uint32_t*)((uint32_t*)((t99 + 0x4)))) = t95;
      // b127 @0x100007e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t99 + 0x8;
      // b138 @0x10000890
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t90 + 0x8;
      t1 = 0x17d424;
    } else {
      // b78 @0x100004d0
    }
    // b86 @0x10000550
    // b95 @0x100005e0
    if ((t80 & 0x4) != 0x0) {
      // b104 @0x10000670
      // b117 @0x10000740
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t103 = (*(uint32_t*)((uint32_t*)((t102 + t71))));
      // b128 @0x100007f0
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t109 + t71)))) = t103;
      // b139 @0x100008a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t109 + 0x4;
      // b152 @0x10000970
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t102 + 0x4;
      t1 = t103;
    } else {
      // b105 @0x10000680
    }
    // b118 @0x10000750
    // b129 @0x10000800
    if ((t80 & 0x2) != 0x0) {
      // b140 @0x100008b0
      // b153 @0x10000980
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t117 = (*(uint8_t*)((uint8_t*)((t116 + t71))));
      // b163 @0x10000a20
      t123 = (*(uint8_t*)((uint8_t*)((t116 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t123;
      // b174 @0x10000ad0
      t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t127 + t71)))) = t117;
      // b185 @0x10000b80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116 + 0x2;
      // b196 @0x10000c30
      // b206 @0x10000cd0
      (*(uint8_t*)((uint8_t*)((t127 + 0x1)))) = t123;
      // b217 @0x10000d80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71 | (t127 + 0x2);
      t1 = t123;
    } else {
      // b141 @0x100008c0
    }
    // b154 @0x10000990
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t80 & 0x1;
    // b164 @0x10000a30
    if ((t80 & 0x1) != 0x0) {
      // b175 @0x10000ae0
      // b186 @0x10000b90
      t6 = 0xe;
      goto L_0x10000c40;
    } else {
      // b176 @0x10000af0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536d0;
      t2 = 0xd6;
      t3 = 0x1c;
      t4 = 0x1a;
      t5 = 0x1;
      t6 = 0x292;
      goto L_0x10000ba0;
    }
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620382c0;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620382c0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x206);
  if (t26 != 0x0) {
    // b16 @0x100000f0
    t28 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t26)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t26;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %152 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%150)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b15 @0x100000e0
  // b19 @0x10000120
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t30 != 0x0) {
    // b21 @0x10000140
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t30;
    // b25 @0x10000180
    (*(uint8_t*)((uint8_t*)((t30 + 0xf)))) = 0x0;
    (*(uint8_t*)((uint8_t*)((t30 + 0xe)))) = 0x0;
    (*(uint8_t*)((uint8_t*)((t30 + 0xd)))) = 0x0;
    // b27 @0x100001a0
    (*(uint8_t*)((uint8_t*)((t30 + 0xc)))) = 0x0;
    (*(uint8_t*)((uint8_t*)((t30 + 0xb)))) = 0x0;
    (*(uint8_t*)((uint8_t*)((t30 + 0xa)))) = 0x0;
    // b28 @0x100001b0
    (*(uint8_t*)((uint8_t*)((t30 + 0x9)))) = 0x0;
    (*(uint8_t*)((uint8_t*)((t30 + 0x8)))) = 0x0;
    // b29 @0x100001c0
    t48 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + 0x8))));
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(t48) + 0x1;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t48) + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620383c0;
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620383c0;
    t49 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x18, 0x25e, 0x18c870, 0xc0, 0x8);
    if (t49 != 0x0) {
      // b34 @0x10000210
      t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t49)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t49;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %393 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%391)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b33 @0x10000200
    // b35 @0x10000220
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((t51 + t52)))) = t53;
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t52 | t51;
    if (t53 == 0x0) {
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620384b0;
      // b40 @0x10000270
      t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x1774c, 0x8, t52 | t51, 0x19, t53, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620384d0;
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620384d0;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t56 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t56 == 0x0) {
        goto L_0x10000100;
      } else {
        t0 = t56;
      }
      goto L_0x10000110;
    }
    // b37 @0x10000240
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t52 | t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t54 + t52))));
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (int64_t)((int32_t)((*(uint32_t*)((uint32_t*)((t54 + 0x8))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62038440;
    // b43 @0x100002a0
    t57 = sub_16e220(__entry_x27, t54, 0xa, 0x1b, 0x0, 0x8, 0x170cd4, t52 | t53);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62038440;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052540;
    // b44 @0x100002b0
    _cse34 = __entry_x25 + 0x70;
    t58 = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t58 - 0x80;
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x8)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x18)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x28)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x38)))) = t62;
    _cse35 = __entry_x25 + 0xc8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t58 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((t58 + 0x48)))) = t63;
    _cse37 = __entry_x25 + 0xd8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t58 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((t58 + 0x58)))) = t64;
    _cse39 = __entry_x25 + 0xe8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse39)));
    _cse40 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t58 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((t58 + 0x68)))) = t65;
    _cse41 = __entry_x25 + 0xf8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t58 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((t58 + 0x78)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t69;
    (*(uint64_t*)((uint64_t*)(_cse42))) = t58;
    (*(uint64_t*)((uint64_t*)(_cse41))) = 0x62038440;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t70 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b45 @0x100002c0
    t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71 | t72;
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b46 @0x100002d0
      // b48 @0x100002f0
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b50 @0x10000310
      if ((t73 & 0x3) == 0x0) {
        // b53 @0x10000340
        t1 = 0xf;
        goto L_0x10000300;
      }
      // b52 @0x10000330
      // b56 @0x10000370
      goto L_0x100003a0;
    }
    // b47 @0x100002e0
    t1 = 0x13;
L_0x10000300:
    // b49 @0x10000300
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b51 @0x10000320
    if ((t74 & 0x3) == 0x0) {
      // b54 @0x10000350
      // b57 @0x10000380
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t71 | t75;
      if (0x10 <= t75) {
        // b60 @0x100003b0
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t75 - 0x10;
        goto L_0x10000450;
      }
      // b61 @0x100003c0
      t1 = 0x10;
L_0x10000410:
      // b66 @0x10000410
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      goto L_0x10000460;
    }
    // b55 @0x10000360
    // b58 @0x10000390
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x20 <= t76) {
      // b62 @0x100003d0
      // b67 @0x10000420
      if ((t74 & 0x3) == 0x3) {
        // b73 @0x10000480
        // b80 @0x100004f0
        t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t88 = (*(uint32_t*)((uint32_t*)((t87 + t71))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t88;
        // b89 @0x10000580
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t74 + 0x1;
        // b98 @0x10000610
        (*(uint8_t*)((uint8_t*)((t74 + t71)))) = (uint8_t)(t88);
        // b109 @0x100006c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t76 - 0x1;
        // b121 @0x10000780
        // b132 @0x10000830
        // b144 @0x100008f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t87 + 0x10;
        goto L_0x100009c0;
      }
      // b72 @0x10000470
      // b79 @0x100004e0
      if ((t74 & 0x3) != 0x2) {
        // b87 @0x10000560
        // b96 @0x100005f0
        if ((t74 & 0x3) == 0x1) {
          // b106 @0x10000690
          // b119 @0x10000760
          t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t105 = (*(uint32_t*)((uint32_t*)((t104 + t71))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t105;
          // b130 @0x10000810
          t110 = (*(uint8_t*)((uint8_t*)((t104 + 0x1))));
          // b142 @0x100008d0
          t113 = (*(uint8_t*)((uint8_t*)((t104 + 0x2))));
          // b155 @0x100009a0
          (*(uint8_t*)((uint8_t*)((t74 + t71)))) = (uint8_t)(t105);
          // b165 @0x10000a40
          (*(uint8_t*)((uint8_t*)((t74 + 0x1)))) = t110;
          // b177 @0x10000b00
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t74 + 0x3;
          // b188 @0x10000bb0
          (*(uint8_t*)((uint8_t*)((t74 + 0x2)))) = t113;
          // b198 @0x10000c50
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t76 - 0x3;
          // b208 @0x10000cf0
          // b218 @0x10000d90
          // b225 @0x10000e00
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104 + 0x10;
          goto L_0x10000e70;
        }
        // b107 @0x100006a0
        goto L_0x10000430;
      }
      // b88 @0x10000570
      // b97 @0x10000600
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t97 = (*(uint32_t*)((uint32_t*)((t96 + t71))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t97;
      // b108 @0x100006b0
      t100 = (*(uint8_t*)((uint8_t*)((t96 + 0x1))));
      // b120 @0x10000770
      (*(uint8_t*)((uint8_t*)((t74 + t71)))) = (uint8_t)(t97);
      // b131 @0x10000820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t74 + 0x2;
      // b143 @0x100008e0
      (*(uint8_t*)((uint8_t*)((t74 + 0x1)))) = t100;
      // b156 @0x100009b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t76 - 0x2;
      // b166 @0x10000a50
      // b178 @0x10000b10
      // b189 @0x10000bc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96 + 0x10;
      goto L_0x10000c60;
    }
    // b63 @0x100003e0
L_0x10000430:
    // b68 @0x10000430
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    goto L_0x10000490;
  }
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620384b0;
  // b24 @0x10000170
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x1774c, 0x1e, /*undef*/0x0, 0x8, 0x620382c0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620384d0;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620384d0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t47 != 0x0) {
    t0 = t47;
    goto L_0x10000110;
  }
  goto L_0x10000100;
}
