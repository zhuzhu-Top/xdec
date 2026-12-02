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
  uint64_t t72, t73, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse21, _cse22, _cse23;
  uint64_t _cse25, _cse27, _cse26, _cse29, _cse30, _cse32, _cse33, _cse35, _cse37, _cse36, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse48, _cse47, _cse50, _cse49, _cse52, _cse51;
  uint64_t _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64;
  uint64_t _cse67, _cse66, _cse65, _cse68;
  uint8_t _cse19, _cse20;
  uint32_t _cse24, _cse28, _cse31, _cse34, _cse38;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x4c0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffb40);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0xa8)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0xa0)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x98)))) = t23;
  // b2 @0x10000010
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x90)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x88)))) = t25;
  // b3 @0x10000020
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t26 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t20 - 0x400;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x400;
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38 | (t20 - 0x400);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f1280;
  // b9 @0x10000080
  _cse9 = t38 | 0x400;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse9;
  t39 = sub_16e220(__entry_x27, 0x0, _cse9, t38, _cse9, 0x1a, 0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620f1280;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f2fd0;
  // b10 @0x10000090
  _cse10 = __entry_x25 + 0x70;
  t40 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t40 - 0x80;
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
  _cse11 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x48)))) = t45;
  _cse13 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x58)))) = t46;
  _cse15 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x68)))) = t47;
  _cse17 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620f1280;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b11 @0x100000a0
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t53 == 0x0) {
    goto L_0x100000c0;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t54 + t55)))) = (uint8_t)(t56);
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t53 + t54;
  // b17 @0x10000100
  (*(uint8_t*)((uint8_t*)(((t53 + t54) - 0x1)))) = (uint8_t)(t56);
  // b18 @0x10000110
  if (0x3 <= t53) {
    // b19 @0x10000120
    // b21 @0x10000140
    _cse19 = (uint8_t)(t56);
    (*(uint8_t*)((uint8_t*)((t54 + 0x1)))) = _cse19;
    (*(uint8_t*)((uint8_t*)((t54 + 0x2)))) = _cse19;
    (*(uint8_t*)((uint8_t*)(((t53 + t54) - 0x2)))) = _cse19;
    // b22 @0x10000150
    (*(uint8_t*)((uint8_t*)(((t53 + t54) - 0x3)))) = (uint8_t)(t56);
    // b23 @0x10000160
    if (0x7 <= t53) {
      // b24 @0x10000170
      // b26 @0x10000190
      _cse20 = (uint8_t)(t56);
      (*(uint8_t*)((uint8_t*)((t54 + 0x3)))) = _cse20;
      (*(uint8_t*)((uint8_t*)(((t53 + t54) - 0x4)))) = _cse20;
      // b27 @0x100001a0
      if (0x9 <= t53) {
        // b28 @0x100001b0
        // b30 @0x100001d0
        // b31 @0x100001e0
        // b32 @0x100001f0
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54 + (-t54 & 0x3);
        // b34 @0x10000210
        // b35 @0x10000220
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t53 - (-t54 & 0x3)) & 0xfffffffffffffffc;
        // b36 @0x10000230
        // b37 @0x10000240
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b38 @0x10000250
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t56 & 0xff) * 0x1010101;
        // b39 @0x10000260
        (*(uint32_t*)((uint32_t*)((t54 + (-t54 & 0x3))))) = (uint32_t)(((t56 & 0xff) * 0x1010101));
        // b40 @0x10000270
        _cse21 = -t54 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t54 + _cse21) + ((t53 - _cse21) & 0xfffffffffffffffc);
        // b41 @0x10000280
        _cse22 = ((-(t54)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t54 + _cse22) + ((t53 - _cse22) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t56 & 0xff) * 0x1010101));
        // b42 @0x10000290
        if (0x9 <= ((t53 - (-t54 & 0x3)) & 0xfffffffffffffffc)) {
          // b43 @0x100002a0
          // b45 @0x100002c0
          _cse23 = (t54 + ((-(t54)) & 0x3));
          _cse25 = (t56 & 0xff) * 0x1010101;
          _cse24 = (uint32_t)(_cse25);
          (*(uint32_t*)((uint32_t*)((_cse23 + 0x4)))) = _cse24;
          (*(uint32_t*)((uint32_t*)((_cse23 + 0x8)))) = _cse24;
          // b46 @0x100002d0
          _cse27 = ((-(t54)) & 0x3);
          _cse26 = ((t54 + _cse27) + ((t53 - _cse27) & 0xfffffffffffffffc));
          _cse29 = (t56 & 0xff) * 0x1010101;
          _cse28 = (uint32_t)(_cse29);
          (*(uint32_t*)((uint32_t*)((_cse26 - 0xc)))) = _cse28;
          (*(uint32_t*)((uint32_t*)((_cse26 - 0x8)))) = _cse28;
          // b47 @0x100002e0
          if (0x19 <= ((t53 - (-t54 & 0x3)) & 0xfffffffffffffffc)) {
            // b48 @0x100002f0
            // b50 @0x10000310
            _cse30 = (t54 + ((-(t54)) & 0x3));
            _cse32 = (t56 & 0xff) * 0x1010101;
            _cse31 = (uint32_t)(_cse32);
            (*(uint32_t*)((uint32_t*)((_cse30 + 0xc)))) = _cse31;
            (*(uint32_t*)((uint32_t*)((_cse30 + 0x10)))) = _cse31;
            // b51 @0x10000320
            _cse33 = (t54 + ((-(t54)) & 0x3));
            _cse35 = (t56 & 0xff) * 0x1010101;
            _cse34 = (uint32_t)(_cse35);
            (*(uint32_t*)((uint32_t*)((_cse33 + 0x14)))) = _cse34;
            (*(uint32_t*)((uint32_t*)((_cse33 + 0x18)))) = _cse34;
            // b52 @0x10000330
            _cse37 = ((-(t54)) & 0x3);
            _cse36 = ((t54 + _cse37) + ((t53 - _cse37) & 0xfffffffffffffffc));
            _cse39 = (t56 & 0xff) * 0x1010101;
            _cse38 = (uint32_t)(_cse39);
            (*(uint32_t*)((uint32_t*)((_cse36 - 0x1c)))) = _cse38;
            (*(uint32_t*)((uint32_t*)((_cse36 - 0x18)))) = _cse38;
            // b53 @0x10000340
            _cse40 = ((-(t54)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t54 + _cse40) + ((t53 - _cse40) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t56 & 0xff) * 0x1010101));
            // b54 @0x10000350
            // b55 @0x10000360
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t54 + (-t54 & 0x3)) & 0x4) | 0x18;
            // b56 @0x10000370
            _cse41 = -t54 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t53 - _cse41) & 0xfffffffffffffffc) - (((t54 + _cse41) & 0x4) | 0x18);
            // b57 @0x10000380
            _cse42 = ((-(t54)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t54 + _cse42) + ((t53 - _cse42) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t56 & 0xff) * 0x1010101));
            // b58 @0x10000390
            _cse43 = -t54 & 0x3;
            if (0x20 <= (((t53 - _cse43) & 0xfffffffffffffffc) - (((t54 + _cse43) & 0x4) | 0x18))) {
              // b59 @0x100003a0
              // b61 @0x100003c0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t56 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b62 @0x100003d0
              _cse44 = (uint64_t)((uint32_t)(((t56 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse44 << 0x20) | _cse44;
              // b63 @0x100003e0
              _cse45 = t54 + (-t54 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse45 + ((_cse45 & 0x4) | 0x18);
              goto L_0x100003f0;
            }
            // b60 @0x100003b0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
            t0 = 0x17c8e0;
            _cse46 = -t54 & 0x3;
            t1 = ((t53 - _cse46) & 0xfffffffffffffffc) - (((t54 + _cse46) & 0x4) | 0x18);
            t2 = 0x20;
            t3 = 0x1b;
            t4 = 0xfffffffffffffff0;
            t5 = 0x17c008;
            t6 = 0x187594;
            goto L_0x100000e0;
          }
          // b49 @0x10000300
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
          t0 = 0x1c;
          _cse48 = -t54 & 0x3;
          _cse47 = (t53 - _cse48) & 0xfffffffffffffffc;
          t1 = _cse47;
          t2 = 0x19;
          t3 = 0xfffffffffffffff4;
          _cse50 = t54 + _cse48;
          _cse49 = _cse50 + _cse47;
          t4 = _cse49;
          t5 = _cse49;
          t6 = 0x187594;
          goto L_0x100000e0;
        }
        // b44 @0x100002b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
        t0 = 0x17c8e0;
        _cse52 = -t54;
        _cse51 = _cse52 & 0x3;
        t1 = (t53 - _cse51) & 0xfffffffffffffffc;
        t2 = 0x9;
        t3 = 0x1010101;
        t4 = 0xfffffffffffffffc;
        t5 = _cse51;
        t6 = 0x187594;
        goto L_0x100000e0;
      }
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
      t0 = 0x18;
      t1 = t53;
      t2 = 0x9;
      t3 = 0x19;
      t4 = t56;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x100000e0;
    }
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
    t0 = 0x186208;
    t1 = t53;
    t2 = 0x7;
    t3 = t56;
    t4 = t56;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x100000e0;
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = t53;
  t2 = 0x3;
  t3 = 0x19;
  t4 = 0x1a;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x100000e0;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f1340;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t21;
  _cse53 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  t36 = sub_16e25c(__entry_x27, t20 | 0x90, 0x0, 0x12, 0x1a, 0x18, t20, 0xa8);
  _cse54 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %220 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%218)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000c0:
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x100000e0:
  // b15 @0x100000e0
  _cse55 = __entry_x25 + 0xf0;
  t57 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xc8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
  _cse58 = __entry_x25 + 0xd8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t59;
  _cse60 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t60;
  _cse62 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse62)));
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
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t57 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t57 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t57 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t57 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t57 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t57 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t57 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t57;
  t70 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse63 = t61 + 0x10;
  t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse63)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse63;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %443 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%441)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003f0:
    // b64 @0x100003f0
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse64 = (uint64_t)((uint32_t)(((t56 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t72 + t55)))) = (_cse64 << 0x20) | _cse64;
    // b65 @0x10000400
    _cse67 = (uint64_t)((uint32_t)(((t56 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse66 = _cse67 << 0x20;
    _cse65 = _cse66 | _cse67;
    (*(uint64_t*)((uint64_t*)((t72 + 0x8)))) = _cse65;
    (*(uint64_t*)((uint64_t*)((t72 + 0x10)))) = _cse65;
    (*(uint64_t*)((uint64_t*)((t72 + 0x18)))) = _cse65;
    // b66 @0x10000410
    _cse68 = __entry_x25 + 0xd0;
    t73 = (*(uint64_t*)((uint64_t*)(_cse68)));
    (*(uint64_t*)((uint64_t*)(_cse68))) = t73 - 0x20;
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72 + 0x20;
    // b68 @0x10000430
    if ((t73 - 0x20) <= 0x1f) {
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620f33d0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t72;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x100000e0;
    } else {
      // b70 @0x10000450
      continue;
    }
  }
}
