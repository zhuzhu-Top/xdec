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
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse30, _cse31, _cse32, _cse34, _cse36, _cse35, _cse38, _cse39, _cse41, _cse42, _cse44, _cse46;
  uint64_t _cse45, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse57, _cse56, _cse59;
  uint64_t _cse58, _cse61, _cse60, _cse62, _cse64, _cse63, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70;
  uint64_t _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse82, _cse81, _cse80;
  uint64_t _cse83;
  uint8_t _cse28, _cse29;
  uint32_t _cse33, _cse37, _cse40, _cse43, _cse47;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t22 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b2 @0x10000010
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22 | t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t22 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62121e60;
  // b3 @0x10000020
  t25 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1d, t22 | t24, t22 | t23, 0x0, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62121e60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621332a0;
  // b4 @0x10000030
  _cse9 = __entry_x25 + 0x70;
  t26 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t26 - 0x190;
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
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62121e60;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffe70);
  // b5 @0x10000040
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b6 @0x10000050
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t40 > t41) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) == 0x0) {
    // b12 @0x100000b0
    t0 = 0x1c;
    t1 = 0x19;
    goto L_0x10000090;
  }
  // b11 @0x100000a0
  // b14 @0x100000d0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) != 0x0) {
    // b15 @0x100000e0
    // b17 @0x10000100
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t56 - 0xc8;
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0xc8;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39 | (t56 - 0xc8);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62133360;
    // b19 @0x10000120
    _cse18 = t39 | 0xc8;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse18;
    t57 = sub_16e220(__entry_x27, 0x0, _cse18, t39, _cse18, 0x11, 0x0, 0x11);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62133360;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f240;
    // b20 @0x10000130
    _cse19 = __entry_x25 + 0x70;
    t58 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t58 - 0x80;
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x8)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x18)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x28)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x38)))) = t62;
    _cse20 = __entry_x25 + 0xc8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t58 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((t58 + 0x48)))) = t63;
    _cse22 = __entry_x25 + 0xd8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t58 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t58 + 0x58)))) = t64;
    _cse24 = __entry_x25 + 0xe8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t58 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t58 + 0x68)))) = t65;
    _cse26 = __entry_x25 + 0xf8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t58 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t58 + 0x78)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t69;
    (*(uint64_t*)((uint64_t*)(_cse27))) = t58;
    (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62133360;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t70 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b21 @0x10000140
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t71 != 0x0) {
      // b22 @0x10000150
      // b24 @0x10000170
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t72 + t73)))) = (uint8_t)(t74);
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71 + t72;
      // b27 @0x100001a0
      (*(uint8_t*)((uint8_t*)(((t71 + t72) - 0x1)))) = (uint8_t)(t74);
      // b28 @0x100001b0
      if (0x3 <= t71) {
        // b29 @0x100001c0
        // b31 @0x100001e0
        _cse28 = (uint8_t)(t74);
        (*(uint8_t*)((uint8_t*)((t72 + 0x1)))) = _cse28;
        (*(uint8_t*)((uint8_t*)((t72 + 0x2)))) = _cse28;
        (*(uint8_t*)((uint8_t*)(((t71 + t72) - 0x2)))) = _cse28;
        // b32 @0x100001f0
        (*(uint8_t*)((uint8_t*)(((t71 + t72) - 0x3)))) = (uint8_t)(t74);
        // b33 @0x10000200
        if (0x7 <= t71) {
          // b34 @0x10000210
          // b36 @0x10000230
          _cse29 = (uint8_t)(t74);
          (*(uint8_t*)((uint8_t*)((t72 + 0x3)))) = _cse29;
          (*(uint8_t*)((uint8_t*)(((t71 + t72) - 0x4)))) = _cse29;
          // b37 @0x10000240
          if (0x9 <= t71) {
            // b38 @0x10000250
            // b40 @0x10000270
            // b41 @0x10000280
            // b42 @0x10000290
            // b43 @0x100002a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72 + (-t72 & 0x3);
            // b44 @0x100002b0
            // b45 @0x100002c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t71 - (-t72 & 0x3)) & 0xfffffffffffffffc;
            // b46 @0x100002d0
            // b47 @0x100002e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b48 @0x100002f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t74 & 0xff) * 0x1010101;
            // b49 @0x10000300
            (*(uint32_t*)((uint32_t*)((t72 + (-t72 & 0x3))))) = (uint32_t)(((t74 & 0xff) * 0x1010101));
            // b50 @0x10000310
            _cse30 = -t72 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t72 + _cse30) + ((t71 - _cse30) & 0xfffffffffffffffc);
            // b51 @0x10000320
            _cse31 = ((-(t72)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t72 + _cse31) + ((t71 - _cse31) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t74 & 0xff) * 0x1010101));
            // b52 @0x10000330
            if (0x9 <= ((t71 - (-t72 & 0x3)) & 0xfffffffffffffffc)) {
              // b53 @0x10000340
              // b55 @0x10000360
              _cse32 = (t72 + ((-(t72)) & 0x3));
              _cse34 = (t74 & 0xff) * 0x1010101;
              _cse33 = (uint32_t)(_cse34);
              (*(uint32_t*)((uint32_t*)((_cse32 + 0x4)))) = _cse33;
              (*(uint32_t*)((uint32_t*)((_cse32 + 0x8)))) = _cse33;
              // b56 @0x10000370
              _cse36 = ((-(t72)) & 0x3);
              _cse35 = ((t72 + _cse36) + ((t71 - _cse36) & 0xfffffffffffffffc));
              _cse38 = (t74 & 0xff) * 0x1010101;
              _cse37 = (uint32_t)(_cse38);
              (*(uint32_t*)((uint32_t*)((_cse35 - 0xc)))) = _cse37;
              (*(uint32_t*)((uint32_t*)((_cse35 - 0x8)))) = _cse37;
              // b57 @0x10000380
              if (0x19 <= ((t71 - (-t72 & 0x3)) & 0xfffffffffffffffc)) {
                // b58 @0x10000390
                // b60 @0x100003b0
                _cse39 = (t72 + ((-(t72)) & 0x3));
                _cse41 = (t74 & 0xff) * 0x1010101;
                _cse40 = (uint32_t)(_cse41);
                (*(uint32_t*)((uint32_t*)((_cse39 + 0xc)))) = _cse40;
                (*(uint32_t*)((uint32_t*)((_cse39 + 0x10)))) = _cse40;
                // b61 @0x100003c0
                _cse42 = (t72 + ((-(t72)) & 0x3));
                _cse44 = (t74 & 0xff) * 0x1010101;
                _cse43 = (uint32_t)(_cse44);
                (*(uint32_t*)((uint32_t*)((_cse42 + 0x14)))) = _cse43;
                (*(uint32_t*)((uint32_t*)((_cse42 + 0x18)))) = _cse43;
                // b62 @0x100003d0
                _cse46 = ((-(t72)) & 0x3);
                _cse45 = ((t72 + _cse46) + ((t71 - _cse46) & 0xfffffffffffffffc));
                _cse48 = (t74 & 0xff) * 0x1010101;
                _cse47 = (uint32_t)(_cse48);
                (*(uint32_t*)((uint32_t*)((_cse45 - 0x1c)))) = _cse47;
                (*(uint32_t*)((uint32_t*)((_cse45 - 0x18)))) = _cse47;
                // b63 @0x100003e0
                _cse49 = ((-(t72)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t72 + _cse49) + ((t71 - _cse49) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t74 & 0xff) * 0x1010101));
                // b64 @0x100003f0
                // b65 @0x10000400
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t72 + (-t72 & 0x3)) & 0x4) | 0x18;
                // b66 @0x10000410
                _cse50 = -t72 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t71 - _cse50) & 0xfffffffffffffffc) - (((t72 + _cse50) & 0x4) | 0x18);
                // b67 @0x10000420
                _cse51 = ((-(t72)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t72 + _cse51) + ((t71 - _cse51) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t74 & 0xff) * 0x1010101));
                // b68 @0x10000430
                _cse52 = -t72 & 0x3;
                if (0x20 <= (((t71 - _cse52) & 0xfffffffffffffffc) - (((t72 + _cse52) & 0x4) | 0x18))) {
                  // b69 @0x10000440
                  // b71 @0x10000460
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t74 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b72 @0x10000470
                  _cse53 = (uint64_t)((uint32_t)(((t74 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse53 << 0x20) | _cse53;
                  // b73 @0x10000480
                  _cse54 = t72 + (-t72 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse54 + ((_cse54 & 0x4) | 0x18);
                  goto L_0x10000490;
                }
                // b70 @0x10000450
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
                t2 = 0x17c8e0;
                _cse55 = -t72 & 0x3;
                t3 = ((t71 - _cse55) & 0xfffffffffffffffc) - (((t72 + _cse55) & 0x4) | 0x18);
                t4 = 0x20;
                t5 = 0x1b;
                t6 = 0xfffffffffffffff0;
                t7 = 0x17c008;
                t8 = 0x187594;
                goto L_0x10000180;
              }
              // b59 @0x100003a0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
              t2 = 0x1c;
              _cse57 = -t72 & 0x3;
              _cse56 = (t71 - _cse57) & 0xfffffffffffffffc;
              t3 = _cse56;
              t4 = 0x19;
              t5 = 0xfffffffffffffff4;
              _cse59 = t72 + _cse57;
              _cse58 = _cse59 + _cse56;
              t6 = _cse58;
              t7 = _cse58;
              t8 = 0x187594;
              goto L_0x10000180;
            }
            // b54 @0x10000350
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
            t2 = 0x17c8e0;
            _cse61 = -t72;
            _cse60 = _cse61 & 0x3;
            t3 = (t71 - _cse60) & 0xfffffffffffffffc;
            t4 = 0x9;
            t5 = 0x1010101;
            t6 = 0xfffffffffffffffc;
            t7 = _cse60;
            t8 = 0x187594;
            goto L_0x10000180;
          }
          // b39 @0x10000260
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
          t2 = 0x18;
          t3 = t71;
          t4 = 0x9;
          t5 = 0x19;
          t6 = t74;
          t7 = 0x1b;
          t8 = 0x187594;
          goto L_0x10000180;
        }
        // b35 @0x10000220
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
        t2 = 0x186208;
        t3 = t71;
        t4 = 0x7;
        t5 = t74;
        t6 = t74;
        t7 = 0x1b;
        t8 = 0x187594;
        goto L_0x10000180;
      }
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t2 = 0x0; /* t2: never set up on this edge */
      t3 = t71;
      t4 = 0x3;
      t5 = 0x19;
      t6 = 0x1a;
      t7 = 0x1b;
      t8 = 0x187594;
      goto L_0x10000180;
    }
    goto L_0x10000160;
  }
  // b16 @0x100000f0
  t0 = 0x1d;
  t1 = 0x292;
  goto L_0x10000090;
