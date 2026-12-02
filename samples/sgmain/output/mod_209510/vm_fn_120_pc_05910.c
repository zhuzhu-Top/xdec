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
  uint64_t t24, t25, t26, t27, t28, t29, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse20, _cse21, _cse22, _cse24, _cse26, _cse25, _cse28, _cse29;
  uint64_t _cse31, _cse32, _cse34, _cse36, _cse35, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45, _cse47, _cse46, _cse49, _cse48, _cse51, _cse50, _cse52, _cse53, _cse54, _cse55, _cse56;
  uint64_t _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68;
  uint64_t _cse69, _cse72, _cse71, _cse70, _cse73;
  uint8_t t30, t47, _cse18, _cse19;
  uint32_t _cse23, _cse27, _cse30, _cse33, _cse37;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0xb0;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x8)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x18)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x28)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x38)))) = t18;
  _cse1 = __entry_x25 + 0xc8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x48)))) = t19;
  _cse3 = __entry_x25 + 0xd8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x58)))) = t20;
  _cse5 = __entry_x25 + 0xe8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x68)))) = t21;
  _cse7 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x78)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  t0 = 0x293;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x0;
  t3 = 0x180ec0;
  while (true) {
    // b2 @0x10000010
    t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    if (t27 != t28) {
      // b3 @0x10000020
      // b5 @0x10000040
      t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t30 = (*(uint8_t*)((uint8_t*)((t29 + t28))));
      // b7 @0x10000060
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint8_t*)((uint8_t*)((t46 + t28)))) = t30;
      // b8 @0x10000070
      t47 = (*(uint8_t*)((uint8_t*)((t29 + t28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t47;
      // b9 @0x10000080
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t28 + 0x1;
      // b10 @0x10000090
      t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t48 | (t28 + 0x1);
      if (t47 == 0x0) {
        // b11 @0x100000a0
        // b13 @0x100000c0
        if ((t28 + 0x1) < t27) {
          // b14 @0x100000d0
          // b16 @0x100000f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46 + (t28 + 0x1);
          // b17 @0x10000100
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t27 - (t28 + 0x1);
          // b18 @0x10000110
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017260;
          // b19 @0x10000120
          t49 = sub_16e220(__entry_x27, 0x9, 0x12, 0x1c, 0x1d, 0x0, 0x180ec0, t27 - (t28 + 0x1));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017260;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab70;
          // b20 @0x10000130
          _cse9 = __entry_x25 + 0x70;
          t50 = (*(uint64_t*)((uint64_t*)(_cse9)));
          (*(uint64_t*)((uint64_t*)(_cse9))) = t50 - 0x80;
          t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t50 + 0x8)))) = t51;
          t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t50 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t50 + 0x18)))) = t52;
          t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t50 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t50 + 0x28)))) = t53;
          t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t50 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t50 + 0x38)))) = t54;
          _cse10 = __entry_x25 + 0xc8;
          t55 = (*(uint64_t*)((uint64_t*)(_cse10)));
          _cse11 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t50 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
          (*(uint64_t*)((uint64_t*)((t50 + 0x48)))) = t55;
          _cse12 = __entry_x25 + 0xd8;
          t56 = (*(uint64_t*)((uint64_t*)(_cse12)));
          _cse13 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t50 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
          (*(uint64_t*)((uint64_t*)((t50 + 0x58)))) = t56;
          _cse14 = __entry_x25 + 0xe8;
          t57 = (*(uint64_t*)((uint64_t*)(_cse14)));
          _cse15 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t50 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
          (*(uint64_t*)((uint64_t*)((t50 + 0x68)))) = t57;
          _cse16 = __entry_x25 + 0xf8;
          t58 = (*(uint64_t*)((uint64_t*)(_cse16)));
          _cse17 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t50 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
          (*(uint64_t*)((uint64_t*)((t50 + 0x78)))) = t58;
          t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse10))) = t59;
          t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse12))) = t60;
          t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse14))) = t61;
          (*(uint64_t*)((uint64_t*)(_cse17))) = t50;
          (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62017260;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t62 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
          // b21 @0x10000140
          t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          if (t63 != 0x0) {
            // b22 @0x10000150
            // b24 @0x10000170
            t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint8_t*)((uint8_t*)((t64 + t65)))) = (uint8_t)(t66);
            // b26 @0x10000190
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t63 + t64;
            // b27 @0x100001a0
            (*(uint8_t*)((uint8_t*)(((t63 + t64) - 0x1)))) = (uint8_t)(t66);
            // b28 @0x100001b0
            if (0x3 <= t63) {
              // b29 @0x100001c0
              // b31 @0x100001e0
              _cse18 = (uint8_t)(t66);
              (*(uint8_t*)((uint8_t*)((t64 + 0x1)))) = _cse18;
              (*(uint8_t*)((uint8_t*)((t64 + 0x2)))) = _cse18;
              (*(uint8_t*)((uint8_t*)(((t63 + t64) - 0x2)))) = _cse18;
              // b32 @0x100001f0
              (*(uint8_t*)((uint8_t*)(((t63 + t64) - 0x3)))) = (uint8_t)(t66);
              // b33 @0x10000200
              if (0x7 <= t63) {
                // b34 @0x10000210
                // b36 @0x10000230
                _cse19 = (uint8_t)(t66);
                (*(uint8_t*)((uint8_t*)((t64 + 0x3)))) = _cse19;
                (*(uint8_t*)((uint8_t*)(((t63 + t64) - 0x4)))) = _cse19;
                // b37 @0x10000240
                if (0x9 <= t63) {
                  // b38 @0x10000250
                  // b40 @0x10000270
                  // b41 @0x10000280
                  // b42 @0x10000290
                  // b43 @0x100002a0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t64 + (-t64 & 0x3);
                  // b44 @0x100002b0
                  // b45 @0x100002c0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t63 - (-t64 & 0x3)) & 0xfffffffffffffffc;
                  // b46 @0x100002d0
                  // b47 @0x100002e0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                  // b48 @0x100002f0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t66 & 0xff) * 0x1010101;
                  // b49 @0x10000300
                  (*(uint32_t*)((uint32_t*)((t64 + (-t64 & 0x3))))) = (uint32_t)(((t66 & 0xff) * 0x1010101));
                  // b50 @0x10000310
                  _cse20 = -t64 & 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t64 + _cse20) + ((t63 - _cse20) & 0xfffffffffffffffc);
                  // b51 @0x10000320
                  _cse21 = ((-(t64)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t64 + _cse21) + ((t63 - _cse21) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t66 & 0xff) * 0x1010101));
                  // b52 @0x10000330
                  if (0x9 <= ((t63 - (-t64 & 0x3)) & 0xfffffffffffffffc)) {
                    // b53 @0x10000340
                    // b55 @0x10000360
                    _cse22 = (t64 + ((-(t64)) & 0x3));
                    _cse24 = (t66 & 0xff) * 0x1010101;
                    _cse23 = (uint32_t)(_cse24);
                    (*(uint32_t*)((uint32_t*)((_cse22 + 0x4)))) = _cse23;
                    (*(uint32_t*)((uint32_t*)((_cse22 + 0x8)))) = _cse23;
                    // b56 @0x10000370
                    _cse26 = ((-(t64)) & 0x3);
                    _cse25 = ((t64 + _cse26) + ((t63 - _cse26) & 0xfffffffffffffffc));
                    _cse28 = (t66 & 0xff) * 0x1010101;
                    _cse27 = (uint32_t)(_cse28);
                    (*(uint32_t*)((uint32_t*)((_cse25 - 0xc)))) = _cse27;
                    (*(uint32_t*)((uint32_t*)((_cse25 - 0x8)))) = _cse27;
                    // b57 @0x10000380
                    if (0x19 <= ((t63 - (-t64 & 0x3)) & 0xfffffffffffffffc)) {
                      // b58 @0x10000390
                      // b60 @0x100003b0
                      _cse29 = (t64 + ((-(t64)) & 0x3));
                      _cse31 = (t66 & 0xff) * 0x1010101;
                      _cse30 = (uint32_t)(_cse31);
                      (*(uint32_t*)((uint32_t*)((_cse29 + 0xc)))) = _cse30;
                      (*(uint32_t*)((uint32_t*)((_cse29 + 0x10)))) = _cse30;
                      // b61 @0x100003c0
                      _cse32 = (t64 + ((-(t64)) & 0x3));
                      _cse34 = (t66 & 0xff) * 0x1010101;
                      _cse33 = (uint32_t)(_cse34);
                      (*(uint32_t*)((uint32_t*)((_cse32 + 0x14)))) = _cse33;
                      (*(uint32_t*)((uint32_t*)((_cse32 + 0x18)))) = _cse33;
                      // b62 @0x100003d0
                      _cse36 = ((-(t64)) & 0x3);
                      _cse35 = ((t64 + _cse36) + ((t63 - _cse36) & 0xfffffffffffffffc));
                      _cse38 = (t66 & 0xff) * 0x1010101;
                      _cse37 = (uint32_t)(_cse38);
                      (*(uint32_t*)((uint32_t*)((_cse35 - 0x1c)))) = _cse37;
                      (*(uint32_t*)((uint32_t*)((_cse35 - 0x18)))) = _cse37;
                      // b63 @0x100003e0
                      _cse39 = ((-(t64)) & 0x3);
                      (*(uint32_t*)((uint32_t*)((((t64 + _cse39) + ((t63 - _cse39) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t66 & 0xff) * 0x1010101));
                      // b64 @0x100003f0
                      // b65 @0x10000400
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t64 + (-t64 & 0x3)) & 0x4) | 0x18;
                      // b66 @0x10000410
                      _cse40 = -t64 & 0x3;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t63 - _cse40) & 0xfffffffffffffffc) - (((t64 + _cse40) & 0x4) | 0x18);
                      // b67 @0x10000420
                      _cse41 = ((-(t64)) & 0x3);
                      (*(uint32_t*)((uint32_t*)((((t64 + _cse41) + ((t63 - _cse41) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t66 & 0xff) * 0x1010101));
                      // b68 @0x10000430
                      _cse42 = -t64 & 0x3;
                      if (0x20 <= (((t63 - _cse42) & 0xfffffffffffffffc) - (((t64 + _cse42) & 0x4) | 0x18))) {
                        // b69 @0x10000440
                        // b71 @0x10000460
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t66 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                        // b72 @0x10000470
                        _cse43 = (uint64_t)((uint32_t)(((t66 & 0xff) * 0x1010101))) & 0xffffffff;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse43 << 0x20) | _cse43;
                        // b73 @0x10000480
                        _cse44 = t64 + (-t64 & 0x3);
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse44 + ((_cse44 & 0x4) | 0x18);
                        goto L_0x10000490;
                      } else {
                        // b70 @0x10000450
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                        t7 = 0x17c8e0;
                        _cse45 = -t64 & 0x3;
                        t8 = ((t63 - _cse45) & 0xfffffffffffffffc) - (((t64 + _cse45) & 0x4) | 0x18);
                        t9 = 0x20;
                        t10 = 0x1b;
                        t11 = 0xfffffffffffffff0;
                        t12 = 0x17c008;
                        t13 = 0x187594;
                        goto L_0x10000180;
                      }
                    }
                    // b59 @0x100003a0
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                    t7 = 0x1c;
                    _cse47 = -t64 & 0x3;
                    _cse46 = (t63 - _cse47) & 0xfffffffffffffffc;
                    t8 = _cse46;
                    t9 = 0x19;
                    t10 = 0xfffffffffffffff4;
                    _cse49 = t64 + _cse47;
                    _cse48 = _cse49 + _cse46;
                    t11 = _cse48;
                    t12 = _cse48;
                    t13 = 0x187594;
                    goto L_0x10000180;
                  } else {
                    // b54 @0x10000350
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                    t7 = 0x17c8e0;
                    _cse51 = -t64;
                    _cse50 = _cse51 & 0x3;
                    t8 = (t63 - _cse50) & 0xfffffffffffffffc;
                    t9 = 0x9;
                    t10 = 0x1010101;
                    t11 = 0xfffffffffffffffc;
                    t12 = _cse50;
                    t13 = 0x187594;
                    goto L_0x10000180;
                  }
                }
                // b39 @0x10000260
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                t7 = 0x18;
                t8 = t63;
                t9 = 0x9;
                t10 = 0x19;
                t11 = t66;
                t12 = 0x1b;
                t13 = 0x187594;
                goto L_0x10000180;
              } else {
                // b35 @0x10000220
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                t7 = 0x186208;
                t8 = t63;
                t9 = 0x7;
                t10 = t66;
                t11 = t66;
                t12 = 0x1b;
                t13 = 0x187594;
                goto L_0x10000180;
              }
            }
            // b30 @0x100001d0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
            t7 = 0x0; /* t7: never set up on this edge */
            t8 = t63;
            t9 = 0x3;
            t10 = 0x19;
            t11 = 0x1a;
            t12 = 0x1b;
            t13 = 0x187594;
            goto L_0x10000180;
          } else {
            goto L_0x10000160;
          }
        }
        // b15 @0x100000e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017270;
        t4 = 0x1c;
        t0 = 0x1b;
        t1 = t28;
        t5 = 0x6;
        t2 = 0x1c;
        t6 = t48;
        t3 = t48 | (t28 + 0x1);
        goto L_0x10000050;
      } else {
        // b12 @0x100000b0
        t0 = 0x170068;
        t1 = 0xfffffffffffffffa;
        t2 = 0x1c;
        t3 = t48 | (t28 + 0x1);
        continue;
      }
    } else {
      goto L_0x10000030;
    }
  }
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017270;
  t4 = t27;
  t5 = 0x187594;
  t6 = 0x1b;
