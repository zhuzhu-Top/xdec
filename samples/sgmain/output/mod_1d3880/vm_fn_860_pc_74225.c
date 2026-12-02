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
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse31, _cse32, _cse33, _cse35, _cse37, _cse36, _cse39, _cse40, _cse42, _cse43;
  uint64_t _cse45, _cse47, _cse46, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse58;
  uint64_t _cse57, _cse60, _cse59, _cse62, _cse61, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69;
  uint64_t _cse70, _cse71, _cse72, _cse75, _cse74, _cse73, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81;
  uint64_t _cse82, _cse83, _cse84, _cse85, _cse86;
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x46dd0134;
  // b2 @0x10000010
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if ((uint32_t)(t20) == 0x46dd0134) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22 | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t22 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62122010;
  // b8 @0x10000070
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  _cse9 = t22 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse9;
  t25 = sub_16e220(__entry_x27, 0x0, _cse9, t22, _cse9, t22 | t20, 0x0, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62122010;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62133a90;
  // b10 @0x10000090
  _cse10 = __entry_x25 + 0x70;
  t27 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t27 - 0x1b0;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x18)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x28)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x38)))) = t31;
  _cse11 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x48)))) = t32;
  _cse13 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x58)))) = t33;
  _cse15 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x68)))) = t34;
  _cse17 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t27;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62122010;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffe50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b12 @0x100000b0
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t53 - 0xfa;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xfa;
  t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54 | (t53 - 0xfa);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62133ae0;
  // b16 @0x100000f0
  _cse19 = t54 | 0xfa;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse19;
  t56 = sub_16e220(__entry_x27, 0x0, _cse19, t54, _cse19, 0x1d, 0x0, 0x1d);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62133ae0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f240;
  // b19 @0x10000120
  _cse20 = __entry_x25 + 0x70;
  t59 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t59 - 0x80;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x18)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x28)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x38)))) = t63;
  _cse21 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
  _cse23 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
  _cse25 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
  _cse27 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t70;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x62133ae0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b20 @0x10000130
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t72 == 0x0) {
    goto L_0x10000150;
  }
  // b21 @0x10000140
  // b23 @0x10000160
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t73 + t74)))) = (uint8_t)(t75);
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72 + t73;
  // b26 @0x10000190
  (*(uint8_t*)((uint8_t*)(((t72 + t73) - 0x1)))) = (uint8_t)(t75);
  // b27 @0x100001a0
  if (0x3 <= t72) {
    // b28 @0x100001b0
    // b30 @0x100001d0
    _cse29 = (uint8_t)(t75);
    (*(uint8_t*)((uint8_t*)((t73 + 0x1)))) = _cse29;
    (*(uint8_t*)((uint8_t*)((t73 + 0x2)))) = _cse29;
    (*(uint8_t*)((uint8_t*)(((t72 + t73) - 0x2)))) = _cse29;
    // b31 @0x100001e0
    (*(uint8_t*)((uint8_t*)(((t72 + t73) - 0x3)))) = (uint8_t)(t75);
    // b32 @0x100001f0
    if (0x7 <= t72) {
      // b33 @0x10000200
      // b35 @0x10000220
      _cse30 = (uint8_t)(t75);
      (*(uint8_t*)((uint8_t*)((t73 + 0x3)))) = _cse30;
      (*(uint8_t*)((uint8_t*)(((t72 + t73) - 0x4)))) = _cse30;
      // b36 @0x10000230
      if (0x9 <= t72) {
        // b37 @0x10000240
        // b39 @0x10000260
        // b40 @0x10000270
        // b41 @0x10000280
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73 + (-t73 & 0x3);
        // b43 @0x100002a0
        // b44 @0x100002b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t72 - (-t73 & 0x3)) & 0xfffffffffffffffc;
        // b45 @0x100002c0
        // b46 @0x100002d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t75 & 0xff) * 0x1010101;
        // b48 @0x100002f0
        (*(uint32_t*)((uint32_t*)((t73 + (-t73 & 0x3))))) = (uint32_t)(((t75 & 0xff) * 0x1010101));
        // b49 @0x10000300
        _cse31 = -t73 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t73 + _cse31) + ((t72 - _cse31) & 0xfffffffffffffffc);
        // b50 @0x10000310
        _cse32 = ((-(t73)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t73 + _cse32) + ((t72 - _cse32) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t75 & 0xff) * 0x1010101));
        // b51 @0x10000320
        if (0x9 <= ((t72 - (-t73 & 0x3)) & 0xfffffffffffffffc)) {
          // b52 @0x10000330
          // b54 @0x10000350
          _cse33 = (t73 + ((-(t73)) & 0x3));
          _cse35 = (t75 & 0xff) * 0x1010101;
          _cse34 = (uint32_t)(_cse35);
          (*(uint32_t*)((uint32_t*)((_cse33 + 0x4)))) = _cse34;
          (*(uint32_t*)((uint32_t*)((_cse33 + 0x8)))) = _cse34;
          // b55 @0x10000360
          _cse37 = ((-(t73)) & 0x3);
          _cse36 = ((t73 + _cse37) + ((t72 - _cse37) & 0xfffffffffffffffc));
          _cse39 = (t75 & 0xff) * 0x1010101;
          _cse38 = (uint32_t)(_cse39);
          (*(uint32_t*)((uint32_t*)((_cse36 - 0xc)))) = _cse38;
          (*(uint32_t*)((uint32_t*)((_cse36 - 0x8)))) = _cse38;
          // b56 @0x10000370
          if (0x19 <= ((t72 - (-t73 & 0x3)) & 0xfffffffffffffffc)) {
            // b57 @0x10000380
            // b59 @0x100003a0
            _cse40 = (t73 + ((-(t73)) & 0x3));
            _cse42 = (t75 & 0xff) * 0x1010101;
            _cse41 = (uint32_t)(_cse42);
            (*(uint32_t*)((uint32_t*)((_cse40 + 0xc)))) = _cse41;
            (*(uint32_t*)((uint32_t*)((_cse40 + 0x10)))) = _cse41;
            // b60 @0x100003b0
            _cse43 = (t73 + ((-(t73)) & 0x3));
            _cse45 = (t75 & 0xff) * 0x1010101;
            _cse44 = (uint32_t)(_cse45);
            (*(uint32_t*)((uint32_t*)((_cse43 + 0x14)))) = _cse44;
            (*(uint32_t*)((uint32_t*)((_cse43 + 0x18)))) = _cse44;
            // b61 @0x100003c0
            _cse47 = ((-(t73)) & 0x3);
            _cse46 = ((t73 + _cse47) + ((t72 - _cse47) & 0xfffffffffffffffc));
            _cse49 = (t75 & 0xff) * 0x1010101;
            _cse48 = (uint32_t)(_cse49);
            (*(uint32_t*)((uint32_t*)((_cse46 - 0x1c)))) = _cse48;
            (*(uint32_t*)((uint32_t*)((_cse46 - 0x18)))) = _cse48;
            // b62 @0x100003d0
            _cse50 = ((-(t73)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t73 + _cse50) + ((t72 - _cse50) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t75 & 0xff) * 0x1010101));
            // b63 @0x100003e0
            // b64 @0x100003f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t73 + (-t73 & 0x3)) & 0x4) | 0x18;
            // b65 @0x10000400
            _cse51 = -t73 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t72 - _cse51) & 0xfffffffffffffffc) - (((t73 + _cse51) & 0x4) | 0x18);
            // b66 @0x10000410
            _cse52 = ((-(t73)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t73 + _cse52) + ((t72 - _cse52) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t75 & 0xff) * 0x1010101));
            // b67 @0x10000420
            _cse53 = -t73 & 0x3;
            if (0x20 <= (((t72 - _cse53) & 0xfffffffffffffffc) - (((t73 + _cse53) & 0x4) | 0x18))) {
              // b68 @0x10000430
              // b70 @0x10000450
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t75 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b71 @0x10000460
              _cse54 = (uint64_t)((uint32_t)(((t75 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse54 << 0x20) | _cse54;
              // b72 @0x10000470
              _cse55 = t73 + (-t73 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse55 + ((_cse55 & 0x4) | 0x18);
              goto L_0x10000480;
            }
            // b69 @0x10000440
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
            t0 = 0x17c8e0;
            _cse56 = -t73 & 0x3;
            t1 = ((t72 - _cse56) & 0xfffffffffffffffc) - (((t73 + _cse56) & 0x4) | 0x18);
            t2 = 0x20;
            t3 = 0x1b;
            t4 = 0xfffffffffffffff0;
            t5 = 0x17c008;
            t6 = 0x187594;
            goto L_0x10000170;
          }
          // b58 @0x10000390
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
          t0 = 0x1c;
          _cse58 = -t73 & 0x3;
          _cse57 = (t72 - _cse58) & 0xfffffffffffffffc;
          t1 = _cse57;
          t2 = 0x19;
          t3 = 0xfffffffffffffff4;
          _cse60 = t73 + _cse58;
          _cse59 = _cse60 + _cse57;
          t4 = _cse59;
          t5 = _cse59;
          t6 = 0x187594;
          goto L_0x10000170;
        }
        // b53 @0x10000340
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
        t0 = 0x17c8e0;
        _cse62 = -t73;
        _cse61 = _cse62 & 0x3;
        t1 = (t72 - _cse61) & 0xfffffffffffffffc;
        t2 = 0x9;
        t3 = 0x1010101;
        t4 = 0xfffffffffffffffc;
        t5 = _cse61;
        t6 = 0x187594;
        goto L_0x10000170;
      }
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t0 = 0x18;
      t1 = t72;
      t2 = 0x9;
      t3 = 0x19;
      t4 = t75;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000170;
    }
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
    t0 = 0x186208;
    t1 = t72;
    t2 = 0x7;
    t3 = t75;
    t4 = t75;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000170;
  }
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = t72;
  t2 = 0x3;
  t3 = 0x19;
  t4 = 0x1a;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x10000170;
