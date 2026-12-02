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
  uint64_t t50, t53, t56, t58, t60, t62, t65, t68, t70, t72, t73, t75;
  uint64_t t78, t82, t84, t86, t87, t90, t93, t98, t99, t100, t101, t102;
  uint64_t t103, t104, t105, t106, t107, t108, t109, t110, t111, t112, t113, t114;
  uint64_t t117, t119, t123, t124, t127, t132, t134, t136, t143, t148, t152, t154;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint8_t t44, t59, t64, t66, t67, t74, t76, t77, t79, t80, t81, t83;
  uint8_t t88, t89, t91, t92, t95, t96, t97, t115, t116, t120, t121, t122;
  uint8_t t125, t126, t130, t131, t135, t137, t138, t142, t144, t147, t149, t151;
  uint8_t t153;
  uint32_t t49, t51, t52, t54, t55, t57, t61, t63, t69, t71, t85, t94;
  uint32_t t118, t128, t129, t133, t139, t140, t141, t145, t146, t150, _cse9;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0x80;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x8)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x18)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x28)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x38)))) = t10;
  _cse1 = __entry_x25 + 0xc8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x48)))) = t11;
  _cse3 = __entry_x25 + 0xd8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x58)))) = t12;
  _cse5 = __entry_x25 + 0xe8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x68)))) = t13;
  _cse7 = __entry_x25 + 0xf8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x78)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t6;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b2 @0x10000010
  // b3 @0x10000020
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x100000000;
  // b5 @0x10000040
  // b6 @0x10000050
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t20 - ((((uint64_t)((uint32_t)(t19)) & 0xffffffff) + 0xf) & 0x1fffffff0);
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t20 - ((((uint64_t)((uint32_t)(t19)) & 0xffffffff) + 0xf) & 0x1fffffff0)) + 0x80;
  // b8 @0x10000070
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int32_t)((uint32_t)(t19)));
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = (t21 | (t20 - ((((uint64_t)((uint32_t)(t19)) & 0xffffffff) + 0xf) & 0x1fffffff0))) - 0x30;
  // b11 @0x100000a0
  _cse9 = (uint32_t)(t19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | ((t20 - ((((uint64_t)(_cse9) & 0xffffffff) + 0xf) & 0x1fffffff0)) + 0x80);
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t21 | t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t21 | (int64_t)((int32_t)(_cse9));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620012f0;
  // b12 @0x100000b0
  t23 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t21 | t22, t21 | ((t20 - ((((uint64_t)((uint32_t)(t19)) & 0xffffffff) + 0xf) & 0x1fffffff0)) + 0x80), 0x0, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620012f0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203bfa0;
  // b13 @0x100000c0
  _cse10 = __entry_x25 + 0x70;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t24 - 0x80;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x18)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x28)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x38)))) = t28;
  _cse11 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x48)))) = t29;
  _cse13 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x58)))) = t30;
  _cse15 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x68)))) = t31;
  _cse17 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620012f0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b14 @0x100000d0
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37 | t38;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b15 @0x100000e0
    // b17 @0x10000100
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b19 @0x10000120
    if ((t39 & 0x3) == 0x0) {
      // b22 @0x10000150
      t0 = 0xf;
      goto L_0x10000110;
    }
    // b21 @0x10000140
    // b25 @0x10000180
    goto L_0x100001b0;
  }
  // b16 @0x100000f0
  t0 = 0x13;
