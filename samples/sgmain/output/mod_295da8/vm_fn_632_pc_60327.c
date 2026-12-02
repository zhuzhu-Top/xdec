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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t108, t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119;
  uint64_t t120, t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131;
  uint64_t t132, t133, t134, t135, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse57, _cse56, _cse58, _cse59, _cse60;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t8 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t8 - 0xb0;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t8))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x8)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x18)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x28)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x38)))) = t12;
  _cse1 = __entry_x25 + 0xc8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x48)))) = t13;
  _cse3 = __entry_x25 + 0xd8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x58)))) = t14;
  _cse5 = __entry_x25 + 0xe8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x68)))) = t15;
  _cse7 = __entry_x25 + 0xf8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x78)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t8;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x21662;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((int32_t)((uint32_t)(t21)) <= 0x21662) {
    // b3 @0x10000020
    // b5 @0x10000040
    if ((uint32_t)(t21) == 0x6ba) {
      // b8 @0x10000070
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ebc30;
      // b11 @0x100000a0
      t22 = sub_16e2dc(__entry_x26, __entry_x27, 0x45fec, 0x17, 0x6ba, 0x17a1f4, 0x21662, 0x17d8f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22;
      // b15 @0x100000e0
      t0 = 0x6;
      t1 = 0x0; /* t1: never set up on this edge */
      goto L_0x10000120;
    }
    // b7 @0x10000060
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1fdc6;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ebaf0;
    // b14 @0x100000d0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x45fdc, /*undef*/0x0, 0x6ba, 0x1fdc6, 0x21662, 0x17d8f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t23;
    // b18 @0x10000110
    t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) != (uint32_t)(t25)) {
      // b22 @0x10000150
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ebd10;
      t2 = t3 = t4 = 0x0; /* t2, t3, t4: never set up on this edge */
      t5 = 0x174;
      t0 = 0x1e;
      t1 = t25;
      goto L_0x100001f0;
    }
    // b23 @0x10000160
    t0 = 0x1a;
    t1 = t25;
    goto L_0x10000120;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xb5491;
  // b9 @0x10000080
  if ((uint32_t)(t21) != 0xb5491) {
    // b12 @0x100000b0
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xb0a00;
    // b20 @0x10000130
    if ((uint32_t)(t21) == 0xb0a00) {
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ebc90;
      // b31 @0x100001e0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t28 = sub_16e2dc(__entry_x26, __entry_x27, 0x45ff4, /*undef*/0x0, /*undef*/0x0, 0x1a, 0x1a, 0xb0a00);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t28;
      t0 = t1 = 0x0; /* t0, t1: never set up on this edge */
      goto L_0x10000120;
    }
    // b25 @0x10000180
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x21663;
    // b34 @0x10000210
    if ((uint32_t)(t21) == 0x21663) {
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ebc00;
      // b39 @0x10000260
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t60 = sub_16e2dc(__entry_x26, __entry_x27, 0x45fe4, /*undef*/0x0, /*undef*/0x0, 0x1a, 0x1a, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t60;
      // b41 @0x10000280
      t0 = 0x9;
      t1 = 0x0; /* t1: never set up on this edge */
      goto L_0x10000120;
    }
    goto L_0x10000240;
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ebc60;
  // b17 @0x10000100
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x45ffc, /*undef*/0x0, /*undef*/0x0, 0x1a, 0x1a, 0xb5491);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t24;
  // b21 @0x10000140
  t0 = 0x3;
  t1 = 0x0; /* t1: never set up on this edge */
L_0x10000120:
  // b19 @0x10000120
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t27 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t26))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t27;
  // b24 @0x10000170
  if (t27 != 0x0) {
    // b28 @0x100001b0
    // b33 @0x10000200
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26 | t44;
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26 | t45;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ebd00;
    // b35 @0x10000220
    t46 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1b, t26 | t45, t26 | t44, 0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ebd00;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eb1c0;
    // b38 @0x10000250
    _cse9 = __entry_x25 + 0x70;
    t47 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t47 - 0xc0;
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t47 + 0x8)))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t47 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t47 + 0x18)))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t47 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t47 + 0x28)))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t47 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t47 + 0x38)))) = t51;
    _cse10 = __entry_x25 + 0xc8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t47 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t47 + 0x48)))) = t52;
    _cse12 = __entry_x25 + 0xd8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t47 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t47 + 0x58)))) = t53;
    _cse14 = __entry_x25 + 0xe8;
    t54 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t47 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t47 + 0x68)))) = t54;
    _cse16 = __entry_x25 + 0xf8;
    t55 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t47 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t47 + 0x78)))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t58;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t47;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620ebd00;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t59 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
    // b42 @0x10000290
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint32_t*)((uint32_t*)((t61 - 0x4)))) = (uint32_t)(t62);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t62;
    // b43 @0x100002a0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eb220;
      // b46 @0x100002d0
      t63 = sub_16e220(__entry_x27, 0x1d, 0x0, 0x0, 0x0, 0x1b, 0x0, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620eb220;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eaab0;
      // b48 @0x100002f0
      _cse18 = __entry_x25 + 0x70;
      t64 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t64 - 0x130;
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x8)))) = t65;
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x18)))) = t66;
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x28)))) = t67;
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x38)))) = t68;
      _cse19 = __entry_x25 + 0xc8;
      t69 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t64 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((t64 + 0x48)))) = t69;
      _cse21 = __entry_x25 + 0xd8;
      t70 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t64 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t64 + 0x58)))) = t70;
      _cse23 = __entry_x25 + 0xe8;
      t71 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t64 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t64 + 0x68)))) = t71;
      _cse25 = __entry_x25 + 0xf8;
      t72 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t64 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((t64 + 0x78)))) = t72;
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t73;
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t74;
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t75;
      (*(uint64_t*)((uint64_t*)(_cse26))) = t64;
      (*(uint64_t*)((uint64_t*)(_cse25))) = 0x620eb220;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t76 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffed0);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eaac0;
      // b50 @0x10000310
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x498cc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t78;
      // b52 @0x10000330
      t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t81 = (*(uint64_t*)((uint64_t*)((t78 + t80))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t81;
      // b54 @0x10000350
      if (t81 != 0x0) {
        goto L_0x10000380;
      }
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eab10;
      // b60 @0x100003b0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x498d4, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t96;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eab30;
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620eab30;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t113 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t113 == 0x0) {
        // b67 @0x10000420
        _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t116 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %828 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%826)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b68 @0x10000430
      t117 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t113)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t113;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %836 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%834)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000380:
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eb1b0;
      // b61 @0x100003c0
      _cse28 = __entry_x25 + 0xf0;
      t97 = (*(uint64_t*)((uint64_t*)(_cse28)));
      _cse29 = __entry_x25 + 0xc8;
      t98 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98;
      _cse30 = __entry_x25 + 0xd8;
      t99 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t99;
      _cse32 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t78;
      _cse33 = __entry_x25 + 0xf8;
      t100 = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t100;
      t101 = (*(uint64_t*)((uint64_t*)((t97 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t97)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t101;
      t102 = (*(uint64_t*)((uint64_t*)((t97 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t102;
      t103 = (*(uint64_t*)((uint64_t*)((t97 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t103;
      t104 = (*(uint64_t*)((uint64_t*)((t97 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t104;
      t105 = (*(uint64_t*)((uint64_t*)((t97 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t105;
      t106 = (*(uint64_t*)((uint64_t*)((t97 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t97 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t106;
      t107 = (*(uint64_t*)((uint64_t*)((t97 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t97 + 0x60))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t107;
      t108 = (*(uint64_t*)((uint64_t*)((t97 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t97 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t108;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t97;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t109 = sub_16e25c(__entry_x27, t80, 0x18, /*undef*/0x0, 0x6c, t81);
      _cse34 = t100 + 0x10;
      t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %769 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%767)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002c0:
      // b45 @0x100002c0
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t61 - 0x4;
      // b49 @0x10000300
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62 | t77;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t62 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t62 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620eb360;
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t62;
      t79 = sub_16e220(__entry_x27, 0x0, t62, t62, t62, t62 | t77, 0x0, 0x1c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620eb360;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ee440;
      // b53 @0x10000340
      _cse35 = __entry_x25 + 0x70;
      t82 = (*(uint64_t*)((uint64_t*)(_cse35)));
      (*(uint64_t*)((uint64_t*)(_cse35))) = t82 - 0x120;
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t82 + 0x8)))) = t83;
      t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t82 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t82 + 0x18)))) = t84;
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t82 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t82 + 0x28)))) = t85;
      t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t82 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t82 + 0x38)))) = t86;
      _cse36 = __entry_x25 + 0xc8;
      t87 = (*(uint64_t*)((uint64_t*)(_cse36)));
      _cse37 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t82 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
      (*(uint64_t*)((uint64_t*)((t82 + 0x48)))) = t87;
      _cse38 = __entry_x25 + 0xd8;
      t88 = (*(uint64_t*)((uint64_t*)(_cse38)));
      _cse39 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t82 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
      (*(uint64_t*)((uint64_t*)((t82 + 0x58)))) = t88;
      _cse40 = __entry_x25 + 0xe8;
      t89 = (*(uint64_t*)((uint64_t*)(_cse40)));
      _cse41 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t82 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
      (*(uint64_t*)((uint64_t*)((t82 + 0x68)))) = t89;
      _cse42 = __entry_x25 + 0xf8;
      t90 = (*(uint64_t*)((uint64_t*)(_cse42)));
      _cse43 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t82 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
      (*(uint64_t*)((uint64_t*)((t82 + 0x78)))) = t90;
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse36))) = t91;
      t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse38))) = t92;
      t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse40))) = t93;
      (*(uint64_t*)((uint64_t*)(_cse43))) = t82;
      (*(uint64_t*)((uint64_t*)(_cse42))) = 0x620eb360;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t94 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffee0, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b55 @0x10000360
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t95 == 0x0) {
        goto L_0x10000390;
      }
      // b59 @0x100003a0
      // b63 @0x100003e0
      t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t112 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b66 @0x10000410
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t112 | t115;
      (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8)))) = t112;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ee500;
      // b71 @0x10000460
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t118 = sub_16e2dc(__entry_x26, __entry_x27, 0x49928, 0x0, t115, /*undef*/0x0, 0xfffffffffffffff8, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t118;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ee520;
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ee520;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t119 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t119 == 0x0) {
        // b77 @0x100004c0
        _cse44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t134 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %964 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%962)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b78 @0x100004d0
      t135 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t119)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t119;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %972 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%970)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000390:
      // b58 @0x10000390
      // b62 @0x100003d0
      t111 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      goto L_0x10000400;
    }
    goto L_0x100002c0;
  }
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ebd10;
  t2 = t26;
  t3 = 0x0;
  t4 = 0x5;
  t5 = 0xa;
  goto L_0x100001f0;
