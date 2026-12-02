#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse10;
  uint64_t _cse9, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse23;
  uint64_t _cse24, _cse25, _cse27, _cse29, _cse28, _cse31, _cse32, _cse34, _cse35, _cse37, _cse39, _cse38;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse50, _cse49, _cse52, _cse51;
  uint64_t _cse54, _cse53, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64;
  uint64_t _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse74, _cse73, _cse72, _cse75;
  uint32_t t21, _cse26, _cse30, _cse33, _cse36, _cse40;
  uint8_t _cse21, _cse22;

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
  t21 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t21 << 0x1)) & 0xffffffff;
  // b3 @0x10000020
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)((t21 << 0x1)) & 0xffffffff)))) * 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170f0;
  // b5 @0x10000040
  _cse10 = (int64_t)((int32_t)((uint32_t)(((uint64_t)((t21 << 0x1)) & 0xffffffff)))) * 0x18;
  _cse9 = t20 | _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620170f0;
  t22 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x0, t20, 0x19, 0x1b, _cse9);
  if (t22 == 0x0) {
    goto L_0x10000050;
  }
  // b7 @0x10000060
  t23 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t22)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t22;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %136 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%134)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000050:
  // b6 @0x10000050
  // b8 @0x10000070
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse11 = __entry_x25 + 0x40;
  t25 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t24 | t25;
  (*(uint64_t*)((uint64_t*)(_cse11))) = 0xffffffffffffffff;
  // b9 @0x10000080
  if ((t24 | t25) != 0x0) {
    // b10 @0x10000090
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 | (t24 | t25);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t24 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017180;
    // b14 @0x100000d0
    t26 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0xa, 0x0, t24, t24 | t25);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017180;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
    // b16 @0x100000f0
    _cse12 = __entry_x25 + 0x70;
    t41 = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t41 - 0x80;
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
    _cse13 = __entry_x25 + 0xc8;
    t46 = (*(uint64_t*)((uint64_t*)(_cse13)));
    _cse14 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
    _cse15 = __entry_x25 + 0xd8;
    t47 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
    _cse17 = __entry_x25 + 0xe8;
    t48 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
    _cse19 = __entry_x25 + 0xf8;
    t49 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t52;
    (*(uint64_t*)((uint64_t*)(_cse20))) = t41;
    (*(uint64_t*)((uint64_t*)(_cse19))) = 0x62017180;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b17 @0x10000100
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t54 == 0x0) {
      goto L_0x10000120;
    }
    // b18 @0x10000110
    // b20 @0x10000130
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint8_t*)((uint8_t*)((t55 + t56)))) = (uint8_t)(t57);
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54 + t55;
    // b23 @0x10000160
    (*(uint8_t*)((uint8_t*)(((t54 + t55) - 0x1)))) = (uint8_t)(t57);
    // b24 @0x10000170
    if (0x3 <= t54) {
      // b25 @0x10000180
      // b27 @0x100001a0
      _cse21 = (uint8_t)(t57);
      (*(uint8_t*)((uint8_t*)((t55 + 0x1)))) = _cse21;
      (*(uint8_t*)((uint8_t*)((t55 + 0x2)))) = _cse21;
      (*(uint8_t*)((uint8_t*)(((t54 + t55) - 0x2)))) = _cse21;
      // b28 @0x100001b0
      (*(uint8_t*)((uint8_t*)(((t54 + t55) - 0x3)))) = (uint8_t)(t57);
      // b29 @0x100001c0
      if (0x7 <= t54) {
        // b30 @0x100001d0
        // b32 @0x100001f0
        _cse22 = (uint8_t)(t57);
        (*(uint8_t*)((uint8_t*)((t55 + 0x3)))) = _cse22;
        (*(uint8_t*)((uint8_t*)(((t54 + t55) - 0x4)))) = _cse22;
        // b33 @0x10000200
        if (0x9 <= t54) {
          // b34 @0x10000210
          // b36 @0x10000230
          // b37 @0x10000240
          // b38 @0x10000250
          // b39 @0x10000260
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t55 + (-t55 & 0x3);
          // b40 @0x10000270
          // b41 @0x10000280
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t54 - (-t55 & 0x3)) & 0xfffffffffffffffc;
          // b42 @0x10000290
          // b43 @0x100002a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
          // b44 @0x100002b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t57 & 0xff) * 0x1010101;
          // b45 @0x100002c0
          (*(uint32_t*)((uint32_t*)((t55 + (-t55 & 0x3))))) = (uint32_t)(((t57 & 0xff) * 0x1010101));
          // b46 @0x100002d0
          _cse23 = -t55 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t55 + _cse23) + ((t54 - _cse23) & 0xfffffffffffffffc);
          // b47 @0x100002e0
          _cse24 = ((-(t55)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t55 + _cse24) + ((t54 - _cse24) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t57 & 0xff) * 0x1010101));
          // b48 @0x100002f0
          if (0x9 <= ((t54 - (-t55 & 0x3)) & 0xfffffffffffffffc)) {
            // b49 @0x10000300
            // b51 @0x10000320
            _cse25 = (t55 + ((-(t55)) & 0x3));
            _cse27 = (t57 & 0xff) * 0x1010101;
            _cse26 = (uint32_t)(_cse27);
            (*(uint32_t*)((uint32_t*)((_cse25 + 0x4)))) = _cse26;
            (*(uint32_t*)((uint32_t*)((_cse25 + 0x8)))) = _cse26;
            // b52 @0x10000330
            _cse29 = ((-(t55)) & 0x3);
            _cse28 = ((t55 + _cse29) + ((t54 - _cse29) & 0xfffffffffffffffc));
            _cse31 = (t57 & 0xff) * 0x1010101;
            _cse30 = (uint32_t)(_cse31);
            (*(uint32_t*)((uint32_t*)((_cse28 - 0xc)))) = _cse30;
            (*(uint32_t*)((uint32_t*)((_cse28 - 0x8)))) = _cse30;
            // b53 @0x10000340
            if (0x19 <= ((t54 - (-t55 & 0x3)) & 0xfffffffffffffffc)) {
              // b54 @0x10000350
              // b56 @0x10000370
              _cse32 = (t55 + ((-(t55)) & 0x3));
              _cse34 = (t57 & 0xff) * 0x1010101;
              _cse33 = (uint32_t)(_cse34);
              (*(uint32_t*)((uint32_t*)((_cse32 + 0xc)))) = _cse33;
              (*(uint32_t*)((uint32_t*)((_cse32 + 0x10)))) = _cse33;
              // b57 @0x10000380
              _cse35 = (t55 + ((-(t55)) & 0x3));
              _cse37 = (t57 & 0xff) * 0x1010101;
              _cse36 = (uint32_t)(_cse37);
              (*(uint32_t*)((uint32_t*)((_cse35 + 0x14)))) = _cse36;
              (*(uint32_t*)((uint32_t*)((_cse35 + 0x18)))) = _cse36;
              // b58 @0x10000390
              _cse39 = ((-(t55)) & 0x3);
              _cse38 = ((t55 + _cse39) + ((t54 - _cse39) & 0xfffffffffffffffc));
              _cse41 = (t57 & 0xff) * 0x1010101;
              _cse40 = (uint32_t)(_cse41);
              (*(uint32_t*)((uint32_t*)((_cse38 - 0x1c)))) = _cse40;
              (*(uint32_t*)((uint32_t*)((_cse38 - 0x18)))) = _cse40;
              // b59 @0x100003a0
              _cse42 = ((-(t55)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t55 + _cse42) + ((t54 - _cse42) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t57 & 0xff) * 0x1010101));
              // b60 @0x100003b0
              // b61 @0x100003c0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t55 + (-t55 & 0x3)) & 0x4) | 0x18;
              // b62 @0x100003d0
              _cse43 = -t55 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t54 - _cse43) & 0xfffffffffffffffc) - (((t55 + _cse43) & 0x4) | 0x18);
              // b63 @0x100003e0
              _cse44 = ((-(t55)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t55 + _cse44) + ((t54 - _cse44) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t57 & 0xff) * 0x1010101));
              // b64 @0x100003f0
              _cse45 = -t55 & 0x3;
              if (0x20 <= (((t54 - _cse45) & 0xfffffffffffffffc) - (((t55 + _cse45) & 0x4) | 0x18))) {
                // b65 @0x10000400
                // b67 @0x10000420
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t57 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                // b68 @0x10000430
                _cse46 = (uint64_t)((uint32_t)(((t57 & 0xff) * 0x1010101))) & 0xffffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse46 << 0x20) | _cse46;
                // b69 @0x10000440
                _cse47 = t55 + (-t55 & 0x3);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse47 + ((_cse47 & 0x4) | 0x18);
                goto L_0x10000450;
              }
              // b66 @0x10000410
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t0 = 0x17c8e0;
              _cse48 = -t55 & 0x3;
              t1 = ((t54 - _cse48) & 0xfffffffffffffffc) - (((t55 + _cse48) & 0x4) | 0x18);
              t2 = 0x20;
              t3 = 0x1b;
              t4 = 0xfffffffffffffff0;
              t5 = 0x17c008;
              t6 = 0x187594;
              goto L_0x10000140;
            }
            // b55 @0x10000360
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t0 = 0x1c;
            _cse50 = -t55 & 0x3;
            _cse49 = (t54 - _cse50) & 0xfffffffffffffffc;
            t1 = _cse49;
            t2 = 0x19;
            t3 = 0xfffffffffffffff4;
            _cse52 = t55 + _cse50;
            _cse51 = _cse52 + _cse49;
            t4 = _cse51;
            t5 = _cse51;
            t6 = 0x187594;
            goto L_0x10000140;
          }
          // b50 @0x10000310
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t0 = 0x17c8e0;
          _cse54 = -t55;
          _cse53 = _cse54 & 0x3;
          t1 = (t54 - _cse53) & 0xfffffffffffffffc;
          t2 = 0x9;
          t3 = 0x1010101;
          t4 = 0xfffffffffffffffc;
          t5 = _cse53;
          t6 = 0x187594;
          goto L_0x10000140;
        }
        // b35 @0x10000220
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t0 = 0x18;
        t1 = t54;
        t2 = 0x9;
        t3 = 0x19;
        t4 = t57;
        t5 = 0x1b;
        t6 = 0x187594;
        goto L_0x10000140;
      }
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x186208;
      t1 = t54;
      t2 = 0x7;
      t3 = t57;
      t4 = t57;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000140;
    }
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = t54;
    t2 = 0x3;
    t3 = 0x19;
    t4 = 0x1a;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000140;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017320;
  // b15 @0x100000e0
  _cse55 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xc8;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t24 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28;
  _cse58 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
  _cse60 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse60)));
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
  (*(uint64_t*)((uint64_t*)(_cse56))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x1e, 0x292, 0x1a, 0xffffffffffffffff, t25);
  _cse61 = t30 + 0x10;
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %287 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%285)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000140:
  // b21 @0x10000140
  _cse62 = __entry_x25 + 0xf0;
  t58 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xc8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t59;
  _cse65 = __entry_x25 + 0xd8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t60;
  _cse67 = __entry_x25 + 0xe8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t61;
  _cse69 = __entry_x25 + 0xf8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse69)));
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
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t58 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t58 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t58 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t58 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t58 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t58 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t58 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t70;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t58;
  t71 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse70 = t62 + 0x10;
  t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %466 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%464)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000450:
    // b70 @0x10000450
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse71 = (uint64_t)((uint32_t)(((t57 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t73 + t56)))) = (_cse71 << 0x20) | _cse71;
    // b71 @0x10000460
    _cse74 = (uint64_t)((uint32_t)(((t57 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse73 = _cse74 << 0x20;
    _cse72 = _cse73 | _cse74;
    (*(uint64_t*)((uint64_t*)((t73 + 0x8)))) = _cse72;
    (*(uint64_t*)((uint64_t*)((t73 + 0x10)))) = _cse72;
    (*(uint64_t*)((uint64_t*)((t73 + 0x18)))) = _cse72;
    // b72 @0x10000470
    _cse75 = __entry_x25 + 0xd0;
    t74 = (*(uint64_t*)((uint64_t*)(_cse75)));
    (*(uint64_t*)((uint64_t*)(_cse75))) = t74 - 0x20;
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73 + 0x20;
    // b74 @0x10000490
    if ((t74 - 0x20) <= 0x1f) {
      // b75 @0x100004a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t73;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000140;
    } else {
      // b76 @0x100004b0
      continue;
    }
  }
}
