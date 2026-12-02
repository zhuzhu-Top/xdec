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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse31;
  uint64_t _cse32, _cse33, _cse35, _cse37, _cse36, _cse39, _cse40, _cse42, _cse43, _cse45, _cse47, _cse46;
  uint64_t _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse58, _cse57, _cse60, _cse59;
  uint64_t _cse62, _cse61, _cse63, _cse65, _cse64, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72;
  uint64_t _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse83, _cse82, _cse81, _cse84;
  uint8_t _cse29, _cse30;
  uint32_t _cse34, _cse38, _cse41, _cse44, _cse48;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xb0;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t9))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x8)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x18)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x28)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x38)))) = t13;
  _cse1 = __entry_x25 + 0xc8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x48)))) = t14;
  _cse3 = __entry_x25 + 0xd8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x58)))) = t15;
  _cse5 = __entry_x25 + 0xe8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x68)))) = t16;
  _cse7 = __entry_x25 + 0xf8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x78)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t9;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t22 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62121dd0;
  // b2 @0x10000010
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse9 = t22 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse9;
  t25 = sub_16e220(__entry_x27, 0x0, _cse9, t22, _cse9, t22 | t23, 0x0, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62121dd0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621319d0;
  // b3 @0x10000020
  _cse10 = __entry_x25 + 0x70;
  t26 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t26 - 0x540;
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
  _cse11 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x48)))) = t31;
  _cse13 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x58)))) = t32;
  _cse15 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x68)))) = t33;
  _cse17 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62121dd0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffac0, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b4 @0x10000030
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b5 @0x10000040
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t40 == 0x0) {
    goto L_0x10000060;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b11 @0x100000a0
    t0 = 0x1a;
    t1 = 0x292;
    goto L_0x10000080;
  }
  // b10 @0x10000090
  // b13 @0x100000c0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t54 - 0x20)))) = t39;
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t54 - 0x420;
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x400;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39 | (t54 - 0x420);
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62131ab0;
    // b20 @0x10000130
    _cse19 = t39 | 0x400;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse19;
    t55 = sub_16e220(__entry_x27, 0x0, _cse19, t39, _cse19, 0x1c, 0x0, 0x1c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62131ab0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f240;
    // b21 @0x10000140
    _cse20 = __entry_x25 + 0x70;
    t56 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t56 - 0x80;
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
    _cse21 = __entry_x25 + 0xc8;
    t61 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t56 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t56 + 0x48)))) = t61;
    _cse23 = __entry_x25 + 0xd8;
    t62 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t56 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t56 + 0x58)))) = t62;
    _cse25 = __entry_x25 + 0xe8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t56 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t56 + 0x68)))) = t63;
    _cse27 = __entry_x25 + 0xf8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t56 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((t56 + 0x78)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t67;
    (*(uint64_t*)((uint64_t*)(_cse28))) = t56;
    (*(uint64_t*)((uint64_t*)(_cse27))) = 0x62131ab0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t68 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b22 @0x10000150
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t69 != 0x0) {
      // b23 @0x10000160
      // b25 @0x10000180
      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t70 + t71)))) = (uint8_t)(t72);
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69 + t70;
      // b28 @0x100001b0
      (*(uint8_t*)((uint8_t*)(((t69 + t70) - 0x1)))) = (uint8_t)(t72);
      // b29 @0x100001c0
      if (0x3 <= t69) {
        // b30 @0x100001d0
        // b32 @0x100001f0
        _cse29 = (uint8_t)(t72);
        (*(uint8_t*)((uint8_t*)((t70 + 0x1)))) = _cse29;
        (*(uint8_t*)((uint8_t*)((t70 + 0x2)))) = _cse29;
        (*(uint8_t*)((uint8_t*)(((t69 + t70) - 0x2)))) = _cse29;
        // b33 @0x10000200
        (*(uint8_t*)((uint8_t*)(((t69 + t70) - 0x3)))) = (uint8_t)(t72);
        // b34 @0x10000210
        if (0x7 <= t69) {
          // b35 @0x10000220
          // b37 @0x10000240
          _cse30 = (uint8_t)(t72);
          (*(uint8_t*)((uint8_t*)((t70 + 0x3)))) = _cse30;
          (*(uint8_t*)((uint8_t*)(((t69 + t70) - 0x4)))) = _cse30;
          // b38 @0x10000250
          if (0x9 <= t69) {
            // b39 @0x10000260
            // b41 @0x10000280
            // b42 @0x10000290
            // b43 @0x100002a0
            // b44 @0x100002b0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70 + (-t70 & 0x3);
            // b45 @0x100002c0
            // b46 @0x100002d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t69 - (-t70 & 0x3)) & 0xfffffffffffffffc;
            // b47 @0x100002e0
            // b48 @0x100002f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b49 @0x10000300
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t72 & 0xff) * 0x1010101;
            // b50 @0x10000310
            (*(uint32_t*)((uint32_t*)((t70 + (-t70 & 0x3))))) = (uint32_t)(((t72 & 0xff) * 0x1010101));
            // b51 @0x10000320
            _cse31 = -t70 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t70 + _cse31) + ((t69 - _cse31) & 0xfffffffffffffffc);
            // b52 @0x10000330
            _cse32 = ((-(t70)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t70 + _cse32) + ((t69 - _cse32) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t72 & 0xff) * 0x1010101));
            // b53 @0x10000340
            if (0x9 <= ((t69 - (-t70 & 0x3)) & 0xfffffffffffffffc)) {
              // b54 @0x10000350
              // b56 @0x10000370
              _cse33 = (t70 + ((-(t70)) & 0x3));
              _cse35 = (t72 & 0xff) * 0x1010101;
              _cse34 = (uint32_t)(_cse35);
              (*(uint32_t*)((uint32_t*)((_cse33 + 0x4)))) = _cse34;
              (*(uint32_t*)((uint32_t*)((_cse33 + 0x8)))) = _cse34;
              // b57 @0x10000380
              _cse37 = ((-(t70)) & 0x3);
              _cse36 = ((t70 + _cse37) + ((t69 - _cse37) & 0xfffffffffffffffc));
              _cse39 = (t72 & 0xff) * 0x1010101;
              _cse38 = (uint32_t)(_cse39);
              (*(uint32_t*)((uint32_t*)((_cse36 - 0xc)))) = _cse38;
              (*(uint32_t*)((uint32_t*)((_cse36 - 0x8)))) = _cse38;
              // b58 @0x10000390
              if (0x19 <= ((t69 - (-t70 & 0x3)) & 0xfffffffffffffffc)) {
                // b59 @0x100003a0
                // b61 @0x100003c0
                _cse40 = (t70 + ((-(t70)) & 0x3));
                _cse42 = (t72 & 0xff) * 0x1010101;
                _cse41 = (uint32_t)(_cse42);
                (*(uint32_t*)((uint32_t*)((_cse40 + 0xc)))) = _cse41;
                (*(uint32_t*)((uint32_t*)((_cse40 + 0x10)))) = _cse41;
                // b62 @0x100003d0
                _cse43 = (t70 + ((-(t70)) & 0x3));
                _cse45 = (t72 & 0xff) * 0x1010101;
                _cse44 = (uint32_t)(_cse45);
                (*(uint32_t*)((uint32_t*)((_cse43 + 0x14)))) = _cse44;
                (*(uint32_t*)((uint32_t*)((_cse43 + 0x18)))) = _cse44;
                // b63 @0x100003e0
                _cse47 = ((-(t70)) & 0x3);
                _cse46 = ((t70 + _cse47) + ((t69 - _cse47) & 0xfffffffffffffffc));
                _cse49 = (t72 & 0xff) * 0x1010101;
                _cse48 = (uint32_t)(_cse49);
                (*(uint32_t*)((uint32_t*)((_cse46 - 0x1c)))) = _cse48;
                (*(uint32_t*)((uint32_t*)((_cse46 - 0x18)))) = _cse48;
                // b64 @0x100003f0
                _cse50 = ((-(t70)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t70 + _cse50) + ((t69 - _cse50) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t72 & 0xff) * 0x1010101));
                // b65 @0x10000400
                // b66 @0x10000410
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t70 + (-t70 & 0x3)) & 0x4) | 0x18;
                // b67 @0x10000420
                _cse51 = -t70 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t69 - _cse51) & 0xfffffffffffffffc) - (((t70 + _cse51) & 0x4) | 0x18);
                // b68 @0x10000430
                _cse52 = ((-(t70)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t70 + _cse52) + ((t69 - _cse52) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t72 & 0xff) * 0x1010101));
                // b69 @0x10000440
                _cse53 = -t70 & 0x3;
                if (0x20 <= (((t69 - _cse53) & 0xfffffffffffffffc) - (((t70 + _cse53) & 0x4) | 0x18))) {
                  // b70 @0x10000450
                  // b72 @0x10000470
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t72 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b73 @0x10000480
                  _cse54 = (uint64_t)((uint32_t)(((t72 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse54 << 0x20) | _cse54;
                  // b74 @0x10000490
                  _cse55 = t70 + (-t70 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse55 + ((_cse55 & 0x4) | 0x18);
                  goto L_0x100004a0;
                }
                // b71 @0x10000460
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
                t2 = 0x17c8e0;
                _cse56 = -t70 & 0x3;
                t3 = ((t69 - _cse56) & 0xfffffffffffffffc) - (((t70 + _cse56) & 0x4) | 0x18);
                t4 = 0x20;
                t5 = 0x1b;
                t6 = 0xfffffffffffffff0;
                t7 = 0x17c008;
                t8 = 0x187594;
                goto L_0x10000190;
              }
              // b60 @0x100003b0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
              t2 = 0x1c;
              _cse58 = -t70 & 0x3;
              _cse57 = (t69 - _cse58) & 0xfffffffffffffffc;
              t3 = _cse57;
              t4 = 0x19;
              t5 = 0xfffffffffffffff4;
              _cse60 = t70 + _cse58;
              _cse59 = _cse60 + _cse57;
              t6 = _cse59;
              t7 = _cse59;
              t8 = 0x187594;
              goto L_0x10000190;
            }
            // b55 @0x10000360
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
            t2 = 0x17c8e0;
            _cse62 = -t70;
            _cse61 = _cse62 & 0x3;
            t3 = (t69 - _cse61) & 0xfffffffffffffffc;
            t4 = 0x9;
            t5 = 0x1010101;
            t6 = 0xfffffffffffffffc;
            t7 = _cse61;
            t8 = 0x187594;
            goto L_0x10000190;
          }
          // b40 @0x10000270
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
          t2 = 0x18;
          t3 = t69;
          t4 = 0x9;
          t5 = 0x19;
          t6 = t72;
          t7 = 0x1b;
          t8 = 0x187594;
          goto L_0x10000190;
        }
        // b36 @0x10000230
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
        t2 = 0x186208;
        t3 = t69;
        t4 = 0x7;
        t5 = t72;
        t6 = t72;
        t7 = 0x1b;
        t8 = 0x187594;
        goto L_0x10000190;
      }
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t2 = 0x0; /* t2: never set up on this edge */
      t3 = t69;
      t4 = 0x3;
      t5 = 0x19;
      t6 = 0x1a;
      t7 = 0x1b;
      t8 = 0x187594;
      goto L_0x10000190;
    }
    goto L_0x10000170;
  }
  // b15 @0x100000e0
  t0 = 0x1b;
  t1 = 0x292;
  goto L_0x10000080;
