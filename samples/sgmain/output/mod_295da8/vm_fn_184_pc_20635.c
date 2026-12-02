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
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint32_t t20;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0x190;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t5))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x8)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x18)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x28)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x38)))) = t9;
  _cse1 = __entry_x25 + 0xc8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x48)))) = t10;
  _cse3 = __entry_x25 + 0xd8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x58)))) = t11;
  _cse5 = __entry_x25 + 0xe8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x68)))) = t12;
  _cse7 = __entry_x25 + 0xf8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x78)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t5;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffe70);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t18 - 0x4)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))));
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint32_t*)((uint32_t*)((t18 - 0x8)))) = (uint32_t)(t19);
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((t18 - 0x10)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b3 @0x10000020
  t20 = (*(uint32_t*)((uint32_t*)((t18 - 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20;
  // b4 @0x10000030
  if (t20 == 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  // b9 @0x10000080
  if (t20 == 0x1) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050b50;
    // b14 @0x100000d0
    t35 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dace, 0x12, 0x1, 0x17a1f4, 0x1, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t35;
    // b16 @0x100000f0
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t36 - 0x30)))) = t35;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050b80;
    // b19 @0x10000120
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x407aa, 0x21b, /*undef*/0x0, 0x27a, t36, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t37;
    // b22 @0x10000150
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t39 - 0x28)))) = t37;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050bb0;
    // b25 @0x10000180
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x41198, 0x21b, /*undef*/0x0, 0x27a, t39, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t41;
    // b29 @0x100001c0
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t43 - 0x20)))) = t41;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050be0;
    // b33 @0x10000200
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x415a7, 0x21b, /*undef*/0x0, 0x27a, t43, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t46;
    // b37 @0x10000240
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t49 - 0x18)))) = t46;
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49 - 0x30;
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050c30;
    // b52 @0x10000330
    t58 = sub_16e220(__entry_x27, 0x9, 0x12, 0x8, 0x206, 0x4, t49, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62050c30;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050550;
L_0x10000390:
    // b58 @0x10000390
    _cse9 = __entry_x25 + 0x70;
    t61 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t61 - 0xb0;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t61 + 0x8)))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t61 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t61 + 0x18)))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t61 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t61 + 0x28)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t61 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t61 + 0x38)))) = t65;
    _cse10 = __entry_x25 + 0xc8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t61 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t61 + 0x48)))) = t66;
    _cse12 = __entry_x25 + 0xd8;
    t67 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t61 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t61 + 0x58)))) = t67;
    _cse14 = __entry_x25 + 0xe8;
    t68 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t61 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t61 + 0x68)))) = t68;
    _cse16 = __entry_x25 + 0xf8;
    t69 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t61 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t61 + 0x78)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t72;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t61;
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t73 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    // b68 @0x10000430
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
      // b73 @0x10000480
      // b79 @0x100004e0
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
        goto L_0x10000550;
      }
      // b85 @0x10000540
      // b91 @0x100005a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x400;
      // b95 @0x100005e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620505d0;
      // b99 @0x10000620
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t110 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x1, /*undef*/0x0, 0x206);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620505d0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cbde0;
      // b103 @0x10000660
      _cse18 = __entry_x25 + 0x70;
      t114 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t114 - 0xb0;
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t114))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t114 + 0x8)))) = t115;
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t114 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t114 + 0x18)))) = t116;
      t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t114 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t114 + 0x28)))) = t117;
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t114 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t114 + 0x38)))) = t118;
      _cse19 = __entry_x25 + 0xc8;
      t119 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t114 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((t114 + 0x48)))) = t119;
      _cse21 = __entry_x25 + 0xd8;
      t120 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t114 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t114 + 0x58)))) = t120;
      _cse23 = __entry_x25 + 0xe8;
      t121 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t114 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t114 + 0x68)))) = t121;
      _cse25 = __entry_x25 + 0xf8;
      t122 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t114 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((t114 + 0x78)))) = t122;
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t123;
      t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t124;
      t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t125;
      (*(uint64_t*)((uint64_t*)(_cse26))) = t114;
      (*(uint64_t*)((uint64_t*)(_cse25))) = 0x620505d0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t126 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      // b106 @0x10000690
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xfffffffffffffffe;
      // b109 @0x100006c0
      t129 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t129 | t130;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cbe10;
      // b112 @0x100006f0
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse27 = t129 | t133;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse27;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cbe10;
      t134 = sub_161474(__entry_x28, __entry_x27, 0xa0, 0x0, t129, 0xfffffffffffffffe, t130, _cse27);
      if (t134 == 0x0) {
        // b114 @0x10000710
        _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t136 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %945 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%943)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b115 @0x10000720
      t137 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t134)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t134;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %953 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%951)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000550:
      // b86 @0x10000550
      t2 = 0x15;
      t3 = 0x19;
      t4 = 0x292;
      goto L_0x100004f0;
    } else {
      goto L_0x10000490;
    }
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  // b15 @0x100000e0
  if (t20 != 0x2) {
    // b17 @0x10000100
    // b20 @0x10000130
    // b23 @0x10000160
    if (t20 != 0x3) {
      // b26 @0x10000190
      // b30 @0x100001d0
      // b34 @0x10000210
      if (t20 != 0x4) {
        // b38 @0x10000250
        // b43 @0x100002a0
        // b48 @0x100002f0
        if (t20 != 0x5) {
          // b53 @0x10000340
          // b59 @0x100003a0
          // b64 @0x100003f0
          if (t20 == 0x6) {
            // b70 @0x10000450
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620510b0;
            // b76 @0x100004b0
            t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f18f, 0x59, 0x6, 0x17a1f4, 0x1, 0x18);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t81;
            // b82 @0x10000510
            t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            (*(uint64_t*)((uint64_t*)((t85 - 0xd8)))) = t81;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620510e0;
            // b88 @0x10000570
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t103 = sub_16e2dc(__entry_x26, __entry_x27, 0x3dadd, 0x21b, /*undef*/0x0, 0x27a, t85, 0x1e);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t103;
            // b92 @0x100005b0
            t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            (*(uint64_t*)((uint64_t*)((t106 - 0xd0)))) = t103;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051110;
            // b96 @0x100005f0
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t108 = sub_16e2dc(__entry_x26, __entry_x27, 0x415ba, 0x21b, /*undef*/0x0, 0x27a, t106, 0x1e);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t108;
            // b100 @0x10000630
            t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            (*(uint64_t*)((uint64_t*)((t111 - 0xc8)))) = t108;
            // b104 @0x10000670
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t111 - 0xd8;
            // b107 @0x100006a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051160;
            // b110 @0x100006d0
            t131 = sub_16e220(__entry_x27, 0x9, 0x12, 0x8, 0x206, 0x3, t111, 0x1e);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62051160;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050550;
            goto L_0x10000390;
          }
          // b69 @0x10000440
          // b75 @0x100004a0
          // b81 @0x10000500
          t0 = 0x6;
          t1 = 0x1;
          goto L_0x10000070;
        }
        // b54 @0x10000350
        t0 = 0x5;
        t1 = 0x1;
        goto L_0x10000070;
      }
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050ee0;
      // b44 @0x100002b0
      t52 = sub_16e2dc(__entry_x26, __entry_x27, 0x3d405, 0x42, 0x4, 0x17a1f4, 0x1, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t52;
      // b49 @0x10000300
      t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t55 - 0xc0)))) = t52;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050f10;
      // b55 @0x10000360
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t59 = sub_16e2dc(__entry_x26, __entry_x27, 0x43bd6, 0x21b, /*undef*/0x0, 0x27a, t55, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t59;
      // b60 @0x100003b0
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t74 - 0xb8)))) = t59;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050f40;
      // b65 @0x10000400
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t76 = sub_16e2dc(__entry_x26, __entry_x27, 0x40346, 0x21b, /*undef*/0x0, 0x27a, t74, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t76;
      // b71 @0x10000460
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t79 - 0xb0)))) = t76;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050f70;
      // b77 @0x100004c0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t82 = sub_16e2dc(__entry_x26, __entry_x27, 0x3eb49, 0x21b, /*undef*/0x0, 0x27a, t79, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t82;
      // b83 @0x10000520
      t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t86 - 0xa8)))) = t82;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050fa0;
      // b89 @0x10000580
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t104 = sub_16e2dc(__entry_x26, __entry_x27, 0x407ba, 0x21b, /*undef*/0x0, 0x27a, t86, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t104;
      // b93 @0x100005c0
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t107 - 0xa0)))) = t104;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050fd0;
      // b97 @0x10000600
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t109 = sub_16e2dc(__entry_x26, __entry_x27, 0x42fe6, 0x21b, /*undef*/0x0, 0x27a, t107, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t109;
      // b101 @0x10000640
      t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t112 - 0x98)))) = t109;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051000;
      // b105 @0x10000680
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t127 = sub_16e2dc(__entry_x26, __entry_x27, 0x4035c, 0x21b, /*undef*/0x0, 0x27a, t112, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t127;
      // b108 @0x100006b0
      t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t128 - 0x90)))) = t127;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051030;
      // b111 @0x100006e0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t132 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e66e, 0x21b, /*undef*/0x0, 0x27a, t128, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t132;
      // b113 @0x10000700
      t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t135 - 0x88)))) = t132;
      // b116 @0x10000730
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t135 - 0xc0;
      // b117 @0x10000740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x8;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051080;
      // b118 @0x10000750
      t138 = sub_16e220(__entry_x27, 0x9, 0x12, 0x8, 0x206, 0x8, t135, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62051080;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050550;
      goto L_0x10000390;
    }
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050d70;
    // b31 @0x100001e0
    t44 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fa4e, 0x2e, 0x3, 0x17a1f4, 0x1, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t44;
    // b35 @0x10000220
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t47 - 0x80)))) = t44;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050da0;
    // b40 @0x10000270
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x3de08, 0x21b, /*undef*/0x0, 0x27a, t47, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t50;
    // b45 @0x100002c0
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t53 - 0x78)))) = t50;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050dd0;
    // b50 @0x10000310
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x400b9, 0x21b, /*undef*/0x0, 0x27a, t53, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t56;
    // b56 @0x10000370
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t60 - 0x70)))) = t56;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050e00;
    // b61 @0x100003c0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x43825, 0x21b, /*undef*/0x0, 0x27a, t60, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t75;
    // b66 @0x10000410
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t77 - 0x68)))) = t75;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050e30;
    // b72 @0x10000470
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fa5f, 0x21b, /*undef*/0x0, 0x27a, t77, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t80;
    // b78 @0x100004d0
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t83 - 0x60)))) = t80;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050e60;
    // b84 @0x10000530
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t87 = sub_16e2dc(__entry_x26, __entry_x27, 0x42fd5, 0x21b, /*undef*/0x0, 0x27a, t83, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t87;
    // b90 @0x10000590
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t105 - 0x58)))) = t87;
    // b94 @0x100005d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t105 - 0x80;
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x6;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050eb0;
    // b102 @0x10000650
    t113 = sub_16e220(__entry_x27, 0x9, 0x12, 0x8, 0x206, 0x6, t105, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62050eb0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050550;
    goto L_0x10000390;
  }
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050c60;
  // b21 @0x10000140
  t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fa3d, 0x20, 0x2, 0x17a1f4, 0x1, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t38;
  // b24 @0x10000170
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t40 - 0x50)))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050c90;
  // b28 @0x100001b0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e2dc(__entry_x26, __entry_x27, 0x42411, 0x21b, /*undef*/0x0, 0x27a, t40, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t42;
  // b32 @0x100001f0
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t45 - 0x48)))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050cc0;
  // b36 @0x10000230
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e0df, 0x21b, /*undef*/0x0, 0x27a, t45, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t48;
  // b41 @0x10000280
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t51 - 0x40)))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050cf0;
  // b46 @0x100002d0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x411a9, 0x21b, /*undef*/0x0, 0x27a, t51, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t54;
  // b51 @0x10000320
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t57 - 0x38)))) = t54;
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57 - 0x50;
  // b62 @0x100003d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050d40;
  // b67 @0x10000420
  t78 = sub_16e220(__entry_x27, 0x9, 0x12, 0x8, 0x206, 0x4, t57, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62050d40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62050550;
  goto L_0x10000390;
L_0x10000050:
  // b6 @0x10000050
  t0 = 0x0;
  t1 = 0xc0;
L_0x10000070:
  // b8 @0x10000070
  t21 = (*(uint64_t*)((uint64_t*)((t18 - 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620511b0;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19;
  _cse29 = __entry_x25 + 0xd8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
  _cse31 = __entry_x25 + 0xe8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t23;
  _cse33 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t18 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t18 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t18 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t18 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t18 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t18 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t18 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t18 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t18 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t18 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t18 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t18;
  t33 = sub_16e25c(__entry_x27, t18, 0x18, 0x1e, t0, 0xfffffffffffffff0, t1, 0x18);
  _cse34 = t24 + 0x10;
  t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %211 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%209)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000490:
  // b74 @0x10000490
  t2 = 0x17;
  t3 = 0x18;
  t4 = 0x180ec0;
L_0x100004f0:
  // b80 @0x100004f0
  t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620506f0;
  // b87 @0x10000560
  _cse35 = __entry_x25 + 0xf0;
  t88 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xc8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t84;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t89;
  _cse37 = __entry_x25 + 0xd8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t90;
  _cse38 = __entry_x25 + 0xe8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t91;
  _cse40 = __entry_x25 + 0xf8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t88 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t88 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t88 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t88 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t88 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t88 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t88 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t88 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t88 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t88 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t88;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t101 = sub_16e25c(__entry_x27, 0x1a, 0x0, t2, /*undef*/0x0, t3, 0x0, t4);
  _cse41 = t92 + 0x10;
  t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %704 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%702)), const:i64(0x3)), const:i64(0x63000000))");
}
