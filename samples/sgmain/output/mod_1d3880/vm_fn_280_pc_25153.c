#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t44, t45, t46, t47, t49;
  uint64_t t52, t55, t57, t59, t61, t64, t67, t69, t71, t72, t74, t77;
  uint64_t t81, t83, t85, t86, t89, t92, t97, t98, t99, t100, t101, t102;
  uint64_t t103, t104, t105, t106, t107, t108, t109, t110, t111, t112, t113, t116;
  uint64_t t118, t122, t123, t126, t131, t133, t135, t142, t147, t151, t153, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint8_t t43, t58, t63, t65, t66, t73, t75, t76, t78, t79, t80, t82;
  uint8_t t87, t88, t90, t91, t94, t95, t96, t114, t115, t119, t120, t121;
  uint8_t t124, t125, t129, t130, t134, t136, t137, t141, t143, t146, t148, t150;
  uint8_t t152;
  uint32_t t48, t50, t51, t53, t54, t56, t60, t62, t68, t70, t84, t93;
  uint32_t t117, t127, t128, t132, t138, t139, t140, t144, t145, t149;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62062420;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e2dc(__entry_x26, __entry_x27, 0x59094, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x28;
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62062460;
  // b3 @0x10000020
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e220(__entry_x27, t20, t21, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x28);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62062460;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213da20;
  // b4 @0x10000030
  _cse9 = __entry_x25 + 0x70;
  t23 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t23 - 0x80;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x18)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x28)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x38)))) = t27;
  _cse10 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x48)))) = t28;
  _cse12 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x58)))) = t29;
  _cse14 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x68)))) = t30;
  _cse16 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62062460;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b5 @0x10000040
  t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t36 | t37;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b6 @0x10000050
    // b8 @0x10000070
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b10 @0x10000090
    if ((t38 & 0x3) == 0x0) {
      // b13 @0x100000c0
      t0 = 0xf;
      goto L_0x10000080;
    }
    // b12 @0x100000b0
    // b16 @0x100000f0
    goto L_0x10000120;
  }
  // b7 @0x10000060
  t0 = 0x13;