L_0x10000110:
  // b18 @0x10000110
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b20 @0x10000130
  if ((t40 & 0x3) == 0x0) {
    // b23 @0x10000160
    // b26 @0x10000190
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t37 | t41;
    if (0x10 > t41) {
      // b30 @0x100001d0
      t0 = 0x10;
L_0x10000220:
      // b35 @0x10000220
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      goto L_0x10000270;
    }
    // b29 @0x100001c0
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t41 - 0x10;
    goto L_0x10000260;
    while (true) {
L_0x100001b0:
      // b28 @0x100001b0
      t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t44 = (*(uint8_t*)((uint8_t*)((t43 + t37))));
      // b33 @0x10000200
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t37 | t45;
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t43 + 0x1;
      // b44 @0x100002b0
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t50 + t37)))) = t44;
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t50 + 0x1;
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t45 - 0x1;
      // b70 @0x10000450
      if ((t37 | t45) != 0x1) {
        // b82 @0x10000510
        // b94 @0x100005d0
        // b105 @0x10000680
        if (((t43 + 0x1) & 0x3) == 0x0) {
          // b118 @0x10000750
          t0 = 0xe0;
          goto L_0x10000110;
        } else {
          // b119 @0x10000760
          continue;
        }
      } else {
        // b83 @0x10000520
        t0 = 0xe0;
        goto L_0x10000110;
      }
    }
    while (true) {
L_0x100007d0:
      // b126 @0x100007d0
      t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t85 = (*(uint32_t*)((uint32_t*)((t84 - 0xc))));
      // b136 @0x10000870
      t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b148 @0x10000930
      t94 = (*(uint32_t*)((uint32_t*)((t84 - 0x8))));
      // b159 @0x100009e0
      // b169 @0x10000a80
      t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t119 + t37)))) = (uint32_t)((((uint64_t)((t85 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t90) >> 0x8)) & 0xffffffff)));
      // b179 @0x10000b20
      // b189 @0x10000bc0
      t129 = (*(uint32_t*)((uint32_t*)((t84 - 0x4))));
      // b196 @0x10000c30
      // b203 @0x10000ca0
      (*(uint32_t*)((uint32_t*)((t119 + 0x4)))) = (uint32_t)((((uint64_t)((t94 << 0x18)) & 0xffffffff) | ((uint64_t)((t85 >> 0x8)) & 0xffffffff)));
      // b210 @0x10000d10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t129 << 0x18)) & 0xffffffff;
      // b217 @0x10000d80
      t141 = (*(uint32_t*)((uint32_t*)((t84 + t37))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t141;
      // b223 @0x10000de0
      // b228 @0x10000e30
      (*(uint32_t*)((uint32_t*)((t119 + 0x8)))) = (uint32_t)((((uint64_t)((t129 << 0x18)) & 0xffffffff) | ((uint64_t)((t94 >> 0x8)) & 0xffffffff)));
      // b233 @0x10000e80
      _cse19 = (uint64_t)((t141 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse19;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse19 | ((uint64_t)((t129 >> 0x8)) & 0xffffffff);
      // b238 @0x10000ed0
      (*(uint32_t*)((uint32_t*)((t119 + 0xc)))) = (uint32_t)((((uint64_t)((t141 << 0x18)) & 0xffffffff) | ((uint64_t)((t129 >> 0x8)) & 0xffffffff)));
      // b243 @0x10000f20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t119 + 0x10;
      // b247 @0x10000f60
      _cse20 = __entry_x25 + 0xe8;
      t148 = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t148 - 0x10;
      // b251 @0x10000fa0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t84 + 0x10;
      // b255 @0x10000fe0
      if ((t148 - 0x10) <= 0x12) {
        // b259 @0x10001020
        // b264 @0x10001070
        // b268 @0x100010b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t42 - ((t42 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b272 @0x100010f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t84 + 0x1;
        // b277 @0x10001140
L_0x10001180:
        // b281 @0x10001180
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t0 = 0x17d424;
        goto L_0x10000240;
      } else {
        // b260 @0x10001030
        continue;
      }
    }
    while (true) {
L_0x10000a70:
      // b168 @0x10000a70
      t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t118 = (*(uint32_t*)((uint32_t*)((t117 - 0xc))));
      // b178 @0x10000b10
      t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b188 @0x10000bb0
      t128 = (*(uint32_t*)((uint32_t*)((t117 - 0x8))));
      // b195 @0x10000c20
      // b202 @0x10000c90
      t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t134 + t37)))) = (uint32_t)((((uint64_t)((t118 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t124) >> 0x10)) & 0xffffffff)));
      // b209 @0x10000d00
      // b216 @0x10000d70
      t140 = (*(uint32_t*)((uint32_t*)((t117 - 0x4))));
      // b222 @0x10000dd0
      // b227 @0x10000e20
      (*(uint32_t*)((uint32_t*)((t134 + 0x4)))) = (uint32_t)((((uint64_t)((t128 << 0x10)) & 0xffffffff) | ((uint64_t)((t118 >> 0x10)) & 0xffffffff)));
      // b232 @0x10000e70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t140 << 0x10)) & 0xffffffff;
      // b237 @0x10000ec0
      t146 = (*(uint32_t*)((uint32_t*)((t117 + t37))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t146;
      // b242 @0x10000f10
      // b246 @0x10000f50
      (*(uint32_t*)((uint32_t*)((t134 + 0x8)))) = (uint32_t)((((uint64_t)((t140 << 0x10)) & 0xffffffff) | ((uint64_t)((t128 >> 0x10)) & 0xffffffff)));
      // b250 @0x10000f90
      _cse21 = (uint64_t)((t146 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse21;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse21 | ((uint64_t)((t140 >> 0x10)) & 0xffffffff);
      // b254 @0x10000fd0
      (*(uint32_t*)((uint32_t*)((t134 + 0xc)))) = (uint32_t)((((uint64_t)((t146 << 0x10)) & 0xffffffff) | ((uint64_t)((t140 >> 0x10)) & 0xffffffff)));
      // b258 @0x10001010
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t134 + 0x10;
      // b263 @0x10001060
      _cse22 = __entry_x25 + 0xe8;
      t152 = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)(_cse22))) = t152 - 0x10;
      // b267 @0x100010a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117 + 0x10;
      // b271 @0x100010e0
      if ((t152 - 0x10) <= 0x11) {
        // b275 @0x10001120
        // b280 @0x10001170
        // b284 @0x100011b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t42 - ((t42 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b287 @0x100011e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117 + 0x2;
        goto L_0x10001180;
      } else {
        // b276 @0x10001130
        continue;
      }
    }
    while (true) {
L_0x10000c80:
      // b201 @0x10000c80
      t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t133 = (*(uint32_t*)((uint32_t*)((t132 - 0xc))));
      // b208 @0x10000cf0
      t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b215 @0x10000d60
      t139 = (*(uint32_t*)((uint32_t*)((t132 - 0x8))));
      // b221 @0x10000dc0
      // b226 @0x10000e10
      t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t143 + t37)))) = (uint32_t)((((uint64_t)((t133 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t136) >> 0x18)) & 0xffffffff)));
      // b231 @0x10000e60
      // b236 @0x10000eb0
      t145 = (*(uint32_t*)((uint32_t*)((t132 - 0x4))));
      // b241 @0x10000f00
      // b245 @0x10000f40
      (*(uint32_t*)((uint32_t*)((t143 + 0x4)))) = (uint32_t)((((uint64_t)((t139 << 0x8)) & 0xffffffff) | ((uint64_t)((t133 >> 0x18)) & 0xffffffff)));
      // b249 @0x10000f80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t145 << 0x8)) & 0xffffffff;
      // b253 @0x10000fc0
      t150 = (*(uint32_t*)((uint32_t*)((t132 + t37))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t150;
      // b257 @0x10001000
      // b262 @0x10001050
      (*(uint32_t*)((uint32_t*)((t143 + 0x8)))) = (uint32_t)((((uint64_t)((t145 << 0x8)) & 0xffffffff) | ((uint64_t)((t139 >> 0x18)) & 0xffffffff)));
      // b266 @0x10001090
      _cse23 = (uint64_t)((t150 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse23;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse23 | ((uint64_t)((t145 >> 0x18)) & 0xffffffff);
      // b270 @0x100010d0
      (*(uint32_t*)((uint32_t*)((t143 + 0xc)))) = (uint32_t)((((uint64_t)((t150 << 0x8)) & 0xffffffff) | ((uint64_t)((t145 >> 0x18)) & 0xffffffff)));
      // b274 @0x10001110
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t143 + 0x10;
      // b279 @0x10001160
      _cse24 = __entry_x25 + 0xe8;
      t154 = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t154 - 0x10;
      // b283 @0x100011a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132 + 0x10;
      // b286 @0x100011d0
      if ((t154 - 0x10) <= 0x10) {
        // b288 @0x100011f0
        // b290 @0x10001210
        // b291 @0x10001220
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t42 - ((t42 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b292 @0x10001230
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132 + 0x3;
        // b293 @0x10001240
        goto L_0x10001180;
      } else {
        // b289 @0x10001200
        continue;
      }
    }
L_0x100002a0:
    // b43 @0x100002a0
    if ((t47 & 0x10) != 0x0) {
      // b50 @0x10000310
      // b59 @0x100003a0
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t59 = (*(uint8_t*)((uint8_t*)((t58 + t37))));
      // b68 @0x10000430
      t64 = (*(uint8_t*)((uint8_t*)((t58 + 0x1))));
      // b79 @0x100004e0
      t67 = (*(uint8_t*)((uint8_t*)((t58 + 0x2))));
      // b91 @0x100005a0
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t72 + t37)))) = t59;
      // b102 @0x10000650
      (*(uint8_t*)((uint8_t*)((t72 + 0x1)))) = t64;
      // b114 @0x10000710
      t80 = (*(uint8_t*)((uint8_t*)((t58 + 0x3))));
      // b127 @0x100007e0
      (*(uint8_t*)((uint8_t*)((t72 + 0x2)))) = t67;
      // b137 @0x10000880
      t91 = (*(uint8_t*)((uint8_t*)((t58 + 0x4))));
      // b149 @0x10000940
      t95 = (*(uint8_t*)((uint8_t*)((t58 + 0x5))));
      // b160 @0x100009f0
      (*(uint8_t*)((uint8_t*)((t72 + 0x3)))) = t80;
      // b170 @0x10000a90
      t120 = (*(uint8_t*)((uint8_t*)((t58 + 0x6))));
      // b180 @0x10000b30
      (*(uint8_t*)((uint8_t*)((t72 + 0x4)))) = t91;
      (*(uint8_t*)((uint8_t*)((t72 + 0x5)))) = t95;
      // b190 @0x10000bd0
      t130 = (*(uint8_t*)((uint8_t*)((t58 + 0x7))));
      // b197 @0x10000c40
      (*(uint8_t*)((uint8_t*)((t72 + 0x6)))) = t120;
      // b204 @0x10000cb0
      t135 = (*(uint8_t*)((uint8_t*)((t58 + 0x8))));
      // b211 @0x10000d20
      t137 = (*(uint8_t*)((uint8_t*)((t58 + 0x9))));
      // b218 @0x10000d90
      (*(uint8_t*)((uint8_t*)((t72 + 0x7)))) = t130;
      // b224 @0x10000df0
      t142 = (*(uint8_t*)((uint8_t*)((t58 + 0xa))));
      // b229 @0x10000e40
      (*(uint8_t*)((uint8_t*)((t72 + 0x8)))) = t135;
      (*(uint8_t*)((uint8_t*)((t72 + 0x9)))) = t137;
      // b234 @0x10000e90
      t144 = (*(uint8_t*)((uint8_t*)((t58 + 0xb))));
      // b239 @0x10000ee0
      (*(uint8_t*)((uint8_t*)((t72 + 0xa)))) = t142;
      // b244 @0x10000f30
      t147 = (*(uint8_t*)((uint8_t*)((t58 + 0xc))));
      // b248 @0x10000f70
      t149 = (*(uint8_t*)((uint8_t*)((t58 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t149;
      // b252 @0x10000fb0
      (*(uint8_t*)((uint8_t*)((t72 + 0xb)))) = t144;
      // b256 @0x10000ff0
      t151 = (*(uint8_t*)((uint8_t*)((t58 + 0xe))));
      // b261 @0x10001040
      (*(uint8_t*)((uint8_t*)((t72 + 0xc)))) = t147;
      (*(uint8_t*)((uint8_t*)((t72 + 0xd)))) = t149;
      // b265 @0x10001080
      t153 = (*(uint8_t*)((uint8_t*)((t58 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t153;
      // b269 @0x100010c0
      (*(uint8_t*)((uint8_t*)((t72 + 0xe)))) = t151;
      // b273 @0x10001100
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t58 + 0x10;
      // b278 @0x10001150
      // b282 @0x10001190
      (*(uint8_t*)((uint8_t*)((t72 + 0xf)))) = t153;
      // b285 @0x100011c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37 | (t72 + 0x10);
      t0 = t153;
    } else {
      // b51 @0x10000320
    }
    // b60 @0x100003b0
    // b69 @0x10000440
    if ((t47 & 0x8) != 0x0) {
      // b80 @0x100004f0
      // b92 @0x100005b0
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t74 = (*(uint8_t*)((uint8_t*)((t73 + t37))));
      // b103 @0x10000660
      t77 = (*(uint8_t*)((uint8_t*)((t73 + 0x1))));
      // b115 @0x10000720
      t81 = (*(uint8_t*)((uint8_t*)((t73 + 0x2))));
      // b128 @0x100007f0
      t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t86 + t37)))) = t74;
      // b138 @0x10000890
      (*(uint8_t*)((uint8_t*)((t86 + 0x1)))) = t77;
      // b150 @0x10000950
      t96 = (*(uint8_t*)((uint8_t*)((t73 + 0x3))));
      // b161 @0x10000a00
      (*(uint8_t*)((uint8_t*)((t86 + 0x2)))) = t81;
      // b171 @0x10000aa0
      t121 = (*(uint8_t*)((uint8_t*)((t73 + 0x4))));
      // b181 @0x10000b40
      t125 = (*(uint8_t*)((uint8_t*)((t73 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t125;
      // b191 @0x10000be0
      (*(uint8_t*)((uint8_t*)((t86 + 0x3)))) = t96;
      // b198 @0x10000c50
      t131 = (*(uint8_t*)((uint8_t*)((t73 + 0x6))));
      // b205 @0x10000cc0
      (*(uint8_t*)((uint8_t*)((t86 + 0x4)))) = t121;
      (*(uint8_t*)((uint8_t*)((t86 + 0x5)))) = t125;
      // b212 @0x10000d30
      t138 = (*(uint8_t*)((uint8_t*)((t73 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t138;
      // b219 @0x10000da0
      (*(uint8_t*)((uint8_t*)((t86 + 0x6)))) = t131;
      // b225 @0x10000e00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73 + 0x8;
      // b230 @0x10000e50
      // b235 @0x10000ea0
      (*(uint8_t*)((uint8_t*)((t86 + 0x7)))) = t138;
      // b240 @0x10000ef0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37 | (t86 + 0x8);
      t0 = t138;
    } else {
      // b81 @0x10000500
    }
    // b93 @0x100005c0
    // b104 @0x10000670
    if ((t47 & 0x4) != 0x0) {
      // b116 @0x10000730
      // b129 @0x10000800
      t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t88 = (*(uint8_t*)((uint8_t*)((t87 + t37))));
      // b139 @0x100008a0
      t92 = (*(uint8_t*)((uint8_t*)((t87 + 0x1))));
      // b151 @0x10000960
      t97 = (*(uint8_t*)((uint8_t*)((t87 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t97;
      // b162 @0x10000a10
      t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t113 + t37)))) = t88;
      // b172 @0x10000ab0
      (*(uint8_t*)((uint8_t*)((t113 + 0x1)))) = t92;
      // b182 @0x10000b50
      t126 = (*(uint8_t*)((uint8_t*)((t87 + 0x3))));
      // b192 @0x10000bf0
      (*(uint8_t*)((uint8_t*)((t113 + 0x2)))) = t97;
      // b199 @0x10000c60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t87 + 0x4;
      // b206 @0x10000cd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t113 + 0x4;
      // b213 @0x10000d40
      (*(uint8_t*)((uint8_t*)((t113 + 0x3)))) = t126;
      // b220 @0x10000db0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37 | (t113 + 0x4);
      t0 = t126;
    } else {
      // b117 @0x10000740
    }
    // b130 @0x10000810
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t47 & 0x2;
    // b140 @0x100008b0
    if ((t47 & 0x2) != 0x0) {
      // b152 @0x10000970
      // b163 @0x10000a20
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t115 = (*(uint8_t*)((uint8_t*)((t114 + t37))));
      // b173 @0x10000ac0
      t122 = (*(uint8_t*)((uint8_t*)((t114 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t122;
      // b183 @0x10000b60
      t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t127 + t37)))) = t115;
      // b193 @0x10000c00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114 + 0x2;
      // b200 @0x10000c70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t127 + 0x2;
      // b207 @0x10000ce0
      (*(uint8_t*)((uint8_t*)((t127 + 0x1)))) = t122;
      // b214 @0x10000d50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37 | (t127 + 0x2);
      t0 = t122;
    } else {
      // b153 @0x10000980
    }
    // b164 @0x10000a30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47 & 0x1;
    // b174 @0x10000ad0
    if ((t47 & 0x1) != 0x0) {
      // b184 @0x10000b70
      t5 = 0x1e5;
L_0x10000a50:
      // b166 @0x10000a50
      _cse25 = __entry_x25 + 0xc8;
      t116 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse25))) + t37))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t116;
      // b176 @0x10000af0
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t123 + t37)))) = t116;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d130;
      t0 = 0xc8;
      t1 = t123;
      t2 = 0x19;
      t3 = 0x273;
      t4 = 0x1b;
      goto L_0x100009b0;
    }
    // b185 @0x10000b80
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d130;
    t1 = 0x4;
    t2 = 0x1a;
    t3 = 0x1a;
    t4 = 0x1;
    t5 = 0x292;
L_0x100009b0:
    // b156 @0x100009b0
    _cse26 = __entry_x25 + 0xf0;
    t98 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xc8;
    t99 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t99;
    _cse28 = __entry_x25 + 0xd8;
    t100 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t100;
    _cse30 = __entry_x25 + 0xe8;
    t101 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t101;
    _cse32 = __entry_x25 + 0xf8;
    t102 = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)((t98 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t98)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((t98 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((t98 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((t98 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t106;
    t107 = (*(uint64_t*)((uint64_t*)((t98 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t107;
    t108 = (*(uint64_t*)((uint64_t*)((t98 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t98 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t108;
    t109 = (*(uint64_t*)((uint64_t*)((t98 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t98 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t109;
    t110 = (*(uint64_t*)((uint64_t*)((t98 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t98 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t110;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t98;
    t111 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
    _cse33 = t102 + 0x10;
    t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1172 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1170)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000260:
      // b39 @0x10000260
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t49 = (*(uint32_t*)((uint32_t*)((t48 + t37))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t49;
      // b45 @0x100002c0
      t51 = (*(uint32_t*)((uint32_t*)((t48 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t51;
      t52 = (*(uint32_t*)((uint32_t*)((t48 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t52;
      // b53 @0x10000340
      t55 = (*(uint32_t*)((uint32_t*)((t48 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t55;
      // b62 @0x100003d0
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t60 + t37)))) = t49;
      // b71 @0x10000460
      (*(uint32_t*)((uint32_t*)((t60 + 0x4)))) = t51;
      (*(uint32_t*)((uint32_t*)((t60 + 0x8)))) = t52;
      // b84 @0x10000530
      (*(uint32_t*)((uint32_t*)((t60 + 0xc)))) = t55;
      // b95 @0x100005e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48 + 0x10;
      // b106 @0x10000690
      _cse34 = __entry_x25 + 0xd0;
      t78 = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t78 - 0x10;
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60 + 0x10;
      // b131 @0x10000820
      if ((t78 - 0x10) <= 0xf) {
        // b141 @0x100008c0
        t0 = 0x17d424;
        goto L_0x10000220;
      } else {
        // b142 @0x100008d0
        continue;
      }
    }
L_0x10000270:
    // b40 @0x10000270
    if ((t46 & 0x8) != 0x0) {
      // b46 @0x100002d0
      // b54 @0x10000350
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t57 = (*(uint32_t*)((uint32_t*)((t56 + t37))));
      // b63 @0x100003e0
      t61 = (*(uint32_t*)((uint32_t*)((t56 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t61;
      // b72 @0x10000470
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t65 + t37)))) = t57;
      // b85 @0x10000540
      (*(uint32_t*)((uint32_t*)((t65 + 0x4)))) = t61;
      // b96 @0x100005f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t65 + 0x8;
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t56 + 0x8;
      t0 = 0x17d424;
    } else {
      // b47 @0x100002e0
    }
    // b55 @0x10000360
    // b64 @0x100003f0
    if ((t46 & 0x4) != 0x0) {
      // b73 @0x10000480
      // b86 @0x10000550
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t69 = (*(uint32_t*)((uint32_t*)((t68 + t37))));
      // b97 @0x10000600
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t75 + t37)))) = t69;
      // b108 @0x100006b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75 + 0x4;
      // b121 @0x10000780
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68 + 0x4;
      t0 = t69;
    } else {
      // b74 @0x10000490
    }
    // b87 @0x10000560
    // b98 @0x10000610
    if ((t46 & 0x2) != 0x0) {
      // b109 @0x100006c0
      // b122 @0x10000790
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t83 = (*(uint8_t*)((uint8_t*)((t82 + t37))));
      // b132 @0x10000830
      t89 = (*(uint8_t*)((uint8_t*)((t82 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t89;
      // b143 @0x100008e0
      t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t93 + t37)))) = t83;
      // b154 @0x10000990
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82 + 0x2;
      // b165 @0x10000a40
      // b175 @0x10000ae0
      (*(uint8_t*)((uint8_t*)((t93 + 0x1)))) = t89;
      // b186 @0x10000b90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37 | (t93 + 0x2);
      t0 = t89;
    } else {
      // b110 @0x100006d0
    }
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t46 & 0x1;
    // b133 @0x10000840
    if ((t46 & 0x1) != 0x0) {
      // b144 @0x100008f0
      // b155 @0x100009a0
      t5 = 0xe;
      goto L_0x10000a50;
    } else {
      // b145 @0x10000900
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d130;
      t1 = 0xd6;
      t2 = 0x1c;
      t3 = 0x1a;
      t4 = 0x1;
      t5 = 0x292;
      goto L_0x100009b0;
    }
  }
  // b24 @0x10000170
  // b27 @0x100001a0
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (0x20 > t42) {
    // b32 @0x100001f0
L_0x10000240:
    // b37 @0x10000240
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    goto L_0x100002a0;
  }
  // b31 @0x100001e0
  // b36 @0x10000230
  if ((t40 & 0x3) != 0x3) {
    // b41 @0x10000280
    // b48 @0x100002f0
    if ((t40 & 0x3) != 0x2) {
      // b56 @0x10000370
      // b65 @0x10000400
      if ((t40 & 0x3) == 0x1) {
        // b75 @0x100004a0
        // b88 @0x10000570
        t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t71 = (*(uint32_t*)((uint32_t*)((t70 + t37))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t71;
        // b99 @0x10000620
        t76 = (*(uint8_t*)((uint8_t*)((t70 + 0x1))));
        // b111 @0x100006e0
        t79 = (*(uint8_t*)((uint8_t*)((t70 + 0x2))));
        // b124 @0x100007b0
        (*(uint8_t*)((uint8_t*)((t40 + t37)))) = (uint8_t)(t71);
        // b134 @0x10000850
        (*(uint8_t*)((uint8_t*)((t40 + 0x1)))) = t76;
        // b146 @0x10000910
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40 + 0x3;
        // b157 @0x100009c0
        (*(uint8_t*)((uint8_t*)((t40 + 0x2)))) = t79;
        // b167 @0x10000a60
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t42 - 0x3;
        // b177 @0x10000b00
        // b187 @0x10000ba0
        // b194 @0x10000c10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t70 + 0x10;
        goto L_0x10000c80;
      }
      // b76 @0x100004b0
      goto L_0x10000240;
    }
    // b57 @0x10000380
    // b66 @0x10000410
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t63 = (*(uint32_t*)((uint32_t*)((t62 + t37))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t63;
    // b77 @0x100004c0
    t66 = (*(uint8_t*)((uint8_t*)((t62 + 0x1))));
    // b89 @0x10000580
    (*(uint8_t*)((uint8_t*)((t40 + t37)))) = (uint8_t)(t63);
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40 + 0x2;
    // b112 @0x100006f0
    (*(uint8_t*)((uint8_t*)((t40 + 0x1)))) = t66;
    // b125 @0x100007c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t42 - 0x2;
    // b135 @0x10000860
    // b147 @0x10000920
    // b158 @0x100009d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62 + 0x10;
    goto L_0x10000a70;
  }
  // b42 @0x10000290
  // b49 @0x10000300
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t54 = (*(uint32_t*)((uint32_t*)((t53 + t37))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t54;
  // b58 @0x10000390
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40 + 0x1;
  // b67 @0x10000420
  (*(uint8_t*)((uint8_t*)((t40 + t37)))) = (uint8_t)(t54);
  // b78 @0x100004d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t42 - 0x1;
  // b90 @0x10000590
  // b101 @0x10000640
  // b113 @0x10000700
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t53 + 0x10;
  goto L_0x100007d0;
}
