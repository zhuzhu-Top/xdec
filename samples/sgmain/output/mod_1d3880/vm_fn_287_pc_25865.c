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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t59, t60;
  uint64_t t61, t62, t64, t67, t70, t72, t74, t76, t79, t82, t84, t86;
  uint64_t t87, t89, t92, t96, t98, t100, t101, t104, t107, t112, t113, t114;
  uint64_t t115, t116, t117, t118, t119, t120, t121, t122, t123, t124, t125, t126;
  uint64_t t127, t128, t131, t133, t137, t138, t141, t146, t148, t150, t157, t162;
  uint64_t t166, t168, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint8_t t58, t73, t78, t80, t81, t88, t90, t91, t93, t94, t95, t97;
  uint8_t t102, t103, t105, t106, t109, t110, t111, t129, t130, t134, t135, t136;
  uint8_t t139, t140, t144, t145, t149, t151, t152, t156, t158, t161, t163, t165;
  uint8_t t167;
  uint32_t t63, t65, t66, t68, t69, t71, t75, t77, t83, t85, t99, t108;
  uint32_t t132, t142, t143, t147, t153, t154, t155, t159, t160, t164;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0x260;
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
  t18 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffda0);
  // b1 @0x10000000
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19 - 0x28;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620650b0;
  // b2 @0x10000010
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e220(__entry_x27, 0xffffffffffffffd8, t19 - 0x28, 0x8, 0x12, 0x170cd4, /*undef*/0x0, 0x16fdf4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620650b0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62062410;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0x70;
  t21 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t21 - 0xb0;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x8)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x18)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x28)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x38)))) = t25;
  _cse10 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x48)))) = t26;
  _cse12 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x58)))) = t27;
  _cse14 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x68)))) = t28;
  _cse16 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t32;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620650b0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62062420;
  // b4 @0x10000030
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x59094, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t34;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x28;
  t35 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t35 | t36;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62062460;
  // b6 @0x10000050
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e220(__entry_x27, t35, t36, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x28);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62062460;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213da20;
  // b7 @0x10000060
  _cse18 = __entry_x25 + 0x70;
  t38 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t38 - 0x80;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x18)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x28)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x38)))) = t42;
  _cse19 = __entry_x25 + 0xc8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x48)))) = t43;
  _cse21 = __entry_x25 + 0xd8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x58)))) = t44;
  _cse23 = __entry_x25 + 0xe8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x68)))) = t45;
  _cse25 = __entry_x25 + 0xf8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x78)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62062460;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b8 @0x10000070
  t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51 | t52;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b9 @0x10000080
    // b11 @0x100000a0
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b13 @0x100000c0
    if ((t53 & 0x3) == 0x0) {
      // b16 @0x100000f0
      t0 = 0xf;
      goto L_0x100000b0;
    }
    // b15 @0x100000e0
    // b19 @0x10000120
    goto L_0x10000150;
  }
  // b10 @0x10000090
  t0 = 0x13;