L_0x10000060:
  // b7 @0x10000060
  t0 = 0x19;
  t1 = 0x179b24;
L_0x10000080:
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62133290;
  // b12 @0x100000b0
  _cse63 = __entry_x25 + 0xf0;
  t41 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse65 = (uint32_t)(t39);
  _cse64 = _cse65 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40;
  _cse66 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t42;
  _cse68 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t39;
  _cse69 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t41 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t41 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t41 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t41 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t41 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t41 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t41 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t41 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t41 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t41 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t41 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t41;
  t52 = sub_16e25c(__entry_x27, _cse64, 0x249, 0x1d, 0x0, t0, 0x187594, t1);
  _cse70 = t43 + 0x10;
  t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %325 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%323)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x0;
  t4 = 0x3f;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x1a;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x181aa8;
L_0x10000190:
  // b26 @0x10000190
  _cse71 = __entry_x25 + 0xf0;
  t73 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xc8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
  _cse74 = __entry_x25 + 0xd8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
  _cse76 = __entry_x25 + 0xe8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
  _cse78 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse78)));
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
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
  t86 = sub_16e25c(__entry_x27, t2, t3, t4, t5, t6, t7, t8);
  _cse79 = t77 + 0x10;
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse79)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse79;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %576 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%574)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004a0:
    // b75 @0x100004a0
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse80 = (uint64_t)((uint32_t)(((t72 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t88 + t71)))) = (_cse80 << 0x20) | _cse80;
    // b76 @0x100004b0
    _cse83 = (uint64_t)((uint32_t)(((t72 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse82 = _cse83 << 0x20;
    _cse81 = _cse82 | _cse83;
    (*(uint64_t*)((uint64_t*)((t88 + 0x8)))) = _cse81;
    (*(uint64_t*)((uint64_t*)((t88 + 0x10)))) = _cse81;
    (*(uint64_t*)((uint64_t*)((t88 + 0x18)))) = _cse81;
    // b77 @0x100004c0
    _cse84 = __entry_x25 + 0xd0;
    t89 = (*(uint64_t*)((uint64_t*)(_cse84)));
    (*(uint64_t*)((uint64_t*)(_cse84))) = t89 - 0x20;
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 + 0x20;
    // b79 @0x100004e0
    if ((t89 - 0x20) <= 0x1f) {
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t2 = 0x18;
      t3 = 0x1b;
      t4 = t88;
      t5 = 0x20;
      t6 = 0x1f;
      t7 = 0x1b;
      t8 = 0x296;
      goto L_0x10000190;
    } else {
      // b81 @0x10000500
      continue;
    }
  }
}
