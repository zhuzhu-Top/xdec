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
  uint64_t t72, t73, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse20, _cse21, _cse22, _cse24;
  uint64_t _cse26, _cse25, _cse28, _cse29, _cse31, _cse32, _cse34, _cse36, _cse35, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse47, _cse46, _cse49, _cse48, _cse51, _cse50, _cse52;
  uint64_t _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64;
  uint64_t _cse65, _cse66, _cse67, _cse68, _cse69, _cse72, _cse71, _cse70, _cse73;
  uint8_t _cse18, _cse19;
  uint32_t _cse23, _cse27, _cse30, _cse33, _cse37;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xc0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xa0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e9a0;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e9a0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0xa0, /*undef*/0x0, 0x180ec0);
  if (t20 == 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  t21 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t20)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t20;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %94 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%92)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b6 @0x10000050
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t22 != 0x0) {
    // b7 @0x10000060
    // b9 @0x10000080
    t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t23 | t22;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xa0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ea10;
    // b12 @0x100000b0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t39 = sub_16e220(__entry_x27, 0xa, 0x12, /*undef*/0x0, 0x206, 0xa0, t23 | t22, t22);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ea10;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
    // b13 @0x100000c0
    _cse9 = __entry_x25 + 0x70;
    t40 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t40 - 0x80;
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
    _cse10 = __entry_x25 + 0xc8;
    t45 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t40 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t40 + 0x48)))) = t45;
    _cse12 = __entry_x25 + 0xd8;
    t46 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t40 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t40 + 0x58)))) = t46;
    _cse14 = __entry_x25 + 0xe8;
    t47 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t40 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t40 + 0x68)))) = t47;
    _cse16 = __entry_x25 + 0xf8;
    t48 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t40 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t40 + 0x78)))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t51;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t40;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6201ea10;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t52 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b14 @0x100000d0
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t53 == 0x0) {
      goto L_0x100000f0;
    }
    // b15 @0x100000e0
    // b17 @0x10000100
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint8_t*)((uint8_t*)((t54 + t55)))) = (uint8_t)(t56);
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t53 + t54;
    // b20 @0x10000130
    (*(uint8_t*)((uint8_t*)(((t53 + t54) - 0x1)))) = (uint8_t)(t56);
    // b21 @0x10000140
    if (0x3 <= t53) {
      // b22 @0x10000150
      // b24 @0x10000170
      _cse18 = (uint8_t)(t56);
      (*(uint8_t*)((uint8_t*)((t54 + 0x1)))) = _cse18;
      (*(uint8_t*)((uint8_t*)((t54 + 0x2)))) = _cse18;
      (*(uint8_t*)((uint8_t*)(((t53 + t54) - 0x2)))) = _cse18;
      // b25 @0x10000180
      (*(uint8_t*)((uint8_t*)(((t53 + t54) - 0x3)))) = (uint8_t)(t56);
      // b26 @0x10000190
      if (0x7 <= t53) {
        // b27 @0x100001a0
        // b29 @0x100001c0
        _cse19 = (uint8_t)(t56);
        (*(uint8_t*)((uint8_t*)((t54 + 0x3)))) = _cse19;
        (*(uint8_t*)((uint8_t*)(((t53 + t54) - 0x4)))) = _cse19;
        // b30 @0x100001d0
        if (0x9 <= t53) {
          // b31 @0x100001e0
          // b33 @0x10000200
          // b34 @0x10000210
          // b35 @0x10000220
          // b36 @0x10000230
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54 + (-t54 & 0x3);
          // b37 @0x10000240
          // b38 @0x10000250
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t53 - (-t54 & 0x3)) & 0xfffffffffffffffc;
          // b39 @0x10000260
          // b40 @0x10000270
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
          // b41 @0x10000280
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t56 & 0xff) * 0x1010101;
          // b42 @0x10000290
          (*(uint32_t*)((uint32_t*)((t54 + (-t54 & 0x3))))) = (uint32_t)(((t56 & 0xff) * 0x1010101));
          // b43 @0x100002a0
          _cse20 = -t54 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t54 + _cse20) + ((t53 - _cse20) & 0xfffffffffffffffc);
          // b44 @0x100002b0
          _cse21 = ((-(t54)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t54 + _cse21) + ((t53 - _cse21) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t56 & 0xff) * 0x1010101));
          // b45 @0x100002c0
          if (0x9 <= ((t53 - (-t54 & 0x3)) & 0xfffffffffffffffc)) {
            // b46 @0x100002d0
            // b48 @0x100002f0
            _cse22 = (t54 + ((-(t54)) & 0x3));
            _cse24 = (t56 & 0xff) * 0x1010101;
            _cse23 = (uint32_t)(_cse24);
            (*(uint32_t*)((uint32_t*)((_cse22 + 0x4)))) = _cse23;
            (*(uint32_t*)((uint32_t*)((_cse22 + 0x8)))) = _cse23;
            // b49 @0x10000300
            _cse26 = ((-(t54)) & 0x3);
            _cse25 = ((t54 + _cse26) + ((t53 - _cse26) & 0xfffffffffffffffc));
            _cse28 = (t56 & 0xff) * 0x1010101;
            _cse27 = (uint32_t)(_cse28);
            (*(uint32_t*)((uint32_t*)((_cse25 - 0xc)))) = _cse27;
            (*(uint32_t*)((uint32_t*)((_cse25 - 0x8)))) = _cse27;
            // b50 @0x10000310
            if (0x19 <= ((t53 - (-t54 & 0x3)) & 0xfffffffffffffffc)) {
              // b51 @0x10000320
              // b53 @0x10000340
              _cse29 = (t54 + ((-(t54)) & 0x3));
              _cse31 = (t56 & 0xff) * 0x1010101;
              _cse30 = (uint32_t)(_cse31);
              (*(uint32_t*)((uint32_t*)((_cse29 + 0xc)))) = _cse30;
              (*(uint32_t*)((uint32_t*)((_cse29 + 0x10)))) = _cse30;
              // b54 @0x10000350
              _cse32 = (t54 + ((-(t54)) & 0x3));
              _cse34 = (t56 & 0xff) * 0x1010101;
              _cse33 = (uint32_t)(_cse34);
              (*(uint32_t*)((uint32_t*)((_cse32 + 0x14)))) = _cse33;
              (*(uint32_t*)((uint32_t*)((_cse32 + 0x18)))) = _cse33;
              // b55 @0x10000360
              _cse36 = ((-(t54)) & 0x3);
              _cse35 = ((t54 + _cse36) + ((t53 - _cse36) & 0xfffffffffffffffc));
              _cse38 = (t56 & 0xff) * 0x1010101;
              _cse37 = (uint32_t)(_cse38);
              (*(uint32_t*)((uint32_t*)((_cse35 - 0x1c)))) = _cse37;
              (*(uint32_t*)((uint32_t*)((_cse35 - 0x18)))) = _cse37;
              // b56 @0x10000370
              _cse39 = ((-(t54)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t54 + _cse39) + ((t53 - _cse39) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t56 & 0xff) * 0x1010101));
              // b57 @0x10000380
              // b58 @0x10000390
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t54 + (-t54 & 0x3)) & 0x4) | 0x18;
              // b59 @0x100003a0
              _cse40 = -t54 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t53 - _cse40) & 0xfffffffffffffffc) - (((t54 + _cse40) & 0x4) | 0x18);
              // b60 @0x100003b0
              _cse41 = ((-(t54)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t54 + _cse41) + ((t53 - _cse41) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t56 & 0xff) * 0x1010101));
              // b61 @0x100003c0
              _cse42 = -t54 & 0x3;
              if (0x20 <= (((t53 - _cse42) & 0xfffffffffffffffc) - (((t54 + _cse42) & 0x4) | 0x18))) {
                // b62 @0x100003d0
                // b64 @0x100003f0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t56 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                // b65 @0x10000400
                _cse43 = (uint64_t)((uint32_t)(((t56 & 0xff) * 0x1010101))) & 0xffffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse43 << 0x20) | _cse43;
                // b66 @0x10000410
                _cse44 = t54 + (-t54 & 0x3);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse44 + ((_cse44 & 0x4) | 0x18);
                goto L_0x10000420;
              }
              // b63 @0x100003e0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t0 = 0x17c8e0;
              _cse45 = -t54 & 0x3;
              t1 = ((t53 - _cse45) & 0xfffffffffffffffc) - (((t54 + _cse45) & 0x4) | 0x18);
              t2 = 0x20;
              t3 = 0x1b;
              t4 = 0xfffffffffffffff0;
              t5 = 0x17c008;
              t6 = 0x187594;
              goto L_0x10000110;
            }
            // b52 @0x10000330
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t0 = 0x1c;
            _cse47 = -t54 & 0x3;
            _cse46 = (t53 - _cse47) & 0xfffffffffffffffc;
            t1 = _cse46;
            t2 = 0x19;
            t3 = 0xfffffffffffffff4;
            _cse49 = t54 + _cse47;
            _cse48 = _cse49 + _cse46;
            t4 = _cse48;
            t5 = _cse48;
            t6 = 0x187594;
            goto L_0x10000110;
          }
          // b47 @0x100002e0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t0 = 0x17c8e0;
          _cse51 = -t54;
          _cse50 = _cse51 & 0x3;
          t1 = (t53 - _cse50) & 0xfffffffffffffffc;
          t2 = 0x9;
          t3 = 0x1010101;
          t4 = 0xfffffffffffffffc;
          t5 = _cse50;
          t6 = 0x187594;
          goto L_0x10000110;
        }
        // b32 @0x100001f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t0 = 0x18;
        t1 = t53;
        t2 = 0x9;
        t3 = 0x19;
        t4 = t56;
        t5 = 0x1b;
        t6 = 0x187594;
        goto L_0x10000110;
      }
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x186208;
      t1 = t53;
      t2 = 0x7;
      t3 = t56;
      t4 = t56;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000110;
    }
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = t53;
    t2 = 0x3;
    t3 = 0x19;
    t4 = 0x1a;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000110;
  }
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201edf0;
  // b10 @0x10000090
  _cse52 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse54 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse56 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse58 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse58)));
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
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x43, /*undef*/0x0, 0x8, 0x6201e9a0);
  _cse59 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %203 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%201)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000f0:
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000110:
  // b18 @0x10000110
  _cse60 = __entry_x25 + 0xf0;
  t57 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xc8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
  _cse63 = __entry_x25 + 0xd8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t59;
  _cse65 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t60;
  _cse67 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse67)));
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
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t57 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t57 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t57 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t57 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t57 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t57 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t57 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t57;
  t70 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse68 = t61 + 0x10;
  t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %389 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%387)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000420:
    // b67 @0x10000420
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse69 = (uint64_t)((uint32_t)(((t56 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t72 + t55)))) = (_cse69 << 0x20) | _cse69;
    // b68 @0x10000430
    _cse72 = (uint64_t)((uint32_t)(((t56 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse71 = _cse72 << 0x20;
    _cse70 = _cse71 | _cse72;
    (*(uint64_t*)((uint64_t*)((t72 + 0x8)))) = _cse70;
    (*(uint64_t*)((uint64_t*)((t72 + 0x10)))) = _cse70;
    (*(uint64_t*)((uint64_t*)((t72 + 0x18)))) = _cse70;
    // b69 @0x10000440
    _cse73 = __entry_x25 + 0xd0;
    t73 = (*(uint64_t*)((uint64_t*)(_cse73)));
    (*(uint64_t*)((uint64_t*)(_cse73))) = t73 - 0x20;
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72 + 0x20;
    // b71 @0x10000460
    if ((t73 - 0x20) <= 0x1f) {
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t72;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000110;
    } else {
      // b73 @0x10000480
      continue;
    }
  }
}
