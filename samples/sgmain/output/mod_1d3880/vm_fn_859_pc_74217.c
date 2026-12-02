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
  uint64_t t72, t73, t74, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse31, _cse32, _cse33, _cse35;
  uint64_t _cse37, _cse36, _cse39, _cse40, _cse42, _cse43, _cse45, _cse47, _cse46, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse53, _cse54, _cse55, _cse56, _cse58, _cse57, _cse60, _cse59, _cse62, _cse61, _cse63;
  uint64_t _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse75, _cse74, _cse73;
  uint64_t _cse76;
  uint8_t _cse29, _cse30;
  uint32_t _cse34, _cse38, _cse41, _cse44, _cse48;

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
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t20 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b2 @0x10000010
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t20 | t22;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62121ed0;
  // b3 @0x10000020
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  _cse9 = t20 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse9;
  t24 = sub_16e220(__entry_x27, 0x0, _cse9, t20, _cse9, t20 | t21, t22, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62121ed0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62133920;
  // b4 @0x10000030
  _cse10 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t25 - 0x180;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x18)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x28)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x38)))) = t29;
  _cse11 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse13 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse15 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse17 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62121ed0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffe80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b5 @0x10000040
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t38 - 0xc8;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0xc8;
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39 | (t38 - 0xc8);
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62133980;
  // b8 @0x10000070
  _cse19 = t39 | 0xc8;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse19;
  t40 = sub_16e220(__entry_x27, 0x0, _cse19, t39, _cse19, 0x11, 0x0, 0x11);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62133980;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f240;
  // b9 @0x10000080
  _cse20 = __entry_x25 + 0x70;
  t41 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t41 - 0x80;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x18)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x28)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x38)))) = t45;
  _cse21 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
  _cse23 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
  _cse25 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
  _cse27 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x62133980;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b10 @0x10000090
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t54 == 0x0) {
    goto L_0x100000b0;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t55 + t56)))) = (uint8_t)(t57);
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54 + t55;
  // b16 @0x100000f0
  (*(uint8_t*)((uint8_t*)(((t54 + t55) - 0x1)))) = (uint8_t)(t57);
  // b17 @0x10000100
  if (0x3 > t54) {
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = t54;
    t2 = 0x3;
    t3 = 0x19;
    t4 = 0x1a;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x100000d0;
  }
  // b18 @0x10000110
  // b20 @0x10000130
  _cse29 = (uint8_t)(t57);
  (*(uint8_t*)((uint8_t*)((t55 + 0x1)))) = _cse29;
  (*(uint8_t*)((uint8_t*)((t55 + 0x2)))) = _cse29;
  (*(uint8_t*)((uint8_t*)(((t54 + t55) - 0x2)))) = _cse29;
  // b21 @0x10000140
  (*(uint8_t*)((uint8_t*)(((t54 + t55) - 0x3)))) = (uint8_t)(t57);
  // b22 @0x10000150
  if (0x7 <= t54) {
    // b23 @0x10000160
    // b25 @0x10000180
    _cse30 = (uint8_t)(t57);
    (*(uint8_t*)((uint8_t*)((t55 + 0x3)))) = _cse30;
    (*(uint8_t*)((uint8_t*)(((t54 + t55) - 0x4)))) = _cse30;
    // b26 @0x10000190
    if (0x9 <= t54) {
      // b27 @0x100001a0
      // b29 @0x100001c0
      // b30 @0x100001d0
      // b31 @0x100001e0
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t55 + (-t55 & 0x3);
      // b33 @0x10000200
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t54 - (-t55 & 0x3)) & 0xfffffffffffffffc;
      // b35 @0x10000220
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t57 & 0xff) * 0x1010101;
      // b38 @0x10000250
      (*(uint32_t*)((uint32_t*)((t55 + (-t55 & 0x3))))) = (uint32_t)(((t57 & 0xff) * 0x1010101));
      // b39 @0x10000260
      _cse31 = -t55 & 0x3;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t55 + _cse31) + ((t54 - _cse31) & 0xfffffffffffffffc);
      // b40 @0x10000270
      _cse32 = ((-(t55)) & 0x3);
      (*(uint32_t*)((uint32_t*)((((t55 + _cse32) + ((t54 - _cse32) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t57 & 0xff) * 0x1010101));
      // b41 @0x10000280
      if (0x9 <= ((t54 - (-t55 & 0x3)) & 0xfffffffffffffffc)) {
        // b42 @0x10000290
        // b44 @0x100002b0
        _cse33 = (t55 + ((-(t55)) & 0x3));
        _cse35 = (t57 & 0xff) * 0x1010101;
        _cse34 = (uint32_t)(_cse35);
        (*(uint32_t*)((uint32_t*)((_cse33 + 0x4)))) = _cse34;
        (*(uint32_t*)((uint32_t*)((_cse33 + 0x8)))) = _cse34;
        // b45 @0x100002c0
        _cse37 = ((-(t55)) & 0x3);
        _cse36 = ((t55 + _cse37) + ((t54 - _cse37) & 0xfffffffffffffffc));
        _cse39 = (t57 & 0xff) * 0x1010101;
        _cse38 = (uint32_t)(_cse39);
        (*(uint32_t*)((uint32_t*)((_cse36 - 0xc)))) = _cse38;
        (*(uint32_t*)((uint32_t*)((_cse36 - 0x8)))) = _cse38;
        // b46 @0x100002d0
        if (0x19 <= ((t54 - (-t55 & 0x3)) & 0xfffffffffffffffc)) {
          // b47 @0x100002e0
          // b49 @0x10000300
          _cse40 = (t55 + ((-(t55)) & 0x3));
          _cse42 = (t57 & 0xff) * 0x1010101;
          _cse41 = (uint32_t)(_cse42);
          (*(uint32_t*)((uint32_t*)((_cse40 + 0xc)))) = _cse41;
          (*(uint32_t*)((uint32_t*)((_cse40 + 0x10)))) = _cse41;
          // b50 @0x10000310
          _cse43 = (t55 + ((-(t55)) & 0x3));
          _cse45 = (t57 & 0xff) * 0x1010101;
          _cse44 = (uint32_t)(_cse45);
          (*(uint32_t*)((uint32_t*)((_cse43 + 0x14)))) = _cse44;
          (*(uint32_t*)((uint32_t*)((_cse43 + 0x18)))) = _cse44;
          // b51 @0x10000320
          _cse47 = ((-(t55)) & 0x3);
          _cse46 = ((t55 + _cse47) + ((t54 - _cse47) & 0xfffffffffffffffc));
          _cse49 = (t57 & 0xff) * 0x1010101;
          _cse48 = (uint32_t)(_cse49);
          (*(uint32_t*)((uint32_t*)((_cse46 - 0x1c)))) = _cse48;
          (*(uint32_t*)((uint32_t*)((_cse46 - 0x18)))) = _cse48;
          // b52 @0x10000330
          _cse50 = ((-(t55)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t55 + _cse50) + ((t54 - _cse50) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t57 & 0xff) * 0x1010101));
          // b53 @0x10000340
          // b54 @0x10000350
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t55 + (-t55 & 0x3)) & 0x4) | 0x18;
          // b55 @0x10000360
          _cse51 = -t55 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t54 - _cse51) & 0xfffffffffffffffc) - (((t55 + _cse51) & 0x4) | 0x18);
          // b56 @0x10000370
          _cse52 = ((-(t55)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t55 + _cse52) + ((t54 - _cse52) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t57 & 0xff) * 0x1010101));
          // b57 @0x10000380
          _cse53 = -t55 & 0x3;
          if (0x20 <= (((t54 - _cse53) & 0xfffffffffffffffc) - (((t55 + _cse53) & 0x4) | 0x18))) {
            // b58 @0x10000390
            // b60 @0x100003b0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t57 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
            // b61 @0x100003c0
            _cse54 = (uint64_t)((uint32_t)(((t57 & 0xff) * 0x1010101))) & 0xffffffff;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse54 << 0x20) | _cse54;
            // b62 @0x100003d0
            _cse55 = t55 + (-t55 & 0x3);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse55 + ((_cse55 & 0x4) | 0x18);
            goto L_0x100003e0;
          }
          // b59 @0x100003a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
          t0 = 0x17c8e0;
          _cse56 = -t55 & 0x3;
          t1 = ((t54 - _cse56) & 0xfffffffffffffffc) - (((t55 + _cse56) & 0x4) | 0x18);
          t2 = 0x20;
          t3 = 0x1b;
          t4 = 0xfffffffffffffff0;
          t5 = 0x17c008;
          t6 = 0x187594;
          goto L_0x100000d0;
        }
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
        t0 = 0x1c;
        _cse58 = -t55 & 0x3;
        _cse57 = (t54 - _cse58) & 0xfffffffffffffffc;
        t1 = _cse57;
        t2 = 0x19;
        t3 = 0xfffffffffffffff4;
        _cse60 = t55 + _cse58;
        _cse59 = _cse60 + _cse57;
        t4 = _cse59;
        t5 = _cse59;
        t6 = 0x187594;
        goto L_0x100000d0;
      }
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t0 = 0x17c8e0;
      _cse62 = -t55;
      _cse61 = _cse62 & 0x3;
      t1 = (t54 - _cse61) & 0xfffffffffffffffc;
      t2 = 0x9;
      t3 = 0x1010101;
      t4 = 0xfffffffffffffffc;
      t5 = _cse61;
      t6 = 0x187594;
      goto L_0x100000d0;
    }
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
    t0 = 0x18;
    t1 = t54;
    t2 = 0x9;
    t3 = 0x19;
    t4 = t57;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x100000d0;
  }
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t0 = 0x186208;
  t1 = t54;
  t2 = 0x7;
  t3 = t57;
  t4 = t57;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x100000d0;
