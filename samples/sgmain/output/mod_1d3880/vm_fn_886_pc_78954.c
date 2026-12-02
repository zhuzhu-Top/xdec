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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse20, _cse21;
  uint64_t _cse22, _cse24, _cse26, _cse25, _cse28, _cse29, _cse31, _cse32, _cse34, _cse36, _cse35, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse47, _cse46, _cse49, _cse48, _cse51;
  uint64_t _cse50, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse76;
  uint64_t _cse75, _cse74, _cse77;
  uint32_t t22, _cse23, _cse27, _cse30, _cse33, _cse37;
  uint8_t _cse18, _cse19;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x110;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffef0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621346b0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c3d0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t20;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint32_t*)((uint32_t*)((t20 + t21))));
  // b3 @0x10000020
  if ((int32_t)(t22) > 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t23 - 0x5c;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x5c;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | (t23 - 0x5c);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62134740;
  // b11 @0x100000a0
  t24 = sub_16e220(__entry_x27, 0x0, 0x19, 0x8, t21 | (t23 - 0x5c), 0xa, 0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62134740;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f240;
  // b14 @0x100000d0
  _cse9 = __entry_x25 + 0x70;
  t27 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t27 - 0x80;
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
  _cse10 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x48)))) = t32;
  _cse12 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x58)))) = t33;
  _cse14 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x68)))) = t34;
  _cse16 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t27;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62134740;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b18 @0x10000110
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t43 == 0x0) {
    goto L_0x10000150;
  }
  // b21 @0x10000140
  // b25 @0x10000180
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t45 + t46)))) = (uint8_t)(t47);
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43 + t45;
  // b33 @0x10000200
  (*(uint8_t*)((uint8_t*)(((t43 + t45) - 0x1)))) = (uint8_t)(t47);
  // b38 @0x10000250
  if (0x3 <= t43) {
    // b41 @0x10000280
    // b47 @0x100002e0
    _cse18 = (uint8_t)(t47);
    (*(uint8_t*)((uint8_t*)((t45 + 0x1)))) = _cse18;
    (*(uint8_t*)((uint8_t*)((t45 + 0x2)))) = _cse18;
    (*(uint8_t*)((uint8_t*)(((t43 + t45) - 0x2)))) = _cse18;
    // b48 @0x100002f0
    (*(uint8_t*)((uint8_t*)(((t43 + t45) - 0x3)))) = (uint8_t)(t47);
    // b49 @0x10000300
    if (0x7 <= t43) {
      // b50 @0x10000310
      // b52 @0x10000330
      _cse19 = (uint8_t)(t47);
      (*(uint8_t*)((uint8_t*)((t45 + 0x3)))) = _cse19;
      (*(uint8_t*)((uint8_t*)(((t43 + t45) - 0x4)))) = _cse19;
      // b53 @0x10000340
      if (0x9 <= t43) {
        // b54 @0x10000350
        // b56 @0x10000370
        // b57 @0x10000380
        // b58 @0x10000390
        // b59 @0x100003a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t45 + (-t45 & 0x3);
        // b60 @0x100003b0
        // b61 @0x100003c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t43 - (-t45 & 0x3)) & 0xfffffffffffffffc;
        // b62 @0x100003d0
        // b63 @0x100003e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b64 @0x100003f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t47 & 0xff) * 0x1010101;
        // b65 @0x10000400
        (*(uint32_t*)((uint32_t*)((t45 + (-t45 & 0x3))))) = (uint32_t)(((t47 & 0xff) * 0x1010101));
        // b66 @0x10000410
        _cse20 = -t45 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t45 + _cse20) + ((t43 - _cse20) & 0xfffffffffffffffc);
        // b67 @0x10000420
        _cse21 = ((-(t45)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t45 + _cse21) + ((t43 - _cse21) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t47 & 0xff) * 0x1010101));
        // b68 @0x10000430
        if (0x9 <= ((t43 - (-t45 & 0x3)) & 0xfffffffffffffffc)) {
          // b69 @0x10000440
          // b71 @0x10000460
          _cse22 = (t45 + ((-(t45)) & 0x3));
          _cse24 = (t47 & 0xff) * 0x1010101;
          _cse23 = (uint32_t)(_cse24);
          (*(uint32_t*)((uint32_t*)((_cse22 + 0x4)))) = _cse23;
          (*(uint32_t*)((uint32_t*)((_cse22 + 0x8)))) = _cse23;
          // b72 @0x10000470
          _cse26 = ((-(t45)) & 0x3);
          _cse25 = ((t45 + _cse26) + ((t43 - _cse26) & 0xfffffffffffffffc));
          _cse28 = (t47 & 0xff) * 0x1010101;
          _cse27 = (uint32_t)(_cse28);
          (*(uint32_t*)((uint32_t*)((_cse25 - 0xc)))) = _cse27;
          (*(uint32_t*)((uint32_t*)((_cse25 - 0x8)))) = _cse27;
          // b73 @0x10000480
          if (0x19 <= ((t43 - (-t45 & 0x3)) & 0xfffffffffffffffc)) {
            // b74 @0x10000490
            // b76 @0x100004b0
            _cse29 = (t45 + ((-(t45)) & 0x3));
            _cse31 = (t47 & 0xff) * 0x1010101;
            _cse30 = (uint32_t)(_cse31);
            (*(uint32_t*)((uint32_t*)((_cse29 + 0xc)))) = _cse30;
            (*(uint32_t*)((uint32_t*)((_cse29 + 0x10)))) = _cse30;
            // b77 @0x100004c0
            _cse32 = (t45 + ((-(t45)) & 0x3));
            _cse34 = (t47 & 0xff) * 0x1010101;
            _cse33 = (uint32_t)(_cse34);
            (*(uint32_t*)((uint32_t*)((_cse32 + 0x14)))) = _cse33;
            (*(uint32_t*)((uint32_t*)((_cse32 + 0x18)))) = _cse33;
            // b78 @0x100004d0
            _cse36 = ((-(t45)) & 0x3);
            _cse35 = ((t45 + _cse36) + ((t43 - _cse36) & 0xfffffffffffffffc));
            _cse38 = (t47 & 0xff) * 0x1010101;
            _cse37 = (uint32_t)(_cse38);
            (*(uint32_t*)((uint32_t*)((_cse35 - 0x1c)))) = _cse37;
            (*(uint32_t*)((uint32_t*)((_cse35 - 0x18)))) = _cse37;
            // b79 @0x100004e0
            _cse39 = ((-(t45)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t45 + _cse39) + ((t43 - _cse39) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t47 & 0xff) * 0x1010101));
            // b80 @0x100004f0
            // b81 @0x10000500
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t45 + (-t45 & 0x3)) & 0x4) | 0x18;
            // b82 @0x10000510
            _cse40 = -t45 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t43 - _cse40) & 0xfffffffffffffffc) - (((t45 + _cse40) & 0x4) | 0x18);
            // b83 @0x10000520
            _cse41 = ((-(t45)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t45 + _cse41) + ((t43 - _cse41) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t47 & 0xff) * 0x1010101));
            // b84 @0x10000530
            _cse42 = -t45 & 0x3;
            if (0x20 <= (((t43 - _cse42) & 0xfffffffffffffffc) - (((t45 + _cse42) & 0x4) | 0x18))) {
              // b85 @0x10000540
              // b87 @0x10000560
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t47 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b88 @0x10000570
              _cse43 = (uint64_t)((uint32_t)(((t47 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse43 << 0x20) | _cse43;
              // b89 @0x10000580
              _cse44 = t45 + (-t45 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse44 + ((_cse44 & 0x4) | 0x18);
              goto L_0x10000590;
            }
            // b86 @0x10000550
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
            t0 = 0x17c8e0;
            _cse45 = -t45 & 0x3;
            t1 = ((t43 - _cse45) & 0xfffffffffffffffc) - (((t45 + _cse45) & 0x4) | 0x18);
            t2 = 0x20;
            t3 = 0x1b;
            t4 = 0xfffffffffffffff0;
            t5 = 0x17c008;
            t6 = 0x187594;
            goto L_0x10000190;
          }
          // b75 @0x100004a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
          t0 = 0x1c;
          _cse47 = -t45 & 0x3;
          _cse46 = (t43 - _cse47) & 0xfffffffffffffffc;
          t1 = _cse46;
          t2 = 0x19;
          t3 = 0xfffffffffffffff4;
          _cse49 = t45 + _cse47;
          _cse48 = _cse49 + _cse46;
          t4 = _cse48;
          t5 = _cse48;
          t6 = 0x187594;
          goto L_0x10000190;
        }
        // b70 @0x10000450
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
        t0 = 0x17c8e0;
        _cse51 = -t45;
        _cse50 = _cse51 & 0x3;
        t1 = (t43 - _cse50) & 0xfffffffffffffffc;
        t2 = 0x9;
        t3 = 0x1010101;
        t4 = 0xfffffffffffffffc;
        t5 = _cse50;
        t6 = 0x187594;
        goto L_0x10000190;
      }
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t0 = 0x18;
      t1 = t43;
      t2 = 0x9;
      t3 = 0x19;
      t4 = t47;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000190;
    }
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
    t0 = 0x186208;
    t1 = t43;
    t2 = 0x7;
    t3 = t47;
    t4 = t47;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000190;
  }
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = t43;
  t2 = 0x3;
  t3 = 0x19;
  t4 = 0x1a;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x10000190;