L_0x100000b0:
  // b12 @0x100000b0
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b14 @0x100000d0
  if ((t54 & 0x3) == 0x0) {
    // b17 @0x10000100
    // b20 @0x10000130
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t51 | t55;
    if (0x10 > t55) {
      // b24 @0x10000170
      t0 = 0x10;
L_0x100001c0:
      // b29 @0x100001c0
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      goto L_0x10000210;
    }
    // b23 @0x10000160
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t55 - 0x10;
    goto L_0x10000200;
    while (true) {
L_0x10000150:
      // b22 @0x10000150
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t58 = (*(uint8_t*)((uint8_t*)((t57 + t51))));
      // b27 @0x100001a0
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t51 | t59;
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57 + 0x1;
      // b38 @0x10000250
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t64 + t51)))) = t58;
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t64 + 0x1;
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t59 - 0x1;
      // b64 @0x100003f0
      if ((t51 | t59) != 0x1) {
        // b76 @0x100004b0
        // b88 @0x10000570
        // b99 @0x10000620
        if (((t57 + 0x1) & 0x3) == 0x0) {
          // b112 @0x100006f0
          t0 = 0xe0;
          goto L_0x100000b0;
        } else {
          // b113 @0x10000700
          continue;
        }
      } else {
        // b77 @0x100004c0
        t0 = 0xe0;
        goto L_0x100000b0;
      }
    }
    while (true) {
L_0x10000770:
      // b120 @0x10000770
      t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t99 = (*(uint32_t*)((uint32_t*)((t98 - 0xc))));
      // b130 @0x10000810
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b142 @0x100008d0
      t108 = (*(uint32_t*)((uint32_t*)((t98 - 0x8))));
      // b153 @0x10000980
      // b163 @0x10000a20
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t133 + t51)))) = (uint32_t)((((uint64_t)((t99 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t104) >> 0x8)) & 0xffffffff)));
      // b173 @0x10000ac0
      // b183 @0x10000b60
      t143 = (*(uint32_t*)((uint32_t*)((t98 - 0x4))));
      // b190 @0x10000bd0
      // b197 @0x10000c40
      (*(uint32_t*)((uint32_t*)((t133 + 0x4)))) = (uint32_t)((((uint64_t)((t108 << 0x18)) & 0xffffffff) | ((uint64_t)((t99 >> 0x8)) & 0xffffffff)));
      // b204 @0x10000cb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t143 << 0x18)) & 0xffffffff;
      // b211 @0x10000d20
      t155 = (*(uint32_t*)((uint32_t*)((t98 + t51))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t155;
      // b217 @0x10000d80
      // b222 @0x10000dd0
      (*(uint32_t*)((uint32_t*)((t133 + 0x8)))) = (uint32_t)((((uint64_t)((t143 << 0x18)) & 0xffffffff) | ((uint64_t)((t108 >> 0x8)) & 0xffffffff)));
      // b227 @0x10000e20
      _cse27 = (uint64_t)((t155 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse27;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse27 | ((uint64_t)((t143 >> 0x8)) & 0xffffffff);
      // b232 @0x10000e70
      (*(uint32_t*)((uint32_t*)((t133 + 0xc)))) = (uint32_t)((((uint64_t)((t155 << 0x18)) & 0xffffffff) | ((uint64_t)((t143 >> 0x8)) & 0xffffffff)));
      // b237 @0x10000ec0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t133 + 0x10;
      // b241 @0x10000f00
      _cse28 = __entry_x25 + 0xe8;
      t162 = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t162 - 0x10;
      // b245 @0x10000f40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98 + 0x10;
      // b249 @0x10000f80
      if ((t162 - 0x10) <= 0x12) {
        // b253 @0x10000fc0
        // b258 @0x10001010
        // b262 @0x10001050
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t56 - ((t56 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b266 @0x10001090
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98 + 0x1;
        // b271 @0x100010e0
L_0x10001120:
        // b275 @0x10001120
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t0 = 0x17d424;
        goto L_0x100001e0;
      } else {
        // b254 @0x10000fd0
        continue;
      }
    }
    while (true) {
L_0x10000a10:
      // b162 @0x10000a10
      t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t132 = (*(uint32_t*)((uint32_t*)((t131 - 0xc))));
      // b172 @0x10000ab0
      t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b182 @0x10000b50
      t142 = (*(uint32_t*)((uint32_t*)((t131 - 0x8))));
      // b189 @0x10000bc0
      // b196 @0x10000c30
      t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t148 + t51)))) = (uint32_t)((((uint64_t)((t132 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t138) >> 0x10)) & 0xffffffff)));
      // b203 @0x10000ca0
      // b210 @0x10000d10
      t154 = (*(uint32_t*)((uint32_t*)((t131 - 0x4))));
      // b216 @0x10000d70
      // b221 @0x10000dc0
      (*(uint32_t*)((uint32_t*)((t148 + 0x4)))) = (uint32_t)((((uint64_t)((t142 << 0x10)) & 0xffffffff) | ((uint64_t)((t132 >> 0x10)) & 0xffffffff)));
      // b226 @0x10000e10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t154 << 0x10)) & 0xffffffff;
      // b231 @0x10000e60
      t160 = (*(uint32_t*)((uint32_t*)((t131 + t51))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t160;
      // b236 @0x10000eb0
      // b240 @0x10000ef0
      (*(uint32_t*)((uint32_t*)((t148 + 0x8)))) = (uint32_t)((((uint64_t)((t154 << 0x10)) & 0xffffffff) | ((uint64_t)((t142 >> 0x10)) & 0xffffffff)));
      // b244 @0x10000f30
      _cse29 = (uint64_t)((t160 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse29;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse29 | ((uint64_t)((t154 >> 0x10)) & 0xffffffff);
      // b248 @0x10000f70
      (*(uint32_t*)((uint32_t*)((t148 + 0xc)))) = (uint32_t)((((uint64_t)((t160 << 0x10)) & 0xffffffff) | ((uint64_t)((t154 >> 0x10)) & 0xffffffff)));
      // b252 @0x10000fb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t148 + 0x10;
      // b257 @0x10001000
      _cse30 = __entry_x25 + 0xe8;
      t166 = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t166 - 0x10;
      // b261 @0x10001040
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131 + 0x10;
      // b265 @0x10001080
      if ((t166 - 0x10) <= 0x11) {
        // b269 @0x100010c0
        // b274 @0x10001110
        // b278 @0x10001150
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t56 - ((t56 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b281 @0x10001180
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131 + 0x2;
        goto L_0x10001120;
      } else {
        // b270 @0x100010d0
        continue;
      }
    }
    while (true) {
L_0x10000c20:
      // b195 @0x10000c20
      t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t147 = (*(uint32_t*)((uint32_t*)((t146 - 0xc))));
      // b202 @0x10000c90
      t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b209 @0x10000d00
      t153 = (*(uint32_t*)((uint32_t*)((t146 - 0x8))));
      // b215 @0x10000d60
      // b220 @0x10000db0
      t157 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t157 + t51)))) = (uint32_t)((((uint64_t)((t147 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t150) >> 0x18)) & 0xffffffff)));
      // b225 @0x10000e00
      // b230 @0x10000e50
      t159 = (*(uint32_t*)((uint32_t*)((t146 - 0x4))));
      // b235 @0x10000ea0
      // b239 @0x10000ee0
      (*(uint32_t*)((uint32_t*)((t157 + 0x4)))) = (uint32_t)((((uint64_t)((t153 << 0x8)) & 0xffffffff) | ((uint64_t)((t147 >> 0x18)) & 0xffffffff)));
      // b243 @0x10000f20
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t159 << 0x8)) & 0xffffffff;
      // b247 @0x10000f60
      t164 = (*(uint32_t*)((uint32_t*)((t146 + t51))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t164;
      // b251 @0x10000fa0
      // b256 @0x10000ff0
      (*(uint32_t*)((uint32_t*)((t157 + 0x8)))) = (uint32_t)((((uint64_t)((t159 << 0x8)) & 0xffffffff) | ((uint64_t)((t153 >> 0x18)) & 0xffffffff)));
      // b260 @0x10001030
      _cse31 = (uint64_t)((t164 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse31;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse31 | ((uint64_t)((t159 >> 0x18)) & 0xffffffff);
      // b264 @0x10001070
      (*(uint32_t*)((uint32_t*)((t157 + 0xc)))) = (uint32_t)((((uint64_t)((t164 << 0x8)) & 0xffffffff) | ((uint64_t)((t159 >> 0x18)) & 0xffffffff)));
      // b268 @0x100010b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t157 + 0x10;
      // b273 @0x10001100
      _cse32 = __entry_x25 + 0xe8;
      t168 = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t168 - 0x10;
      // b277 @0x10001140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t146 + 0x10;
      // b280 @0x10001170
      if ((t168 - 0x10) <= 0x10) {
        // b282 @0x10001190
        // b284 @0x100011b0
        // b285 @0x100011c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t56 - ((t56 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b286 @0x100011d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t146 + 0x3;
        // b287 @0x100011e0
        goto L_0x10001120;
      } else {
        // b283 @0x100011a0
        continue;
      }
    }
L_0x10000240:
    // b37 @0x10000240
    if ((t61 & 0x10) != 0x0) {
      // b44 @0x100002b0
      // b53 @0x10000340
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t73 = (*(uint8_t*)((uint8_t*)((t72 + t51))));
      // b62 @0x100003d0
      t78 = (*(uint8_t*)((uint8_t*)((t72 + 0x1))));
      // b73 @0x10000480
      t81 = (*(uint8_t*)((uint8_t*)((t72 + 0x2))));
      // b85 @0x10000540
      t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t86 + t51)))) = t73;
      // b96 @0x100005f0
      (*(uint8_t*)((uint8_t*)((t86 + 0x1)))) = t78;
      // b108 @0x100006b0
      t94 = (*(uint8_t*)((uint8_t*)((t72 + 0x3))));
      // b121 @0x10000780
      (*(uint8_t*)((uint8_t*)((t86 + 0x2)))) = t81;
      // b131 @0x10000820
      t105 = (*(uint8_t*)((uint8_t*)((t72 + 0x4))));
      // b143 @0x100008e0
      t109 = (*(uint8_t*)((uint8_t*)((t72 + 0x5))));
      // b154 @0x10000990
      (*(uint8_t*)((uint8_t*)((t86 + 0x3)))) = t94;
      // b164 @0x10000a30
      t134 = (*(uint8_t*)((uint8_t*)((t72 + 0x6))));
      // b174 @0x10000ad0
      (*(uint8_t*)((uint8_t*)((t86 + 0x4)))) = t105;
      (*(uint8_t*)((uint8_t*)((t86 + 0x5)))) = t109;
      // b184 @0x10000b70
      t144 = (*(uint8_t*)((uint8_t*)((t72 + 0x7))));
      // b191 @0x10000be0
      (*(uint8_t*)((uint8_t*)((t86 + 0x6)))) = t134;
      // b198 @0x10000c50
      t149 = (*(uint8_t*)((uint8_t*)((t72 + 0x8))));
      // b205 @0x10000cc0
      t151 = (*(uint8_t*)((uint8_t*)((t72 + 0x9))));
      // b212 @0x10000d30
      (*(uint8_t*)((uint8_t*)((t86 + 0x7)))) = t144;
      // b218 @0x10000d90
      t156 = (*(uint8_t*)((uint8_t*)((t72 + 0xa))));
      // b223 @0x10000de0
      (*(uint8_t*)((uint8_t*)((t86 + 0x8)))) = t149;
      (*(uint8_t*)((uint8_t*)((t86 + 0x9)))) = t151;
      // b228 @0x10000e30
      t158 = (*(uint8_t*)((uint8_t*)((t72 + 0xb))));
      // b233 @0x10000e80
      (*(uint8_t*)((uint8_t*)((t86 + 0xa)))) = t156;
      // b238 @0x10000ed0
      t161 = (*(uint8_t*)((uint8_t*)((t72 + 0xc))));
      // b242 @0x10000f10
      t163 = (*(uint8_t*)((uint8_t*)((t72 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t163;
      // b246 @0x10000f50
      (*(uint8_t*)((uint8_t*)((t86 + 0xb)))) = t158;
      // b250 @0x10000f90
      t165 = (*(uint8_t*)((uint8_t*)((t72 + 0xe))));
      // b255 @0x10000fe0
      (*(uint8_t*)((uint8_t*)((t86 + 0xc)))) = t161;
      (*(uint8_t*)((uint8_t*)((t86 + 0xd)))) = t163;
      // b259 @0x10001020
      t167 = (*(uint8_t*)((uint8_t*)((t72 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t167;
      // b263 @0x10001060
      (*(uint8_t*)((uint8_t*)((t86 + 0xe)))) = t165;
      // b267 @0x100010a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72 + 0x10;
      // b272 @0x100010f0
      // b276 @0x10001130
      (*(uint8_t*)((uint8_t*)((t86 + 0xf)))) = t167;
      // b279 @0x10001160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51 | (t86 + 0x10);
      t0 = t167;
    } else {
      // b45 @0x100002c0
    }
    // b54 @0x10000350
    // b63 @0x100003e0
    if ((t61 & 0x8) != 0x0) {
      // b74 @0x10000490
      // b86 @0x10000550
      t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t88 = (*(uint8_t*)((uint8_t*)((t87 + t51))));
      // b97 @0x10000600
      t91 = (*(uint8_t*)((uint8_t*)((t87 + 0x1))));
      // b109 @0x100006c0
      t95 = (*(uint8_t*)((uint8_t*)((t87 + 0x2))));
      // b122 @0x10000790
      t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t100 + t51)))) = t88;
      // b132 @0x10000830
      (*(uint8_t*)((uint8_t*)((t100 + 0x1)))) = t91;
      // b144 @0x100008f0
      t110 = (*(uint8_t*)((uint8_t*)((t87 + 0x3))));
      // b155 @0x100009a0
      (*(uint8_t*)((uint8_t*)((t100 + 0x2)))) = t95;
      // b165 @0x10000a40
      t135 = (*(uint8_t*)((uint8_t*)((t87 + 0x4))));
      // b175 @0x10000ae0
      t139 = (*(uint8_t*)((uint8_t*)((t87 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t139;
      // b185 @0x10000b80
      (*(uint8_t*)((uint8_t*)((t100 + 0x3)))) = t110;
      // b192 @0x10000bf0
      t145 = (*(uint8_t*)((uint8_t*)((t87 + 0x6))));
      // b199 @0x10000c60
      (*(uint8_t*)((uint8_t*)((t100 + 0x4)))) = t135;
      (*(uint8_t*)((uint8_t*)((t100 + 0x5)))) = t139;
      // b206 @0x10000cd0
      t152 = (*(uint8_t*)((uint8_t*)((t87 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t152;
      // b213 @0x10000d40
      (*(uint8_t*)((uint8_t*)((t100 + 0x6)))) = t145;
      // b219 @0x10000da0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t87 + 0x8;
      // b224 @0x10000df0
      // b229 @0x10000e40
      (*(uint8_t*)((uint8_t*)((t100 + 0x7)))) = t152;
      // b234 @0x10000e90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51 | (t100 + 0x8);
      t0 = t152;
    } else {
      // b75 @0x100004a0
    }
    // b87 @0x10000560
    // b98 @0x10000610
    if ((t61 & 0x4) != 0x0) {
      // b110 @0x100006d0
      // b123 @0x100007a0
      t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t102 = (*(uint8_t*)((uint8_t*)((t101 + t51))));
      // b133 @0x10000840
      t106 = (*(uint8_t*)((uint8_t*)((t101 + 0x1))));
      // b145 @0x10000900
      t111 = (*(uint8_t*)((uint8_t*)((t101 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t111;
      // b156 @0x100009b0
      t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t127 + t51)))) = t102;
      // b166 @0x10000a50
      (*(uint8_t*)((uint8_t*)((t127 + 0x1)))) = t106;
      // b176 @0x10000af0
      t140 = (*(uint8_t*)((uint8_t*)((t101 + 0x3))));
      // b186 @0x10000b90
      (*(uint8_t*)((uint8_t*)((t127 + 0x2)))) = t111;
      // b193 @0x10000c00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101 + 0x4;
      // b200 @0x10000c70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t127 + 0x4;
      // b207 @0x10000ce0
      (*(uint8_t*)((uint8_t*)((t127 + 0x3)))) = t140;
      // b214 @0x10000d50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51 | (t127 + 0x4);
      t0 = t140;
    } else {
      // b111 @0x100006e0
    }
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t61 & 0x2;
    // b134 @0x10000850
    if ((t61 & 0x2) != 0x0) {
      // b146 @0x10000910
      // b157 @0x100009c0
      t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t129 = (*(uint8_t*)((uint8_t*)((t128 + t51))));
      // b167 @0x10000a60
      t136 = (*(uint8_t*)((uint8_t*)((t128 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t136;
      // b177 @0x10000b00
      t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t141 + t51)))) = t129;
      // b187 @0x10000ba0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t128 + 0x2;
      // b194 @0x10000c10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t141 + 0x2;
      // b201 @0x10000c80
      (*(uint8_t*)((uint8_t*)((t141 + 0x1)))) = t136;
      // b208 @0x10000cf0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51 | (t141 + 0x2);
      t0 = t136;
    } else {
      // b147 @0x10000920
    }
    // b158 @0x100009d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t61 & 0x1;
    // b168 @0x10000a70
    if ((t61 & 0x1) != 0x0) {
      // b178 @0x10000b10
      t5 = 0x1e5;
L_0x100009f0:
      // b160 @0x100009f0
      _cse33 = __entry_x25 + 0xc8;
      t130 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse33))) + t51))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t130;
      // b170 @0x10000a90
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t137 + t51)))) = t130;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ebb0;
      t0 = 0xc8;
      t1 = t137;
      t2 = 0x19;
      t3 = 0x273;
      t4 = 0x1b;
      goto L_0x10000950;
    }
    // b179 @0x10000b20
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ebb0;
    t1 = 0x4;
    t2 = 0x1a;
    t3 = 0x1a;
    t4 = 0x1;
    t5 = 0x292;
L_0x10000950:
    // b150 @0x10000950
    _cse34 = __entry_x25 + 0xf0;
    t112 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xc8;
    t113 = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t52;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t113;
    _cse36 = __entry_x25 + 0xd8;
    t114 = (*(uint64_t*)((uint64_t*)(_cse36)));
    _cse37 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t114;
    _cse38 = __entry_x25 + 0xe8;
    t115 = (*(uint64_t*)((uint64_t*)(_cse38)));
    _cse39 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t115;
    _cse40 = __entry_x25 + 0xf8;
    t116 = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t116;
    t117 = (*(uint64_t*)((uint64_t*)((t112 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t112)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t117;
    t118 = (*(uint64_t*)((uint64_t*)((t112 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t118;
    t119 = (*(uint64_t*)((uint64_t*)((t112 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t119;
    t120 = (*(uint64_t*)((uint64_t*)((t112 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t120;
    t121 = (*(uint64_t*)((uint64_t*)((t112 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t121;
    t122 = (*(uint64_t*)((uint64_t*)((t112 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t112 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t122;
    t123 = (*(uint64_t*)((uint64_t*)((t112 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t112 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = t123;
    t124 = (*(uint64_t*)((uint64_t*)((t112 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t112 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = t124;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t112;
    t125 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
    _cse41 = t116 + 0x10;
    t126 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1169)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000200:
      // b33 @0x10000200
      t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t63 = (*(uint32_t*)((uint32_t*)((t62 + t51))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t63;
      // b39 @0x10000260
      t65 = (*(uint32_t*)((uint32_t*)((t62 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t65;
      t66 = (*(uint32_t*)((uint32_t*)((t62 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t66;
      // b47 @0x100002e0
      t69 = (*(uint32_t*)((uint32_t*)((t62 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t69;
      // b56 @0x10000370
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t74 + t51)))) = t63;
      // b65 @0x10000400
      (*(uint32_t*)((uint32_t*)((t74 + 0x4)))) = t65;
      (*(uint32_t*)((uint32_t*)((t74 + 0x8)))) = t66;
      // b78 @0x100004d0
      (*(uint32_t*)((uint32_t*)((t74 + 0xc)))) = t69;
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62 + 0x10;
      // b100 @0x10000630
      _cse42 = __entry_x25 + 0xd0;
      t92 = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)(_cse42))) = t92 - 0x10;
      // b114 @0x10000710
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t74 + 0x10;
      // b125 @0x100007c0
      if ((t92 - 0x10) <= 0xf) {
        // b135 @0x10000860
        t0 = 0x17d424;
        goto L_0x100001c0;
      } else {
        // b136 @0x10000870
        continue;
      }
    }
L_0x10000210:
    // b34 @0x10000210
    if ((t60 & 0x8) != 0x0) {
      // b40 @0x10000270
      // b48 @0x100002f0
      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t71 = (*(uint32_t*)((uint32_t*)((t70 + t51))));
      // b57 @0x10000380
      t75 = (*(uint32_t*)((uint32_t*)((t70 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t75;
      // b66 @0x10000410
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t79 + t51)))) = t71;
      // b79 @0x100004e0
      (*(uint32_t*)((uint32_t*)((t79 + 0x4)))) = t75;
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79 + 0x8;
      // b101 @0x10000640
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t70 + 0x8;
      t0 = 0x17d424;
    } else {
      // b41 @0x10000280
    }
    // b49 @0x10000300
    // b58 @0x10000390
    if ((t60 & 0x4) != 0x0) {
      // b67 @0x10000420
      // b80 @0x100004f0
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t83 = (*(uint32_t*)((uint32_t*)((t82 + t51))));
      // b91 @0x100005a0
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t89 + t51)))) = t83;
      // b102 @0x10000650
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89 + 0x4;
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82 + 0x4;
      t0 = t83;
    } else {
      // b68 @0x10000430
    }
    // b81 @0x10000500
    // b92 @0x100005b0
    if ((t60 & 0x2) != 0x0) {
      // b103 @0x10000660
      // b116 @0x10000730
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t97 = (*(uint8_t*)((uint8_t*)((t96 + t51))));
      // b126 @0x100007d0
      t103 = (*(uint8_t*)((uint8_t*)((t96 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t103;
      // b137 @0x10000880
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t107 + t51)))) = t97;
      // b148 @0x10000930
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96 + 0x2;
      // b159 @0x100009e0
      // b169 @0x10000a80
      (*(uint8_t*)((uint8_t*)((t107 + 0x1)))) = t103;
      // b180 @0x10000b30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51 | (t107 + 0x2);
      t0 = t103;
    } else {
      // b104 @0x10000670
    }
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60 & 0x1;
    // b127 @0x100007e0
    if ((t60 & 0x1) != 0x0) {
      // b138 @0x10000890
      // b149 @0x10000940
      t5 = 0xe;
      goto L_0x100009f0;
    } else {
      // b139 @0x100008a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ebb0;
      t1 = 0xd6;
      t2 = 0x1c;
      t3 = 0x1a;
      t4 = 0x1;
      t5 = 0x292;
      goto L_0x10000950;
    }
  }
  // b18 @0x10000110
  // b21 @0x10000140
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (0x20 > t56) {
    // b26 @0x10000190
L_0x100001e0:
    // b31 @0x100001e0
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    goto L_0x10000240;
  }
  // b25 @0x10000180
  // b30 @0x100001d0
  if ((t54 & 0x3) != 0x3) {
    // b35 @0x10000220
    // b42 @0x10000290
    if ((t54 & 0x3) != 0x2) {
      // b50 @0x10000310
      // b59 @0x100003a0
      if ((t54 & 0x3) == 0x1) {
        // b69 @0x10000440
        // b82 @0x10000510
        t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t85 = (*(uint32_t*)((uint32_t*)((t84 + t51))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t85;
        // b93 @0x100005c0
        t90 = (*(uint8_t*)((uint8_t*)((t84 + 0x1))));
        // b105 @0x10000680
        t93 = (*(uint8_t*)((uint8_t*)((t84 + 0x2))));
        // b118 @0x10000750
        (*(uint8_t*)((uint8_t*)((t54 + t51)))) = (uint8_t)(t85);
        // b128 @0x100007f0
        (*(uint8_t*)((uint8_t*)((t54 + 0x1)))) = t90;
        // b140 @0x100008b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t54 + 0x3;
        // b151 @0x10000960
        (*(uint8_t*)((uint8_t*)((t54 + 0x2)))) = t93;
        // b161 @0x10000a00
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t56 - 0x3;
        // b171 @0x10000aa0
        // b181 @0x10000b40
        // b188 @0x10000bb0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t84 + 0x10;
        goto L_0x10000c20;
      }
      // b70 @0x10000450
      goto L_0x100001e0;
    }
    // b51 @0x10000320
    // b60 @0x100003b0
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t77 = (*(uint32_t*)((uint32_t*)((t76 + t51))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t77;
    // b71 @0x10000460
    t80 = (*(uint8_t*)((uint8_t*)((t76 + 0x1))));
    // b83 @0x10000520
    (*(uint8_t*)((uint8_t*)((t54 + t51)))) = (uint8_t)(t77);
    // b94 @0x100005d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t54 + 0x2;
    // b106 @0x10000690
    (*(uint8_t*)((uint8_t*)((t54 + 0x1)))) = t80;
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t56 - 0x2;
    // b129 @0x10000800
    // b141 @0x100008c0
    // b152 @0x10000970
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76 + 0x10;
    goto L_0x10000a10;
  }
  // b36 @0x10000230
  // b43 @0x100002a0
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t68 = (*(uint32_t*)((uint32_t*)((t67 + t51))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t68;
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t54 + 0x1;
  // b61 @0x100003c0
  (*(uint8_t*)((uint8_t*)((t54 + t51)))) = (uint8_t)(t68);
  // b72 @0x10000470
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t56 - 0x1;
  // b84 @0x10000530
  // b95 @0x100005e0
  // b107 @0x100006a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t67 + 0x10;
  goto L_0x10000770;
}