L_0x100000b0:
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x100000d0:
  // b14 @0x100000d0
  _cse63 = __entry_x25 + 0xf0;
  t58 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xc8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t59;
  _cse66 = __entry_x25 + 0xd8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t60;
  _cse68 = __entry_x25 + 0xe8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t61;
  _cse70 = __entry_x25 + 0xf8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t58 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t58 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t58 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t58 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t58 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t58 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t58 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t58 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t58 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t58 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t58 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t58 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t58 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t70;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t58;
  t71 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse71 = t62 + 0x10;
  t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse71)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse71;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %459 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%457)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003e0:
    // b63 @0x100003e0
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse72 = (uint64_t)((uint32_t)(((t57 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t73 + t56)))) = (_cse72 << 0x20) | _cse72;
    // b64 @0x100003f0
    _cse75 = (uint64_t)((uint32_t)(((t57 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse74 = _cse75 << 0x20;
    _cse73 = _cse74 | _cse75;
    (*(uint64_t*)((uint64_t*)((t73 + 0x8)))) = _cse73;
    (*(uint64_t*)((uint64_t*)((t73 + 0x10)))) = _cse73;
    (*(uint64_t*)((uint64_t*)((t73 + 0x18)))) = _cse73;
    // b65 @0x10000400
    _cse76 = __entry_x25 + 0xd0;
    t74 = (*(uint64_t*)((uint64_t*)(_cse76)));
    (*(uint64_t*)((uint64_t*)(_cse76))) = t74 - 0x20;
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73 + 0x20;
    // b67 @0x10000420
    if ((t74 - 0x20) <= 0x1f) {
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t73;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x100000d0;
    } else {
      // b69 @0x10000440
      continue;
    }
  }
}
