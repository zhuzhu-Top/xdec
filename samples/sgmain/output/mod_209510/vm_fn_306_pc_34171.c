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
  uint64_t t36, t37, t38, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse21, _cse22;
  uint64_t _cse23, _cse25, _cse27, _cse26, _cse29, _cse30, _cse32, _cse33, _cse35, _cse37, _cse36, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse48, _cse47, _cse50, _cse49, _cse52;
  uint64_t _cse51, _cse53, _cse54, _cse56, _cse55, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63;
  uint64_t _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse74, _cse73, _cse72, _cse75;
  uint32_t t39, _cse24, _cse28, _cse31, _cse34, _cse38;
  uint8_t _cse19, _cse20;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0x4b0;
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
  t21 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffb50);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22;
  // b2 @0x10000010
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t23 == 0x0) {
    // b8 @0x10000070
    t0 = 0x19;
    t1 = 0x292;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t39 = (*(uint32_t*)((uint32_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39;
  // b11 @0x100000a0
  if (t39 != 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t40 - 0x400;
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x400;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22 | (t40 - 0x400);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62085880;
    // b16 @0x100000f0
    _cse9 = t22 | 0x400;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse9;
    t41 = sub_16e220(__entry_x27, 0x0, _cse9, t22, _cse9, 0x1b, 0x0, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62085880;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab70;
    // b17 @0x10000100
    _cse10 = __entry_x25 + 0x70;
    t42 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t42 - 0x80;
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
    (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62085880;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t54 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b18 @0x10000110
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t55 != 0x0) {
      // b19 @0x10000120
      // b21 @0x10000140
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t56 + t57)))) = (uint8_t)(t58);
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t55 + t56;
      // b24 @0x10000170
      (*(uint8_t*)((uint8_t*)(((t55 + t56) - 0x1)))) = (uint8_t)(t58);
      // b25 @0x10000180
      if (0x3 <= t55) {
        // b26 @0x10000190
        // b28 @0x100001b0
        _cse19 = (uint8_t)(t58);
        (*(uint8_t*)((uint8_t*)((t56 + 0x1)))) = _cse19;
        (*(uint8_t*)((uint8_t*)((t56 + 0x2)))) = _cse19;
        (*(uint8_t*)((uint8_t*)(((t55 + t56) - 0x2)))) = _cse19;
        // b29 @0x100001c0
        (*(uint8_t*)((uint8_t*)(((t55 + t56) - 0x3)))) = (uint8_t)(t58);
        // b30 @0x100001d0
        if (0x7 <= t55) {
          // b31 @0x100001e0
          // b33 @0x10000200
          _cse20 = (uint8_t)(t58);
          (*(uint8_t*)((uint8_t*)((t56 + 0x3)))) = _cse20;
          (*(uint8_t*)((uint8_t*)(((t55 + t56) - 0x4)))) = _cse20;
          // b34 @0x10000210
          if (0x9 <= t55) {
            // b35 @0x10000220
            // b37 @0x10000240
            // b38 @0x10000250
            // b39 @0x10000260
            // b40 @0x10000270
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t56 + (-t56 & 0x3);
            // b41 @0x10000280
            // b42 @0x10000290
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t55 - (-t56 & 0x3)) & 0xfffffffffffffffc;
            // b43 @0x100002a0
            // b44 @0x100002b0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b45 @0x100002c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t58 & 0xff) * 0x1010101;
            // b46 @0x100002d0
            (*(uint32_t*)((uint32_t*)((t56 + (-t56 & 0x3))))) = (uint32_t)(((t58 & 0xff) * 0x1010101));
            // b47 @0x100002e0
            _cse21 = -t56 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t56 + _cse21) + ((t55 - _cse21) & 0xfffffffffffffffc);
            // b48 @0x100002f0
            _cse22 = ((-(t56)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t56 + _cse22) + ((t55 - _cse22) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t58 & 0xff) * 0x1010101));
            // b49 @0x10000300
            if (0x9 <= ((t55 - (-t56 & 0x3)) & 0xfffffffffffffffc)) {
              // b50 @0x10000310
              // b52 @0x10000330
              _cse23 = (t56 + ((-(t56)) & 0x3));
              _cse25 = (t58 & 0xff) * 0x1010101;
              _cse24 = (uint32_t)(_cse25);
              (*(uint32_t*)((uint32_t*)((_cse23 + 0x4)))) = _cse24;
              (*(uint32_t*)((uint32_t*)((_cse23 + 0x8)))) = _cse24;
              // b53 @0x10000340
              _cse27 = ((-(t56)) & 0x3);
              _cse26 = ((t56 + _cse27) + ((t55 - _cse27) & 0xfffffffffffffffc));
              _cse29 = (t58 & 0xff) * 0x1010101;
              _cse28 = (uint32_t)(_cse29);
              (*(uint32_t*)((uint32_t*)((_cse26 - 0xc)))) = _cse28;
              (*(uint32_t*)((uint32_t*)((_cse26 - 0x8)))) = _cse28;
              // b54 @0x10000350
              if (0x19 <= ((t55 - (-t56 & 0x3)) & 0xfffffffffffffffc)) {
                // b55 @0x10000360
                // b57 @0x10000380
                _cse30 = (t56 + ((-(t56)) & 0x3));
                _cse32 = (t58 & 0xff) * 0x1010101;
                _cse31 = (uint32_t)(_cse32);
                (*(uint32_t*)((uint32_t*)((_cse30 + 0xc)))) = _cse31;
                (*(uint32_t*)((uint32_t*)((_cse30 + 0x10)))) = _cse31;
                // b58 @0x10000390
                _cse33 = (t56 + ((-(t56)) & 0x3));
                _cse35 = (t58 & 0xff) * 0x1010101;
                _cse34 = (uint32_t)(_cse35);
                (*(uint32_t*)((uint32_t*)((_cse33 + 0x14)))) = _cse34;
                (*(uint32_t*)((uint32_t*)((_cse33 + 0x18)))) = _cse34;
                // b59 @0x100003a0
                _cse37 = ((-(t56)) & 0x3);
                _cse36 = ((t56 + _cse37) + ((t55 - _cse37) & 0xfffffffffffffffc));
                _cse39 = (t58 & 0xff) * 0x1010101;
                _cse38 = (uint32_t)(_cse39);
                (*(uint32_t*)((uint32_t*)((_cse36 - 0x1c)))) = _cse38;
                (*(uint32_t*)((uint32_t*)((_cse36 - 0x18)))) = _cse38;
                // b60 @0x100003b0
                _cse40 = ((-(t56)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t56 + _cse40) + ((t55 - _cse40) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t58 & 0xff) * 0x1010101));
                // b61 @0x100003c0
                // b62 @0x100003d0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t56 + (-t56 & 0x3)) & 0x4) | 0x18;
                // b63 @0x100003e0
                _cse41 = -t56 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t55 - _cse41) & 0xfffffffffffffffc) - (((t56 + _cse41) & 0x4) | 0x18);
                // b64 @0x100003f0
                _cse42 = ((-(t56)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t56 + _cse42) + ((t55 - _cse42) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t58 & 0xff) * 0x1010101));
                // b65 @0x10000400
                _cse43 = -t56 & 0x3;
                if (0x20 <= (((t55 - _cse43) & 0xfffffffffffffffc) - (((t56 + _cse43) & 0x4) | 0x18))) {
                  // b66 @0x10000410
                  // b68 @0x10000430
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t58 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b69 @0x10000440
                  _cse44 = (uint64_t)((uint32_t)(((t58 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse44 << 0x20) | _cse44;
                  // b70 @0x10000450
                  _cse45 = t56 + (-t56 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse45 + ((_cse45 & 0x4) | 0x18);
                  goto L_0x10000460;
                }
                // b67 @0x10000420
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                t2 = 0x17c8e0;
                _cse46 = -t56 & 0x3;
                t3 = ((t55 - _cse46) & 0xfffffffffffffffc) - (((t56 + _cse46) & 0x4) | 0x18);
                t4 = 0x20;
                t5 = 0x1b;
                t6 = 0xfffffffffffffff0;
                t7 = 0x17c008;
                t8 = 0x187594;
                goto L_0x10000150;
              }
              // b56 @0x10000370
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
              t2 = 0x1c;
              _cse48 = -t56 & 0x3;
              _cse47 = (t55 - _cse48) & 0xfffffffffffffffc;
              t3 = _cse47;
              t4 = 0x19;
              t5 = 0xfffffffffffffff4;
              _cse50 = t56 + _cse48;
              _cse49 = _cse50 + _cse47;
              t6 = _cse49;
              t7 = _cse49;
              t8 = 0x187594;
              goto L_0x10000150;
            }
            // b51 @0x10000320
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
            t2 = 0x17c8e0;
            _cse52 = -t56;
            _cse51 = _cse52 & 0x3;
            t3 = (t55 - _cse51) & 0xfffffffffffffffc;
            t4 = 0x9;
            t5 = 0x1010101;
            t6 = 0xfffffffffffffffc;
            t7 = _cse51;
            t8 = 0x187594;
            goto L_0x10000150;
          }
          // b36 @0x10000230
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
          t2 = 0x18;
          t3 = t55;
          t4 = 0x9;
          t5 = 0x19;
          t6 = t58;
          t7 = 0x1b;
          t8 = 0x187594;
          goto L_0x10000150;
        }
        // b32 @0x100001f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
        t2 = 0x186208;
        t3 = t55;
        t4 = 0x7;
        t5 = t58;
        t6 = t58;
        t7 = 0x1b;
        t8 = 0x187594;
        goto L_0x10000150;
      }
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t2 = 0x0; /* t2: never set up on this edge */
      t3 = t55;
      t4 = 0x3;
      t5 = 0x19;
      t6 = 0x1a;
      t7 = 0x1b;
      t8 = 0x187594;
      goto L_0x10000150;
    }
    goto L_0x10000130;
  }
  // b13 @0x100000c0
  t0 = 0x18eaa8;
  t1 = 0x1a;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x18;
  t1 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62085af0;
  // b9 @0x10000080
  _cse53 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse56 = (uint32_t)(t22);
  _cse55 = _cse56 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse57 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse59 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse60 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t24 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t24 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t24 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  t37 = sub_16e25c(__entry_x27, _cse55, 0x249, 0x1c, 0x0, t0, 0x187594, t1);
  _cse61 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x0;
  t4 = 0x3f;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x1a;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x181aa8;
