#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t27, t28, t29, t30, t32, t35, t38, t40, t42, t44;
  uint64_t t47, t50, t52, t54, t55, t57, t60, t64, t66, t68, t69, t72;
  uint64_t t75, t80, t81, t82, t83, t84, t85, t86, t87, t88, t89, t90;
  uint64_t t91, t92, t93, t94, t95, t96, t99, t101, t105, t106, t109, t114;
  uint64_t t116, t118, t125, t130, t134, t136, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint8_t t26, t41, t46, t48, t49, t56, t58, t59, t61, t62, t63, t65;
  uint8_t t70, t71, t73, t74, t77, t78, t79, t97, t98, t102, t103, t104;
  uint8_t t107, t108, t112, t113, t117, t119, t120, t124, t126, t129, t131, t133;
  uint8_t t135;
  uint32_t t31, t33, t34, t36, t37, t39, t43, t45, t51, t53, t67, t76;
  uint32_t t100, t110, t111, t115, t121, t122, t123, t127, t128, t132;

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
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19 | t20;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b2 @0x10000010
    // b4 @0x10000030
    t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b6 @0x10000050
    if ((t21 & 0x3) == 0x0) {
      // b9 @0x10000080
      t0 = 0xf;
      goto L_0x10000040;
    }
    // b8 @0x10000070
    // b12 @0x100000b0
    goto L_0x100000e0;
  }
  // b3 @0x10000020
  t0 = 0x13;
