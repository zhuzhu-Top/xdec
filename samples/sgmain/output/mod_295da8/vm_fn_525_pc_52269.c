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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t22, t23, t24;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse29, _cse30, _cse31, _cse33, _cse35;
  uint64_t _cse34, _cse37, _cse38, _cse40, _cse41, _cse43, _cse45, _cse44, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse56, _cse55, _cse58, _cse57, _cse60, _cse59, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74;
  uint64_t _cse75, _cse76, _cse77, _cse78, _cse81, _cse80, _cse79, _cse82;
  uint8_t t21, t25, _cse27, _cse28;
  uint32_t _cse32, _cse36, _cse39, _cse42, _cse46;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cc2e0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x4970c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t20;
  // b2 @0x10000010
  t21 = (*(uint8_t*)((uint8_t*)((t20 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cc310;
  // b3 @0x10000020
  t22 = sub_16e2dc(__entry_x26, __entry_x27, 0x45db4, (uint64_t)(t21), t20, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t22;
  // b4 @0x10000030
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if ((uint32_t)(t23) != 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cc350;
  // b7 @0x10000060
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e220(__entry_x27, 0x0, /*undef*/0x0, t23, 0x18, 0x187, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cc350;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cc020;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0x70;
  t26 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t26 - 0x1b0;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x18)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x28)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x38)))) = t30;
  _cse10 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x48)))) = t31;
  _cse12 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x58)))) = t32;
  _cse14 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x68)))) = t33;
  _cse16 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620cc350;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffe50);
  // b11 @0x100000a0
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t53 - 0x100;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x100;
  t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54 | (t53 - 0x100);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cc070;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54;
  t55 = sub_16e220(__entry_x27, 0x0, t54, t54, t54, 0xa, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cc070;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f2fd0;
  // b14 @0x100000d0
  _cse18 = __entry_x25 + 0x70;
  t56 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t56 - 0x80;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x18)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x28)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x38)))) = t60;
  _cse19 = __entry_x25 + 0xc8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x48)))) = t61;
  _cse21 = __entry_x25 + 0xd8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x58)))) = t62;
  _cse23 = __entry_x25 + 0xe8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x68)))) = t63;
  _cse25 = __entry_x25 + 0xf8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x78)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t67;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x620cc070;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t68 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b15 @0x100000e0
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t69 == 0x0) {
    goto L_0x10000100;
  }
  // b16 @0x100000f0
  // b18 @0x10000110
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t70 + t71)))) = (uint8_t)(t72);
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69 + t70;
  // b21 @0x10000140
  (*(uint8_t*)((uint8_t*)(((t69 + t70) - 0x1)))) = (uint8_t)(t72);
  // b22 @0x10000150
  if (0x3 <= t69) {
    // b23 @0x10000160
    // b25 @0x10000180
    _cse27 = (uint8_t)(t72);
    (*(uint8_t*)((uint8_t*)((t70 + 0x1)))) = _cse27;
    (*(uint8_t*)((uint8_t*)((t70 + 0x2)))) = _cse27;
    (*(uint8_t*)((uint8_t*)(((t69 + t70) - 0x2)))) = _cse27;
    // b26 @0x10000190
    (*(uint8_t*)((uint8_t*)(((t69 + t70) - 0x3)))) = (uint8_t)(t72);
    // b27 @0x100001a0
    if (0x7 <= t69) {
      // b28 @0x100001b0
      // b30 @0x100001d0
      _cse28 = (uint8_t)(t72);
      (*(uint8_t*)((uint8_t*)((t70 + 0x3)))) = _cse28;
      (*(uint8_t*)((uint8_t*)(((t69 + t70) - 0x4)))) = _cse28;
      // b31 @0x100001e0
      if (0x9 <= t69) {
        // b32 @0x100001f0
        // b34 @0x10000210
        // b35 @0x10000220
        // b36 @0x10000230
        // b37 @0x10000240
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70 + (-t70 & 0x3);
        // b38 @0x10000250
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t69 - (-t70 & 0x3)) & 0xfffffffffffffffc;
        // b40 @0x10000270
        // b41 @0x10000280
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t72 & 0xff) * 0x1010101;
        // b43 @0x100002a0
        (*(uint32_t*)((uint32_t*)((t70 + (-t70 & 0x3))))) = (uint32_t)(((t72 & 0xff) * 0x1010101));
        // b44 @0x100002b0
        _cse29 = -t70 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t70 + _cse29) + ((t69 - _cse29) & 0xfffffffffffffffc);
        // b45 @0x100002c0
        _cse30 = ((-(t70)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t70 + _cse30) + ((t69 - _cse30) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t72 & 0xff) * 0x1010101));
        // b46 @0x100002d0
        if (0x9 <= ((t69 - (-t70 & 0x3)) & 0xfffffffffffffffc)) {
          // b47 @0x100002e0
          // b49 @0x10000300
          _cse31 = (t70 + ((-(t70)) & 0x3));
          _cse33 = (t72 & 0xff) * 0x1010101;
          _cse32 = (uint32_t)(_cse33);
          (*(uint32_t*)((uint32_t*)((_cse31 + 0x4)))) = _cse32;
          (*(uint32_t*)((uint32_t*)((_cse31 + 0x8)))) = _cse32;
          // b50 @0x10000310
          _cse35 = ((-(t70)) & 0x3);
          _cse34 = ((t70 + _cse35) + ((t69 - _cse35) & 0xfffffffffffffffc));
          _cse37 = (t72 & 0xff) * 0x1010101;
          _cse36 = (uint32_t)(_cse37);
          (*(uint32_t*)((uint32_t*)((_cse34 - 0xc)))) = _cse36;
          (*(uint32_t*)((uint32_t*)((_cse34 - 0x8)))) = _cse36;
          // b51 @0x10000320
          if (0x19 <= ((t69 - (-t70 & 0x3)) & 0xfffffffffffffffc)) {
            // b52 @0x10000330
            // b54 @0x10000350
            _cse38 = (t70 + ((-(t70)) & 0x3));
            _cse40 = (t72 & 0xff) * 0x1010101;
            _cse39 = (uint32_t)(_cse40);
            (*(uint32_t*)((uint32_t*)((_cse38 + 0xc)))) = _cse39;
            (*(uint32_t*)((uint32_t*)((_cse38 + 0x10)))) = _cse39;
            // b55 @0x10000360
            _cse41 = (t70 + ((-(t70)) & 0x3));
            _cse43 = (t72 & 0xff) * 0x1010101;
            _cse42 = (uint32_t)(_cse43);
            (*(uint32_t*)((uint32_t*)((_cse41 + 0x14)))) = _cse42;
            (*(uint32_t*)((uint32_t*)((_cse41 + 0x18)))) = _cse42;
            // b56 @0x10000370
            _cse45 = ((-(t70)) & 0x3);
            _cse44 = ((t70 + _cse45) + ((t69 - _cse45) & 0xfffffffffffffffc));
            _cse47 = (t72 & 0xff) * 0x1010101;
            _cse46 = (uint32_t)(_cse47);
            (*(uint32_t*)((uint32_t*)((_cse44 - 0x1c)))) = _cse46;
            (*(uint32_t*)((uint32_t*)((_cse44 - 0x18)))) = _cse46;
            // b57 @0x10000380
            _cse48 = ((-(t70)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t70 + _cse48) + ((t69 - _cse48) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t72 & 0xff) * 0x1010101));
            // b58 @0x10000390
            // b59 @0x100003a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t70 + (-t70 & 0x3)) & 0x4) | 0x18;
            // b60 @0x100003b0
            _cse49 = -t70 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t69 - _cse49) & 0xfffffffffffffffc) - (((t70 + _cse49) & 0x4) | 0x18);
            // b61 @0x100003c0
            _cse50 = ((-(t70)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t70 + _cse50) + ((t69 - _cse50) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t72 & 0xff) * 0x1010101));
            // b62 @0x100003d0
            _cse51 = -t70 & 0x3;
            if (0x20 <= (((t69 - _cse51) & 0xfffffffffffffffc) - (((t70 + _cse51) & 0x4) | 0x18))) {
              // b63 @0x100003e0
              // b65 @0x10000400
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t72 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b66 @0x10000410
              _cse52 = (uint64_t)((uint32_t)(((t72 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse52 << 0x20) | _cse52;
              // b67 @0x10000420
              _cse53 = t70 + (-t70 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse53 + ((_cse53 & 0x4) | 0x18);
              goto L_0x10000430;
            }
            // b64 @0x100003f0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
            t0 = 0x17c8e0;
            _cse54 = -t70 & 0x3;
            t1 = ((t69 - _cse54) & 0xfffffffffffffffc) - (((t70 + _cse54) & 0x4) | 0x18);
            t2 = 0x20;
            t3 = 0x1b;
            t4 = 0xfffffffffffffff0;
            t5 = 0x17c008;
            t6 = 0x187594;
            goto L_0x10000120;
          }
          // b53 @0x10000340
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
          t0 = 0x1c;
          _cse56 = -t70 & 0x3;
          _cse55 = (t69 - _cse56) & 0xfffffffffffffffc;
          t1 = _cse55;
          t2 = 0x19;
          t3 = 0xfffffffffffffff4;
          _cse58 = t70 + _cse56;
          _cse57 = _cse58 + _cse55;
          t4 = _cse57;
          t5 = _cse57;
          t6 = 0x187594;
          goto L_0x10000120;
        }
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
        t0 = 0x17c8e0;
        _cse60 = -t70;
        _cse59 = _cse60 & 0x3;
        t1 = (t69 - _cse59) & 0xfffffffffffffffc;
        t2 = 0x9;
        t3 = 0x1010101;
        t4 = 0xfffffffffffffffc;
        t5 = _cse59;
        t6 = 0x187594;
        goto L_0x10000120;
      }
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
      t0 = 0x18;
      t1 = t69;
      t2 = 0x9;
      t3 = 0x19;
      t4 = t72;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000120;
    }
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
    t0 = 0x186208;
    t1 = t69;
    t2 = 0x7;
    t3 = t72;
    t4 = t72;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000120;
  }
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = t69;
  t2 = 0x3;
  t3 = 0x19;
  t4 = 0x1a;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x10000120;