L_0x10000150:
  // b22 @0x10000150
  _cse62 = __entry_x25 + 0xf0;
  t59 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xc8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t60;
  _cse65 = __entry_x25 + 0xd8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t61;
  _cse67 = __entry_x25 + 0xe8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t62;
  _cse69 = __entry_x25 + 0xf8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t59 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t59 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t59 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t59 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t59 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t59 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t59 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t59 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t59 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t59 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t59 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t59 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t59;
  t72 = sub_16e25c(__entry_x27, t2, t3, t4, t5, t6, t7, t8);
  _cse70 = t63 + 0x10;
  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %431 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%429)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000460:
    // b71 @0x10000460
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse71 = (uint64_t)((uint32_t)(((t58 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t74 + t57)))) = (_cse71 << 0x20) | _cse71;
    // b72 @0x10000470
    _cse74 = (uint64_t)((uint32_t)(((t58 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse73 = _cse74 << 0x20;
    _cse72 = _cse73 | _cse74;
    (*(uint64_t*)((uint64_t*)((t74 + 0x8)))) = _cse72;
    (*(uint64_t*)((uint64_t*)((t74 + 0x10)))) = _cse72;
    (*(uint64_t*)((uint64_t*)((t74 + 0x18)))) = _cse72;
    // b73 @0x10000480
    _cse75 = __entry_x25 + 0xd0;
    t75 = (*(uint64_t*)((uint64_t*)(_cse75)));
    (*(uint64_t*)((uint64_t*)(_cse75))) = t75 - 0x20;
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t74 + 0x20;
    // b75 @0x100004a0
    if ((t75 - 0x20) <= 0x1f) {
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t2 = 0x18;
      t3 = 0x1b;
      t4 = t74;
      t5 = 0x20;
      t6 = 0x1f;
      t7 = 0x1b;
      t8 = 0x296;
      goto L_0x10000150;
    } else {
      // b77 @0x100004c0
      continue;
    }
  }
}
