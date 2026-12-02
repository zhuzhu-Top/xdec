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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse30, _cse31, _cse32, _cse34, _cse36, _cse35, _cse38, _cse39;
  uint64_t _cse41, _cse42, _cse44, _cse46, _cse45, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint64_t _cse55, _cse57, _cse56, _cse59, _cse58, _cse61, _cse60, _cse62, _cse63, _cse64, _cse65, _cse66;
  uint64_t _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78;
  uint64_t _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse90, _cse89, _cse88;
  uint64_t _cse91;
  uint32_t t56, _cse33, _cse37, _cse40, _cse43, _cse47;
  uint8_t _cse28, _cse29;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xb0;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x8)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x18)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x28)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x38)))) = t15;
  _cse1 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x48)))) = t16;
  _cse3 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x58)))) = t17;
  _cse5 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x68)))) = t18;
  _cse7 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t25 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t24 | t25;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((t24 | t25) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t26 = (*(uint64_t*)((uint64_t*)(((t24 | t25) + t24))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a1330;
  // b7 @0x10000060
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e220(__entry_x27, t24, 0x8, /*undef*/0x0, 0x292, t26, t24 | t25, 0x1f9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a1330;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a2ba0;
  // b8 @0x10000070
  _cse10 = __entry_x25 + 0x70;
  t42 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t42 - 0x130;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x18)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x28)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x38)))) = t46;
  _cse11 = __entry_x25 + 0xc8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x48)))) = t47;
  _cse13 = __entry_x25 + 0xd8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x58)))) = t48;
  _cse15 = __entry_x25 + 0xe8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x68)))) = t49;
  _cse17 = __entry_x25 + 0xf8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x78)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t53;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t42;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620a1330;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t54 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffed0);
  // b9 @0x10000080
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t55 == 0x0) {
    goto L_0x100000a0;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  t56 = (*(uint32_t*)((uint32_t*)((t55 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t56;
  // b14 @0x100000d0
  if (0x0 <= (int32_t)(t56)) {
    // b16 @0x100000f0
    // b18 @0x10000110
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72 - 0x80;
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x80;
    t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t73 | (t72 - 0x80);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a2c40;
    // b20 @0x10000130
    t74 = sub_16e220(__entry_x27, 0x0, 0x19, 0x8, t73 | (t72 - 0x80), 0xa, 0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a2c40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab70;
    // b21 @0x10000140
    _cse19 = __entry_x25 + 0x70;
    t75 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t75 - 0x80;
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x8)))) = t76;
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x18)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x28)))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x38)))) = t79;
    _cse20 = __entry_x25 + 0xc8;
    t80 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t75 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((t75 + 0x48)))) = t80;
    _cse22 = __entry_x25 + 0xd8;
    t81 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t75 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t75 + 0x58)))) = t81;
    _cse24 = __entry_x25 + 0xe8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t75 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t75 + 0x68)))) = t82;
    _cse26 = __entry_x25 + 0xf8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t75 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t75 + 0x78)))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t86;
    (*(uint64_t*)((uint64_t*)(_cse27))) = t75;
    (*(uint64_t*)((uint64_t*)(_cse26))) = 0x620a2c40;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t87 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b22 @0x10000150
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t88 != 0x0) {
      // b23 @0x10000160
      // b25 @0x10000180
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t90 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t89 + t90)))) = (uint8_t)(t91);
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 + t89;
      // b28 @0x100001b0
      (*(uint8_t*)((uint8_t*)(((t88 + t89) - 0x1)))) = (uint8_t)(t91);
      // b29 @0x100001c0
      if (0x3 <= t88) {
        // b30 @0x100001d0
        // b32 @0x100001f0
        _cse28 = (uint8_t)(t91);
        (*(uint8_t*)((uint8_t*)((t89 + 0x1)))) = _cse28;
        (*(uint8_t*)((uint8_t*)((t89 + 0x2)))) = _cse28;
        (*(uint8_t*)((uint8_t*)(((t88 + t89) - 0x2)))) = _cse28;
        // b33 @0x10000200
        (*(uint8_t*)((uint8_t*)(((t88 + t89) - 0x3)))) = (uint8_t)(t91);
        // b34 @0x10000210
        if (0x7 <= t88) {
          // b35 @0x10000220
          // b37 @0x10000240
          _cse29 = (uint8_t)(t91);
          (*(uint8_t*)((uint8_t*)((t89 + 0x3)))) = _cse29;
          (*(uint8_t*)((uint8_t*)(((t88 + t89) - 0x4)))) = _cse29;
          // b38 @0x10000250
          if (0x9 <= t88) {
            // b39 @0x10000260
            // b41 @0x10000280
            // b42 @0x10000290
            // b43 @0x100002a0
            // b44 @0x100002b0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89 + (-t89 & 0x3);
            // b45 @0x100002c0
            // b46 @0x100002d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t88 - (-t89 & 0x3)) & 0xfffffffffffffffc;
            // b47 @0x100002e0
            // b48 @0x100002f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b49 @0x10000300
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t91 & 0xff) * 0x1010101;
            // b50 @0x10000310
            (*(uint32_t*)((uint32_t*)((t89 + (-t89 & 0x3))))) = (uint32_t)(((t91 & 0xff) * 0x1010101));
            // b51 @0x10000320
            _cse30 = -t89 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t89 + _cse30) + ((t88 - _cse30) & 0xfffffffffffffffc);
            // b52 @0x10000330
            _cse31 = ((-(t89)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t89 + _cse31) + ((t88 - _cse31) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t91 & 0xff) * 0x1010101));
            // b53 @0x10000340
            if (0x9 <= ((t88 - (-t89 & 0x3)) & 0xfffffffffffffffc)) {
              // b54 @0x10000350
              // b56 @0x10000370
              _cse32 = (t89 + ((-(t89)) & 0x3));
              _cse34 = (t91 & 0xff) * 0x1010101;
              _cse33 = (uint32_t)(_cse34);
              (*(uint32_t*)((uint32_t*)((_cse32 + 0x4)))) = _cse33;
              (*(uint32_t*)((uint32_t*)((_cse32 + 0x8)))) = _cse33;
              // b57 @0x10000380
              _cse36 = ((-(t89)) & 0x3);
              _cse35 = ((t89 + _cse36) + ((t88 - _cse36) & 0xfffffffffffffffc));
              _cse38 = (t91 & 0xff) * 0x1010101;
              _cse37 = (uint32_t)(_cse38);
              (*(uint32_t*)((uint32_t*)((_cse35 - 0xc)))) = _cse37;
              (*(uint32_t*)((uint32_t*)((_cse35 - 0x8)))) = _cse37;
              // b58 @0x10000390
              if (0x19 <= ((t88 - (-t89 & 0x3)) & 0xfffffffffffffffc)) {
                // b59 @0x100003a0
                // b61 @0x100003c0
                _cse39 = (t89 + ((-(t89)) & 0x3));
                _cse41 = (t91 & 0xff) * 0x1010101;
                _cse40 = (uint32_t)(_cse41);
                (*(uint32_t*)((uint32_t*)((_cse39 + 0xc)))) = _cse40;
                (*(uint32_t*)((uint32_t*)((_cse39 + 0x10)))) = _cse40;
                // b62 @0x100003d0
                _cse42 = (t89 + ((-(t89)) & 0x3));
                _cse44 = (t91 & 0xff) * 0x1010101;
                _cse43 = (uint32_t)(_cse44);
                (*(uint32_t*)((uint32_t*)((_cse42 + 0x14)))) = _cse43;
                (*(uint32_t*)((uint32_t*)((_cse42 + 0x18)))) = _cse43;
                // b63 @0x100003e0
                _cse46 = ((-(t89)) & 0x3);
                _cse45 = ((t89 + _cse46) + ((t88 - _cse46) & 0xfffffffffffffffc));
                _cse48 = (t91 & 0xff) * 0x1010101;
                _cse47 = (uint32_t)(_cse48);
                (*(uint32_t*)((uint32_t*)((_cse45 - 0x1c)))) = _cse47;
                (*(uint32_t*)((uint32_t*)((_cse45 - 0x18)))) = _cse47;
                // b64 @0x100003f0
                _cse49 = ((-(t89)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t89 + _cse49) + ((t88 - _cse49) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t91 & 0xff) * 0x1010101));
                // b65 @0x10000400
                // b66 @0x10000410
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t89 + (-t89 & 0x3)) & 0x4) | 0x18;
                // b67 @0x10000420
                _cse50 = -t89 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t88 - _cse50) & 0xfffffffffffffffc) - (((t89 + _cse50) & 0x4) | 0x18);
                // b68 @0x10000430
                _cse51 = ((-(t89)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t89 + _cse51) + ((t88 - _cse51) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t91 & 0xff) * 0x1010101));
                // b69 @0x10000440
                _cse52 = -t89 & 0x3;
                if (0x20 <= (((t88 - _cse52) & 0xfffffffffffffffc) - (((t89 + _cse52) & 0x4) | 0x18))) {
                  // b70 @0x10000450
                  // b72 @0x10000470
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t91 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b73 @0x10000480
                  _cse53 = (uint64_t)((uint32_t)(((t91 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse53 << 0x20) | _cse53;
                  // b74 @0x10000490
                  _cse54 = t89 + (-t89 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse54 + ((_cse54 & 0x4) | 0x18);
                  goto L_0x100004a0;
                }
                // b71 @0x10000460
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                t4 = 0x17c8e0;
                _cse55 = -t89 & 0x3;
                t5 = ((t88 - _cse55) & 0xfffffffffffffffc) - (((t89 + _cse55) & 0x4) | 0x18);
                t6 = 0x20;
                t7 = 0x1b;
                t8 = 0xfffffffffffffff0;
                t9 = 0x17c008;
                t10 = 0x187594;
                goto L_0x10000190;
              }
              // b60 @0x100003b0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
              t4 = 0x1c;
              _cse57 = -t89 & 0x3;
              _cse56 = (t88 - _cse57) & 0xfffffffffffffffc;
              t5 = _cse56;
              t6 = 0x19;
              t7 = 0xfffffffffffffff4;
              _cse59 = t89 + _cse57;
              _cse58 = _cse59 + _cse56;
              t8 = _cse58;
              t9 = _cse58;
              t10 = 0x187594;
              goto L_0x10000190;
            }
            // b55 @0x10000360
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
            t4 = 0x17c8e0;
            _cse61 = -t89;
            _cse60 = _cse61 & 0x3;
            t5 = (t88 - _cse60) & 0xfffffffffffffffc;
            t6 = 0x9;
            t7 = 0x1010101;
            t8 = 0xfffffffffffffffc;
            t9 = _cse60;
            t10 = 0x187594;
            goto L_0x10000190;
          }
          // b40 @0x10000270
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
          t4 = 0x18;
          t5 = t88;
          t6 = 0x9;
          t7 = 0x19;
          t8 = t91;
          t9 = 0x1b;
          t10 = 0x187594;
          goto L_0x10000190;
        }
        // b36 @0x10000230
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
        t4 = 0x186208;
        t5 = t88;
        t6 = 0x7;
        t7 = t91;
        t8 = t91;
        t9 = 0x1b;
        t10 = 0x187594;
        goto L_0x10000190;
      }
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t4 = 0x0; /* t4: never set up on this edge */
      t5 = t88;
      t6 = 0x3;
      t7 = 0x19;
      t8 = 0x1a;
      t9 = 0x1b;
      t10 = 0x187594;
      goto L_0x10000190;
    }
    goto L_0x10000170;
  }
  // b17 @0x10000100
  t0 = 0x18;
  t1 = 0x185;
  t2 = 0xc0;
  t3 = 0x18;
  goto L_0x100000c0;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a1350;
  // b6 @0x10000050
  _cse62 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse63 = t24 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse63;
  _cse64 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28;
  _cse66 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
  _cse68 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x5, 0x292, 0x19, _cse63, t25);
  _cse69 = t30 + 0x10;
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse69)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse69;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %193 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%191)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000a0:
  // b11 @0x100000a0
  t0 = 0x10;
  t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
  t3 = 0x181aa8;
