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
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t82, t83, t84, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t106, t107, t108, t109, t110, t111, t112;
  uint64_t t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123, t124;
  uint64_t t125, t126, t127, t128, t129, t130, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55;
  uint32_t t33, t61, t81, t85, t105;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t15 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t15 - 0xc0;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x8)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x18)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x28)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x38)))) = t19;
  _cse1 = __entry_x25 + 0xc8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x48)))) = t20;
  _cse3 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x58)))) = t21;
  _cse5 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x68)))) = t22;
  _cse7 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if ((uint32_t)(t28) == 0x2) {
    // b3 @0x10000020
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ce0;
    // b5 @0x10000040
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t29 = sub_16e2dc(__entry_x26, __entry_x27, 0x6778c, 0x28, 0x2, 0x17a1f4, /*undef*/0x0, 0x17e224);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t29;
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint32_t*)((uint32_t*)((t29 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9d10;
    // b11 @0x100000a0
    t31 = sub_16e2dc(__entry_x26, __entry_x27, 0x677bc, 0x17a1f4, 0x21b, 0x1fa, 0xd0, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t31;
    // b15 @0x100000e0
    t32 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t33 = (*(uint32_t*)((uint32_t*)((t31 + t32))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t33;
    // b19 @0x10000120
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b24 @0x10000170
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint32_t*)((uint32_t*)((t51 + 0x10)))) = (uint32_t)((t37 + 0x1));
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t33) + 0x1;
    // b35 @0x10000220
    (*(uint32_t*)((uint32_t*)((t31 + t32)))) = (uint32_t)(((uint64_t)(t33) + 0x1));
    // b40 @0x10000270
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t58) == 0x2) {
      // b46 @0x100002d0
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t51 + 0x14))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9db0;
      // b57 @0x10000380
      t82 = sub_16e2dc(__entry_x26, __entry_x27, 0x677c0, 0x17a1f4, 0x21b, 0x17fcf0, 0xc8, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t82;
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t82 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b65 @0x10000400
      _cse9 = __entry_x25 + 0xc8;
      t84 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)(_cse9))) = t84 + 0x1;
      // b68 @0x10000430
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x14)))) = (uint32_t)((t84 + 0x1));
      // b71 @0x10000460
L_0x100002c0:
      // b45 @0x100002c0
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t60 + 0x1;
      // b52 @0x10000330
      t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t79)))) = (uint32_t)((t60 + 0x1));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
      _cse10 = t60 + 0x1;
      t0 = _cse10;
      t1 = _cse10;
      t2 = 0x18;
      t3 = 0x283;
      t4 = 0x17fcf0;
      t5 = t79;
      t6 = 0x0;
      goto L_0x10000100;
    }
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
    t0 = 0x2;
    t1 = 0x170cd4;
    t2 = t58;
    t3 = 0x19;
    t4 = 0x25;
    t5 = t32;
    t6 = 0x0;