L_0x10000070:
  // b8 @0x10000070
  t0 = 0x0;
  t1 = 0x19;
L_0x10000090:
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621334d0;
  // b13 @0x100000c0
  _cse62 = __entry_x25 + 0xf0;
  t42 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse64 = (uint32_t)(t39);
  _cse63 = _cse64 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40;
  _cse65 = __entry_x25 + 0xd8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t43;
  _cse66 = __entry_x25 + 0xe8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t44;
  _cse68 = __entry_x25 + 0xf8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t42 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t42 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t42 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t42 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t42 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t42 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t42 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t42 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t42 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t42 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t42;
  t54 = sub_16e25c(__entry_x27, _cse63, 0x249, 0x8, 0x0, t0, 0x187594, t1);
  _cse69 = t45 + 0x10;
  t55 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse69)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse69;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %351 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%349)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x0;
  t4 = 0x3f;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x1a;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x181aa8;
L_0x10000180:
  // b25 @0x10000180
  _cse70 = __entry_x25 + 0xf0;
  t75 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t76;
  _cse73 = __entry_x25 + 0xd8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t77;
  _cse75 = __entry_x25 + 0xe8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t78;
  _cse77 = __entry_x25 + 0xf8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t75 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t75 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t75 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t75 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t75 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t75 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t75 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t75 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t75 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t75 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t75 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t75 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t75 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t87;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t75;
  t88 = sub_16e25c(__entry_x27, t2, t3, t4, t5, t6, t7, t8);
  _cse78 = t79 + 0x10;
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %586 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%584)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000490:
    // b74 @0x10000490
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse79 = (uint64_t)((uint32_t)(((t74 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t90 + t73)))) = (_cse79 << 0x20) | _cse79;
    // b75 @0x100004a0
    _cse82 = (uint64_t)((uint32_t)(((t74 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse81 = _cse82 << 0x20;
    _cse80 = _cse81 | _cse82;
    (*(uint64_t*)((uint64_t*)((t90 + 0x8)))) = _cse80;
    (*(uint64_t*)((uint64_t*)((t90 + 0x10)))) = _cse80;
    (*(uint64_t*)((uint64_t*)((t90 + 0x18)))) = _cse80;
    // b76 @0x100004b0
    _cse83 = __entry_x25 + 0xd0;
    t91 = (*(uint64_t*)((uint64_t*)(_cse83)));
    (*(uint64_t*)((uint64_t*)(_cse83))) = t91 - 0x20;
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t90 + 0x20;
    // b78 @0x100004d0
    if ((t91 - 0x20) <= 0x1f) {
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t2 = 0x18;
      t3 = 0x1b;
      t4 = t90;
      t5 = 0x20;
      t6 = 0x1f;
      t7 = 0x1b;
      t8 = 0x296;
      goto L_0x10000180;
    } else {
      // b80 @0x100004f0
      continue;
    }
  }
}
