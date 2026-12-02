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
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse11, _cse10, _cse9, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse25, _cse26, _cse27, _cse29, _cse31, _cse30, _cse33, _cse34, _cse36, _cse37;
  uint64_t _cse39, _cse41, _cse40, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse52;
  uint64_t _cse51, _cse54, _cse53, _cse56, _cse55, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63;
  uint64_t _cse64, _cse66, _cse65, _cse70, _cse69, _cse68, _cse72, _cse71, _cse73, _cse75, _cse74, _cse76;
  uint64_t _cse78, _cse77, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88;
  uint64_t _cse91, _cse90, _cse89, _cse92;
  uint8_t _cse23, _cse24;
  uint32_t _cse28, _cse32, _cse35, _cse38, _cse42, _cse67;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xb0;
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
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25 | t26;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t26 & 0x3;
  // b6 @0x10000050
  if ((t26 & 0x3) == 0x0) {
    // b10 @0x10000090
    t0 = 0xd;
    t1 = t25 | t26;
    t2 = 0x3;
    t3 = 0x0;
    goto L_0x10000040;
  }
  // b9 @0x10000080
  // b13 @0x100000c0
  goto L_0x100000e0;
L_0x10000020:
  // b3 @0x10000020
  t0 = 0x11;
  t1 = t25 | t26;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x0;