L_0x10000040:
  // b5 @0x10000040
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b7 @0x10000060
  if ((t22 & 0x3) == 0x0) {
    // b10 @0x10000090
    // b13 @0x100000c0
    t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t19 | t23;
    if (0x10 > t23) {
      // b17 @0x10000100
      t0 = 0x10;
L_0x10000150:
      // b22 @0x10000150
      t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      goto L_0x100001a0;
    }
    // b16 @0x100000f0
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t23 - 0x10;
    goto L_0x10000190;
    while (true) {
L_0x100000e0:
      // b15 @0x100000e0
      t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t26 = (*(uint8_t*)((uint8_t*)((t25 + t19))));
      // b20 @0x10000130
      t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t19 | t27;
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t25 + 0x1;
      // b31 @0x100001e0
      t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t32 + t19)))) = t26;
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t32 + 0x1;
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t27 - 0x1;
      // b57 @0x10000380
      if ((t19 | t27) != 0x1) {
        // b69 @0x10000440
        // b81 @0x10000500
        // b92 @0x100005b0
        if (((t25 + 0x1) & 0x3) == 0x0) {
          // b105 @0x10000680
          t0 = 0xe0;
          goto L_0x10000040;
        } else {
          // b106 @0x10000690
          continue;
        }
      } else {
        // b70 @0x10000450
        t0 = 0xe0;
        goto L_0x10000040;
      }
    }
    while (true) {
L_0x10000700:
      // b113 @0x10000700
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t67 = (*(uint32_t*)((uint32_t*)((t66 - 0xc))));
      // b123 @0x100007a0
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b135 @0x10000860
      t76 = (*(uint32_t*)((uint32_t*)((t66 - 0x8))));
      // b146 @0x10000910
      // b156 @0x100009b0
      t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t101 + t19)))) = (uint32_t)((((uint64_t)((t67 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t72) >> 0x8)) & 0xffffffff)));
      // b166 @0x10000a50
      // b176 @0x10000af0
      t111 = (*(uint32_t*)((uint32_t*)((t66 - 0x4))));
      // b183 @0x10000b60
      // b190 @0x10000bd0
      (*(uint32_t*)((uint32_t*)((t101 + 0x4)))) = (uint32_t)((((uint64_t)((t76 << 0x18)) & 0xffffffff) | ((uint64_t)((t67 >> 0x8)) & 0xffffffff)));
      // b197 @0x10000c40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t111 << 0x18)) & 0xffffffff;
      // b204 @0x10000cb0
      t123 = (*(uint32_t*)((uint32_t*)((t66 + t19))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t123;
      // b210 @0x10000d10
      // b215 @0x10000d60
      (*(uint32_t*)((uint32_t*)((t101 + 0x8)))) = (uint32_t)((((uint64_t)((t111 << 0x18)) & 0xffffffff) | ((uint64_t)((t76 >> 0x8)) & 0xffffffff)));
      // b220 @0x10000db0
      _cse9 = (uint64_t)((t123 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse9;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse9 | ((uint64_t)((t111 >> 0x8)) & 0xffffffff);
      // b225 @0x10000e00
      (*(uint32_t*)((uint32_t*)((t101 + 0xc)))) = (uint32_t)((((uint64_t)((t123 << 0x18)) & 0xffffffff) | ((uint64_t)((t111 >> 0x8)) & 0xffffffff)));
      // b230 @0x10000e50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t101 + 0x10;
      // b234 @0x10000e90
      _cse10 = __entry_x25 + 0xe8;
      t130 = (*(uint64_t*)((uint64_t*)(_cse10)));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t130 - 0x10;
      // b238 @0x10000ed0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66 + 0x10;
      // b242 @0x10000f10
      if ((t130 - 0x10) <= 0x12) {
        // b246 @0x10000f50
        // b251 @0x10000fa0
        // b255 @0x10000fe0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t24 - ((t24 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b259 @0x10001020
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66 + 0x1;
        // b264 @0x10001070
L_0x100010b0:
        // b268 @0x100010b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t0 = 0x17d424;
        goto L_0x10000170;
      } else {
        // b247 @0x10000f60
        continue;
      }
    }
    while (true) {
L_0x100009a0:
      // b155 @0x100009a0
      t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t100 = (*(uint32_t*)((uint32_t*)((t99 - 0xc))));
      // b165 @0x10000a40
      t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b175 @0x10000ae0
      t110 = (*(uint32_t*)((uint32_t*)((t99 - 0x8))));
      // b182 @0x10000b50
      // b189 @0x10000bc0
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t116 + t19)))) = (uint32_t)((((uint64_t)((t100 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t106) >> 0x10)) & 0xffffffff)));
      // b196 @0x10000c30
      // b203 @0x10000ca0
      t122 = (*(uint32_t*)((uint32_t*)((t99 - 0x4))));
      // b209 @0x10000d00
      // b214 @0x10000d50
      (*(uint32_t*)((uint32_t*)((t116 + 0x4)))) = (uint32_t)((((uint64_t)((t110 << 0x10)) & 0xffffffff) | ((uint64_t)((t100 >> 0x10)) & 0xffffffff)));
      // b219 @0x10000da0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t122 << 0x10)) & 0xffffffff;
      // b224 @0x10000df0
      t128 = (*(uint32_t*)((uint32_t*)((t99 + t19))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t128;
      // b229 @0x10000e40
      // b233 @0x10000e80
      (*(uint32_t*)((uint32_t*)((t116 + 0x8)))) = (uint32_t)((((uint64_t)((t122 << 0x10)) & 0xffffffff) | ((uint64_t)((t110 >> 0x10)) & 0xffffffff)));
      // b237 @0x10000ec0
      _cse11 = (uint64_t)((t128 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse11;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse11 | ((uint64_t)((t122 >> 0x10)) & 0xffffffff);
      // b241 @0x10000f00
      (*(uint32_t*)((uint32_t*)((t116 + 0xc)))) = (uint32_t)((((uint64_t)((t128 << 0x10)) & 0xffffffff) | ((uint64_t)((t122 >> 0x10)) & 0xffffffff)));
      // b245 @0x10000f40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t116 + 0x10;
      // b250 @0x10000f90
      _cse12 = __entry_x25 + 0xe8;
      t134 = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t134 - 0x10;
      // b254 @0x10000fd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99 + 0x10;
      // b258 @0x10001010
      if ((t134 - 0x10) <= 0x11) {
        // b262 @0x10001050
        // b267 @0x100010a0
        // b271 @0x100010e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t24 - ((t24 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b274 @0x10001110
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99 + 0x2;
        goto L_0x100010b0;
      } else {
        // b263 @0x10001060
        continue;
      }
    }
    while (true) {
L_0x10000bb0:
      // b188 @0x10000bb0
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t115 = (*(uint32_t*)((uint32_t*)((t114 - 0xc))));
      // b195 @0x10000c20
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b202 @0x10000c90
      t121 = (*(uint32_t*)((uint32_t*)((t114 - 0x8))));
      // b208 @0x10000cf0
      // b213 @0x10000d40
      t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t125 + t19)))) = (uint32_t)((((uint64_t)((t115 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t118) >> 0x18)) & 0xffffffff)));
      // b218 @0x10000d90
      // b223 @0x10000de0
      t127 = (*(uint32_t*)((uint32_t*)((t114 - 0x4))));
      // b228 @0x10000e30
      // b232 @0x10000e70
      (*(uint32_t*)((uint32_t*)((t125 + 0x4)))) = (uint32_t)((((uint64_t)((t121 << 0x8)) & 0xffffffff) | ((uint64_t)((t115 >> 0x18)) & 0xffffffff)));
      // b236 @0x10000eb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t127 << 0x8)) & 0xffffffff;
      // b240 @0x10000ef0
      t132 = (*(uint32_t*)((uint32_t*)((t114 + t19))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t132;
      // b244 @0x10000f30
      // b249 @0x10000f80
      (*(uint32_t*)((uint32_t*)((t125 + 0x8)))) = (uint32_t)((((uint64_t)((t127 << 0x8)) & 0xffffffff) | ((uint64_t)((t121 >> 0x18)) & 0xffffffff)));
      // b253 @0x10000fc0
      _cse13 = (uint64_t)((t132 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse13;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse13 | ((uint64_t)((t127 >> 0x18)) & 0xffffffff);
      // b257 @0x10001000
      (*(uint32_t*)((uint32_t*)((t125 + 0xc)))) = (uint32_t)((((uint64_t)((t132 << 0x8)) & 0xffffffff) | ((uint64_t)((t127 >> 0x18)) & 0xffffffff)));
      // b261 @0x10001040
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t125 + 0x10;
      // b266 @0x10001090
      _cse14 = __entry_x25 + 0xe8;
      t136 = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t136 - 0x10;
      // b270 @0x100010d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114 + 0x10;
      // b273 @0x10001100
      if ((t136 - 0x10) <= 0x10) {
        // b275 @0x10001120
        // b277 @0x10001140
        // b278 @0x10001150
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t24 - ((t24 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b279 @0x10001160
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114 + 0x3;
        // b280 @0x10001170
        goto L_0x100010b0;
      } else {
        // b276 @0x10001130
        continue;
      }
    }
L_0x100001d0:
    // b30 @0x100001d0
    if ((t29 & 0x10) != 0x0) {
      // b37 @0x10000240
      // b46 @0x100002d0
      t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t41 = (*(uint8_t*)((uint8_t*)((t40 + t19))));
      // b55 @0x10000360
      t46 = (*(uint8_t*)((uint8_t*)((t40 + 0x1))));
      // b66 @0x10000410
      t49 = (*(uint8_t*)((uint8_t*)((t40 + 0x2))));
      // b78 @0x100004d0
      t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t54 + t19)))) = t41;
      // b89 @0x10000580
      (*(uint8_t*)((uint8_t*)((t54 + 0x1)))) = t46;
      // b101 @0x10000640
      t62 = (*(uint8_t*)((uint8_t*)((t40 + 0x3))));
      // b114 @0x10000710
      (*(uint8_t*)((uint8_t*)((t54 + 0x2)))) = t49;
      // b124 @0x100007b0
      t73 = (*(uint8_t*)((uint8_t*)((t40 + 0x4))));
      // b136 @0x10000870
      t77 = (*(uint8_t*)((uint8_t*)((t40 + 0x5))));
      // b147 @0x10000920
      (*(uint8_t*)((uint8_t*)((t54 + 0x3)))) = t62;
      // b157 @0x100009c0
      t102 = (*(uint8_t*)((uint8_t*)((t40 + 0x6))));
      // b167 @0x10000a60
      (*(uint8_t*)((uint8_t*)((t54 + 0x4)))) = t73;
      (*(uint8_t*)((uint8_t*)((t54 + 0x5)))) = t77;
      // b177 @0x10000b00
      t112 = (*(uint8_t*)((uint8_t*)((t40 + 0x7))));
      // b184 @0x10000b70
      (*(uint8_t*)((uint8_t*)((t54 + 0x6)))) = t102;
      // b191 @0x10000be0
      t117 = (*(uint8_t*)((uint8_t*)((t40 + 0x8))));
      // b198 @0x10000c50
      t119 = (*(uint8_t*)((uint8_t*)((t40 + 0x9))));
      // b205 @0x10000cc0
      (*(uint8_t*)((uint8_t*)((t54 + 0x7)))) = t112;
      // b211 @0x10000d20
      t124 = (*(uint8_t*)((uint8_t*)((t40 + 0xa))));
      // b216 @0x10000d70
      (*(uint8_t*)((uint8_t*)((t54 + 0x8)))) = t117;
      (*(uint8_t*)((uint8_t*)((t54 + 0x9)))) = t119;
      // b221 @0x10000dc0
      t126 = (*(uint8_t*)((uint8_t*)((t40 + 0xb))));
      // b226 @0x10000e10
      (*(uint8_t*)((uint8_t*)((t54 + 0xa)))) = t124;
      // b231 @0x10000e60
      t129 = (*(uint8_t*)((uint8_t*)((t40 + 0xc))));
      // b235 @0x10000ea0
      t131 = (*(uint8_t*)((uint8_t*)((t40 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t131;
      // b239 @0x10000ee0
      (*(uint8_t*)((uint8_t*)((t54 + 0xb)))) = t126;
      // b243 @0x10000f20
      t133 = (*(uint8_t*)((uint8_t*)((t40 + 0xe))));
      // b248 @0x10000f70
      (*(uint8_t*)((uint8_t*)((t54 + 0xc)))) = t129;
      (*(uint8_t*)((uint8_t*)((t54 + 0xd)))) = t131;
      // b252 @0x10000fb0
      t135 = (*(uint8_t*)((uint8_t*)((t40 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t135;
      // b256 @0x10000ff0
      (*(uint8_t*)((uint8_t*)((t54 + 0xe)))) = t133;
      // b260 @0x10001030
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t40 + 0x10;
      // b265 @0x10001080
      // b269 @0x100010c0
      (*(uint8_t*)((uint8_t*)((t54 + 0xf)))) = t135;
      // b272 @0x100010f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19 | (t54 + 0x10);
      t0 = t135;
    } else {
      // b38 @0x10000250
    }
    // b47 @0x100002e0
    // b56 @0x10000370
    if ((t29 & 0x8) != 0x0) {
      // b67 @0x10000420
      // b79 @0x100004e0
      t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t56 = (*(uint8_t*)((uint8_t*)((t55 + t19))));
      // b90 @0x10000590
      t59 = (*(uint8_t*)((uint8_t*)((t55 + 0x1))));
      // b102 @0x10000650
      t63 = (*(uint8_t*)((uint8_t*)((t55 + 0x2))));
      // b115 @0x10000720
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t68 + t19)))) = t56;
      // b125 @0x100007c0
      (*(uint8_t*)((uint8_t*)((t68 + 0x1)))) = t59;
      // b137 @0x10000880
      t78 = (*(uint8_t*)((uint8_t*)((t55 + 0x3))));
      // b148 @0x10000930
      (*(uint8_t*)((uint8_t*)((t68 + 0x2)))) = t63;
      // b158 @0x100009d0
      t103 = (*(uint8_t*)((uint8_t*)((t55 + 0x4))));
      // b168 @0x10000a70
      t107 = (*(uint8_t*)((uint8_t*)((t55 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t107;
      // b178 @0x10000b10
      (*(uint8_t*)((uint8_t*)((t68 + 0x3)))) = t78;
      // b185 @0x10000b80
      t113 = (*(uint8_t*)((uint8_t*)((t55 + 0x6))));
      // b192 @0x10000bf0
      (*(uint8_t*)((uint8_t*)((t68 + 0x4)))) = t103;
      (*(uint8_t*)((uint8_t*)((t68 + 0x5)))) = t107;
      // b199 @0x10000c60
      t120 = (*(uint8_t*)((uint8_t*)((t55 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t120;
      // b206 @0x10000cd0
      (*(uint8_t*)((uint8_t*)((t68 + 0x6)))) = t113;
      // b212 @0x10000d30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t55 + 0x8;
      // b217 @0x10000d80
      // b222 @0x10000dd0
      (*(uint8_t*)((uint8_t*)((t68 + 0x7)))) = t120;
      // b227 @0x10000e20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19 | (t68 + 0x8);
      t0 = t120;
    } else {
      // b68 @0x10000430
    }
    // b80 @0x100004f0
    // b91 @0x100005a0
    if ((t29 & 0x4) != 0x0) {
      // b103 @0x10000660
      // b116 @0x10000730
      t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t70 = (*(uint8_t*)((uint8_t*)((t69 + t19))));
      // b126 @0x100007d0
      t74 = (*(uint8_t*)((uint8_t*)((t69 + 0x1))));
      // b138 @0x10000890
      t79 = (*(uint8_t*)((uint8_t*)((t69 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t79;
      // b149 @0x10000940
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t95 + t19)))) = t70;
      // b159 @0x100009e0
      (*(uint8_t*)((uint8_t*)((t95 + 0x1)))) = t74;
      // b169 @0x10000a80
      t108 = (*(uint8_t*)((uint8_t*)((t69 + 0x3))));
      // b179 @0x10000b20
      (*(uint8_t*)((uint8_t*)((t95 + 0x2)))) = t79;
      // b186 @0x10000b90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69 + 0x4;
      // b193 @0x10000c00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t95 + 0x4;
      // b200 @0x10000c70
      (*(uint8_t*)((uint8_t*)((t95 + 0x3)))) = t108;
      // b207 @0x10000ce0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19 | (t95 + 0x4);
      t0 = t108;
    } else {
      // b104 @0x10000670
    }
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t29 & 0x2;
    // b127 @0x100007e0
    if ((t29 & 0x2) != 0x0) {
      // b139 @0x100008a0
      // b150 @0x10000950
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t97 = (*(uint8_t*)((uint8_t*)((t96 + t19))));
      // b160 @0x100009f0
      t104 = (*(uint8_t*)((uint8_t*)((t96 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t104;
      // b170 @0x10000a90
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t109 + t19)))) = t97;
      // b180 @0x10000b30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96 + 0x2;
      // b187 @0x10000ba0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t109 + 0x2;
      // b194 @0x10000c10
      (*(uint8_t*)((uint8_t*)((t109 + 0x1)))) = t104;
      // b201 @0x10000c80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19 | (t109 + 0x2);
      t0 = t104;
    } else {
      // b140 @0x100008b0
    }
    // b151 @0x10000960
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t29 & 0x1;
    // b161 @0x10000a00
    if ((t29 & 0x1) != 0x0) {
      // b171 @0x10000aa0
      t5 = 0x1e5;
L_0x10000980:
      // b153 @0x10000980
      _cse15 = __entry_x25 + 0xc8;
      t98 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse15))) + t19))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t98;
      // b163 @0x10000a20
      t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t105 + t19)))) = t98;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620076b0;
      t0 = 0xc8;
      t1 = t105;
      t2 = 0x19;
      t3 = 0x273;
      t4 = 0x1b;
      goto L_0x100008e0;
    }
    // b172 @0x10000ab0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620076b0;
    t1 = 0x4;
    t2 = 0x1a;
    t3 = 0x1a;
    t4 = 0x1;
    t5 = 0x292;
L_0x100008e0:
    // b143 @0x100008e0
    _cse16 = __entry_x25 + 0xf0;
    t80 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xc8;
    t81 = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t81;
    _cse18 = __entry_x25 + 0xd8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t82;
    _cse20 = __entry_x25 + 0xe8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t83;
    _cse22 = __entry_x25 + 0xf8;
    t84 = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((t80 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t80)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((t80 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((t80 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((t80 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((t80 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((t80 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t80 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t90;
    t91 = (*(uint64_t*)((uint64_t*)((t80 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t80 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t91;
    t92 = (*(uint64_t*)((uint64_t*)((t80 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t80 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t92;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t80;
    t93 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
    _cse23 = t84 + 0x10;
    t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %973 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%971)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000190:
      // b26 @0x10000190
      t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t31 = (*(uint32_t*)((uint32_t*)((t30 + t19))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t31;
      // b32 @0x100001f0
      t33 = (*(uint32_t*)((uint32_t*)((t30 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t33;
      t34 = (*(uint32_t*)((uint32_t*)((t30 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t34;
      // b40 @0x10000270
      t37 = (*(uint32_t*)((uint32_t*)((t30 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t37;
      // b49 @0x10000300
      t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t42 + t19)))) = t31;
      // b58 @0x10000390
      (*(uint32_t*)((uint32_t*)((t42 + 0x4)))) = t33;
      (*(uint32_t*)((uint32_t*)((t42 + 0x8)))) = t34;
      // b71 @0x10000460
      (*(uint32_t*)((uint32_t*)((t42 + 0xc)))) = t37;
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t30 + 0x10;
      // b93 @0x100005c0
      _cse24 = __entry_x25 + 0xd0;
      t60 = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t60 - 0x10;
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42 + 0x10;
      // b118 @0x10000750
      if ((t60 - 0x10) <= 0xf) {
        // b128 @0x100007f0
        t0 = 0x17d424;
        goto L_0x10000150;
      } else {
        // b129 @0x10000800
        continue;
      }
    }
L_0x100001a0:
    // b27 @0x100001a0
    if ((t28 & 0x8) != 0x0) {
      // b33 @0x10000200
      // b41 @0x10000280
      t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t39 = (*(uint32_t*)((uint32_t*)((t38 + t19))));
      // b50 @0x10000310
      t43 = (*(uint32_t*)((uint32_t*)((t38 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t43;
      // b59 @0x100003a0
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t47 + t19)))) = t39;
      // b72 @0x10000470
      (*(uint32_t*)((uint32_t*)((t47 + 0x4)))) = t43;
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t47 + 0x8;
      // b94 @0x100005d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38 + 0x8;
      t0 = 0x17d424;
    } else {
      // b34 @0x10000210
    }
    // b42 @0x10000290
    // b51 @0x10000320
    if ((t28 & 0x4) != 0x0) {
      // b60 @0x100003b0
      // b73 @0x10000480
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t51 = (*(uint32_t*)((uint32_t*)((t50 + t19))));
      // b84 @0x10000530
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t57 + t19)))) = t51;
      // b95 @0x100005e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 + 0x4;
      // b108 @0x100006b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t50 + 0x4;
      t0 = t51;
    } else {
      // b61 @0x100003c0
    }
    // b74 @0x10000490
    // b85 @0x10000540
    if ((t28 & 0x2) != 0x0) {
      // b96 @0x100005f0
      // b109 @0x100006c0
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t65 = (*(uint8_t*)((uint8_t*)((t64 + t19))));
      // b119 @0x10000760
      t71 = (*(uint8_t*)((uint8_t*)((t64 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t71;
      // b130 @0x10000810
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t75 + t19)))) = t65;
      // b141 @0x100008c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64 + 0x2;
      // b152 @0x10000970
      // b162 @0x10000a10
      (*(uint8_t*)((uint8_t*)((t75 + 0x1)))) = t71;
      // b173 @0x10000ac0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19 | (t75 + 0x2);
      t0 = t71;
    } else {
      // b97 @0x10000600
    }
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t28 & 0x1;
    // b120 @0x10000770
    if ((t28 & 0x1) != 0x0) {
      // b131 @0x10000820
      // b142 @0x100008d0
      t5 = 0xe;
      goto L_0x10000980;
    } else {
      // b132 @0x10000830
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620076b0;
      t1 = 0xd6;
      t2 = 0x1c;
      t3 = 0x1a;
      t4 = 0x1;
      t5 = 0x292;
      goto L_0x100008e0;
    }
  }
  // b11 @0x100000a0
  // b14 @0x100000d0
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (0x20 > t24) {
    // b19 @0x10000120
L_0x10000170:
    // b24 @0x10000170
    t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    goto L_0x100001d0;
  }
  // b18 @0x10000110
  // b23 @0x10000160
  if ((t22 & 0x3) != 0x3) {
    // b28 @0x100001b0
    // b35 @0x10000220
    if ((t22 & 0x3) != 0x2) {
      // b43 @0x100002a0
      // b52 @0x10000330
      if ((t22 & 0x3) == 0x1) {
        // b62 @0x100003d0
        // b75 @0x100004a0
        t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t53 = (*(uint32_t*)((uint32_t*)((t52 + t19))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t53;
        // b86 @0x10000550
        t58 = (*(uint8_t*)((uint8_t*)((t52 + 0x1))));
        // b98 @0x10000610
        t61 = (*(uint8_t*)((uint8_t*)((t52 + 0x2))));
        // b111 @0x100006e0
        (*(uint8_t*)((uint8_t*)((t22 + t19)))) = (uint8_t)(t53);
        // b121 @0x10000780
        (*(uint8_t*)((uint8_t*)((t22 + 0x1)))) = t58;
        // b133 @0x10000840
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22 + 0x3;
        // b144 @0x100008f0
        (*(uint8_t*)((uint8_t*)((t22 + 0x2)))) = t61;
        // b154 @0x10000990
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t24 - 0x3;
        // b164 @0x10000a30
        // b174 @0x10000ad0
        // b181 @0x10000b40
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t52 + 0x10;
        goto L_0x10000bb0;
      }
      // b63 @0x100003e0
      goto L_0x10000170;
    }
    // b44 @0x100002b0
    // b53 @0x10000340
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t45 = (*(uint32_t*)((uint32_t*)((t44 + t19))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t45;
    // b64 @0x100003f0
    t48 = (*(uint8_t*)((uint8_t*)((t44 + 0x1))));
    // b76 @0x100004b0
    (*(uint8_t*)((uint8_t*)((t22 + t19)))) = (uint8_t)(t45);
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22 + 0x2;
    // b99 @0x10000620
    (*(uint8_t*)((uint8_t*)((t22 + 0x1)))) = t48;
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t24 - 0x2;
    // b122 @0x10000790
    // b134 @0x10000850
    // b145 @0x10000900
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t44 + 0x10;
    goto L_0x100009a0;
  }
  // b29 @0x100001c0
  // b36 @0x10000230
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t36 = (*(uint32_t*)((uint32_t*)((t35 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t36;
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22 + 0x1;
  // b54 @0x10000350
  (*(uint8_t*)((uint8_t*)((t22 + t19)))) = (uint8_t)(t36);
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t24 - 0x1;
  // b77 @0x100004c0
  // b88 @0x10000570
  // b100 @0x10000630
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t35 + 0x10;
  goto L_0x10000700;
}