L_0x10000040:
  // b5 @0x10000040
  // b7 @0x10000060
  if (0x18 <= (int32_t)(t22)) {
    // b9 @0x10000080
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21;
    // b15 @0x100000e0
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t40 != 0x0) {
      // b19 @0x10000120
      // b23 @0x10000160
      t44 = (*(uint64_t*)((uint64_t*)((t40 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44;
      if (t44 != 0x0) {
        // b27 @0x100001a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62134840;
        // b31 @0x100001e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62134840;
        t77 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x10, t40, t44, 0x18, 0x1f1);
        if (t77 == 0x0) {
          // b34 @0x10000210
          _cse52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %530 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%528)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b35 @0x10000220
        t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t77)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t77;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %538 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%536)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b28 @0x100001b0
      // b32 @0x100001f0
      t78 = (*(uint64_t*)((uint64_t*)((t40 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t78;
      if (t78 != 0x0) {
        // b36 @0x10000230
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62134880;
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62134880;
        t81 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x8, t40, t78, 0x18, 0x1f1);
        if (t81 == 0x0) {
          // b43 @0x100002a0
          _cse53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %582 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%580)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b44 @0x100002b0
        t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t81)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t81;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %590 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%588)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62134890;
      // b40 @0x10000270
      _cse54 = t21 | t40;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse54;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62134890;
      t82 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x0, t21, t78, 0x18, _cse54);
      if (t82 == 0x0) {
        // b45 @0x100002c0
        _cse55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %600 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%598)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b46 @0x100002d0
      t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t82)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t82;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %608 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%606)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b20 @0x10000130
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62134900;
    // b29 @0x100001c0
    _cse56 = __entry_x25 + 0xf0;
    t63 = (*(uint64_t*)((uint64_t*)(_cse56)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t21;
    _cse57 = __entry_x25 + 0xd8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse57)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t20;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t64;
    _cse58 = __entry_x25 + 0xe8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse58)));
    _cse59 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t65;
    _cse60 = __entry_x25 + 0xf8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse60)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((t63 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t63)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((t63 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((t63 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((t63 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((t63 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((t63 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse57))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((t63 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t63 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse58))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((t63 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t63 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse60))) = t74;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t63;
    t75 = sub_16e25c(__entry_x27, (uint64_t)(t22), 0x0, 0x10, t21, 0x18, t21, 0x179b24);
    _cse61 = t66 + 0x10;
    t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %483 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%481)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621348c0;
  // b13 @0x100000c0
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse62 = t21 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse62;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x621348c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_161474(__entry_x28, __entry_x27, 0x78, 0x0, t21, 0x18, /*undef*/0x0, _cse62);
  if (t26 == 0x0) {
    // b16 @0x100000f0
    _cse63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse63)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse63;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %261 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%259)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b17 @0x10000100
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t26;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %269 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%267)), const:i64(0x3)), const:i64(0x63000000))");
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
L_0x10000190:
  // b26 @0x10000190
  _cse64 = __entry_x25 + 0xf0;
  t48 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t49;
  _cse67 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t50;
  _cse69 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t51;
  _cse71 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t48 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t48 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t48 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t48 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t48 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t48 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t48 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t48 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t48 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t48 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t48 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t48 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t48;
  t61 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse72 = t52 + 0x10;
  t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse72)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse72;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %396 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%394)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000590:
    // b90 @0x10000590
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse73 = (uint64_t)((uint32_t)(((t47 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t87 + t46)))) = (_cse73 << 0x20) | _cse73;
    // b91 @0x100005a0
    _cse76 = (uint64_t)((uint32_t)(((t47 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse75 = _cse76 << 0x20;
    _cse74 = _cse75 | _cse76;
    (*(uint64_t*)((uint64_t*)((t87 + 0x8)))) = _cse74;
    (*(uint64_t*)((uint64_t*)((t87 + 0x10)))) = _cse74;
    (*(uint64_t*)((uint64_t*)((t87 + 0x18)))) = _cse74;
    // b92 @0x100005b0
    _cse77 = __entry_x25 + 0xd0;
    t88 = (*(uint64_t*)((uint64_t*)(_cse77)));
    (*(uint64_t*)((uint64_t*)(_cse77))) = t88 - 0x20;
    // b93 @0x100005c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t87 + 0x20;
    // b94 @0x100005d0
    if ((t88 - 0x20) <= 0x1f) {
      // b95 @0x100005e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t87;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000190;
    } else {
      // b96 @0x100005f0
      continue;
    }
  }
}