L_0x10000050:
  // b6 @0x10000050
  // b8 @0x10000070
  t25 = (*(uint8_t*)((uint8_t*)((t22 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cc4b0;
  // b10 @0x10000090
  _cse61 = __entry_x25 + 0xf0;
  t39 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xc8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40;
  _cse64 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
  _cse65 = __entry_x25 + 0xe8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t41;
  _cse67 = __entry_x25 + 0xf8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t39 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t39 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t39 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t39 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t39 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t39 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t39 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t39 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t39 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t39 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t39 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t39;
  t51 = sub_16e25c(__entry_x27, 0xc0, 0x1827c4, _cse63, t22, 0x249);
  _cse68 = t42 + 0x10;
  t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %284 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%282)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000120:
  // b19 @0x10000120
  _cse69 = __entry_x25 + 0xf0;
  t73 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xc8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
  _cse72 = __entry_x25 + 0xd8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
  _cse74 = __entry_x25 + 0xe8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
  _cse76 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t73 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t73 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
  t86 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse77 = t77 + 0x10;
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %513 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%511)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000430:
    // b68 @0x10000430
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse78 = (uint64_t)((uint32_t)(((t72 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t88 + t71)))) = (_cse78 << 0x20) | _cse78;
    // b69 @0x10000440
    _cse81 = (uint64_t)((uint32_t)(((t72 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse80 = _cse81 << 0x20;
    _cse79 = _cse80 | _cse81;
    (*(uint64_t*)((uint64_t*)((t88 + 0x8)))) = _cse79;
    (*(uint64_t*)((uint64_t*)((t88 + 0x10)))) = _cse79;
    (*(uint64_t*)((uint64_t*)((t88 + 0x18)))) = _cse79;
    // b70 @0x10000450
    _cse82 = __entry_x25 + 0xd0;
    t89 = (*(uint64_t*)((uint64_t*)(_cse82)));
    (*(uint64_t*)((uint64_t*)(_cse82))) = t89 - 0x20;
    // b71 @0x10000460
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 + 0x20;
    // b72 @0x10000470
    if ((t89 - 0x20) <= 0x1f) {
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t88;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000120;
    } else {
      // b74 @0x10000490
      continue;
    }
  }
}
