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
  uint64_t t24, t25, t26, t27, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t67, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse20, _cse21, _cse22;
  uint64_t _cse24, _cse26, _cse25, _cse28, _cse29, _cse31, _cse32, _cse34, _cse36, _cse35, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse47, _cse46, _cse49, _cse48, _cse51, _cse50;
  uint64_t _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse65;
  uint64_t _cse64, _cse63, _cse66;
  uint8_t t28, t66, t68, _cse18, _cse19;
  uint32_t _cse23, _cse27, _cse30, _cse33, _cse37;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xb0;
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
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b2 @0x10000010
  // b3 @0x10000020
  if (((t22 ^ t23) & 0x7) == 0x0) {
    // b4 @0x10000030
    // b6 @0x10000050
    t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t24;
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t24;
    goto L_0x10000090;
  }
  // b5 @0x10000040
  t0 = 0x3c;
L_0x10000060:
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t25;
  // b9 @0x10000080
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b11 @0x100000a0
    goto L_0x100000e0;
  }
  // b12 @0x100000b0
  t1 = 0xd;
  goto L_0x100000f0;
L_0x10000090:
  // b10 @0x10000090
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t26 != 0x0) {
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  }
  // b13 @0x100000c0
  // b17 @0x10000100
  if (t26 != 0x0) {
    // b20 @0x10000130
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t22 & 0x7;
    // b28 @0x100001b0
    if ((t22 & 0x7) == 0x0) {
      // b35 @0x10000220
      goto L_0x10000180;
    }
    // b34 @0x10000210
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t24 | t26;
    goto L_0x100002c0;
  }
  // b21 @0x10000140