L_0x10000100:
    // b17 @0x10000100
    t35 = sub_16e220(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9fd0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8f90;
    // b22 @0x10000150
    _cse11 = __entry_x25 + 0x70;
    t38 = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t38 - 0xc0;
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
    _cse12 = __entry_x25 + 0xc8;
    t43 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t38 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t38 + 0x48)))) = t43;
    _cse14 = __entry_x25 + 0xd8;
    t44 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t38 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t38 + 0x58)))) = t44;
    _cse16 = __entry_x25 + 0xe8;
    t45 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t38 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t38 + 0x68)))) = t45;
    _cse18 = __entry_x25 + 0xf8;
    t46 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t38 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((t38 + 0x78)))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t49;
    (*(uint64_t*)((uint64_t*)(_cse19))) = t38;
    (*(uint64_t*)((uint64_t*)(_cse18))) = 0x620b9fd0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t50 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8fa0;
    // b27 @0x100001a0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x67784, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t53;
    // b33 @0x10000200
    t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t56 = (*(uint64_t*)((uint64_t*)((t53 + t55))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t56;
    // b38 @0x10000250
    if (t56 == 0x0) {
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8ff0;
      // b50 @0x10000310
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t63 = sub_16e2dc(__entry_x26, __entry_x27, 0x67780, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63;
      // b56 @0x10000370
      t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t81 = (*(uint32_t*)((uint32_t*)((t63 + t80))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t81;
      // b60 @0x100003b0
      if ((int32_t)(t81) <= 0x4) {
        // b63 @0x100003e0
        // b67 @0x10000420
        t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((t86 - 0x8)))) = t80;
        (*(uint64_t*)((uint64_t*)((t86 - 0x10)))) = t80;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9060;
        // b70 @0x10000450
        t87 = sub_16e220(__entry_x27, t86 | 0xfffffffffffffff8, 0x12, t86, 0x0, 0x170cd4, t86);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b9060;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8d20;
        // b73 @0x10000480
        _cse20 = __entry_x25 + 0x70;
        t88 = (*(uint64_t*)((uint64_t*)(_cse20)));
        (*(uint64_t*)((uint64_t*)(_cse20))) = t88 - 0xd0;
        t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x8)))) = t89;
        t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x18)))) = t90;
        t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x28)))) = t91;
        t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x38)))) = t92;
        _cse21 = __entry_x25 + 0xc8;
        t93 = (*(uint64_t*)((uint64_t*)(_cse21)));
        _cse22 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t88 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
        (*(uint64_t*)((uint64_t*)((t88 + 0x48)))) = t93;
        _cse23 = __entry_x25 + 0xd8;
        t94 = (*(uint64_t*)((uint64_t*)(_cse23)));
        _cse24 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t88 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
        (*(uint64_t*)((uint64_t*)((t88 + 0x58)))) = t94;
        _cse25 = __entry_x25 + 0xe8;
        t95 = (*(uint64_t*)((uint64_t*)(_cse25)));
        _cse26 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t88 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
        (*(uint64_t*)((uint64_t*)((t88 + 0x68)))) = t95;
        _cse27 = __entry_x25 + 0xf8;
        t96 = (*(uint64_t*)((uint64_t*)(_cse27)));
        _cse28 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t88 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
        (*(uint64_t*)((uint64_t*)((t88 + 0x78)))) = t96;
        t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse21))) = t97;
        t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = t98;
        t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = t99;
        (*(uint64_t*)((uint64_t*)(_cse28))) = t88;
        (*(uint64_t*)((uint64_t*)(_cse27))) = 0x620b9060;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t100 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
        // b75 @0x100004a0
        t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        t102 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((t101 - 0x8)))) = t102;
        (*(uint64_t*)((uint64_t*)((t101 - 0x10)))) = t102;
        (*(uint64_t*)((uint64_t*)((t101 - 0x18)))) = t102;
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x47868c01;
        // b81 @0x10000500
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t101 - 0x18;
        // b84 @0x10000530
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x18;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t102;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8dc0;
        // b87 @0x10000560
        t107 = sub_16e220(__entry_x27, 0x0, 0x9, 0xc, t102, 0x9, 0x0, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8dc0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62075a60;
        // b90 @0x10000590
        _cse29 = __entry_x25 + 0x70;
        t108 = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)(_cse29))) = t108 - 0xb0;
        t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t108))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t108 + 0x8)))) = t109;
        t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t108 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t108 + 0x18)))) = t110;
        t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t108 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t108 + 0x28)))) = t111;
        t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t108 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t108 + 0x38)))) = t112;
        _cse30 = __entry_x25 + 0xc8;
        t113 = (*(uint64_t*)((uint64_t*)(_cse30)));
        _cse31 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t108 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)((t108 + 0x48)))) = t113;
        _cse32 = __entry_x25 + 0xd8;
        t114 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t108 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((t108 + 0x58)))) = t114;
        _cse34 = __entry_x25 + 0xe8;
        t115 = (*(uint64_t*)((uint64_t*)(_cse34)));
        _cse35 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t108 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
        (*(uint64_t*)((uint64_t*)((t108 + 0x68)))) = t115;
        _cse36 = __entry_x25 + 0xf8;
        t116 = (*(uint64_t*)((uint64_t*)(_cse36)));
        _cse37 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t108 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
        (*(uint64_t*)((uint64_t*)((t108 + 0x78)))) = t116;
        t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = t117;
        t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = t118;
        t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = t119;
        (*(uint64_t*)((uint64_t*)(_cse37))) = t108;
        (*(uint64_t*)((uint64_t*)(_cse36))) = 0x620b8dc0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t120 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
        // b93 @0x100005c0
        t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t122 | t123;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x38;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62075a90;
        // b96 @0x100005f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62075a90;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t124 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, 0x11, t122, t122 | t123, t123);
        if (t124 == 0x0) {
          // b98 @0x10000610
          _cse38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %968 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%966)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b99 @0x10000620
        t126 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t124)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t124;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %976 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%974)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003f0:
        // b64 @0x100003f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b93a0;
        t7 = 0xd8;
        t8 = 0x18cf34;
        t9 = 0x1a;
        t10 = 0x187594;
        t11 = 0x179;
        goto L_0x10000320;
      }
      goto L_0x100003f0;
    }
    goto L_0x100002b0;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  if ((uint32_t)(t28) == 0x1) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e10;
    // b10 @0x10000090
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x6778c, 0x39, 0x1, 0x17a1f4, /*undef*/0x0, 0x17e224);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t30;
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t30 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9e40;
    // b18 @0x10000110
    t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x677b8, 0x17a1f4, 0x21b, 0x1fa, 0xc8, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t36;
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t36 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b28 @0x100001b0
    _cse39 = __entry_x25 + 0xc8;
    t54 = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t54 + 0x1;
    // b34 @0x10000210
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0xc)))) = (uint32_t)((t54 + 0x1));
    // b39 @0x10000260
    goto L_0x100002c0;
  }
  // b6 @0x10000050
  // b9 @0x10000080
  if ((uint32_t)(t28) == 0x0) {
    // b12 @0x100000b0
    // b16 @0x100000f0
    t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t34) != 0x0) {
      // b20 @0x10000130
      // b25 @0x10000180
      if ((uint32_t)(t34) == 0x2) {
        // b30 @0x100001d0
        // b36 @0x10000230
        (*(uint32_t*)((uint32_t*)(__entry_x24))) = (int32_t)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))))));
        // b41 @0x10000280
        t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint32_t*)((uint32_t*)((t59 - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
        // b48 @0x100002f0
        t61 = (*(uint32_t*)((uint32_t*)((t59 - 0x4))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t61;
        // b54 @0x10000350
        (*(uint32_t*)((uint32_t*)((t59 - 0x8)))) = t61;
        // b58 @0x10000390
        (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t59 - 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9b50;
        // b62 @0x100003d0
        t83 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b1e4, 0x17c008, 0x27f, 0xfffffffffffffff8, 0xc0, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t83;
        // b66 @0x10000410
        t85 = (*(uint32_t*)((uint32_t*)((t83 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint32_t*)((uint32_t*)(__entry_x24))) = t85;
        // b69 @0x10000440
        _cse40 = (__entry_x24 + 0x4);
        (*(uint32_t*)((uint32_t*)(_cse40))) = (uint32_t)((uint128_t)((uint32_t)((float)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(_cse40))))))))));
        // b72 @0x10000470
        _cse41 = (__entry_x24 + 0x4);
        (*(uint32_t*)((uint32_t*)(_cse41))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x14))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse41))))))))));
        // b74 @0x10000490
        if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))) {
          // b76 @0x100004b0
          // b79 @0x100004e0
          (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (int32_t)((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c))))))));
          // b82 @0x10000510
          t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint32_t*)((uint32_t*)((t104 - 0xc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
          // b85 @0x10000540
          t105 = (*(uint32_t*)((uint32_t*)((t104 - 0xc))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t105;
          // b88 @0x10000570
          (*(uint32_t*)((uint32_t*)((t104 - 0x10)))) = t105;
          // b91 @0x100005a0
          (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t104 - 0x10))));
          // b94 @0x100005d0
          _cse42 = (__entry_x24 + 0x4);
          (*(uint32_t*)((uint32_t*)(_cse42))) = (uint32_t)((uint128_t)((uint32_t)((float)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(_cse42))))))))));
          // b97 @0x10000600
          _cse43 = (__entry_x24 + 0x4);
          (*(uint32_t*)((uint32_t*)(_cse43))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x1c))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(_cse43))))))))));
          // b100 @0x10000630
          if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))) {
            // b101 @0x10000640
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c50;
            // b103 @0x10000660
            t127 = sub_16e2dc(__entry_x26, __entry_x27, 0x6778c, 0x17a1f4, 0x27f, 0xfffffffffffffff0, 0xc0, 0x1);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t127;
            // b104 @0x10000670
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t127 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9c80;
            // b105 @0x10000680
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t128 = sub_16e2dc(__entry_x26, __entry_x27, 0x677ac, 0x18, /*undef*/0x0, 0x21b);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t128;
            // b106 @0x10000690
            t129 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t128 + t129))));
            // b107 @0x100006a0
            _cse44 = __entry_x25 + 0xc8;
            t130 = (*(uint64_t*)((uint64_t*)(_cse44)));
            (*(uint64_t*)((uint64_t*)(_cse44))) = t130 + 0x1;
            // b108 @0x100006b0
            (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t129)))) = (uint32_t)((t130 + 0x1));
            // b109 @0x100006c0
            goto L_0x100002c0;
          }
          // b102 @0x10000650
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
          t12 = 0x17c008;
          t13 = 0xfffffffffffffff0;
          t14 = 0xc0;
          goto L_0x100004f0;
        }
        // b77 @0x100004c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f30;
        t12 = t83;
        t13 = t85;
        t14 = 0x0; /* t14: never set up on this edge */
