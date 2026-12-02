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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse20, _cse21, _cse22, _cse24, _cse26, _cse25, _cse28, _cse29, _cse31, _cse32, _cse34, _cse36;
  uint64_t _cse35, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse47, _cse46, _cse49;
  uint64_t _cse48, _cse51, _cse50, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60;
  uint64_t _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse73, _cse72;
  uint64_t _cse71, _cse74;
  uint8_t _cse18, _cse19;
  uint32_t _cse23, _cse27, _cse30, _cse33, _cse37;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x200;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffe00);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620347f0;
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620347f0;
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_161474(__entry_x28, __entry_x27, 0x6, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x18c870);
  if (t20 == 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  t21 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t20)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t20;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %92 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%90)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  // b4 @0x10000030
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t22 | t23;
  if (t23 != 0x0) {
    // b5 @0x10000040
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t22 | 0x7;
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t22;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034890;
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62034890;
    t39 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x1a, t22, t22, 0x0, 0x1a);
    if (t39 == 0x0) {
      // b12 @0x100000b0
      // b14 @0x100000d0
      t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t41 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      // b15 @0x100000e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x64;
      // b16 @0x100000f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x64;
      t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41 | t42;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620348e0;
      // b17 @0x10000100
      t43 = sub_16e220(__entry_x27, t41, t42, 0x8, 0x20b, 0x1a, 0x0, 0x64);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620348e0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
      // b18 @0x10000110
      _cse9 = __entry_x25 + 0x70;
      t44 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)(_cse9))) = t44 - 0x80;
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t44 + 0x8)))) = t45;
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t44 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t44 + 0x18)))) = t46;
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t44 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t44 + 0x28)))) = t47;
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t44 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t44 + 0x38)))) = t48;
      _cse10 = __entry_x25 + 0xc8;
      t49 = (*(uint64_t*)((uint64_t*)(_cse10)));
      _cse11 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
      _cse12 = __entry_x25 + 0xd8;
      t50 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
      _cse14 = __entry_x25 + 0xe8;
      t51 = (*(uint64_t*)((uint64_t*)(_cse14)));
      _cse15 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
      _cse16 = __entry_x25 + 0xf8;
      t52 = (*(uint64_t*)((uint64_t*)(_cse16)));
      _cse17 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
      t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t53;
      t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t54;
      t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t55;
      (*(uint64_t*)((uint64_t*)(_cse17))) = t44;
      (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620348e0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b19 @0x10000120
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t57 == 0x0) {
        goto L_0x10000140;
      }
      // b20 @0x10000130
      // b22 @0x10000150
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t58 + t59)))) = (uint8_t)(t60);
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 + t58;
      // b25 @0x10000180
      (*(uint8_t*)((uint8_t*)(((t57 + t58) - 0x1)))) = (uint8_t)(t60);
      // b26 @0x10000190
      if (0x3 <= t57) {
        // b27 @0x100001a0
        // b29 @0x100001c0
        _cse18 = (uint8_t)(t60);
        (*(uint8_t*)((uint8_t*)((t58 + 0x1)))) = _cse18;
        (*(uint8_t*)((uint8_t*)((t58 + 0x2)))) = _cse18;
        (*(uint8_t*)((uint8_t*)(((t57 + t58) - 0x2)))) = _cse18;
        // b30 @0x100001d0
        (*(uint8_t*)((uint8_t*)(((t57 + t58) - 0x3)))) = (uint8_t)(t60);
        // b31 @0x100001e0
        if (0x7 <= t57) {
          // b32 @0x100001f0
          // b34 @0x10000210
          _cse19 = (uint8_t)(t60);
          (*(uint8_t*)((uint8_t*)((t58 + 0x3)))) = _cse19;
          (*(uint8_t*)((uint8_t*)(((t57 + t58) - 0x4)))) = _cse19;
          // b35 @0x10000220
          if (0x9 <= t57) {
            // b36 @0x10000230
            // b38 @0x10000250
            // b39 @0x10000260
            // b40 @0x10000270
            // b41 @0x10000280
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t58 + (-t58 & 0x3);
            // b42 @0x10000290
            // b43 @0x100002a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t57 - (-t58 & 0x3)) & 0xfffffffffffffffc;
            // b44 @0x100002b0
            // b45 @0x100002c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b46 @0x100002d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t60 & 0xff) * 0x1010101;
            // b47 @0x100002e0
            (*(uint32_t*)((uint32_t*)((t58 + (-t58 & 0x3))))) = (uint32_t)(((t60 & 0xff) * 0x1010101));
            // b48 @0x100002f0
            _cse20 = -t58 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t58 + _cse20) + ((t57 - _cse20) & 0xfffffffffffffffc);
            // b49 @0x10000300
            _cse21 = ((-(t58)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t58 + _cse21) + ((t57 - _cse21) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t60 & 0xff) * 0x1010101));
            // b50 @0x10000310
            if (0x9 <= ((t57 - (-t58 & 0x3)) & 0xfffffffffffffffc)) {
              // b51 @0x10000320
              // b53 @0x10000340
              _cse22 = (t58 + ((-(t58)) & 0x3));
              _cse24 = (t60 & 0xff) * 0x1010101;
              _cse23 = (uint32_t)(_cse24);
              (*(uint32_t*)((uint32_t*)((_cse22 + 0x4)))) = _cse23;
              (*(uint32_t*)((uint32_t*)((_cse22 + 0x8)))) = _cse23;
              // b54 @0x10000350
              _cse26 = ((-(t58)) & 0x3);
              _cse25 = ((t58 + _cse26) + ((t57 - _cse26) & 0xfffffffffffffffc));
              _cse28 = (t60 & 0xff) * 0x1010101;
              _cse27 = (uint32_t)(_cse28);
              (*(uint32_t*)((uint32_t*)((_cse25 - 0xc)))) = _cse27;
              (*(uint32_t*)((uint32_t*)((_cse25 - 0x8)))) = _cse27;
              // b55 @0x10000360
              if (0x19 <= ((t57 - (-t58 & 0x3)) & 0xfffffffffffffffc)) {
                // b56 @0x10000370
                // b58 @0x10000390
                _cse29 = (t58 + ((-(t58)) & 0x3));
                _cse31 = (t60 & 0xff) * 0x1010101;
                _cse30 = (uint32_t)(_cse31);
                (*(uint32_t*)((uint32_t*)((_cse29 + 0xc)))) = _cse30;
                (*(uint32_t*)((uint32_t*)((_cse29 + 0x10)))) = _cse30;
                // b59 @0x100003a0
                _cse32 = (t58 + ((-(t58)) & 0x3));
                _cse34 = (t60 & 0xff) * 0x1010101;
                _cse33 = (uint32_t)(_cse34);
                (*(uint32_t*)((uint32_t*)((_cse32 + 0x14)))) = _cse33;
                (*(uint32_t*)((uint32_t*)((_cse32 + 0x18)))) = _cse33;
                // b60 @0x100003b0
                _cse36 = ((-(t58)) & 0x3);
                _cse35 = ((t58 + _cse36) + ((t57 - _cse36) & 0xfffffffffffffffc));
                _cse38 = (t60 & 0xff) * 0x1010101;
                _cse37 = (uint32_t)(_cse38);
                (*(uint32_t*)((uint32_t*)((_cse35 - 0x1c)))) = _cse37;
                (*(uint32_t*)((uint32_t*)((_cse35 - 0x18)))) = _cse37;
                // b61 @0x100003c0
                _cse39 = ((-(t58)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t58 + _cse39) + ((t57 - _cse39) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t60 & 0xff) * 0x1010101));
                // b62 @0x100003d0
                // b63 @0x100003e0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t58 + (-t58 & 0x3)) & 0x4) | 0x18;
                // b64 @0x100003f0
                _cse40 = -t58 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t57 - _cse40) & 0xfffffffffffffffc) - (((t58 + _cse40) & 0x4) | 0x18);
                // b65 @0x10000400
                _cse41 = ((-(t58)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t58 + _cse41) + ((t57 - _cse41) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t60 & 0xff) * 0x1010101));
                // b66 @0x10000410
                _cse42 = -t58 & 0x3;
                if (0x20 <= (((t57 - _cse42) & 0xfffffffffffffffc) - (((t58 + _cse42) & 0x4) | 0x18))) {
                  // b67 @0x10000420
                  // b69 @0x10000440
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t60 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b70 @0x10000450
                  _cse43 = (uint64_t)((uint32_t)(((t60 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse43 << 0x20) | _cse43;
                  // b71 @0x10000460
                  _cse44 = t58 + (-t58 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse44 + ((_cse44 & 0x4) | 0x18);
                  goto L_0x10000470;
                }
                // b68 @0x10000430
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t0 = 0x17c8e0;
                _cse45 = -t58 & 0x3;
                t1 = ((t57 - _cse45) & 0xfffffffffffffffc) - (((t58 + _cse45) & 0x4) | 0x18);
                t2 = 0x20;
                t3 = 0x1b;
                t4 = 0xfffffffffffffff0;
                t5 = 0x17c008;
                t6 = 0x187594;
                goto L_0x10000160;
              }
              // b57 @0x10000380
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t0 = 0x1c;
              _cse47 = -t58 & 0x3;
              _cse46 = (t57 - _cse47) & 0xfffffffffffffffc;
              t1 = _cse46;
              t2 = 0x19;
              t3 = 0xfffffffffffffff4;
              _cse49 = t58 + _cse47;
              _cse48 = _cse49 + _cse46;
              t4 = _cse48;
              t5 = _cse48;
              t6 = 0x187594;
              goto L_0x10000160;
            }
            // b52 @0x10000330
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t0 = 0x17c8e0;
            _cse51 = -t58;
            _cse50 = _cse51 & 0x3;
            t1 = (t57 - _cse50) & 0xfffffffffffffffc;
            t2 = 0x9;
            t3 = 0x1010101;
            t4 = 0xfffffffffffffffc;
            t5 = _cse50;
            t6 = 0x187594;
            goto L_0x10000160;
          }
          // b37 @0x10000240
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t0 = 0x18;
          t1 = t57;
          t2 = 0x9;
          t3 = 0x19;
          t4 = t60;
          t5 = 0x1b;
          t6 = 0x187594;
          goto L_0x10000160;
        }
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t0 = 0x186208;
        t1 = t57;
        t2 = 0x7;
        t3 = t60;
        t4 = t60;
        t5 = 0x1b;
        t6 = 0x187594;
        goto L_0x10000160;
      }
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x0; /* t0: never set up on this edge */
      t1 = t57;
      t2 = 0x3;
      t3 = 0x19;
      t4 = 0x1a;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000160;
    }
    // b13 @0x100000c0
    t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t39)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t39;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %275 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%273)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034fb0;
  // b8 @0x10000070
  _cse52 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = t22 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse55 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse57 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse59 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse59)));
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
  (*(uint64_t*)((uint64_t*)(_cse53))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  t37 = sub_16e25c(__entry_x27, 0x7b, 0x187594, 0x8, _cse54, 0x8, 0x620347f0, 0x0);
  _cse60 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse60)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse60;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %199 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%197)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000160:
  // b23 @0x10000160
  _cse61 = __entry_x25 + 0xf0;
  t61 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xc8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t62;
  _cse64 = __entry_x25 + 0xd8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t63;
  _cse66 = __entry_x25 + 0xe8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t64;
  _cse68 = __entry_x25 + 0xf8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t61 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t61 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t61 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t61 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t61 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t61 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t61 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t61 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t61 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t61 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t61 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t61 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t61;
  t74 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse69 = t65 + 0x10;
  t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse69)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse69;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %490 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%488)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000470:
    // b72 @0x10000470
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse70 = (uint64_t)((uint32_t)(((t60 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t76 + t59)))) = (_cse70 << 0x20) | _cse70;
    // b73 @0x10000480
    _cse73 = (uint64_t)((uint32_t)(((t60 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse72 = _cse73 << 0x20;
    _cse71 = _cse72 | _cse73;
    (*(uint64_t*)((uint64_t*)((t76 + 0x8)))) = _cse71;
    (*(uint64_t*)((uint64_t*)((t76 + 0x10)))) = _cse71;
    (*(uint64_t*)((uint64_t*)((t76 + 0x18)))) = _cse71;
    // b74 @0x10000490
    _cse74 = __entry_x25 + 0xd0;
    t77 = (*(uint64_t*)((uint64_t*)(_cse74)));
    (*(uint64_t*)((uint64_t*)(_cse74))) = t77 - 0x20;
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76 + 0x20;
    // b76 @0x100004b0
    if ((t77 - 0x20) <= 0x1f) {
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t76;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000160;
    } else {
      // b78 @0x100004d0
      continue;
    }
  }
}