L_0x10000180:
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  // b29 @0x100001c0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))))) == 0x0) {
    // b37 @0x10000240
    t1 = 0x2e;
    t0 = 0x0;
    goto L_0x100000f0;
  }
  // b36 @0x10000230
  // b42 @0x10000290
  t66 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t24))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t66;
  // b46 @0x100002d0
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t24 | t69;
  // b50 @0x10000310
  if (t66 != 0x0) {
    // b54 @0x10000350
    // b61 @0x100003c0
    if (0x8 > t69) {
      // b67 @0x10000420
      t0 = 0x0;
      goto L_0x10000060;
    }
    // b66 @0x10000410
    goto L_0x10000450;
  }
  // b55 @0x10000360
  t1 = 0x2a;
  t0 = 0x0;
  goto L_0x100000f0;
  while (true) {
L_0x100002c0:
    // b45 @0x100002c0
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t68 = (*(uint8_t*)((uint8_t*)((t67 + t24))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t68;
    // b49 @0x10000300
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint8_t*)((uint8_t*)((t70 + t24)))) = t68;
    // b53 @0x10000340
    if (t68 != 0x0) {
      // b59 @0x100003a0
      // b65 @0x10000400
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t71 - 0x1;
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t67 + 0x1;
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t70 + 0x1;
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t24;
    } else {
      // b60 @0x100003b0
      t1 = 0x3d;
      t0 = 0x0;
L_0x100000f0:
      // b16 @0x100000f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t29 | t30;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017650;
      // b19 @0x10000120
      t32 = sub_16e220(__entry_x27, t29, t30, t1, t0, 0x18, 0x0, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017650;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016790;
      // b23 @0x10000160
      _cse9 = __entry_x25 + 0x70;
      t34 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)(_cse9))) = t34 - 0x80;
      t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t34 + 0x8)))) = t35;
      t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t34 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t34 + 0x18)))) = t36;
      t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t34 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t34 + 0x28)))) = t37;
      t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t34 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t34 + 0x38)))) = t38;
      _cse10 = __entry_x25 + 0xc8;
      t39 = (*(uint64_t*)((uint64_t*)(_cse10)));
      _cse11 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t34 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)((t34 + 0x48)))) = t39;
      _cse12 = __entry_x25 + 0xd8;
      t40 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t34 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((t34 + 0x58)))) = t40;
      _cse14 = __entry_x25 + 0xe8;
      t41 = (*(uint64_t*)((uint64_t*)(_cse14)));
      _cse15 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t34 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((t34 + 0x68)))) = t41;
      _cse16 = __entry_x25 + 0xf8;
      t42 = (*(uint64_t*)((uint64_t*)(_cse16)));
      _cse17 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t34 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)((t34 + 0x78)))) = t42;
      t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t43;
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t44;
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t45;
      (*(uint64_t*)((uint64_t*)(_cse17))) = t34;
      (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62017650;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t46 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b27 @0x100001a0
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t47 != 0x0) {
        // b32 @0x100001f0
        // b39 @0x10000260
        t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t49 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint8_t*)((uint8_t*)((t48 + t49)))) = (uint8_t)(t50);
        // b44 @0x100002b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t47 + t48;
        // b48 @0x100002f0
        (*(uint8_t*)((uint8_t*)(((t47 + t48) - 0x1)))) = (uint8_t)(t50);
        // b52 @0x10000330
        if (0x3 <= t47) {
          // b57 @0x10000380
          // b64 @0x100003f0
          _cse18 = (uint8_t)(t50);
          (*(uint8_t*)((uint8_t*)((t48 + 0x1)))) = _cse18;
          (*(uint8_t*)((uint8_t*)((t48 + 0x2)))) = _cse18;
          (*(uint8_t*)((uint8_t*)(((t47 + t48) - 0x2)))) = _cse18;
          // b68 @0x10000430
          (*(uint8_t*)((uint8_t*)(((t47 + t48) - 0x3)))) = (uint8_t)(t50);
          // b71 @0x10000460
          if (0x7 <= t47) {
            // b74 @0x10000490
            // b78 @0x100004d0
            _cse19 = (uint8_t)(t50);
            (*(uint8_t*)((uint8_t*)((t48 + 0x3)))) = _cse19;
            (*(uint8_t*)((uint8_t*)(((t47 + t48) - 0x4)))) = _cse19;
            // b81 @0x10000500
            if (0x9 <= t47) {
              // b85 @0x10000540
              // b89 @0x10000580
              // b93 @0x100005c0
              // b96 @0x100005f0
              // b99 @0x10000620
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t48 + (-t48 & 0x3);
              // b102 @0x10000650
              // b107 @0x100006a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t47 - (-t48 & 0x3)) & 0xfffffffffffffffc;
              // b109 @0x100006c0
              // b111 @0x100006e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
              // b113 @0x10000700
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t50 & 0xff) * 0x1010101;
              // b115 @0x10000720
              (*(uint32_t*)((uint32_t*)((t48 + (-t48 & 0x3))))) = (uint32_t)(((t50 & 0xff) * 0x1010101));
              // b117 @0x10000740
              _cse20 = -t48 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t48 + _cse20) + ((t47 - _cse20) & 0xfffffffffffffffc);
              // b120 @0x10000770
              _cse21 = ((-(t48)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t48 + _cse21) + ((t47 - _cse21) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t50 & 0xff) * 0x1010101));
              // b121 @0x10000780
              if (0x9 <= ((t47 - (-t48 & 0x3)) & 0xfffffffffffffffc)) {
                // b122 @0x10000790
                // b124 @0x100007b0
                _cse22 = (t48 + ((-(t48)) & 0x3));
                _cse24 = (t50 & 0xff) * 0x1010101;
                _cse23 = (uint32_t)(_cse24);
                (*(uint32_t*)((uint32_t*)((_cse22 + 0x4)))) = _cse23;
                (*(uint32_t*)((uint32_t*)((_cse22 + 0x8)))) = _cse23;
                // b125 @0x100007c0
                _cse26 = ((-(t48)) & 0x3);
                _cse25 = ((t48 + _cse26) + ((t47 - _cse26) & 0xfffffffffffffffc));
                _cse28 = (t50 & 0xff) * 0x1010101;
                _cse27 = (uint32_t)(_cse28);
                (*(uint32_t*)((uint32_t*)((_cse25 - 0xc)))) = _cse27;
                (*(uint32_t*)((uint32_t*)((_cse25 - 0x8)))) = _cse27;
                // b126 @0x100007d0
                if (0x19 <= ((t47 - (-t48 & 0x3)) & 0xfffffffffffffffc)) {
                  // b127 @0x100007e0
                  // b129 @0x10000800
                  _cse29 = (t48 + ((-(t48)) & 0x3));
                  _cse31 = (t50 & 0xff) * 0x1010101;
                  _cse30 = (uint32_t)(_cse31);
                  (*(uint32_t*)((uint32_t*)((_cse29 + 0xc)))) = _cse30;
                  (*(uint32_t*)((uint32_t*)((_cse29 + 0x10)))) = _cse30;
                  // b130 @0x10000810
                  _cse32 = (t48 + ((-(t48)) & 0x3));
                  _cse34 = (t50 & 0xff) * 0x1010101;
                  _cse33 = (uint32_t)(_cse34);
                  (*(uint32_t*)((uint32_t*)((_cse32 + 0x14)))) = _cse33;
                  (*(uint32_t*)((uint32_t*)((_cse32 + 0x18)))) = _cse33;
                  // b131 @0x10000820
                  _cse36 = ((-(t48)) & 0x3);
                  _cse35 = ((t48 + _cse36) + ((t47 - _cse36) & 0xfffffffffffffffc));
                  _cse38 = (t50 & 0xff) * 0x1010101;
                  _cse37 = (uint32_t)(_cse38);
                  (*(uint32_t*)((uint32_t*)((_cse35 - 0x1c)))) = _cse37;
                  (*(uint32_t*)((uint32_t*)((_cse35 - 0x18)))) = _cse37;
                  // b132 @0x10000830
                  _cse39 = ((-(t48)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t48 + _cse39) + ((t47 - _cse39) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t50 & 0xff) * 0x1010101));
                  // b133 @0x10000840
                  // b134 @0x10000850
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t48 + (-t48 & 0x3)) & 0x4) | 0x18;
                  // b135 @0x10000860
                  _cse40 = -t48 & 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t47 - _cse40) & 0xfffffffffffffffc) - (((t48 + _cse40) & 0x4) | 0x18);
                  // b136 @0x10000870
                  _cse41 = ((-(t48)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t48 + _cse41) + ((t47 - _cse41) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t50 & 0xff) * 0x1010101));
                  // b137 @0x10000880
                  _cse42 = -t48 & 0x3;
                  if (0x20 <= (((t47 - _cse42) & 0xfffffffffffffffc) - (((t48 + _cse42) & 0x4) | 0x18))) {
                    // b138 @0x10000890
                    // b140 @0x100008b0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t50 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                    // b141 @0x100008c0
                    _cse43 = (uint64_t)((uint32_t)(((t50 & 0xff) * 0x1010101))) & 0xffffffff;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse43 << 0x20) | _cse43;
                    // b142 @0x100008d0
                    _cse44 = t48 + (-t48 & 0x3);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse44 + ((_cse44 & 0x4) | 0x18);
                    goto L_0x100008e0;
                  } else {
                    // b139 @0x100008a0
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
                    t2 = 0x17c8e0;
                    _cse45 = -t48 & 0x3;
                    t3 = ((t47 - _cse45) & 0xfffffffffffffffc) - (((t48 + _cse45) & 0x4) | 0x18);
                    t4 = 0x20;
                    t5 = 0x1b;
                    t6 = 0xfffffffffffffff0;
                    t7 = 0x17c008;
                    t8 = 0x187594;
                    goto L_0x10000270;
                  }
                }
                // b128 @0x100007f0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
                t2 = 0x1c;
                _cse47 = -t48 & 0x3;
                _cse46 = (t47 - _cse47) & 0xfffffffffffffffc;
                t3 = _cse46;
                t4 = 0x19;
                t5 = 0xfffffffffffffff4;
                _cse49 = t48 + _cse47;
                _cse48 = _cse49 + _cse46;
                t6 = _cse48;
                t7 = _cse48;
                t8 = 0x187594;
                goto L_0x10000270;
              } else {
                // b123 @0x100007a0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
                t2 = 0x17c8e0;
                _cse51 = -t48;
                _cse50 = _cse51 & 0x3;
                t3 = (t47 - _cse50) & 0xfffffffffffffffc;
                t4 = 0x9;
                t5 = 0x1010101;
                t6 = 0xfffffffffffffffc;
                t7 = _cse50;
                t8 = 0x187594;
                goto L_0x10000270;
              }
            }
            // b86 @0x10000550
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
            t2 = 0x18;
            t3 = t47;
            t4 = 0x9;
            t5 = 0x19;
            t6 = t50;
            t7 = 0x1b;
            t8 = 0x187594;
            goto L_0x10000270;
          } else {
            // b75 @0x100004a0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
            t2 = 0x186208;
            t3 = t47;
            t4 = 0x7;
            t5 = t50;
            t6 = t50;
            t7 = 0x1b;
            t8 = 0x187594;
            goto L_0x10000270;
          }
        }
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
        t2 = 0x0; /* t2: never set up on this edge */
        t3 = t47;
        t4 = 0x3;
        t5 = 0x19;
        t6 = 0x1a;
        t7 = 0x1b;
        t8 = 0x187594;
        goto L_0x10000270;
      } else {
        goto L_0x10000200;
      }
    }
    // b79 @0x100004e0
    if (t71 != 0x1) {
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
    }
    // b82 @0x10000510
    // b87 @0x10000560
    if (t71 != 0x1) {
      // b90 @0x10000590
      // b94 @0x100005d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t67 + 0x1) & 0x7;
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t24 | (t71 - 0x1);
      // b100 @0x10000630
      if (((t67 + 0x1) & 0x7) == 0x0) {
        // b103 @0x10000660
        goto L_0x10000180;
      } else {
        // b104 @0x10000670
        continue;
      }
    } else {
      // b91 @0x100005a0
      goto L_0x10000180;
    }
  }
  while (true) {
L_0x10000450:
    // b70 @0x10000450
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t73 = (*(uint64_t*)((uint64_t*)((t72 + t24))));
    // b73 @0x10000480
    // b77 @0x100004c0
    // b80 @0x100004f0
    // b84 @0x10000530
    // b88 @0x10000570
    // b92 @0x100005b0
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808080808080;
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (~t73 & (t73 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b101 @0x10000640
    if (((~t73 & (t73 + 0xfefefefefefefeff)) & 0x8080808080808080) == 0x0) {
      // b105 @0x10000680
      // b108 @0x100006b0
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((t74 + t24)))) = t73;
      // b110 @0x100006d0
      _cse52 = __entry_x25 + 0xd0;
      t75 = (*(uint64_t*)((uint64_t*)(_cse52)));
      (*(uint64_t*)((uint64_t*)(_cse52))) = t75 - 0x8;
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72 + 0x8;
      // b114 @0x10000710
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t74 + 0x8;
      // b116 @0x10000730
      if ((t75 - 0x8) <= 0x7) {
        // b118 @0x10000750
        t0 = 0x8;
        goto L_0x10000060;
      } else {
        // b119 @0x10000760
        continue;
      }
    } else {
      // b106 @0x10000690
      t0 = 0x8;
      goto L_0x10000060;
    }
  }
  while (true) {
L_0x100000e0:
    // b15 @0x100000e0
    t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t28 = (*(uint8_t*)((uint8_t*)((t27 + t25))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t28;
    // b18 @0x10000110
    t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint8_t*)((uint8_t*)((t31 + t25)))) = t28;
    // b22 @0x10000150
    t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t25 | t33;
    // b26 @0x10000190
    if (t28 != 0x0) {
      // b30 @0x100001d0
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t33 - 0x1;
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t27 + 0x1;
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t31 + 0x1;
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t25;
      // b56 @0x10000370
      if ((t33 - 0x1) == 0x0) {
        // b62 @0x100003d0
        t1 = t31;
        t0 = 0x1;
        goto L_0x100000f0;
      } else {
        // b63 @0x100003e0
        continue;
      }
    } else {
      // b31 @0x100001e0
      t1 = 0x8;
      t0 = 0x0;
      goto L_0x100000f0;
    }
  }