L_0x100004f0:
        // b80 @0x100004f0
        t103 = sub_16e2dc(__entry_x26, __entry_x27, 0x6778c, t12, 0x17a1f4, t13, t14, 0x1);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t103;
        // b83 @0x10000520
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t103 + 0x4))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9f60;
        // b86 @0x10000550
        t106 = sub_16e2dc(__entry_x26, __entry_x27, 0x677b0, 0x17a1f4, 0x21b, 0x1fa, 0xc8, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t106;
        // b89 @0x10000580
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t106 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b92 @0x100005b0
        _cse45 = __entry_x25 + 0xc8;
        t121 = (*(uint64_t*)((uint64_t*)(_cse45)));
        (*(uint64_t*)((uint64_t*)(_cse45))) = t121 + 0x1;
        // b95 @0x100005e0
        (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x4)))) = (uint32_t)((t121 + 0x1));
        goto L_0x100002c0;
      }
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
      t0 = 0x2;
      t1 = 0x170cd4;
      t2 = t34;
      t3 = 0x19;
      t4 = 0x4f;
      t5 = 0x17e224;
      t6 = 0x17e224;
      goto L_0x10000100;
    }
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ea0;
    // b26 @0x10000190
    t52 = sub_16e2dc(__entry_x26, __entry_x27, 0x6778c, 0x3e, 0x0, 0x17a1f4, 0x17e224, 0x17e224);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t52;
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t52 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9ed0;
    // b37 @0x10000240
    t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x677b4, 0x17a1f4, 0x21b, 0x1fa, 0xc8, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t57;
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)((t57 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b49 @0x10000300
    _cse46 = __entry_x25 + 0xc8;
    t62 = (*(uint64_t*)((uint64_t*)(_cse46)));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t62 + 0x1;
    // b55 @0x10000360
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x8)))) = (uint32_t)((t62 + 0x1));
    // b59 @0x100003a0
    goto L_0x100002c0;
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b9fd0;
  t0 = 0x0;
  t1 = 0x170cd4;
  t2 = t28;
  t3 = 0x18;
  t4 = 0x53;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x17e224;
  goto L_0x10000100;
L_0x100002b0:
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b93a0;
  t7 = t55;
  t8 = 0x18;
  t9 = 0x0; /* t9: never set up on this edge */
  t10 = 0x3d;
  t11 = t56;
L_0x10000320:
  // b51 @0x10000320
  _cse47 = __entry_x25 + 0xf0;
  t64 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xc8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65;
  _cse50 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66;
  _cse52 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
  _cse54 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t64 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t64 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t64 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t64 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t64 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t64 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
  t77 = sub_16e25c(__entry_x27, t7, t8, t9, t10, t11);
  _cse55 = t68 + 0x10;
  t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %472 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%470)), const:i64(0x3)), const:i64(0x63000000))");
}