L_0x10000050:
  // b6 @0x10000050
  _cse52 = __entry_x25 + 0xf0;
  t31 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32;
  _cse55 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t33;
  _cse56 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34;
  _cse58 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t31 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t31 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t31 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t31 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t31 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t31 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t31 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t31 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t31 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t31 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t31 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t31;
  t44 = sub_16e25c(__entry_x27, t4, t0, t1, t5, t2, t6, t3);
  _cse59 = t35 + 0x10;
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %182 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%180)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x0;
  t9 = 0x3f;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x1a;
  t12 = 0x0; /* t12: never set up on this edge */
  t13 = 0x181aa8;
L_0x10000180:
  // b25 @0x10000180
  _cse60 = __entry_x25 + 0xf0;
  t67 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xc8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t68;
  _cse63 = __entry_x25 + 0xd8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t69;
  _cse65 = __entry_x25 + 0xe8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t70;
  _cse67 = __entry_x25 + 0xf8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t67 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t67 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t67 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t67 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t67 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t67 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t67 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t67 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t67 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t67 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t67 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t67 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t67;
  t80 = sub_16e25c(__entry_x27, t7, t8, t9, t10, t11, t12, t13);
  _cse68 = t71 + 0x10;
  t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %443 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%441)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000490:
    // b74 @0x10000490
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse69 = (uint64_t)((uint32_t)(((t66 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t82 + t65)))) = (_cse69 << 0x20) | _cse69;
    // b75 @0x100004a0
    _cse72 = (uint64_t)((uint32_t)(((t66 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse71 = _cse72 << 0x20;
    _cse70 = _cse71 | _cse72;
    (*(uint64_t*)((uint64_t*)((t82 + 0x8)))) = _cse70;
    (*(uint64_t*)((uint64_t*)((t82 + 0x10)))) = _cse70;
    (*(uint64_t*)((uint64_t*)((t82 + 0x18)))) = _cse70;
    // b76 @0x100004b0
    _cse73 = __entry_x25 + 0xd0;
    t83 = (*(uint64_t*)((uint64_t*)(_cse73)));
    (*(uint64_t*)((uint64_t*)(_cse73))) = t83 - 0x20;
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t82 + 0x20;
    // b78 @0x100004d0
    if ((t83 - 0x20) <= 0x1f) {
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t7 = 0x18;
      t8 = 0x1b;
      t9 = t82;
      t10 = 0x20;
      t11 = 0x1f;
      t12 = 0x1b;
      t13 = 0x296;
      goto L_0x10000180;
    } else {
      // b80 @0x100004f0
      continue;
    }
  }
}