L_0x10000040:
  // b5 @0x10000040
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t27 != 0x0) {
    // b7 @0x10000060
    // b11 @0x100000a0
    t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b14 @0x100000d0
    // b16 @0x100000f0
    _cse11 = t28 & 0xff;
    _cse10 = ((uint64_t)(((uint32_t)(_cse11) << 0x8)) & 0xffffffff) | _cse11;
    _cse9 = (uint64_t)(((uint32_t)(_cse10) << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse9;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse9 | _cse10;
    // b18 @0x10000110
    if (0x10 <= t27) {
      // b20 @0x10000130
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t25 | t27;
      goto L_0x10000190;
    }
    // b21 @0x10000140
    t0 = 0x1b;
    _cse12 = t28 & 0xff;
    t1 = ((uint64_t)(((uint32_t)(_cse12) << 0x8)) & 0xffffffff) | _cse12;
    t2 = 0x290;
L_0x10000170:
    // b24 @0x10000170
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x4 > t46) {
      // b28 @0x100001b0
      t3 = 0x181aa8;
L_0x10000200:
      // b33 @0x10000200
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t48 != 0x0) {
        // b37 @0x10000240
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25 | t28;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019ef0;
        // b47 @0x100002e0
        _cse13 = t25 | t48;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse13;
        t52 = sub_16e220(__entry_x27, 0x0, _cse13, t25, _cse13, 0x1a, t28, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019ef0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab70;
        // b50 @0x10000310
        _cse14 = __entry_x25 + 0x70;
        t53 = (*(uint64_t*)((uint64_t*)(_cse14)));
        (*(uint64_t*)((uint64_t*)(_cse14))) = t53 - 0x80;
        t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t53 + 0x8)))) = t54;
        t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t53 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t53 + 0x18)))) = t55;
        t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t53 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t53 + 0x28)))) = t56;
        t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t53 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t53 + 0x38)))) = t57;
        _cse15 = __entry_x25 + 0xc8;
        t58 = (*(uint64_t*)((uint64_t*)(_cse15)));
        _cse16 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t53 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
        (*(uint64_t*)((uint64_t*)((t53 + 0x48)))) = t58;
        _cse17 = __entry_x25 + 0xd8;
        t59 = (*(uint64_t*)((uint64_t*)(_cse17)));
        _cse18 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t53 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
        (*(uint64_t*)((uint64_t*)((t53 + 0x58)))) = t59;
        _cse19 = __entry_x25 + 0xe8;
        t60 = (*(uint64_t*)((uint64_t*)(_cse19)));
        _cse20 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t53 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
        (*(uint64_t*)((uint64_t*)((t53 + 0x68)))) = t60;
        _cse21 = __entry_x25 + 0xf8;
        t61 = (*(uint64_t*)((uint64_t*)(_cse21)));
        _cse22 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t53 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
        (*(uint64_t*)((uint64_t*)((t53 + 0x78)))) = t61;
        t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = t62;
        t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse17))) = t63;
        t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse19))) = t64;
        (*(uint64_t*)((uint64_t*)(_cse22))) = t53;
        (*(uint64_t*)((uint64_t*)(_cse21))) = 0x62019ef0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t65 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b55 @0x10000360
        t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (t66 != 0x0) {
          // b58 @0x10000390
          // b60 @0x100003b0
          t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t68 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint8_t*)((uint8_t*)((t67 + t68)))) = (uint8_t)(t69);
          // b62 @0x100003d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t66 + t67;
          // b63 @0x100003e0
          (*(uint8_t*)((uint8_t*)(((t66 + t67) - 0x1)))) = (uint8_t)(t69);
          // b64 @0x100003f0
          if (0x3 <= t66) {
            // b65 @0x10000400
            // b67 @0x10000420
            _cse23 = (uint8_t)(t69);
            (*(uint8_t*)((uint8_t*)((t67 + 0x1)))) = _cse23;
            (*(uint8_t*)((uint8_t*)((t67 + 0x2)))) = _cse23;
            (*(uint8_t*)((uint8_t*)(((t66 + t67) - 0x2)))) = _cse23;
            // b68 @0x10000430
            (*(uint8_t*)((uint8_t*)(((t66 + t67) - 0x3)))) = (uint8_t)(t69);
            // b69 @0x10000440
            if (0x7 <= t66) {
              // b70 @0x10000450
              // b72 @0x10000470
              _cse24 = (uint8_t)(t69);
              (*(uint8_t*)((uint8_t*)((t67 + 0x3)))) = _cse24;
              (*(uint8_t*)((uint8_t*)(((t66 + t67) - 0x4)))) = _cse24;
              // b73 @0x10000480
              if (0x9 <= t66) {
                // b74 @0x10000490
                // b76 @0x100004b0
                // b77 @0x100004c0
                // b78 @0x100004d0
                // b79 @0x100004e0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t67 + (-t67 & 0x3);
                // b80 @0x100004f0
                // b81 @0x10000500
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t66 - (-t67 & 0x3)) & 0xfffffffffffffffc;
                // b82 @0x10000510
                // b83 @0x10000520
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                // b84 @0x10000530
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t69 & 0xff) * 0x1010101;
                // b85 @0x10000540
                (*(uint32_t*)((uint32_t*)((t67 + (-t67 & 0x3))))) = (uint32_t)(((t69 & 0xff) * 0x1010101));
                // b86 @0x10000550
                _cse25 = -t67 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t67 + _cse25) + ((t66 - _cse25) & 0xfffffffffffffffc);
                // b87 @0x10000560
                _cse26 = ((-(t67)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t67 + _cse26) + ((t66 - _cse26) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t69 & 0xff) * 0x1010101));
                // b88 @0x10000570
                if (0x9 <= ((t66 - (-t67 & 0x3)) & 0xfffffffffffffffc)) {
                  // b89 @0x10000580
                  // b91 @0x100005a0
                  _cse27 = (t67 + ((-(t67)) & 0x3));
                  _cse29 = (t69 & 0xff) * 0x1010101;
                  _cse28 = (uint32_t)(_cse29);
                  (*(uint32_t*)((uint32_t*)((_cse27 + 0x4)))) = _cse28;
                  (*(uint32_t*)((uint32_t*)((_cse27 + 0x8)))) = _cse28;
                  // b92 @0x100005b0
                  _cse31 = ((-(t67)) & 0x3);
                  _cse30 = ((t67 + _cse31) + ((t66 - _cse31) & 0xfffffffffffffffc));
                  _cse33 = (t69 & 0xff) * 0x1010101;
                  _cse32 = (uint32_t)(_cse33);
                  (*(uint32_t*)((uint32_t*)((_cse30 - 0xc)))) = _cse32;
                  (*(uint32_t*)((uint32_t*)((_cse30 - 0x8)))) = _cse32;
                  // b93 @0x100005c0
                  if (0x19 <= ((t66 - (-t67 & 0x3)) & 0xfffffffffffffffc)) {
                    // b94 @0x100005d0
                    // b96 @0x100005f0
                    _cse34 = (t67 + ((-(t67)) & 0x3));
                    _cse36 = (t69 & 0xff) * 0x1010101;
                    _cse35 = (uint32_t)(_cse36);
                    (*(uint32_t*)((uint32_t*)((_cse34 + 0xc)))) = _cse35;
                    (*(uint32_t*)((uint32_t*)((_cse34 + 0x10)))) = _cse35;
                    // b97 @0x10000600
                    _cse37 = (t67 + ((-(t67)) & 0x3));
                    _cse39 = (t69 & 0xff) * 0x1010101;
                    _cse38 = (uint32_t)(_cse39);
                    (*(uint32_t*)((uint32_t*)((_cse37 + 0x14)))) = _cse38;
                    (*(uint32_t*)((uint32_t*)((_cse37 + 0x18)))) = _cse38;
                    // b98 @0x10000610
                    _cse41 = ((-(t67)) & 0x3);
                    _cse40 = ((t67 + _cse41) + ((t66 - _cse41) & 0xfffffffffffffffc));
                    _cse43 = (t69 & 0xff) * 0x1010101;
                    _cse42 = (uint32_t)(_cse43);
                    (*(uint32_t*)((uint32_t*)((_cse40 - 0x1c)))) = _cse42;
                    (*(uint32_t*)((uint32_t*)((_cse40 - 0x18)))) = _cse42;
                    // b99 @0x10000620
                    _cse44 = ((-(t67)) & 0x3);
                    (*(uint32_t*)((uint32_t*)((((t67 + _cse44) + ((t66 - _cse44) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t69 & 0xff) * 0x1010101));
                    // b100 @0x10000630
                    // b101 @0x10000640
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t67 + (-t67 & 0x3)) & 0x4) | 0x18;
                    // b102 @0x10000650
                    _cse45 = -t67 & 0x3;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t66 - _cse45) & 0xfffffffffffffffc) - (((t67 + _cse45) & 0x4) | 0x18);
                    // b103 @0x10000660
                    _cse46 = ((-(t67)) & 0x3);
                    (*(uint32_t*)((uint32_t*)((((t67 + _cse46) + ((t66 - _cse46) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t69 & 0xff) * 0x1010101));
                    // b104 @0x10000670
                    _cse47 = -t67 & 0x3;
                    if (0x20 <= (((t66 - _cse47) & 0xfffffffffffffffc) - (((t67 + _cse47) & 0x4) | 0x18))) {
                      // b105 @0x10000680
                      // b107 @0x100006a0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t69 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                      // b108 @0x100006b0
                      _cse48 = (uint64_t)((uint32_t)(((t69 & 0xff) * 0x1010101))) & 0xffffffff;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse48 << 0x20) | _cse48;
                      // b109 @0x100006c0
                      _cse49 = t67 + (-t67 & 0x3);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse49 + ((_cse49 & 0x4) | 0x18);
                      goto L_0x100006d0;
                    }
                    // b106 @0x10000690
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                    t5 = 0x17c8e0;
                    _cse50 = -t67 & 0x3;
                    t6 = ((t66 - _cse50) & 0xfffffffffffffffc) - (((t67 + _cse50) & 0x4) | 0x18);
                    t7 = 0x20;
                    t8 = 0x1b;
                    t9 = 0xfffffffffffffff0;
                    t10 = 0x17c008;
                    t11 = 0x187594;
                    goto L_0x100003c0;
                  }
                  // b95 @0x100005e0
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                  t5 = 0x1c;
                  _cse52 = -t67 & 0x3;
                  _cse51 = (t66 - _cse52) & 0xfffffffffffffffc;
                  t6 = _cse51;
                  t7 = 0x19;
                  t8 = 0xfffffffffffffff4;
                  _cse54 = t67 + _cse52;
                  _cse53 = _cse54 + _cse51;
                  t9 = _cse53;
                  t10 = _cse53;
                  t11 = 0x187594;
                  goto L_0x100003c0;
                }
                // b90 @0x10000590
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                t5 = 0x17c8e0;
                _cse56 = -t67;
                _cse55 = _cse56 & 0x3;
                t6 = (t66 - _cse55) & 0xfffffffffffffffc;
                t7 = 0x9;
                t8 = 0x1010101;
                t9 = 0xfffffffffffffffc;
                t10 = _cse55;
                t11 = 0x187594;
                goto L_0x100003c0;
              }
              // b75 @0x100004a0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
              t5 = 0x18;
              t6 = t66;
              t7 = 0x9;
              t8 = 0x19;
              t9 = t69;
              t10 = 0x1b;
              t11 = 0x187594;
              goto L_0x100003c0;
            }
            // b71 @0x10000460
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
            t5 = 0x186208;
            t6 = t66;
            t7 = 0x7;
            t8 = t69;
            t9 = t69;
            t10 = 0x1b;
            t11 = 0x187594;
            goto L_0x100003c0;
          }
          // b66 @0x10000410
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
          t5 = 0x0; /* t5: never set up on this edge */
          t6 = t66;
          t7 = 0x3;
          t8 = 0x19;
          t9 = 0x1a;
          t10 = 0x1b;
          t11 = 0x187594;
          goto L_0x100003c0;
        }
        goto L_0x100003a0;
      }
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019f10;
      t4 = 0x5;
      goto L_0x100000b0;
    }
    // b27 @0x100001a0
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t25 | t46;
    goto L_0x10000230;
  }
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019f10;
  t4 = 0x21;