L_0x10000240:
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ebd10;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x1c;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x1a;
  t0 = 0x1a;
  t1 = 0x1a;
L_0x100001f0:
  // b32 @0x100001f0
  _cse45 = __entry_x25 + 0xf0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  _cse48 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t31;
  _cse50 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t32;
  _cse52 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t29 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t29 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t29 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t29 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t29 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t29 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e25c(__entry_x27, t2, t3, t4, /*undef*/0x0, t5, t0, t1);
  _cse53 = t33 + 0x10;
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %256 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%254)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000400:
  // b65 @0x10000400
  t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t114 != 0x0) {
    // b69 @0x10000440
    // b72 @0x10000470
    // b75 @0x100004a0
    (*(uint32_t*)((uint32_t*)((t114 + t111)))) = 0x64;
    // b79 @0x100004e0
    t6 = 0x64;
    t7 = 0x0;
  } else {
    // b70 @0x10000450
    t6 = 0x1c;
    t7 = 0x18d4a0;
  }
  // b73 @0x10000480
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ef160;
  // b76 @0x100004b0
  _cse54 = __entry_x25 + 0xf0;
  t120 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xc8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse57 = (uint32_t)(t111);
  _cse56 = _cse57 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t121;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t95;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t111;
  _cse58 = __entry_x25 + 0xe8;
  t122 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t122;
  _cse59 = __entry_x25 + 0xf8;
  t123 = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t120 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t120)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t120 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t120 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t120 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t120 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t120 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t120 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t120 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t120 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t131;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t120;
  t132 = sub_16e25c(__entry_x27, _cse56, 0x249, 0x1b, 0x0, t6, 0x187594, t7);
  _cse60 = t123 + 0x10;
  t133 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse60)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse60;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %954 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%952)), const:i64(0x3)), const:i64(0x63000000))");
}