L_0x10000080:
  // b9 @0x10000080
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b11 @0x100000a0
  if ((t39 & 0x3) == 0x0) {
    // b14 @0x100000d0
    // b17 @0x10000100
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t36 | t40;
    if (0x10 > t40) {
      // b21 @0x10000140
      t0 = 0x10;
L_0x10000190:
      // b26 @0x10000190
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      goto L_0x100001e0;
    }
    // b20 @0x10000130
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40 - 0x10;
    goto L_0x100001d0;
    while (true) {
L_0x10000120:
      // b19 @0x10000120
      t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t43 = (*(uint8_t*)((uint8_t*)((t42 + t36))));
      // b24 @0x10000170
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36 | t44;
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t42 + 0x1;
      // b35 @0x10000220
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t49 + t36)))) = t43;
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t49 + 0x1;
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t44 - 0x1;
      // b61 @0x100003c0
      if ((t36 | t44) != 0x1) {
        // b73 @0x10000480
        // b85 @0x10000540
        // b96 @0x100005f0
        if (((t42 + 0x1) & 0x3) == 0x0) {
          // b109 @0x100006c0
          t0 = 0xe0;
          goto L_0x10000080;
        } else {
          // b110 @0x100006d0
          continue;
        }
      } else {
        // b74 @0x10000490
        t0 = 0xe0;
        goto L_0x10000080;
      }
    }
    while (true) {
L_0x10000740:
      // b117 @0x10000740
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t84 = (*(uint32_t*)((uint32_t*)((t83 - 0xc))));
      // b127 @0x100007e0
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b139 @0x100008a0
      t93 = (*(uint32_t*)((uint32_t*)((t83 - 0x8))));
      // b150 @0x10000950
      // b160 @0x100009f0
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t118 + t36)))) = (uint32_t)((((uint64_t)((t84 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t89) >> 0x8)) & 0xffffffff)));
      // b170 @0x10000a90
      // b180 @0x10000b30
      t128 = (*(uint32_t*)((uint32_t*)((t83 - 0x4))));
      // b187 @0x10000ba0
      // b194 @0x10000c10
      (*(uint32_t*)((uint32_t*)((t118 + 0x4)))) = (uint32_t)((((uint64_t)((t93 << 0x18)) & 0xffffffff) | ((uint64_t)((t84 >> 0x8)) & 0xffffffff)));
      // b201 @0x10000c80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t128 << 0x18)) & 0xffffffff;
      // b208 @0x10000cf0
      t140 = (*(uint32_t*)((uint32_t*)((t83 + t36))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t140;
      // b214 @0x10000d50
      // b219 @0x10000da0
      (*(uint32_t*)((uint32_t*)((t118 + 0x8)))) = (uint32_t)((((uint64_t)((t128 << 0x18)) & 0xffffffff) | ((uint64_t)((t93 >> 0x8)) & 0xffffffff)));
      // b224 @0x10000df0
      _cse18 = (uint64_t)((t140 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse18;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse18 | ((uint64_t)((t128 >> 0x8)) & 0xffffffff);
      // b229 @0x10000e40
      (*(uint32_t*)((uint32_t*)((t118 + 0xc)))) = (uint32_t)((((uint64_t)((t140 << 0x18)) & 0xffffffff) | ((uint64_t)((t128 >> 0x8)) & 0xffffffff)));
      // b234 @0x10000e90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t118 + 0x10;
      // b238 @0x10000ed0
      _cse19 = __entry_x25 + 0xe8;
      t147 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t147 - 0x10;
      // b242 @0x10000f10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83 + 0x10;
      // b246 @0x10000f50
      if ((t147 - 0x10) <= 0x12) {
        // b250 @0x10000f90
        // b255 @0x10000fe0
        // b259 @0x10001020
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t41 - ((t41 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b263 @0x10001060
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83 + 0x1;
        // b268 @0x100010b0
L_0x100010f0:
        // b272 @0x100010f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t36 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t0 = 0x17d424;
        goto L_0x100001b0;
      } else {
        // b251 @0x10000fa0
        continue;
      }
    }
    while (true) {
L_0x100009e0:
      // b159 @0x100009e0
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t117 = (*(uint32_t*)((uint32_t*)((t116 - 0xc))));
      // b169 @0x10000a80
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b179 @0x10000b20
      t127 = (*(uint32_t*)((uint32_t*)((t116 - 0x8))));
      // b186 @0x10000b90
      // b193 @0x10000c00
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t133 + t36)))) = (uint32_t)((((uint64_t)((t117 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t123) >> 0x10)) & 0xffffffff)));
      // b200 @0x10000c70
      // b207 @0x10000ce0
      t139 = (*(uint32_t*)((uint32_t*)((t116 - 0x4))));
      // b213 @0x10000d40
      // b218 @0x10000d90
      (*(uint32_t*)((uint32_t*)((t133 + 0x4)))) = (uint32_t)((((uint64_t)((t127 << 0x10)) & 0xffffffff) | ((uint64_t)((t117 >> 0x10)) & 0xffffffff)));
      // b223 @0x10000de0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t139 << 0x10)) & 0xffffffff;
      // b228 @0x10000e30
      t145 = (*(uint32_t*)((uint32_t*)((t116 + t36))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t145;
      // b233 @0x10000e80
      // b237 @0x10000ec0
      (*(uint32_t*)((uint32_t*)((t133 + 0x8)))) = (uint32_t)((((uint64_t)((t139 << 0x10)) & 0xffffffff) | ((uint64_t)((t127 >> 0x10)) & 0xffffffff)));
      // b241 @0x10000f00
      _cse20 = (uint64_t)((t145 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse20;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse20 | ((uint64_t)((t139 >> 0x10)) & 0xffffffff);
      // b245 @0x10000f40
      (*(uint32_t*)((uint32_t*)((t133 + 0xc)))) = (uint32_t)((((uint64_t)((t145 << 0x10)) & 0xffffffff) | ((uint64_t)((t139 >> 0x10)) & 0xffffffff)));
      // b249 @0x10000f80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t133 + 0x10;
      // b254 @0x10000fd0
      _cse21 = __entry_x25 + 0xe8;
      t151 = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t151 - 0x10;
      // b258 @0x10001010
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116 + 0x10;
      // b262 @0x10001050
      if ((t151 - 0x10) <= 0x11) {
        // b266 @0x10001090
        // b271 @0x100010e0
        // b275 @0x10001120
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t41 - ((t41 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b278 @0x10001150
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116 + 0x2;
        goto L_0x100010f0;
      } else {
        // b267 @0x100010a0
        continue;
      }
    }
    while (true) {
L_0x10000bf0:
      // b192 @0x10000bf0
      t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t132 = (*(uint32_t*)((uint32_t*)((t131 - 0xc))));
      // b199 @0x10000c60
      t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b206 @0x10000cd0
      t138 = (*(uint32_t*)((uint32_t*)((t131 - 0x8))));
      // b212 @0x10000d30
      // b217 @0x10000d80
      t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t142 + t36)))) = (uint32_t)((((uint64_t)((t132 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t135) >> 0x18)) & 0xffffffff)));
      // b222 @0x10000dd0
      // b227 @0x10000e20
      t144 = (*(uint32_t*)((uint32_t*)((t131 - 0x4))));
      // b232 @0x10000e70
      // b236 @0x10000eb0
      (*(uint32_t*)((uint32_t*)((t142 + 0x4)))) = (uint32_t)((((uint64_t)((t138 << 0x8)) & 0xffffffff) | ((uint64_t)((t132 >> 0x18)) & 0xffffffff)));
      // b240 @0x10000ef0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t144 << 0x8)) & 0xffffffff;
      // b244 @0x10000f30
      t149 = (*(uint32_t*)((uint32_t*)((t131 + t36))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t149;
      // b248 @0x10000f70
      // b253 @0x10000fc0
      (*(uint32_t*)((uint32_t*)((t142 + 0x8)))) = (uint32_t)((((uint64_t)((t144 << 0x8)) & 0xffffffff) | ((uint64_t)((t138 >> 0x18)) & 0xffffffff)));
      // b257 @0x10001000
      _cse22 = (uint64_t)((t149 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse22;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse22 | ((uint64_t)((t144 >> 0x18)) & 0xffffffff);
      // b261 @0x10001040
      (*(uint32_t*)((uint32_t*)((t142 + 0xc)))) = (uint32_t)((((uint64_t)((t149 << 0x8)) & 0xffffffff) | ((uint64_t)((t144 >> 0x18)) & 0xffffffff)));
      // b265 @0x10001080
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t142 + 0x10;
      // b270 @0x100010d0
      _cse23 = __entry_x25 + 0xe8;
      t153 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t153 - 0x10;
      // b274 @0x10001110
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131 + 0x10;
      // b277 @0x10001140
      if ((t153 - 0x10) <= 0x10) {
        // b279 @0x10001160
        // b281 @0x10001180
        // b282 @0x10001190
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t41 - ((t41 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b283 @0x100011a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131 + 0x3;
        // b284 @0x100011b0
        goto L_0x100010f0;
      } else {
        // b280 @0x10001170
        continue;
      }
    }
L_0x10000210:
    // b34 @0x10000210
    if ((t46 & 0x10) != 0x0) {
      // b41 @0x10000280
      // b50 @0x10000310
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t58 = (*(uint8_t*)((uint8_t*)((t57 + t36))));
      // b59 @0x100003a0
      t63 = (*(uint8_t*)((uint8_t*)((t57 + 0x1))));
      // b70 @0x10000450
      t66 = (*(uint8_t*)((uint8_t*)((t57 + 0x2))));
      // b82 @0x10000510
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t71 + t36)))) = t58;
      // b93 @0x100005c0
      (*(uint8_t*)((uint8_t*)((t71 + 0x1)))) = t63;
      // b105 @0x10000680
      t79 = (*(uint8_t*)((uint8_t*)((t57 + 0x3))));
      // b118 @0x10000750
      (*(uint8_t*)((uint8_t*)((t71 + 0x2)))) = t66;
      // b128 @0x100007f0
      t90 = (*(uint8_t*)((uint8_t*)((t57 + 0x4))));
      // b140 @0x100008b0
      t94 = (*(uint8_t*)((uint8_t*)((t57 + 0x5))));
      // b151 @0x10000960
      (*(uint8_t*)((uint8_t*)((t71 + 0x3)))) = t79;
      // b161 @0x10000a00
      t119 = (*(uint8_t*)((uint8_t*)((t57 + 0x6))));
      // b171 @0x10000aa0
      (*(uint8_t*)((uint8_t*)((t71 + 0x4)))) = t90;
      (*(uint8_t*)((uint8_t*)((t71 + 0x5)))) = t94;
      // b181 @0x10000b40
      t129 = (*(uint8_t*)((uint8_t*)((t57 + 0x7))));
      // b188 @0x10000bb0
      (*(uint8_t*)((uint8_t*)((t71 + 0x6)))) = t119;
      // b195 @0x10000c20
      t134 = (*(uint8_t*)((uint8_t*)((t57 + 0x8))));
      // b202 @0x10000c90
      t136 = (*(uint8_t*)((uint8_t*)((t57 + 0x9))));
      // b209 @0x10000d00
      (*(uint8_t*)((uint8_t*)((t71 + 0x7)))) = t129;
      // b215 @0x10000d60
      t141 = (*(uint8_t*)((uint8_t*)((t57 + 0xa))));
      // b220 @0x10000db0
      (*(uint8_t*)((uint8_t*)((t71 + 0x8)))) = t134;
      (*(uint8_t*)((uint8_t*)((t71 + 0x9)))) = t136;
      // b225 @0x10000e00
      t143 = (*(uint8_t*)((uint8_t*)((t57 + 0xb))));
      // b230 @0x10000e50
      (*(uint8_t*)((uint8_t*)((t71 + 0xa)))) = t141;
      // b235 @0x10000ea0
      t146 = (*(uint8_t*)((uint8_t*)((t57 + 0xc))));
      // b239 @0x10000ee0
      t148 = (*(uint8_t*)((uint8_t*)((t57 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t148;
      // b243 @0x10000f20
      (*(uint8_t*)((uint8_t*)((t71 + 0xb)))) = t143;
      // b247 @0x10000f60
      t150 = (*(uint8_t*)((uint8_t*)((t57 + 0xe))));
      // b252 @0x10000fb0
      (*(uint8_t*)((uint8_t*)((t71 + 0xc)))) = t146;
      (*(uint8_t*)((uint8_t*)((t71 + 0xd)))) = t148;
      // b256 @0x10000ff0
      t152 = (*(uint8_t*)((uint8_t*)((t57 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t152;
      // b260 @0x10001030
      (*(uint8_t*)((uint8_t*)((t71 + 0xe)))) = t150;
      // b264 @0x10001070
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57 + 0x10;
      // b269 @0x100010c0
      // b273 @0x10001100
      (*(uint8_t*)((uint8_t*)((t71 + 0xf)))) = t152;
      // b276 @0x10001130
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t36 | (t71 + 0x10);
      t0 = t152;
    } else {
      // b42 @0x10000290
    }
    // b51 @0x10000320
    // b60 @0x100003b0
    if ((t46 & 0x8) != 0x0) {
      // b71 @0x10000460
      // b83 @0x10000520
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t73 = (*(uint8_t*)((uint8_t*)((t72 + t36))));
      // b94 @0x100005d0
      t76 = (*(uint8_t*)((uint8_t*)((t72 + 0x1))));
      // b106 @0x10000690
      t80 = (*(uint8_t*)((uint8_t*)((t72 + 0x2))));
      // b119 @0x10000760
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t85 + t36)))) = t73;
      // b129 @0x10000800
      (*(uint8_t*)((uint8_t*)((t85 + 0x1)))) = t76;
      // b141 @0x100008c0
      t95 = (*(uint8_t*)((uint8_t*)((t72 + 0x3))));
      // b152 @0x10000970
      (*(uint8_t*)((uint8_t*)((t85 + 0x2)))) = t80;
      // b162 @0x10000a10
      t120 = (*(uint8_t*)((uint8_t*)((t72 + 0x4))));
      // b172 @0x10000ab0
      t124 = (*(uint8_t*)((uint8_t*)((t72 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t124;
      // b182 @0x10000b50
      (*(uint8_t*)((uint8_t*)((t85 + 0x3)))) = t95;
      // b189 @0x10000bc0
      t130 = (*(uint8_t*)((uint8_t*)((t72 + 0x6))));
      // b196 @0x10000c30
      (*(uint8_t*)((uint8_t*)((t85 + 0x4)))) = t120;
      (*(uint8_t*)((uint8_t*)((t85 + 0x5)))) = t124;
      // b203 @0x10000ca0
      t137 = (*(uint8_t*)((uint8_t*)((t72 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t137;
      // b210 @0x10000d10
      (*(uint8_t*)((uint8_t*)((t85 + 0x6)))) = t130;
      // b216 @0x10000d70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72 + 0x8;
      // b221 @0x10000dc0
      // b226 @0x10000e10
      (*(uint8_t*)((uint8_t*)((t85 + 0x7)))) = t137;
      // b231 @0x10000e60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t36 | (t85 + 0x8);
      t0 = t137;
    } else {
      // b72 @0x10000470
    }
    // b84 @0x10000530
    // b95 @0x100005e0
    if ((t46 & 0x4) != 0x0) {
      // b107 @0x100006a0
      // b120 @0x10000770
      t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t87 = (*(uint8_t*)((uint8_t*)((t86 + t36))));
      // b130 @0x10000810
      t91 = (*(uint8_t*)((uint8_t*)((t86 + 0x1))));
      // b142 @0x100008d0
      t96 = (*(uint8_t*)((uint8_t*)((t86 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t96;
      // b153 @0x10000980
      t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t112 + t36)))) = t87;
      // b163 @0x10000a20
      (*(uint8_t*)((uint8_t*)((t112 + 0x1)))) = t91;
      // b173 @0x10000ac0
      t125 = (*(uint8_t*)((uint8_t*)((t86 + 0x3))));
      // b183 @0x10000b60
      (*(uint8_t*)((uint8_t*)((t112 + 0x2)))) = t96;
      // b190 @0x10000bd0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t86 + 0x4;
      // b197 @0x10000c40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t112 + 0x4;
      // b204 @0x10000cb0
      (*(uint8_t*)((uint8_t*)((t112 + 0x3)))) = t125;
      // b211 @0x10000d20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t36 | (t112 + 0x4);
      t0 = t125;
    } else {
      // b108 @0x100006b0
    }
    // b121 @0x10000780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t46 & 0x2;
    // b131 @0x10000820
    if ((t46 & 0x2) != 0x0) {
      // b143 @0x100008e0
      // b154 @0x10000990
      t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t114 = (*(uint8_t*)((uint8_t*)((t113 + t36))));
      // b164 @0x10000a30
      t121 = (*(uint8_t*)((uint8_t*)((t113 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t121;
      // b174 @0x10000ad0
      t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t126 + t36)))) = t114;
      // b184 @0x10000b70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t113 + 0x2;
      // b191 @0x10000be0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t126 + 0x2;
      // b198 @0x10000c50
      (*(uint8_t*)((uint8_t*)((t126 + 0x1)))) = t121;
      // b205 @0x10000cc0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t36 | (t126 + 0x2);
      t0 = t121;
    } else {
      // b144 @0x100008f0
    }
    // b155 @0x100009a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t46 & 0x1;
    // b165 @0x10000a40
    if ((t46 & 0x1) != 0x0) {
      // b175 @0x10000ae0
      t5 = 0x1e5;
L_0x100009c0:
      // b157 @0x100009c0
      _cse24 = __entry_x25 + 0xc8;
      t115 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse24))) + t36))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t115;
      // b167 @0x10000a60
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t122 + t36)))) = t115;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ebb0;
      t0 = 0xc8;
      t1 = t122;
      t2 = 0x19;
      t3 = 0x273;
      t4 = 0x1b;
      goto L_0x10000920;
    }
    // b176 @0x10000af0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ebb0;
    t1 = 0x4;
    t2 = 0x1a;
    t3 = 0x1a;
    t4 = 0x1;
    t5 = 0x292;
L_0x10000920:
    // b147 @0x10000920
    _cse25 = __entry_x25 + 0xf0;
    t97 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xc8;
    t98 = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98;
    _cse27 = __entry_x25 + 0xd8;
    t99 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t99;
    _cse29 = __entry_x25 + 0xe8;
    t100 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t100;
    _cse31 = __entry_x25 + 0xf8;
    t101 = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((t97 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t97)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)((t97 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((t97 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((t97 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((t97 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t106;
    t107 = (*(uint64_t*)((uint64_t*)((t97 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t97 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t107;
    t108 = (*(uint64_t*)((uint64_t*)((t97 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t97 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t108;
    t109 = (*(uint64_t*)((uint64_t*)((t97 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t97 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t109;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t97;
    t110 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
    _cse32 = t101 + 0x10;
    t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1080 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1078)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x100001d0:
      // b30 @0x100001d0
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t48 = (*(uint32_t*)((uint32_t*)((t47 + t36))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t48;
      // b36 @0x10000230
      t50 = (*(uint32_t*)((uint32_t*)((t47 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t50;
      t51 = (*(uint32_t*)((uint32_t*)((t47 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t51;
      // b44 @0x100002b0
      t54 = (*(uint32_t*)((uint32_t*)((t47 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t54;
      // b53 @0x10000340
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t59 + t36)))) = t48;
      // b62 @0x100003d0
      (*(uint32_t*)((uint32_t*)((t59 + 0x4)))) = t50;
      (*(uint32_t*)((uint32_t*)((t59 + 0x8)))) = t51;
      // b75 @0x100004a0
      (*(uint32_t*)((uint32_t*)((t59 + 0xc)))) = t54;
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47 + 0x10;
      // b97 @0x10000600
      _cse33 = __entry_x25 + 0xd0;
      t77 = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t77 - 0x10;
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59 + 0x10;
      // b122 @0x10000790
      if ((t77 - 0x10) <= 0xf) {
        // b132 @0x10000830
        t0 = 0x17d424;
        goto L_0x10000190;
      } else {
        // b133 @0x10000840
        continue;
      }
    }
L_0x100001e0:
    // b31 @0x100001e0
    if ((t45 & 0x8) != 0x0) {
      // b37 @0x10000240
      // b45 @0x100002c0
      t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t56 = (*(uint32_t*)((uint32_t*)((t55 + t36))));
      // b54 @0x10000350
      t60 = (*(uint32_t*)((uint32_t*)((t55 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t60;
      // b63 @0x100003e0
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t64 + t36)))) = t56;
      // b76 @0x100004b0
      (*(uint32_t*)((uint32_t*)((t64 + 0x4)))) = t60;
      // b87 @0x10000560
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t64 + 0x8;
      // b98 @0x10000610
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t55 + 0x8;
      t0 = 0x17d424;
    } else {
      // b38 @0x10000250
    }
    // b46 @0x100002d0
    // b55 @0x10000360
    if ((t45 & 0x4) != 0x0) {
      // b64 @0x100003f0
      // b77 @0x100004c0
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t68 = (*(uint32_t*)((uint32_t*)((t67 + t36))));
      // b88 @0x10000570
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t74 + t36)))) = t68;
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t74 + 0x4;
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t67 + 0x4;
      t0 = t68;
    } else {
      // b65 @0x10000400
    }
    // b78 @0x100004d0
    // b89 @0x10000580
    if ((t45 & 0x2) != 0x0) {
      // b100 @0x10000630
      // b113 @0x10000700
      t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t82 = (*(uint8_t*)((uint8_t*)((t81 + t36))));
      // b123 @0x100007a0
      t88 = (*(uint8_t*)((uint8_t*)((t81 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t88;
      // b134 @0x10000850
      t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t92 + t36)))) = t82;
      // b145 @0x10000900
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81 + 0x2;
      // b156 @0x100009b0
      // b166 @0x10000a50
      (*(uint8_t*)((uint8_t*)((t92 + 0x1)))) = t88;
      // b177 @0x10000b00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t36 | (t92 + 0x2);
      t0 = t88;
    } else {
      // b101 @0x10000640
    }
    // b114 @0x10000710
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t45 & 0x1;
    // b124 @0x100007b0
    if ((t45 & 0x1) != 0x0) {
      // b135 @0x10000860
      // b146 @0x10000910
      t5 = 0xe;
      goto L_0x100009c0;
    } else {
      // b136 @0x10000870
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ebb0;
      t1 = 0xd6;
      t2 = 0x1c;
      t3 = 0x1a;
      t4 = 0x1;
      t5 = 0x292;
      goto L_0x10000920;
    }
  }
  // b15 @0x100000e0
  // b18 @0x10000110
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (0x20 > t41) {
    // b23 @0x10000160
L_0x100001b0:
    // b28 @0x100001b0
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    goto L_0x10000210;
  }
  // b22 @0x10000150
  // b27 @0x100001a0
  if ((t39 & 0x3) != 0x3) {
    // b32 @0x100001f0
    // b39 @0x10000260
    if ((t39 & 0x3) != 0x2) {
      // b47 @0x100002e0
      // b56 @0x10000370
      if ((t39 & 0x3) == 0x1) {
        // b66 @0x10000410
        // b79 @0x100004e0
        t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t70 = (*(uint32_t*)((uint32_t*)((t69 + t36))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t70;
        // b90 @0x10000590
        t75 = (*(uint8_t*)((uint8_t*)((t69 + 0x1))));
        // b102 @0x10000650
        t78 = (*(uint8_t*)((uint8_t*)((t69 + 0x2))));
        // b115 @0x10000720
        (*(uint8_t*)((uint8_t*)((t39 + t36)))) = (uint8_t)(t70);
        // b125 @0x100007c0
        (*(uint8_t*)((uint8_t*)((t39 + 0x1)))) = t75;
        // b137 @0x10000880
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t39 + 0x3;
        // b148 @0x10000930
        (*(uint8_t*)((uint8_t*)((t39 + 0x2)))) = t78;
        // b158 @0x100009d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t41 - 0x3;
        // b168 @0x10000a70
        // b178 @0x10000b10
        // b185 @0x10000b80
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69 + 0x10;
        goto L_0x10000bf0;
      }
      // b67 @0x10000420
      goto L_0x100001b0;
    }
    // b48 @0x100002f0
    // b57 @0x10000380
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t62 = (*(uint32_t*)((uint32_t*)((t61 + t36))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t62;
    // b68 @0x10000430
    t65 = (*(uint8_t*)((uint8_t*)((t61 + 0x1))));
    // b80 @0x100004f0
    (*(uint8_t*)((uint8_t*)((t39 + t36)))) = (uint8_t)(t62);
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t39 + 0x2;
    // b103 @0x10000660
    (*(uint8_t*)((uint8_t*)((t39 + 0x1)))) = t65;
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t41 - 0x2;
    // b126 @0x100007d0
    // b138 @0x10000890
    // b149 @0x10000940
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t61 + 0x10;
    goto L_0x100009e0;
  }
  // b33 @0x10000200
  // b40 @0x10000270
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t53 = (*(uint32_t*)((uint32_t*)((t52 + t36))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t53;
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t39 + 0x1;
  // b58 @0x10000390
  (*(uint8_t*)((uint8_t*)((t39 + t36)))) = (uint8_t)(t53);
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t41 - 0x1;
  // b81 @0x10000500
  // b92 @0x100005b0
  // b104 @0x10000670
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t52 + 0x10;
  goto L_0x10000740;
}