L_0x100000b0:
  // b12 @0x100000b0
  _cse57 = __entry_x25 + 0xf0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  _cse59 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t31;
  _cse61 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t32;
  _cse63 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t29 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t29 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t29 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t29 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t29 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
  t42 = sub_16e25c(__entry_x27, t0, 0x0, t4, t1, 0x1a, t2, t3);
  _cse64 = t33 + 0x10;
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse64)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse64;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %220 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%218)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100000e0:
    // b15 @0x100000e0
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t25 | t44;
    // b17 @0x10000100
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint8_t*)((uint8_t*)((t45 + t25)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45 + 0x1;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t44 - 0x1;
    // b25 @0x10000180
    if ((t25 | t44) != 0x1) {
      // b29 @0x100001c0
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t45 + 0x1) & 0x3;
      // b39 @0x10000260
      if (((t45 + 0x1) & 0x3) == 0x0) {
        // b43 @0x100002a0
        t0 = 0x0; /* t0: never set up on this edge */
        t1 = 0x8;
        t2 = 0x3;
        t3 = 0x2a0;
        goto L_0x10000040;
      } else {
        // b44 @0x100002b0
        continue;
      }
    } else {
      // b30 @0x100001d0
      t0 = 0x0; /* t0: never set up on this edge */
      t1 = 0xffffffffffffffff;
      t2 = 0x1a;
      t3 = 0x292;
      goto L_0x10000040;
    }
  }
  while (true) {
L_0x10000190:
    // b26 @0x10000190
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    _cse66 = t28 & 0xff;
    _cse65 = ((uint64_t)(((uint32_t)(_cse66) << 0x8)) & 0xffffffff) | _cse66;
    (*(uint32_t*)((uint32_t*)((t47 + t25)))) = (uint32_t)((((uint64_t)(((uint32_t)(_cse65) << 0x10)) & 0xffffffff) | _cse65));
    // b31 @0x100001e0
    _cse70 = t28 & 0xff;
    _cse69 = ((uint64_t)(((uint32_t)(_cse70) << 0x8)) & 0xffffffff) | _cse70;
    _cse68 = ((uint64_t)(((uint32_t)(_cse69) << 0x10)) & 0xffffffff) | _cse69;
    _cse67 = (uint32_t)(_cse68);
    (*(uint32_t*)((uint32_t*)((t47 + 0x4)))) = _cse67;
    (*(uint32_t*)((uint32_t*)((t47 + 0x8)))) = _cse67;
    // b35 @0x10000220
    _cse72 = t28 & 0xff;
    _cse71 = ((uint64_t)(((uint32_t)(_cse72) << 0x8)) & 0xffffffff) | _cse72;
    (*(uint32_t*)((uint32_t*)((t47 + 0xc)))) = (uint32_t)((((uint64_t)(((uint32_t)(_cse71) << 0x10)) & 0xffffffff) | _cse71));
    // b40 @0x10000270
    _cse73 = __entry_x25 + 0xe0;
    t50 = (*(uint64_t*)((uint64_t*)(_cse73)));
    (*(uint64_t*)((uint64_t*)(_cse73))) = t50 - 0x10;
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t47 + 0x10;
    // b48 @0x100002f0
    if ((t50 - 0x10) <= 0xf) {
      // b51 @0x10000320
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t27 & 0xf;
      t0 = 0x17d424;
      t1 = 0x1a;
      t2 = 0xf;
      goto L_0x10000170;
    } else {
      // b52 @0x10000330
      continue;
    }
  }
  while (true) {
L_0x10000230:
    // b36 @0x10000230
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    _cse75 = t28 & 0xff;
    _cse74 = ((uint64_t)(((uint32_t)(_cse75) << 0x8)) & 0xffffffff) | _cse75;
    (*(uint32_t*)((uint32_t*)((t49 + t25)))) = (uint32_t)((((uint64_t)(((uint32_t)(_cse74) << 0x10)) & 0xffffffff) | _cse74));
    // b41 @0x10000280
    _cse76 = __entry_x25 + 0xe0;
    t51 = (*(uint64_t*)((uint64_t*)(_cse76)));
    (*(uint64_t*)((uint64_t*)(_cse76))) = t51 - 0x4;
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49 + 0x4;
    // b49 @0x10000300
    if ((t51 - 0x4) <= 0x3) {
      // b53 @0x10000340
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t46 & 0x3;
      _cse78 = t28 & 0xff;
      _cse77 = ((uint64_t)(((uint32_t)(_cse78) << 0x8)) & 0xffffffff) | _cse78;
      t0 = ((uint64_t)(((uint32_t)(_cse77) << 0x10)) & 0xffffffff) | _cse77;
      t1 = 0x1a;
      t2 = 0x3;
      t3 = 0x292;
      goto L_0x10000200;
    } else {
      // b54 @0x10000350
      continue;
    }
  }