L_0x100000c0:
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a2cc0;
  // b15 @0x100000e0
  _cse70 = __entry_x25 + 0xf0;
  t57 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
  _cse72 = __entry_x25 + 0xd8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t59;
  _cse74 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t60;
  _cse76 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t57 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t57 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t57 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t57 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t57 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t57 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t57 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t57 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t57 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t57 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t57 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t57;
  t70 = sub_16e25c(__entry_x27, 0x18, 0x249, t0, t1, 0x0, t2, t3);
  _cse77 = t61 + 0x10;
  t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %382 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%380)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x0;
  t6 = 0x3f;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x1a;
  t9 = 0x0; /* t9: never set up on this edge */
  t10 = 0x181aa8;
L_0x10000190:
  // b26 @0x10000190
  _cse78 = __entry_x25 + 0xf0;
  t92 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xc8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t93;
  _cse81 = __entry_x25 + 0xd8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t94;
  _cse83 = __entry_x25 + 0xe8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t95;
  _cse85 = __entry_x25 + 0xf8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t92 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t92 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t92 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t92 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t92 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t92 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t92 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t92 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t92 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t92 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t92 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t92 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t92;
  t105 = sub_16e25c(__entry_x27, t4, t5, t6, t7, t8, t9, t10);
  _cse86 = t96 + 0x10;
  t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %599 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%597)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004a0:
    // b75 @0x100004a0
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse87 = (uint64_t)((uint32_t)(((t91 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t107 + t90)))) = (_cse87 << 0x20) | _cse87;
    // b76 @0x100004b0
    _cse90 = (uint64_t)((uint32_t)(((t91 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse89 = _cse90 << 0x20;
    _cse88 = _cse89 | _cse90;
    (*(uint64_t*)((uint64_t*)((t107 + 0x8)))) = _cse88;
    (*(uint64_t*)((uint64_t*)((t107 + 0x10)))) = _cse88;
    (*(uint64_t*)((uint64_t*)((t107 + 0x18)))) = _cse88;
    // b77 @0x100004c0
    _cse91 = __entry_x25 + 0xd0;
    t108 = (*(uint64_t*)((uint64_t*)(_cse91)));
    (*(uint64_t*)((uint64_t*)(_cse91))) = t108 - 0x20;
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t107 + 0x20;
    // b79 @0x100004e0
    if ((t108 - 0x20) <= 0x1f) {
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t4 = 0x18;
      t5 = 0x1b;
      t6 = t107;
      t7 = 0x20;
      t8 = 0x1f;
      t9 = 0x1b;
      t10 = 0x296;
      goto L_0x10000190;
    } else {
      // b81 @0x10000500
      continue;
    }
  }
}
