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
  uint64_t t72, t73, t74, t75, t76, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse21;
  uint64_t _cse22, _cse23, _cse25, _cse27, _cse26, _cse29, _cse30, _cse32, _cse33, _cse35, _cse37, _cse36;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse48, _cse47, _cse50, _cse49;
  uint64_t _cse52, _cse51, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse71, _cse70, _cse69, _cse72;
  uint32_t _cse9, _cse24, _cse28, _cse31, _cse34, _cse38;
  uint8_t _cse19, _cse20;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0x120;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffee0);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b2 @0x10000010
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if (0x14 > (uint32_t)(t26)) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    // b8 @0x10000070
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x79;
    t2 = t25;
    t3 = 0x18;
    t4 = 0x181aa8;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b14 @0x100000d0
      // b16 @0x100000f0
      t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      _cse9 = (uint32_t)(t25);
      (*(uint32_t*)((uint32_t*)((t41 - 0x50)))) = _cse9;
      (*(uint32_t*)((uint32_t*)((t41 - 0xc)))) = _cse9;
      // b17 @0x10000100
      // b18 @0x10000110
      // b19 @0x10000120
      (*(uint64_t*)((uint64_t*)((t41 - 0x68)))) = 0xefcdab8967452301;
      // b20 @0x10000130
      // b21 @0x10000140
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((t41 - 0x60)))) = 0x1032547698badcfe;
      // b23 @0x10000160
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((t41 - 0x58)))) = 0xc3d2e1f0;
      (*(uint64_t*)((uint64_t*)((t41 - 0x8)))) = t25;
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41 - 0x68;
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41 - 0x4c;
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008f70;
      // b30 @0x100001d0
      t42 = sub_16e220(__entry_x27, 0xa, 0x12, t41 - 0x68, 0x1c, 0x40, 0x8, 0x206);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008f70;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204b7b0;
      // b31 @0x100001e0
      _cse10 = __entry_x25 + 0x70;
      t43 = (*(uint64_t*)((uint64_t*)(_cse10)));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t43 - 0x80;
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t43 + 0x8)))) = t44;
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t43 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t43 + 0x18)))) = t45;
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t43 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t43 + 0x28)))) = t46;
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t43 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t43 + 0x38)))) = t47;
      _cse11 = __entry_x25 + 0xc8;
      t48 = (*(uint64_t*)((uint64_t*)(_cse11)));
      _cse12 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t43 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)((t43 + 0x48)))) = t48;
      _cse13 = __entry_x25 + 0xd8;
      t49 = (*(uint64_t*)((uint64_t*)(_cse13)));
      _cse14 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t43 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((t43 + 0x58)))) = t49;
      _cse15 = __entry_x25 + 0xe8;
      t50 = (*(uint64_t*)((uint64_t*)(_cse15)));
      _cse16 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t43 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)((t43 + 0x68)))) = t50;
      _cse17 = __entry_x25 + 0xf8;
      t51 = (*(uint64_t*)((uint64_t*)(_cse17)));
      _cse18 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t43 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((t43 + 0x78)))) = t51;
      t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t52;
      t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t53;
      t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t54;
      (*(uint64_t*)((uint64_t*)(_cse18))) = t43;
      (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62008f70;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t55 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b32 @0x100001f0
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t56 != 0x0) {
        // b33 @0x10000200
        // b35 @0x10000220
        t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint8_t*)((uint8_t*)((t57 + t58)))) = (uint8_t)(t59);
        // b37 @0x10000240
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t56 + t57;
        // b38 @0x10000250
        (*(uint8_t*)((uint8_t*)(((t56 + t57) - 0x1)))) = (uint8_t)(t59);
        // b39 @0x10000260
        if (0x3 <= t56) {
          // b40 @0x10000270
          // b42 @0x10000290
          _cse19 = (uint8_t)(t59);
          (*(uint8_t*)((uint8_t*)((t57 + 0x1)))) = _cse19;
          (*(uint8_t*)((uint8_t*)((t57 + 0x2)))) = _cse19;
          (*(uint8_t*)((uint8_t*)(((t56 + t57) - 0x2)))) = _cse19;
          // b43 @0x100002a0
          (*(uint8_t*)((uint8_t*)(((t56 + t57) - 0x3)))) = (uint8_t)(t59);
          // b44 @0x100002b0
          if (0x7 <= t56) {
            // b45 @0x100002c0
            // b47 @0x100002e0
            _cse20 = (uint8_t)(t59);
            (*(uint8_t*)((uint8_t*)((t57 + 0x3)))) = _cse20;
            (*(uint8_t*)((uint8_t*)(((t56 + t57) - 0x4)))) = _cse20;
            // b48 @0x100002f0
            if (0x9 <= t56) {
              // b49 @0x10000300
              // b51 @0x10000320
              // b52 @0x10000330
              // b53 @0x10000340
              // b54 @0x10000350
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 + (-t57 & 0x3);
              // b55 @0x10000360
              // b56 @0x10000370
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t56 - (-t57 & 0x3)) & 0xfffffffffffffffc;
              // b57 @0x10000380
              // b58 @0x10000390
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
              // b59 @0x100003a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t59 & 0xff) * 0x1010101;
              // b60 @0x100003b0
              (*(uint32_t*)((uint32_t*)((t57 + (-t57 & 0x3))))) = (uint32_t)(((t59 & 0xff) * 0x1010101));
              // b61 @0x100003c0
              _cse21 = -t57 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t57 + _cse21) + ((t56 - _cse21) & 0xfffffffffffffffc);
              // b62 @0x100003d0
              _cse22 = ((-(t57)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t57 + _cse22) + ((t56 - _cse22) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t59 & 0xff) * 0x1010101));
              // b63 @0x100003e0
              if (0x9 <= ((t56 - (-t57 & 0x3)) & 0xfffffffffffffffc)) {
                // b64 @0x100003f0
                // b66 @0x10000410
                _cse23 = (t57 + ((-(t57)) & 0x3));
                _cse25 = (t59 & 0xff) * 0x1010101;
                _cse24 = (uint32_t)(_cse25);
                (*(uint32_t*)((uint32_t*)((_cse23 + 0x4)))) = _cse24;
                (*(uint32_t*)((uint32_t*)((_cse23 + 0x8)))) = _cse24;
                // b67 @0x10000420
                _cse27 = ((-(t57)) & 0x3);
                _cse26 = ((t57 + _cse27) + ((t56 - _cse27) & 0xfffffffffffffffc));
                _cse29 = (t59 & 0xff) * 0x1010101;
                _cse28 = (uint32_t)(_cse29);
                (*(uint32_t*)((uint32_t*)((_cse26 - 0xc)))) = _cse28;
                (*(uint32_t*)((uint32_t*)((_cse26 - 0x8)))) = _cse28;
                // b68 @0x10000430
                if (0x19 <= ((t56 - (-t57 & 0x3)) & 0xfffffffffffffffc)) {
                  // b69 @0x10000440
                  // b71 @0x10000460
                  _cse30 = (t57 + ((-(t57)) & 0x3));
                  _cse32 = (t59 & 0xff) * 0x1010101;
                  _cse31 = (uint32_t)(_cse32);
                  (*(uint32_t*)((uint32_t*)((_cse30 + 0xc)))) = _cse31;
                  (*(uint32_t*)((uint32_t*)((_cse30 + 0x10)))) = _cse31;
                  // b72 @0x10000470
                  _cse33 = (t57 + ((-(t57)) & 0x3));
                  _cse35 = (t59 & 0xff) * 0x1010101;
                  _cse34 = (uint32_t)(_cse35);
                  (*(uint32_t*)((uint32_t*)((_cse33 + 0x14)))) = _cse34;
                  (*(uint32_t*)((uint32_t*)((_cse33 + 0x18)))) = _cse34;
                  // b73 @0x10000480
                  _cse37 = ((-(t57)) & 0x3);
                  _cse36 = ((t57 + _cse37) + ((t56 - _cse37) & 0xfffffffffffffffc));
                  _cse39 = (t59 & 0xff) * 0x1010101;
                  _cse38 = (uint32_t)(_cse39);
                  (*(uint32_t*)((uint32_t*)((_cse36 - 0x1c)))) = _cse38;
                  (*(uint32_t*)((uint32_t*)((_cse36 - 0x18)))) = _cse38;
                  // b74 @0x10000490
                  _cse40 = ((-(t57)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t57 + _cse40) + ((t56 - _cse40) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t59 & 0xff) * 0x1010101));
                  // b75 @0x100004a0
                  // b76 @0x100004b0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t57 + (-t57 & 0x3)) & 0x4) | 0x18;
                  // b77 @0x100004c0
                  _cse41 = -t57 & 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t56 - _cse41) & 0xfffffffffffffffc) - (((t57 + _cse41) & 0x4) | 0x18);
                  // b78 @0x100004d0
                  _cse42 = ((-(t57)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t57 + _cse42) + ((t56 - _cse42) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t59 & 0xff) * 0x1010101));
                  // b79 @0x100004e0
                  _cse43 = -t57 & 0x3;
                  if (0x20 <= (((t56 - _cse43) & 0xfffffffffffffffc) - (((t57 + _cse43) & 0x4) | 0x18))) {
                    // b80 @0x100004f0
                    // b82 @0x10000510
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t59 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                    // b83 @0x10000520
                    _cse44 = (uint64_t)((uint32_t)(((t59 & 0xff) * 0x1010101))) & 0xffffffff;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse44 << 0x20) | _cse44;
                    // b84 @0x10000530
                    _cse45 = t57 + (-t57 & 0x3);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse45 + ((_cse45 & 0x4) | 0x18);
                    goto L_0x10000540;
                  }
                  // b81 @0x10000500
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                  t5 = 0x17c8e0;
                  _cse46 = -t57 & 0x3;
                  t6 = ((t56 - _cse46) & 0xfffffffffffffffc) - (((t57 + _cse46) & 0x4) | 0x18);
                  t7 = 0x20;
                  t8 = 0x1b;
                  t9 = 0xfffffffffffffff0;
                  t10 = 0x17c008;
                  t11 = 0x187594;
                  goto L_0x10000230;
                }
                // b70 @0x10000450
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
                t5 = 0x1c;
                _cse48 = -t57 & 0x3;
                _cse47 = (t56 - _cse48) & 0xfffffffffffffffc;
                t6 = _cse47;
                t7 = 0x19;
                t8 = 0xfffffffffffffff4;
                _cse50 = t57 + _cse48;
                _cse49 = _cse50 + _cse47;
                t9 = _cse49;
                t10 = _cse49;
                t11 = 0x187594;
                goto L_0x10000230;
              }
              // b65 @0x10000400
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
              t5 = 0x17c8e0;
              _cse52 = -t57;
              _cse51 = _cse52 & 0x3;
              t6 = (t56 - _cse51) & 0xfffffffffffffffc;
              t7 = 0x9;
              t8 = 0x1010101;
              t9 = 0xfffffffffffffffc;
              t10 = _cse51;
              t11 = 0x187594;
              goto L_0x10000230;
            }
            // b50 @0x10000310
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
            t5 = 0x18;
            t6 = t56;
            t7 = 0x9;
            t8 = 0x19;
            t9 = t59;
            t10 = 0x1b;
            t11 = 0x187594;
            goto L_0x10000230;
          }
          // b46 @0x100002d0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
          t5 = 0x186208;
          t6 = t56;
          t7 = 0x7;
          t8 = t59;
          t9 = t59;
          t10 = 0x1b;
          t11 = 0x187594;
          goto L_0x10000230;
        }
        // b41 @0x10000280
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
        t5 = 0x0; /* t5: never set up on this edge */
        t6 = t56;
        t7 = 0x3;
        t8 = 0x19;
        t9 = 0x1a;
        t10 = 0x1b;
        t11 = 0x187594;
        goto L_0x10000230;
      }
      goto L_0x10000210;
    }
    // b15 @0x100000e0
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x75;
    t2 = 0x0;
    t3 = 0x1a;
    t4 = 0x173;
    goto L_0x10000050;
  }
  // b12 @0x100000b0
  t0 = 0x221;
  t1 = 0x77;
  t2 = 0x0;
  t3 = 0x179d00;
  t4 = 0x173;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x1b;
  t2 = t25;
  t3 = 0x14;
  t4 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009520;
  // b9 @0x10000080
  _cse53 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse55 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse56 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
  _cse57 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse57)));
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
  (*(uint64_t*)((uint64_t*)(_cse54))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  t39 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t25, t4);
  _cse58 = t30 + 0x10;
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %191 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%189)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x0;
  t7 = 0x3f;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x10000230:
  // b36 @0x10000230
  _cse59 = __entry_x25 + 0xf0;
  t60 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xc8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
  _cse62 = __entry_x25 + 0xd8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t62;
  _cse64 = __entry_x25 + 0xe8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t63;
  _cse66 = __entry_x25 + 0xf8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t60 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t60 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t60 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t60 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t60 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t60 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t60 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t60 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t60 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t60 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t60 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t60 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t60;
  t73 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse67 = t64 + 0x10;
  t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %509 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%507)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000540:
    // b85 @0x10000540
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse68 = (uint64_t)((uint32_t)(((t59 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t75 + t58)))) = (_cse68 << 0x20) | _cse68;
    // b86 @0x10000550
    _cse71 = (uint64_t)((uint32_t)(((t59 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse70 = _cse71 << 0x20;
    _cse69 = _cse70 | _cse71;
    (*(uint64_t*)((uint64_t*)((t75 + 0x8)))) = _cse69;
    (*(uint64_t*)((uint64_t*)((t75 + 0x10)))) = _cse69;
    (*(uint64_t*)((uint64_t*)((t75 + 0x18)))) = _cse69;
    // b87 @0x10000560
    _cse72 = __entry_x25 + 0xd0;
    t76 = (*(uint64_t*)((uint64_t*)(_cse72)));
    (*(uint64_t*)((uint64_t*)(_cse72))) = t76 - 0x20;
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75 + 0x20;
    // b89 @0x10000580
    if ((t76 - 0x20) <= 0x1f) {
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204bbb0;
      t5 = 0x18;
      t6 = 0x1b;
      t7 = t75;
      t8 = 0x20;
      t9 = 0x1f;
      t10 = 0x1b;
      t11 = 0x296;
      goto L_0x10000230;
    } else {
      // b91 @0x100005a0
      continue;
    }
  }
}