L_0x100003a0:
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x0;
  t7 = 0x3f;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x100003c0:
  // b61 @0x100003c0
  _cse79 = __entry_x25 + 0xf0;
  t70 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xc8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71;
  _cse82 = __entry_x25 + 0xd8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t72;
  _cse84 = __entry_x25 + 0xe8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t73;
  _cse86 = __entry_x25 + 0xf8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t70 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t70 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t70 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t70 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t70 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t70 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t70 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t70 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t70 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((t70 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t70 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t70 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t82;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t70;
  t83 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse87 = t74 + 0x10;
  t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse87)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse87;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %657 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%655)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100006d0:
    // b110 @0x100006d0
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse88 = (uint64_t)((uint32_t)(((t69 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t85 + t68)))) = (_cse88 << 0x20) | _cse88;
    // b111 @0x100006e0
    _cse91 = (uint64_t)((uint32_t)(((t69 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse90 = _cse91 << 0x20;
    _cse89 = _cse90 | _cse91;
    (*(uint64_t*)((uint64_t*)((t85 + 0x8)))) = _cse89;
    (*(uint64_t*)((uint64_t*)((t85 + 0x10)))) = _cse89;
    (*(uint64_t*)((uint64_t*)((t85 + 0x18)))) = _cse89;
    // b112 @0x100006f0
    _cse92 = __entry_x25 + 0xd0;
    t86 = (*(uint64_t*)((uint64_t*)(_cse92)));
    (*(uint64_t*)((uint64_t*)(_cse92))) = t86 - 0x20;
    // b113 @0x10000700
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85 + 0x20;
    // b114 @0x10000710
    if ((t86 - 0x20) <= 0x1f) {
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t5 = 0x18;
      t6 = 0x1b;
      t7 = t85;
      t8 = 0x20;
      t9 = 0x1f;
      t10 = 0x1b;
      t11 = 0x296;
      goto L_0x100003c0;
    } else {
      // b116 @0x10000730
      continue;
    }
  }
}
