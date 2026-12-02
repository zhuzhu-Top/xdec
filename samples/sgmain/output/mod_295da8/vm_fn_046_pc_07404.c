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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t46, t47, t48;
  uint64_t t49, t51, t54, t57, t59, t61, t63, t66, t69, t71, t73, t74;
  uint64_t t76, t79, t83, t85, t87, t88, t91, t94, t99, t100, t101, t102;
  uint64_t t103, t104, t105, t106, t107, t108, t109, t110, t111, t112, t113, t114;
  uint64_t t115, t118, t120, t124, t125, t128, t133, t135, t137, t144, t149, t153;
  uint64_t t155, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint8_t t45, t60, t65, t67, t68, t75, t77, t78, t80, t81, t82, t84;
  uint8_t t89, t90, t92, t93, t96, t97, t98, t116, t117, t121, t122, t123;
  uint8_t t126, t127, t131, t132, t136, t138, t139, t143, t145, t148, t150, t152;
  uint8_t t154;
  uint32_t t50, t52, t53, t55, t56, t58, t62, t64, t70, t72, t86, t95;
  uint32_t t119, t129, t130, t134, t140, t141, t142, t146, t147, t151;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0xb0;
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
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t20 = (*(uint64_t*)((uint64_t*)((t19 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20 + t21;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((t19 + 0x8)))) = t20 + t21;
  // b4 @0x10000030
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201cf10;
  // b5 @0x10000040
  _cse9 = t22 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse9;
  t24 = sub_16e220(__entry_x27, 0x0, _cse9, t22, _cse9, 0x8, t23, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201cf10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f1e30;
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t25 - 0x80;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x18)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x28)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x38)))) = t29;
  _cse11 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse13 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse15 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse17 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6201cf10;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b7 @0x10000060
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38 | t39;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b8 @0x10000070
    // b10 @0x10000090
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b12 @0x100000b0
    if ((t40 & 0x3) == 0x0) {
      // b15 @0x100000e0
      t0 = 0xf;
      goto L_0x100000a0;
    }
    // b14 @0x100000d0
    // b18 @0x10000110
    goto L_0x10000140;
  }
  // b9 @0x10000080
  t0 = 0x13;
