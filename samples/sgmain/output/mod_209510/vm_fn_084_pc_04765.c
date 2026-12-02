#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t36, t38;
  uint64_t t39, t40, t41, t42, t43, t44, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse15, _cse14, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21;
  uint8_t t17, t35, t37;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xc0;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t15 = (*(uint64_t*)((uint64_t*)((t13 + t14))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t15;
  // b2 @0x10000010
  t16 = (*(uint64_t*)((uint64_t*)((t13 + 0x10))));
  // b3 @0x10000020
  t17 = (*(uint8_t*)((uint8_t*)((t15 + t16))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t17;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t15 + t16;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t15 + t16) + 0x1;
  // b6 @0x10000050
  if (t17 != 0x22) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t18 = (*(uint64_t*)((uint64_t*)((t13 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t18;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((t15 + t16) + 0x1) - t15;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t14 | ((t15 + t16) + 0x1);
  // b15 @0x100000e0
  if ((((t15 + t16) + 0x1) - t15) < t18) {
    // b17 @0x10000100
    // b20 @0x10000130
    // b22 @0x10000150
    goto L_0x10000180;
  }
  // b18 @0x10000110
L_0x10000140:
  // b21 @0x10000140
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) < t18) {
    // b23 @0x10000160
    // b26 @0x10000190
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t15 + t16) + t36;
    // b28 @0x100001b0
    t37 = (*(uint8_t*)((uint8_t*)((((t15 + t16) + t36) + t14))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t37;
    // b31 @0x100001e0
    if (t37 == 0x22) {
      // b34 @0x10000210
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t13 + 0x20))));
      // b43 @0x100002a0
      t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b46 @0x100002d0
      t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t38 - (t15 + t16)) - t40;
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((t38 - (t15 + t16)) - t40) + 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012cd0;
      // b53 @0x10000340
      _cse9 = (t38 - (t15 + t16)) - t40;
      t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a7d, _cse9, 0x1, _cse9 + 0x1, 0x8, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t41;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012cf0;
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012cf0;
      _cse10 = __entry_x25 + 0x20;
      t42 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse10))) + (*(uint64_t*)((uint64_t*)(__entry_x25))), (*(uint64_t*)((uint64_t*)(_cse10))), 0x0, (*(uint64_t*)((uint64_t*)(__entry_x25))));
      if (t42 == 0x0) {
        // b58 @0x10000390
        _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %513 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%511)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b59 @0x100003a0
      t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t42)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t42;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %521 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%519)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000220:
      // b35 @0x10000220
      goto L_0x10000090;
    }
    goto L_0x10000220;
  }
  // b24 @0x10000170
  goto L_0x10000090;
L_0x10000070:
  // b8 @0x10000070
L_0x10000090:
  // b10 @0x10000090
  t19 = (*(uint64_t*)((uint64_t*)((t13 + t14))));
  // b12 @0x100000b0
  // b14 @0x100000d0
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((t13 + 0x10)))) = ((t15 + t16) + 0x1) - t19;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014220;
  // b19 @0x10000120
  _cse12 = __entry_x25 + 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t14;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t13;
  _cse13 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse15 = (t15 + t16) + 0x1;
  _cse14 = _cse15 - t19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse14;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t21;
  _cse16 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22;
  _cse18 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  t32 = sub_16e25c(__entry_x27, _cse14, 0x1a, 0x249, t14, 0x0, t13, 0x19);
  _cse19 = t23 + 0x10;
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %292 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%290)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000180:
    // b25 @0x10000180
    t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t35 = (*(uint8_t*)((uint8_t*)(((t15 + t16) + t34))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t35;
    // b27 @0x100001a0
    if (t35 != 0x5c) {
      // b29 @0x100001c0
      // b32 @0x100001f0
      if (t35 != 0x22) {
        // b36 @0x10000230
        // b40 @0x10000270
        goto L_0x100002b0;
      } else {
        // b37 @0x10000240
        // b41 @0x10000280
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) - t15;
        goto L_0x10000140;
      }
    } else {
      // b30 @0x100001d0
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t34 + 0x1;
      // b38 @0x10000250
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((t15 + t16) + (t34 + 0x1)) - t15;
      // b45 @0x100002c0
      if ((((t15 + t16) + (t34 + 0x1)) - t15) < t18) {
        // b48 @0x100002f0
        // b52 @0x10000330
        _cse20 = (__entry_x25 + 0x18);
        (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)(_cse20))) + 0x1;
L_0x100002b0:
        // b44 @0x100002b0
        _cse21 = __entry_x25 + 0xe8;
        t39 = (*(uint64_t*)((uint64_t*)(_cse21)));
        (*(uint64_t*)((uint64_t*)(_cse21))) = t39 + 0x1;
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t15 + t16) + (t39 + 0x1);
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((t15 + t16) + (t39 + 0x1)) - t15;
        // b54 @0x10000350
        if (t18 <= (((t15 + t16) + (t39 + 0x1)) - t15)) {
          // b56 @0x10000370
          // b60 @0x100003b0
          goto L_0x10000140;
        } else {
          // b57 @0x10000380
          continue;
        }
      } else {
        // b49 @0x10000300
        goto L_0x10000090;
      }
    }
  }
}