L_0x10000150:
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000170:
  // b24 @0x10000170
  _cse63 = __entry_x25 + 0xf0;
  t76 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xc8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t77;
  _cse66 = __entry_x25 + 0xd8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t78;
  _cse68 = __entry_x25 + 0xe8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t79;
  _cse70 = __entry_x25 + 0xf8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t76 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t76 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t76 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t76 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t76 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t76 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t76 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t76 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t76 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t76 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t76 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t76 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t76 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t88;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t76;
  t89 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse71 = t80 + 0x10;
  t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse71)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse71;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %579 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%577)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000480:
    // b73 @0x10000480
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse72 = (uint64_t)((uint32_t)(((t75 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t91 + t74)))) = (_cse72 << 0x20) | _cse72;
    // b74 @0x10000490
    _cse75 = (uint64_t)((uint32_t)(((t75 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse74 = _cse75 << 0x20;
    _cse73 = _cse74 | _cse75;
    (*(uint64_t*)((uint64_t*)((t91 + 0x8)))) = _cse73;
    (*(uint64_t*)((uint64_t*)((t91 + 0x10)))) = _cse73;
    (*(uint64_t*)((uint64_t*)((t91 + 0x18)))) = _cse73;
    // b75 @0x100004a0
    _cse76 = __entry_x25 + 0xd0;
    t92 = (*(uint64_t*)((uint64_t*)(_cse76)));
    (*(uint64_t*)((uint64_t*)(_cse76))) = t92 - 0x20;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91 + 0x20;
    // b77 @0x100004c0
    if ((t92 - 0x20) <= 0x1f) {
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t91;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000170;
    } else {
      // b79 @0x100004e0
      continue;
    }
  }
L_0x10000020:
  // b3 @0x10000020
  // b5 @0x10000040
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t21)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62121f70;
  // b7 @0x10000060
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c1b0, /*undef*/0x0, 0x0, /*undef*/0x0, t21, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62121f90;
  // b9 @0x10000080
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62121f90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  // b11 @0x100000a0
  _cse77 = __entry_x25 + 0x70;
  t40 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t40 - 0xb0;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x18)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x28)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x38)))) = t44;
  _cse78 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x48)))) = t45;
  _cse80 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x58)))) = t46;
  _cse82 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x68)))) = t47;
  _cse84 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse85))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse84))) = 0x62121f90;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t55 == 0x0) {
    // b17 @0x10000100
    _cse86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %390 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%388)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b18 @0x10000110
  t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t55)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t55;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %398 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%396)), const:i64(0x3)), const:i64(0x63000000))");
}