L_0x10000200:
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x0;
  t4 = 0x3f;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x1a;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x181aa8;
L_0x10000270:
  // b40 @0x10000270
  _cse53 = __entry_x25 + 0xf0;
  t51 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xc8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t52;
  _cse56 = __entry_x25 + 0xd8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t53;
  _cse58 = __entry_x25 + 0xe8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t54;
  _cse60 = __entry_x25 + 0xf8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t51 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t51 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t51 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t51 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t51 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t51 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t51 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t51 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t51 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t51 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t51 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t51 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t51;
  t64 = sub_16e25c(__entry_x27, t2, t3, t4, t5, t6, t7, t8);
  _cse61 = t55 + 0x10;
  t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %410 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%408)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100008e0:
    // b143 @0x100008e0
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse62 = (uint64_t)((uint32_t)(((t50 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t76 + t49)))) = (_cse62 << 0x20) | _cse62;
    // b144 @0x100008f0
    _cse65 = (uint64_t)((uint32_t)(((t50 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse64 = _cse65 << 0x20;
    _cse63 = _cse64 | _cse65;
    (*(uint64_t*)((uint64_t*)((t76 + 0x8)))) = _cse63;
    (*(uint64_t*)((uint64_t*)((t76 + 0x10)))) = _cse63;
    (*(uint64_t*)((uint64_t*)((t76 + 0x18)))) = _cse63;
    // b145 @0x10000900
    _cse66 = __entry_x25 + 0xd0;
    t77 = (*(uint64_t*)((uint64_t*)(_cse66)));
    (*(uint64_t*)((uint64_t*)(_cse66))) = t77 - 0x20;
    // b146 @0x10000910
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76 + 0x20;
    // b147 @0x10000920
    if ((t77 - 0x20) <= 0x1f) {
      // b148 @0x10000930
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016b90;
      t2 = 0x18;
      t3 = 0x1b;
      t4 = t76;
      t5 = 0x20;
      t6 = 0x1f;
      t7 = 0x1b;
      t8 = 0x296;
      goto L_0x10000270;
    } else {
      // b149 @0x10000940
      continue;
    }
  }
}
