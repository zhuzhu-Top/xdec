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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse57, _cse56, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63;
  uint8_t t21;
  uint32_t t41;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x120;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffee0);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t20 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t21 = (*(uint8_t*)((uint8_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21;
  // b6 @0x10000050
  if (t21 == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620497e0;
    t0 = 0x249;
    t1 = 0x17e224;
    t2 = 0x49;
    t3 = 0x0;
    t4 = 0x187594;
    t5 = 0x0; /* t5: never set up on this edge */
    t6 = 0x1e3;
    goto L_0x10000040;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t37 = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37;
  if (t37 != 0x0) {
    // b10 @0x10000090
    // b12 @0x100000b0
    t38 = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38;
    if (t38 != 0x0) {
      // b13 @0x100000c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620493d0;
      // b15 @0x100000e0
      t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x5ce68, 0x30, t20, t38, 0x18, 0x1e3);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t39;
      // b16 @0x100000f0
      t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t41 = (*(uint32_t*)((uint32_t*)((t39 + t40))));
      // b17 @0x10000100
      t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t42 - 0x4)))) = (uint32_t)(t40);
      // b18 @0x10000110
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t41) + 0x1;
      // b19 @0x10000120
      (*(uint32_t*)((uint32_t*)((t39 + t40)))) = (uint32_t)(((uint64_t)(t41) + 0x1));
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42 - 0x4;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62049440;
      // b21 @0x10000140
      t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      _cse9 = t40 | t43;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
      t44 = sub_16e220(__entry_x27, 0x0, _cse9, t40, _cse9, 0x17ca50, t40, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62049440;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047ba0;
      // b22 @0x10000150
      _cse10 = __entry_x25 + 0x70;
      t45 = (*(uint64_t*)((uint64_t*)(_cse10)));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t45 - 0xb0;
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t45 + 0x8)))) = t46;
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t45 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t45 + 0x18)))) = t47;
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t45 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t45 + 0x28)))) = t48;
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t45 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t45 + 0x38)))) = t49;
      _cse11 = __entry_x25 + 0xc8;
      t50 = (*(uint64_t*)((uint64_t*)(_cse11)));
      _cse12 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
      _cse13 = __entry_x25 + 0xd8;
      t51 = (*(uint64_t*)((uint64_t*)(_cse13)));
      _cse14 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
      _cse15 = __entry_x25 + 0xe8;
      t52 = (*(uint64_t*)((uint64_t*)(_cse15)));
      _cse16 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
      _cse17 = __entry_x25 + 0xf8;
      t53 = (*(uint64_t*)((uint64_t*)(_cse17)));
      _cse18 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
      t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t54;
      t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t55;
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t56;
      (*(uint64_t*)((uint64_t*)(_cse18))) = t45;
      (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62049440;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b23 @0x10000160
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t59 = (*(uint64_t*)((uint64_t*)((t58 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t59;
      if ((int64_t)(0x1) <= (int64_t)(t59)) {
        // b24 @0x10000170
        // b26 @0x10000190
        t60 = (*(uint64_t*)((uint64_t*)((t58 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60;
        // b28 @0x100001b0
        if ((int64_t)(t60) > (int64_t)(0x0)) {
          // b31 @0x100001e0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047c40;
          // b33 @0x10000200
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t63 = sub_16e2dc(__entry_x26, __entry_x27, 0x58dd9, 0x18, /*undef*/0x0, 0x5, 0x1, 0x1a);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t63;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047c60;
          // b35 @0x10000220
          /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t64 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047c60;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206d4d0;
          // b37 @0x10000240
          _cse19 = __entry_x25 + 0x70;
          t65 = (*(uint64_t*)((uint64_t*)(_cse19)));
          (*(uint64_t*)((uint64_t*)(_cse19))) = t65 - 0xb0;
          t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t65 + 0x8)))) = t66;
          t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t65 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t65 + 0x18)))) = t67;
          t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t65 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t65 + 0x28)))) = t68;
          t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t65 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t65 + 0x38)))) = t69;
          _cse20 = __entry_x25 + 0xc8;
          t70 = (*(uint64_t*)((uint64_t*)(_cse20)));
          _cse21 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t65 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
          (*(uint64_t*)((uint64_t*)((t65 + 0x48)))) = t70;
          _cse22 = __entry_x25 + 0xd8;
          t71 = (*(uint64_t*)((uint64_t*)(_cse22)));
          _cse23 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t65 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
          (*(uint64_t*)((uint64_t*)((t65 + 0x58)))) = t71;
          _cse24 = __entry_x25 + 0xe8;
          t72 = (*(uint64_t*)((uint64_t*)(_cse24)));
          _cse25 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t65 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
          (*(uint64_t*)((uint64_t*)((t65 + 0x68)))) = t72;
          _cse26 = __entry_x25 + 0xf8;
          t73 = (*(uint64_t*)((uint64_t*)(_cse26)));
          _cse27 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t65 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
          (*(uint64_t*)((uint64_t*)((t65 + 0x78)))) = t73;
          t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse20))) = t74;
          t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse22))) = t75;
          t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse24))) = t76;
          (*(uint64_t*)((uint64_t*)(_cse27))) = t65;
          (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62047c60;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t77 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206d4e0;
          // b39 @0x10000260
          /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t92 = sub_16e2dc(__entry_x26, __entry_x27, 0x56024, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92;
          // b40 @0x10000270
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206d510;
          // b41 @0x10000280
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t93 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x1);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206d510;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018200;
          // b42 @0x10000290
          _cse28 = __entry_x25 + 0x70;
          t94 = (*(uint64_t*)((uint64_t*)(_cse28)));
          (*(uint64_t*)((uint64_t*)(_cse28))) = t94 - 0xb0;
          t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t94))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t94 + 0x8)))) = t95;
          t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t94 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t94 + 0x18)))) = t96;
          t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t94 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t94 + 0x28)))) = t97;
          t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t94 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t94 + 0x38)))) = t98;
          _cse29 = __entry_x25 + 0xc8;
          t99 = (*(uint64_t*)((uint64_t*)(_cse29)));
          _cse30 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t94 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
          (*(uint64_t*)((uint64_t*)((t94 + 0x48)))) = t99;
          _cse31 = __entry_x25 + 0xd8;
          t100 = (*(uint64_t*)((uint64_t*)(_cse31)));
          _cse32 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t94 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
          (*(uint64_t*)((uint64_t*)((t94 + 0x58)))) = t100;
          _cse33 = __entry_x25 + 0xe8;
          t101 = (*(uint64_t*)((uint64_t*)(_cse33)));
          _cse34 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t94 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
          (*(uint64_t*)((uint64_t*)((t94 + 0x68)))) = t101;
          _cse35 = __entry_x25 + 0xf8;
          t102 = (*(uint64_t*)((uint64_t*)(_cse35)));
          _cse36 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t94 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
          (*(uint64_t*)((uint64_t*)((t94 + 0x78)))) = t102;
          t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse29))) = t103;
          t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse31))) = t104;
          t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse33))) = t105;
          (*(uint64_t*)((uint64_t*)(_cse36))) = t94;
          (*(uint64_t*)((uint64_t*)(_cse35))) = 0x6206d510;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t106 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018210;
          // b43 @0x100002a0
          /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t107 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62018210;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017d80;
          // b44 @0x100002b0
          _cse37 = __entry_x25 + 0x70;
          t108 = (*(uint64_t*)((uint64_t*)(_cse37)));
          (*(uint64_t*)((uint64_t*)(_cse37))) = t108 - 0xb0;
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
          _cse38 = __entry_x25 + 0xc8;
          t113 = (*(uint64_t*)((uint64_t*)(_cse38)));
          _cse39 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t108 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
          (*(uint64_t*)((uint64_t*)((t108 + 0x48)))) = t113;
          _cse40 = __entry_x25 + 0xd8;
          t114 = (*(uint64_t*)((uint64_t*)(_cse40)));
          _cse41 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t108 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
          (*(uint64_t*)((uint64_t*)((t108 + 0x58)))) = t114;
          _cse42 = __entry_x25 + 0xe8;
          t115 = (*(uint64_t*)((uint64_t*)(_cse42)));
          _cse43 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t108 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
          (*(uint64_t*)((uint64_t*)((t108 + 0x68)))) = t115;
          _cse44 = __entry_x25 + 0xf8;
          t116 = (*(uint64_t*)((uint64_t*)(_cse44)));
          _cse45 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t108 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
          (*(uint64_t*)((uint64_t*)((t108 + 0x78)))) = t116;
          t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse38))) = t117;
          t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse40))) = t118;
          t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse42))) = t119;
          (*(uint64_t*)((uint64_t*)(_cse45))) = t108;
          (*(uint64_t*)((uint64_t*)(_cse44))) = 0x62018210;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t120 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017d90;
          // b45 @0x100002c0
          /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t121 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c94c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17698c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t121;
          t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t122 | t121;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017dc0;
          // b46 @0x100002d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017dc0;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t123 = sub_161474(__entry_x28, __entry_x27, 0x43, t122 | t121, 0x0, /*undef*/0x0, 0x18, 0x8);
          if (t123 == 0x0) {
            // b47 @0x100002e0
            _cse46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %807 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%805)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b48 @0x100002f0
          t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t123)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t123;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %815 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%813)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
          // b30 @0x100001d0
          goto L_0x100001a0;
        }
        goto L_0x100001d0;
      }
      goto L_0x10000180;
    }
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620497e0;
    t0 = 0x19;
    t1 = 0x0;
    t2 = 0x30;
    t3 = t20;
    t4 = t38;
    t5 = 0x18;
    t6 = 0x1e3;
    goto L_0x10000040;
  }
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620497e0;
  t0 = 0x19;
  t1 = 0x0;
  t2 = 0x20;
  t3 = t20;
  t4 = t37;
  t5 = 0x18;
  t6 = 0x1e3;
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620497e0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x4c;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x18;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse47 = __entry_x25 + 0xf0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  _cse49 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
  _cse51 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse53 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t22 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t22 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t22 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t22 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t22 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t22 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t22 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t22 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t22;
  t35 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse54 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %174 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%172)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
  // b25 @0x10000180
L_0x100001a0:
  // b27 @0x100001a0
  // b29 @0x100001c0
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t61 + t62)))) = 0x1;
  // b32 @0x100001f0
  // b34 @0x10000210
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048000;
  // b38 @0x10000250
  _cse55 = __entry_x25 + 0xf0;
  t78 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse57 = (uint32_t)(t62);
  _cse56 = _cse57 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
  _cse58 = __entry_x25 + 0xd8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t79;
  _cse60 = __entry_x25 + 0xe8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t80;
  _cse62 = __entry_x25 + 0xf8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t78 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t78 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t78 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t78 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t78 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t78 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t78 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t78 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t78 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t78 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t78 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t89;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t78;
  t90 = sub_16e25c(__entry_x27, _cse56, 0x249, 0x18, 0x0, 0x0, 0x187594, 0x0);
  _cse63 = t81 + 0x10;
  t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse63)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse63;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %593 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%591)), const:i64(0x3)), const:i64(0x63000000))");
}
