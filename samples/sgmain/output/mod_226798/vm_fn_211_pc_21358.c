#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse11, _cse12, _cse13, _cse15, _cse17, _cse16, _cse19, _cse20, _cse22, _cse23;
  uint64_t _cse25, _cse27, _cse26, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse38;
  uint64_t _cse37, _cse40, _cse39, _cse42, _cse41, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51, _cse52, _cse55, _cse54, _cse53, _cse56;
  uint8_t _cse9, _cse10;
  uint32_t _cse14, _cse18, _cse21, _cse24, _cse28;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x80;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t20 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t21 + t22)))) = (uint8_t)(t23);
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20 + t21;
  // b7 @0x10000060
  (*(uint8_t*)((uint8_t*)(((t20 + t21) - 0x1)))) = (uint8_t)(t23);
  // b8 @0x10000070
  if (0x3 > t20) {
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = t20;
    t2 = 0x3;
    t3 = 0x19;
    t4 = 0x1a;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000040;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  _cse9 = (uint8_t)(t23);
  (*(uint8_t*)((uint8_t*)((t21 + 0x1)))) = _cse9;
  (*(uint8_t*)((uint8_t*)((t21 + 0x2)))) = _cse9;
  (*(uint8_t*)((uint8_t*)(((t20 + t21) - 0x2)))) = _cse9;
  // b12 @0x100000b0
  (*(uint8_t*)((uint8_t*)(((t20 + t21) - 0x3)))) = (uint8_t)(t23);
  // b13 @0x100000c0
  if (0x7 <= t20) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    _cse10 = (uint8_t)(t23);
    (*(uint8_t*)((uint8_t*)((t21 + 0x3)))) = _cse10;
    (*(uint8_t*)((uint8_t*)(((t20 + t21) - 0x4)))) = _cse10;
    // b17 @0x10000100
    if (0x9 <= t20) {
      // b18 @0x10000110
      // b20 @0x10000130
      // b21 @0x10000140
      // b22 @0x10000150
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21 + (-t21 & 0x3);
      // b24 @0x10000170
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t20 - (-t21 & 0x3)) & 0xfffffffffffffffc;
      // b26 @0x10000190
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t23 & 0xff) * 0x1010101;
      // b29 @0x100001c0
      (*(uint32_t*)((uint32_t*)((t21 + (-t21 & 0x3))))) = (uint32_t)(((t23 & 0xff) * 0x1010101));
      // b30 @0x100001d0
      _cse11 = -t21 & 0x3;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t21 + _cse11) + ((t20 - _cse11) & 0xfffffffffffffffc);
      // b31 @0x100001e0
      _cse12 = ((-(t21)) & 0x3);
      (*(uint32_t*)((uint32_t*)((((t21 + _cse12) + ((t20 - _cse12) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t23 & 0xff) * 0x1010101));
      // b32 @0x100001f0
      if (0x9 <= ((t20 - (-t21 & 0x3)) & 0xfffffffffffffffc)) {
        // b33 @0x10000200
        // b35 @0x10000220
        _cse13 = (t21 + ((-(t21)) & 0x3));
        _cse15 = (t23 & 0xff) * 0x1010101;
        _cse14 = (uint32_t)(_cse15);
        (*(uint32_t*)((uint32_t*)((_cse13 + 0x4)))) = _cse14;
        (*(uint32_t*)((uint32_t*)((_cse13 + 0x8)))) = _cse14;
        // b36 @0x10000230
        _cse17 = ((-(t21)) & 0x3);
        _cse16 = ((t21 + _cse17) + ((t20 - _cse17) & 0xfffffffffffffffc));
        _cse19 = (t23 & 0xff) * 0x1010101;
        _cse18 = (uint32_t)(_cse19);
        (*(uint32_t*)((uint32_t*)((_cse16 - 0xc)))) = _cse18;
        (*(uint32_t*)((uint32_t*)((_cse16 - 0x8)))) = _cse18;
        // b37 @0x10000240
        if (0x19 <= ((t20 - (-t21 & 0x3)) & 0xfffffffffffffffc)) {
          // b38 @0x10000250
          // b40 @0x10000270
          _cse20 = (t21 + ((-(t21)) & 0x3));
          _cse22 = (t23 & 0xff) * 0x1010101;
          _cse21 = (uint32_t)(_cse22);
          (*(uint32_t*)((uint32_t*)((_cse20 + 0xc)))) = _cse21;
          (*(uint32_t*)((uint32_t*)((_cse20 + 0x10)))) = _cse21;
          // b41 @0x10000280
          _cse23 = (t21 + ((-(t21)) & 0x3));
          _cse25 = (t23 & 0xff) * 0x1010101;
          _cse24 = (uint32_t)(_cse25);
          (*(uint32_t*)((uint32_t*)((_cse23 + 0x14)))) = _cse24;
          (*(uint32_t*)((uint32_t*)((_cse23 + 0x18)))) = _cse24;
          // b42 @0x10000290
          _cse27 = ((-(t21)) & 0x3);
          _cse26 = ((t21 + _cse27) + ((t20 - _cse27) & 0xfffffffffffffffc));
          _cse29 = (t23 & 0xff) * 0x1010101;
          _cse28 = (uint32_t)(_cse29);
          (*(uint32_t*)((uint32_t*)((_cse26 - 0x1c)))) = _cse28;
          (*(uint32_t*)((uint32_t*)((_cse26 - 0x18)))) = _cse28;
          // b43 @0x100002a0
          _cse30 = ((-(t21)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t21 + _cse30) + ((t20 - _cse30) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t23 & 0xff) * 0x1010101));
          // b44 @0x100002b0
          // b45 @0x100002c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t21 + (-t21 & 0x3)) & 0x4) | 0x18;
          // b46 @0x100002d0
          _cse31 = -t21 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t20 - _cse31) & 0xfffffffffffffffc) - (((t21 + _cse31) & 0x4) | 0x18);
          // b47 @0x100002e0
          _cse32 = ((-(t21)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t21 + _cse32) + ((t20 - _cse32) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t23 & 0xff) * 0x1010101));
          // b48 @0x100002f0
          _cse33 = -t21 & 0x3;
          if (0x20 <= (((t20 - _cse33) & 0xfffffffffffffffc) - (((t21 + _cse33) & 0x4) | 0x18))) {
            // b49 @0x10000300
            // b51 @0x10000320
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t23 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
            // b52 @0x10000330
            _cse34 = (uint64_t)((uint32_t)(((t23 & 0xff) * 0x1010101))) & 0xffffffff;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse34 << 0x20) | _cse34;
            // b53 @0x10000340
            _cse35 = t21 + (-t21 & 0x3);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse35 + ((_cse35 & 0x4) | 0x18);
            goto L_0x10000350;
          }
          // b50 @0x10000310
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t0 = 0x17c8e0;
          _cse36 = -t21 & 0x3;
          t1 = ((t20 - _cse36) & 0xfffffffffffffffc) - (((t21 + _cse36) & 0x4) | 0x18);
          t2 = 0x20;
          t3 = 0x1b;
          t4 = 0xfffffffffffffff0;
          t5 = 0x17c008;
          t6 = 0x187594;
          goto L_0x10000040;
        }
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t0 = 0x1c;
        _cse38 = -t21 & 0x3;
        _cse37 = (t20 - _cse38) & 0xfffffffffffffffc;
        t1 = _cse37;
        t2 = 0x19;
        t3 = 0xfffffffffffffff4;
        _cse40 = t21 + _cse38;
        _cse39 = _cse40 + _cse37;
        t4 = _cse39;
        t5 = _cse39;
        t6 = 0x187594;
        goto L_0x10000040;
      }
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x17c8e0;
      _cse42 = -t21;
      _cse41 = _cse42 & 0x3;
      t1 = (t20 - _cse41) & 0xfffffffffffffffc;
      t2 = 0x9;
      t3 = 0x1010101;
      t4 = 0xfffffffffffffffc;
      t5 = _cse41;
      t6 = 0x187594;
      goto L_0x10000040;
    }
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
    t0 = 0x18;
    t1 = t20;
    t2 = 0x9;
    t3 = 0x19;
    t4 = t23;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000040;
  }
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t0 = 0x186208;
  t1 = t20;
  t2 = 0x7;
  t3 = t23;
  t4 = t23;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse43 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse46 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse48 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse50 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse50)));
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
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  t37 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse51 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%175)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000350:
    // b54 @0x10000350
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse52 = (uint64_t)((uint32_t)(((t23 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t39 + t22)))) = (_cse52 << 0x20) | _cse52;
    // b55 @0x10000360
    _cse55 = (uint64_t)((uint32_t)(((t23 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse54 = _cse55 << 0x20;
    _cse53 = _cse54 | _cse55;
    (*(uint64_t*)((uint64_t*)((t39 + 0x8)))) = _cse53;
    (*(uint64_t*)((uint64_t*)((t39 + 0x10)))) = _cse53;
    (*(uint64_t*)((uint64_t*)((t39 + 0x18)))) = _cse53;
    // b56 @0x10000370
    _cse56 = __entry_x25 + 0xd0;
    t40 = (*(uint64_t*)((uint64_t*)(_cse56)));
    (*(uint64_t*)((uint64_t*)(_cse56))) = t40 - 0x20;
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t39 + 0x20;
    // b58 @0x10000390
    if ((t40 - 0x20) <= 0x1f) {
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t39;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000040;
    } else {
      // b60 @0x100003b0
      continue;
    }
  }
}