L_0x100000a0:
  // b11 @0x100000a0
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b13 @0x100000c0
  if ((t41 & 0x3) == 0x0) {
    // b16 @0x100000f0
    // b19 @0x10000120
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t38 | t42;
    if (0x10 > t42) {
      // b23 @0x10000160
      t0 = 0x10;
L_0x100001b0:
      // b28 @0x100001b0
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      goto L_0x10000200;
    }
    // b22 @0x10000150
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t42 - 0x10;
    goto L_0x100001f0;
    while (true) {
L_0x10000140:
      // b21 @0x10000140
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t45 = (*(uint8_t*)((uint8_t*)((t44 + t38))));
      // b26 @0x10000190
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t38 | t46;
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t44 + 0x1;
      // b37 @0x10000240
      t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t51 + t38)))) = t45;
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51 + 0x1;
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t46 - 0x1;
      // b63 @0x100003e0
      if ((t38 | t46) != 0x1) {
        // b75 @0x100004a0
        // b87 @0x10000560
        // b98 @0x10000610
        if (((t44 + 0x1) & 0x3) == 0x0) {
          // b111 @0x100006e0
          t0 = 0xe0;
          goto L_0x100000a0;
        } else {
          // b112 @0x100006f0
          continue;
        }
      } else {
        // b76 @0x100004b0
        t0 = 0xe0;
        goto L_0x100000a0;
      }
    }
    while (true) {
L_0x10000760:
      // b119 @0x10000760
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t86 = (*(uint32_t*)((uint32_t*)((t85 - 0xc))));
      // b129 @0x10000800
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b141 @0x100008c0
      t95 = (*(uint32_t*)((uint32_t*)((t85 - 0x8))));
      // b152 @0x10000970
      // b162 @0x10000a10
      t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t120 + t38)))) = (uint32_t)((((uint64_t)((t86 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t91) >> 0x8)) & 0xffffffff)));
      // b172 @0x10000ab0
      // b182 @0x10000b50
      t130 = (*(uint32_t*)((uint32_t*)((t85 - 0x4))));
      // b189 @0x10000bc0
      // b196 @0x10000c30
      (*(uint32_t*)((uint32_t*)((t120 + 0x4)))) = (uint32_t)((((uint64_t)((t95 << 0x18)) & 0xffffffff) | ((uint64_t)((t86 >> 0x8)) & 0xffffffff)));
      // b203 @0x10000ca0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t130 << 0x18)) & 0xffffffff;
      // b210 @0x10000d10
      t142 = (*(uint32_t*)((uint32_t*)((t85 + t38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t142;
      // b216 @0x10000d70
      // b221 @0x10000dc0
      (*(uint32_t*)((uint32_t*)((t120 + 0x8)))) = (uint32_t)((((uint64_t)((t130 << 0x18)) & 0xffffffff) | ((uint64_t)((t95 >> 0x8)) & 0xffffffff)));
      // b226 @0x10000e10
      _cse19 = (uint64_t)((t142 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse19;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse19 | ((uint64_t)((t130 >> 0x8)) & 0xffffffff);
      // b231 @0x10000e60
      (*(uint32_t*)((uint32_t*)((t120 + 0xc)))) = (uint32_t)((((uint64_t)((t142 << 0x18)) & 0xffffffff) | ((uint64_t)((t130 >> 0x8)) & 0xffffffff)));
      // b236 @0x10000eb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t120 + 0x10;
      // b240 @0x10000ef0
      _cse20 = __entry_x25 + 0xe8;
      t149 = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t149 - 0x10;
      // b244 @0x10000f30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85 + 0x10;
      // b248 @0x10000f70
      if ((t149 - 0x10) <= 0x12) {
        // b252 @0x10000fb0
        // b257 @0x10001000
        // b261 @0x10001040
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t43 - ((t43 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b265 @0x10001080
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85 + 0x1;
        // b270 @0x100010d0
L_0x10001110:
        // b274 @0x10001110
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t0 = 0x17d424;
        goto L_0x100001d0;
      } else {
        // b253 @0x10000fc0
        continue;
      }
    }
    while (true) {
L_0x10000a00:
      // b161 @0x10000a00
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t119 = (*(uint32_t*)((uint32_t*)((t118 - 0xc))));
      // b171 @0x10000aa0
      t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b181 @0x10000b40
      t129 = (*(uint32_t*)((uint32_t*)((t118 - 0x8))));
      // b188 @0x10000bb0
      // b195 @0x10000c20
      t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t135 + t38)))) = (uint32_t)((((uint64_t)((t119 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t125) >> 0x10)) & 0xffffffff)));
      // b202 @0x10000c90
      // b209 @0x10000d00
      t141 = (*(uint32_t*)((uint32_t*)((t118 - 0x4))));
      // b215 @0x10000d60
      // b220 @0x10000db0
      (*(uint32_t*)((uint32_t*)((t135 + 0x4)))) = (uint32_t)((((uint64_t)((t129 << 0x10)) & 0xffffffff) | ((uint64_t)((t119 >> 0x10)) & 0xffffffff)));
      // b225 @0x10000e00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t141 << 0x10)) & 0xffffffff;
      // b230 @0x10000e50
      t147 = (*(uint32_t*)((uint32_t*)((t118 + t38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t147;
      // b235 @0x10000ea0
      // b239 @0x10000ee0
      (*(uint32_t*)((uint32_t*)((t135 + 0x8)))) = (uint32_t)((((uint64_t)((t141 << 0x10)) & 0xffffffff) | ((uint64_t)((t129 >> 0x10)) & 0xffffffff)));
      // b243 @0x10000f20
      _cse21 = (uint64_t)((t147 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse21;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse21 | ((uint64_t)((t141 >> 0x10)) & 0xffffffff);
      // b247 @0x10000f60
      (*(uint32_t*)((uint32_t*)((t135 + 0xc)))) = (uint32_t)((((uint64_t)((t147 << 0x10)) & 0xffffffff) | ((uint64_t)((t141 >> 0x10)) & 0xffffffff)));
      // b251 @0x10000fa0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t135 + 0x10;
      // b256 @0x10000ff0
      _cse22 = __entry_x25 + 0xe8;
      t153 = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)(_cse22))) = t153 - 0x10;
      // b260 @0x10001030
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t118 + 0x10;
      // b264 @0x10001070
      if ((t153 - 0x10) <= 0x11) {
        // b268 @0x100010b0
        // b273 @0x10001100
        // b277 @0x10001140
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t43 - ((t43 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b280 @0x10001170
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t118 + 0x2;
        goto L_0x10001110;
      } else {
        // b269 @0x100010c0
        continue;
      }
    }
    while (true) {
L_0x10000c10:
      // b194 @0x10000c10
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t134 = (*(uint32_t*)((uint32_t*)((t133 - 0xc))));
      // b201 @0x10000c80
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b208 @0x10000cf0
      t140 = (*(uint32_t*)((uint32_t*)((t133 - 0x8))));
      // b214 @0x10000d50
      // b219 @0x10000da0
      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t144 + t38)))) = (uint32_t)((((uint64_t)((t134 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t137) >> 0x18)) & 0xffffffff)));
      // b224 @0x10000df0
      // b229 @0x10000e40
      t146 = (*(uint32_t*)((uint32_t*)((t133 - 0x4))));
      // b234 @0x10000e90
      // b238 @0x10000ed0
      (*(uint32_t*)((uint32_t*)((t144 + 0x4)))) = (uint32_t)((((uint64_t)((t140 << 0x8)) & 0xffffffff) | ((uint64_t)((t134 >> 0x18)) & 0xffffffff)));
      // b242 @0x10000f10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t146 << 0x8)) & 0xffffffff;
      // b246 @0x10000f50
      t151 = (*(uint32_t*)((uint32_t*)((t133 + t38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t151;
      // b250 @0x10000f90
      // b255 @0x10000fe0
      (*(uint32_t*)((uint32_t*)((t144 + 0x8)))) = (uint32_t)((((uint64_t)((t146 << 0x8)) & 0xffffffff) | ((uint64_t)((t140 >> 0x18)) & 0xffffffff)));
      // b259 @0x10001020
      _cse23 = (uint64_t)((t151 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse23;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse23 | ((uint64_t)((t146 >> 0x18)) & 0xffffffff);
      // b263 @0x10001060
      (*(uint32_t*)((uint32_t*)((t144 + 0xc)))) = (uint32_t)((((uint64_t)((t151 << 0x8)) & 0xffffffff) | ((uint64_t)((t146 >> 0x18)) & 0xffffffff)));
      // b267 @0x100010a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t144 + 0x10;
      // b272 @0x100010f0
      _cse24 = __entry_x25 + 0xe8;
      t155 = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t155 - 0x10;
      // b276 @0x10001130
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t133 + 0x10;
      // b279 @0x10001160
      if ((t155 - 0x10) <= 0x10) {
        // b281 @0x10001180
        // b283 @0x100011a0
        // b284 @0x100011b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t43 - ((t43 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b285 @0x100011c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t133 + 0x3;
        // b286 @0x100011d0
        goto L_0x10001110;
      } else {
        // b282 @0x10001190
        continue;
      }
    }
L_0x10000230:
    // b36 @0x10000230
    if ((t48 & 0x10) != 0x0) {
      // b43 @0x100002a0
      // b52 @0x10000330
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t60 = (*(uint8_t*)((uint8_t*)((t59 + t38))));
      // b61 @0x100003c0
      t65 = (*(uint8_t*)((uint8_t*)((t59 + 0x1))));
      // b72 @0x10000470
      t68 = (*(uint8_t*)((uint8_t*)((t59 + 0x2))));
      // b84 @0x10000530
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t73 + t38)))) = t60;
      // b95 @0x100005e0
      (*(uint8_t*)((uint8_t*)((t73 + 0x1)))) = t65;
      // b107 @0x100006a0
      t81 = (*(uint8_t*)((uint8_t*)((t59 + 0x3))));
      // b120 @0x10000770
      (*(uint8_t*)((uint8_t*)((t73 + 0x2)))) = t68;
      // b130 @0x10000810
      t92 = (*(uint8_t*)((uint8_t*)((t59 + 0x4))));
      // b142 @0x100008d0
      t96 = (*(uint8_t*)((uint8_t*)((t59 + 0x5))));
      // b153 @0x10000980
      (*(uint8_t*)((uint8_t*)((t73 + 0x3)))) = t81;
      // b163 @0x10000a20
      t121 = (*(uint8_t*)((uint8_t*)((t59 + 0x6))));
      // b173 @0x10000ac0
      (*(uint8_t*)((uint8_t*)((t73 + 0x4)))) = t92;
      (*(uint8_t*)((uint8_t*)((t73 + 0x5)))) = t96;
      // b183 @0x10000b60
      t131 = (*(uint8_t*)((uint8_t*)((t59 + 0x7))));
      // b190 @0x10000bd0
      (*(uint8_t*)((uint8_t*)((t73 + 0x6)))) = t121;
      // b197 @0x10000c40
      t136 = (*(uint8_t*)((uint8_t*)((t59 + 0x8))));
      // b204 @0x10000cb0
      t138 = (*(uint8_t*)((uint8_t*)((t59 + 0x9))));
      // b211 @0x10000d20
      (*(uint8_t*)((uint8_t*)((t73 + 0x7)))) = t131;
      // b217 @0x10000d80
      t143 = (*(uint8_t*)((uint8_t*)((t59 + 0xa))));
      // b222 @0x10000dd0
      (*(uint8_t*)((uint8_t*)((t73 + 0x8)))) = t136;
      (*(uint8_t*)((uint8_t*)((t73 + 0x9)))) = t138;
      // b227 @0x10000e20
      t145 = (*(uint8_t*)((uint8_t*)((t59 + 0xb))));
      // b232 @0x10000e70
      (*(uint8_t*)((uint8_t*)((t73 + 0xa)))) = t143;
      // b237 @0x10000ec0
      t148 = (*(uint8_t*)((uint8_t*)((t59 + 0xc))));
      // b241 @0x10000f00
      t150 = (*(uint8_t*)((uint8_t*)((t59 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t150;
      // b245 @0x10000f40
      (*(uint8_t*)((uint8_t*)((t73 + 0xb)))) = t145;
      // b249 @0x10000f80
      t152 = (*(uint8_t*)((uint8_t*)((t59 + 0xe))));
      // b254 @0x10000fd0
      (*(uint8_t*)((uint8_t*)((t73 + 0xc)))) = t148;
      (*(uint8_t*)((uint8_t*)((t73 + 0xd)))) = t150;
      // b258 @0x10001010
      t154 = (*(uint8_t*)((uint8_t*)((t59 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t154;
      // b262 @0x10001050
      (*(uint8_t*)((uint8_t*)((t73 + 0xe)))) = t152;
      // b266 @0x10001090
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59 + 0x10;
      // b271 @0x100010e0
      // b275 @0x10001120
      (*(uint8_t*)((uint8_t*)((t73 + 0xf)))) = t154;
      // b278 @0x10001150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38 | (t73 + 0x10);
      t0 = t154;
    } else {
      // b44 @0x100002b0
    }
    // b53 @0x10000340
    // b62 @0x100003d0
    if ((t48 & 0x8) != 0x0) {
      // b73 @0x10000480
      // b85 @0x10000540
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t75 = (*(uint8_t*)((uint8_t*)((t74 + t38))));
      // b96 @0x100005f0
      t78 = (*(uint8_t*)((uint8_t*)((t74 + 0x1))));
      // b108 @0x100006b0
      t82 = (*(uint8_t*)((uint8_t*)((t74 + 0x2))));
      // b121 @0x10000780
      t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t87 + t38)))) = t75;
      // b131 @0x10000820
      (*(uint8_t*)((uint8_t*)((t87 + 0x1)))) = t78;
      // b143 @0x100008e0
      t97 = (*(uint8_t*)((uint8_t*)((t74 + 0x3))));
      // b154 @0x10000990
      (*(uint8_t*)((uint8_t*)((t87 + 0x2)))) = t82;
      // b164 @0x10000a30
      t122 = (*(uint8_t*)((uint8_t*)((t74 + 0x4))));
      // b174 @0x10000ad0
      t126 = (*(uint8_t*)((uint8_t*)((t74 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t126;
      // b184 @0x10000b70
      (*(uint8_t*)((uint8_t*)((t87 + 0x3)))) = t97;
      // b191 @0x10000be0
      t132 = (*(uint8_t*)((uint8_t*)((t74 + 0x6))));
      // b198 @0x10000c50
      (*(uint8_t*)((uint8_t*)((t87 + 0x4)))) = t122;
      (*(uint8_t*)((uint8_t*)((t87 + 0x5)))) = t126;
      // b205 @0x10000cc0
      t139 = (*(uint8_t*)((uint8_t*)((t74 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t139;
      // b212 @0x10000d30
      (*(uint8_t*)((uint8_t*)((t87 + 0x6)))) = t132;
      // b218 @0x10000d90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t74 + 0x8;
      // b223 @0x10000de0
      // b228 @0x10000e30
      (*(uint8_t*)((uint8_t*)((t87 + 0x7)))) = t139;
      // b233 @0x10000e80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38 | (t87 + 0x8);
      t0 = t139;
    } else {
      // b74 @0x10000490
    }
    // b86 @0x10000550
    // b97 @0x10000600
    if ((t48 & 0x4) != 0x0) {
      // b109 @0x100006c0
      // b122 @0x10000790
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t89 = (*(uint8_t*)((uint8_t*)((t88 + t38))));
      // b132 @0x10000830
      t93 = (*(uint8_t*)((uint8_t*)((t88 + 0x1))));
      // b144 @0x100008f0
      t98 = (*(uint8_t*)((uint8_t*)((t88 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t98;
      // b155 @0x100009a0
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t114 + t38)))) = t89;
      // b165 @0x10000a40
      (*(uint8_t*)((uint8_t*)((t114 + 0x1)))) = t93;
      // b175 @0x10000ae0
      t127 = (*(uint8_t*)((uint8_t*)((t88 + 0x3))));
      // b185 @0x10000b80
      (*(uint8_t*)((uint8_t*)((t114 + 0x2)))) = t98;
      // b192 @0x10000bf0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88 + 0x4;
      // b199 @0x10000c60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t114 + 0x4;
      // b206 @0x10000cd0
      (*(uint8_t*)((uint8_t*)((t114 + 0x3)))) = t127;
      // b213 @0x10000d40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38 | (t114 + 0x4);
      t0 = t127;
    } else {
      // b110 @0x100006d0
    }
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t48 & 0x2;
    // b133 @0x10000840
    if ((t48 & 0x2) != 0x0) {
      // b145 @0x10000900
      // b156 @0x100009b0
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t116 = (*(uint8_t*)((uint8_t*)((t115 + t38))));
      // b166 @0x10000a50
      t123 = (*(uint8_t*)((uint8_t*)((t115 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t123;
      // b176 @0x10000af0
      t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t128 + t38)))) = t116;
      // b186 @0x10000b90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t115 + 0x2;
      // b193 @0x10000c00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t128 + 0x2;
      // b200 @0x10000c70
      (*(uint8_t*)((uint8_t*)((t128 + 0x1)))) = t123;
      // b207 @0x10000ce0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38 | (t128 + 0x2);
      t0 = t123;
    } else {
      // b146 @0x10000910
    }
    // b157 @0x100009c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t48 & 0x1;
    // b167 @0x10000a60
    if ((t48 & 0x1) != 0x0) {
      // b177 @0x10000b00
      t5 = 0x1e5;
L_0x100009e0:
      // b159 @0x100009e0
      _cse25 = __entry_x25 + 0xc8;
      t117 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse25))) + t38))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t117;
      // b169 @0x10000a80
      t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t124 + t38)))) = t117;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f2fc0;
      t0 = 0xc8;
      t1 = t124;
      t2 = 0x19;
      t3 = 0x273;
      t4 = 0x1b;
      goto L_0x10000940;
    }
    // b178 @0x10000b10
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f2fc0;
    t1 = 0x4;
    t2 = 0x1a;
    t3 = 0x1a;
    t4 = 0x1;
    t5 = 0x292;
L_0x10000940:
    // b149 @0x10000940
    _cse26 = __entry_x25 + 0xf0;
    t99 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xc8;
    t100 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t100;
    _cse28 = __entry_x25 + 0xd8;
    t101 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t101;
    _cse30 = __entry_x25 + 0xe8;
    t102 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t102;
    _cse32 = __entry_x25 + 0xf8;
    t103 = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((t99 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t99)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((t99 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((t99 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t106;
    t107 = (*(uint64_t*)((uint64_t*)((t99 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t107;
    t108 = (*(uint64_t*)((uint64_t*)((t99 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t108;
    t109 = (*(uint64_t*)((uint64_t*)((t99 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t99 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t109;
    t110 = (*(uint64_t*)((uint64_t*)((t99 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t99 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t110;
    t111 = (*(uint64_t*)((uint64_t*)((t99 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t99 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t111;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t99;
    t112 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
    _cse33 = t103 + 0x10;
    t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1104 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1102)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x100001f0:
      // b32 @0x100001f0
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t50 = (*(uint32_t*)((uint32_t*)((t49 + t38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t50;
      // b38 @0x10000250
      t52 = (*(uint32_t*)((uint32_t*)((t49 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t52;
      t53 = (*(uint32_t*)((uint32_t*)((t49 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t53;
      // b46 @0x100002d0
      t56 = (*(uint32_t*)((uint32_t*)((t49 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t56;
      // b55 @0x10000360
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t61 + t38)))) = t50;
      // b64 @0x100003f0
      (*(uint32_t*)((uint32_t*)((t61 + 0x4)))) = t52;
      (*(uint32_t*)((uint32_t*)((t61 + 0x8)))) = t53;
      // b77 @0x100004c0
      (*(uint32_t*)((uint32_t*)((t61 + 0xc)))) = t56;
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49 + 0x10;
      // b99 @0x10000620
      _cse34 = __entry_x25 + 0xd0;
      t79 = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t79 - 0x10;
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61 + 0x10;
      // b124 @0x100007b0
      if ((t79 - 0x10) <= 0xf) {
        // b134 @0x10000850
        t0 = 0x17d424;
        goto L_0x100001b0;
      } else {
        // b135 @0x10000860
        continue;
      }
    }
L_0x10000200:
    // b33 @0x10000200
    if ((t47 & 0x8) != 0x0) {
      // b39 @0x10000260
      // b47 @0x100002e0
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t58 = (*(uint32_t*)((uint32_t*)((t57 + t38))));
      // b56 @0x10000370
      t62 = (*(uint32_t*)((uint32_t*)((t57 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t62;
      // b65 @0x10000400
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t66 + t38)))) = t58;
      // b78 @0x100004d0
      (*(uint32_t*)((uint32_t*)((t66 + 0x4)))) = t62;
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t66 + 0x8;
      // b100 @0x10000630
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57 + 0x8;
      t0 = 0x17d424;
    } else {
      // b40 @0x10000270
    }
    // b48 @0x100002f0
    // b57 @0x10000380
    if ((t47 & 0x4) != 0x0) {
      // b66 @0x10000410
      // b79 @0x100004e0
      t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t70 = (*(uint32_t*)((uint32_t*)((t69 + t38))));
      // b90 @0x10000590
      t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t76 + t38)))) = t70;
      // b101 @0x10000640
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76 + 0x4;
      // b114 @0x10000710
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69 + 0x4;
      t0 = t70;
    } else {
      // b67 @0x10000420
    }
    // b80 @0x100004f0
    // b91 @0x100005a0
    if ((t47 & 0x2) != 0x0) {
      // b102 @0x10000650
      // b115 @0x10000720
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t84 = (*(uint8_t*)((uint8_t*)((t83 + t38))));
      // b125 @0x100007c0
      t90 = (*(uint8_t*)((uint8_t*)((t83 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t90;
      // b136 @0x10000870
      t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t94 + t38)))) = t84;
      // b147 @0x10000920
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83 + 0x2;
      // b158 @0x100009d0
      // b168 @0x10000a70
      (*(uint8_t*)((uint8_t*)((t94 + 0x1)))) = t90;
      // b179 @0x10000b20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38 | (t94 + 0x2);
      t0 = t90;
    } else {
      // b103 @0x10000660
    }
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47 & 0x1;
    // b126 @0x100007d0
    if ((t47 & 0x1) != 0x0) {
      // b137 @0x10000880
      // b148 @0x10000930
      t5 = 0xe;
      goto L_0x100009e0;
    } else {
      // b138 @0x10000890
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f2fc0;
      t1 = 0xd6;
      t2 = 0x1c;
      t3 = 0x1a;
      t4 = 0x1;
      t5 = 0x292;
      goto L_0x10000940;
    }
  }
  // b17 @0x10000100
  // b20 @0x10000130
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (0x20 > t43) {
    // b25 @0x10000180
L_0x100001d0:
    // b30 @0x100001d0
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    goto L_0x10000230;
  }
  // b24 @0x10000170
  // b29 @0x100001c0
  if ((t41 & 0x3) != 0x3) {
    // b34 @0x10000210
    // b41 @0x10000280
    if ((t41 & 0x3) != 0x2) {
      // b49 @0x10000300
      // b58 @0x10000390
      if ((t41 & 0x3) == 0x1) {
        // b68 @0x10000430
        // b81 @0x10000500
        t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t72 = (*(uint32_t*)((uint32_t*)((t71 + t38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t72;
        // b92 @0x100005b0
        t77 = (*(uint8_t*)((uint8_t*)((t71 + 0x1))));
        // b104 @0x10000670
        t80 = (*(uint8_t*)((uint8_t*)((t71 + 0x2))));
        // b117 @0x10000740
        (*(uint8_t*)((uint8_t*)((t41 + t38)))) = (uint8_t)(t72);
        // b127 @0x100007e0
        (*(uint8_t*)((uint8_t*)((t41 + 0x1)))) = t77;
        // b139 @0x100008a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t41 + 0x3;
        // b150 @0x10000950
        (*(uint8_t*)((uint8_t*)((t41 + 0x2)))) = t80;
        // b160 @0x100009f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t43 - 0x3;
        // b170 @0x10000a90
        // b180 @0x10000b30
        // b187 @0x10000ba0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t71 + 0x10;
        goto L_0x10000c10;
      }
      // b69 @0x10000440
      goto L_0x100001d0;
    }
    // b50 @0x10000310
    // b59 @0x100003a0
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t64 = (*(uint32_t*)((uint32_t*)((t63 + t38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t64;
    // b70 @0x10000450
    t67 = (*(uint8_t*)((uint8_t*)((t63 + 0x1))));
    // b82 @0x10000510
    (*(uint8_t*)((uint8_t*)((t41 + t38)))) = (uint8_t)(t64);
    // b93 @0x100005c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t41 + 0x2;
    // b105 @0x10000680
    (*(uint8_t*)((uint8_t*)((t41 + 0x1)))) = t67;
    // b118 @0x10000750
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t43 - 0x2;
    // b128 @0x100007f0
    // b140 @0x100008b0
    // b151 @0x10000960
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63 + 0x10;
    goto L_0x10000a00;
  }
  // b35 @0x10000220
  // b42 @0x10000290
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t55 = (*(uint32_t*)((uint32_t*)((t54 + t38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t55;
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t41 + 0x1;
  // b60 @0x100003b0
  (*(uint8_t*)((uint8_t*)((t41 + t38)))) = (uint8_t)(t55);
  // b71 @0x10000460
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t43 - 0x1;
  // b83 @0x10000520
  // b94 @0x100005d0
  // b106 @0x10000690
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t54 + 0x10;
  goto L_0x10000760;
}
