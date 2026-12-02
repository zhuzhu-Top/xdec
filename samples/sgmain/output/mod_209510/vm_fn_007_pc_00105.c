#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3 /* unused */, uint64_t arg4, uint64_t arg5, uint64_t arg6, uint64_t arg7, uint64_t arg8) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint32_t t33;

  while (true) {
    // b0 @0x186768
    _cse0 = __entry_x25 + 0x70;
    t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
    (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xb0;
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
    t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50, arg4, arg5, arg6, arg7, arg8);
    // b1 @0x10000000
    t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t13 != 0x0) {
      // b2 @0x10000010
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620006c0;
      // b4 @0x10000030
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t14 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a50, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t14;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620006e0;
      // b6 @0x10000050
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a75, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t30;
      // b7 @0x10000060
      // b8 @0x10000070
      t31 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t31 | t32;
      // b9 @0x10000080
      t33 = (*(uint32_t*)((uint32_t*)((t32 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t33;
      // b10 @0x10000090
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t32 + t31))));
      // b11 @0x100000a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t33) & 0x100;
      // b12 @0x100000b0
      if ((uint32_t)(((uint64_t)(t33) & 0x100)) == 0x0) {
        // b13 @0x100000c0
        // b15 @0x100000e0
        t34 = (*(uint64_t*)((uint64_t*)(((t31 | t32) + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t34;
        if (t34 != 0x0) {
          // b17 @0x10000100
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000810;
          // b20 @0x10000130
          t35 = sub_16e220(__entry_x27, 0x8, 0x0, 0x10, t31 | t32, t34, 0x19, 0x1c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000810;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000690;
          continue;
        } else {
          // b18 @0x10000110
          goto L_0x100000f0;
        }
      }
      // b14 @0x100000d0
L_0x100000f0:
      // b16 @0x100000f0
      // b19 @0x10000120
      if ((uint32_t)(((uint64_t)(t33) & 0x100)) == 0x0) {
        // b21 @0x10000140
        // b23 @0x10000160
        t36 = (*(uint64_t*)((uint64_t*)(((t31 | t32) + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36;
        if (t36 != 0x0) {
          // b25 @0x10000180
          // b28 @0x100001b0
          t37 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t37;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t31 | t30;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620008b0;
          // b31 @0x100001e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620008b0;
          t38 = sub_1618dc(__entry_x28, __entry_x27, t37 + t31, t37, 0x0, t31, t31, t30);
          if (t38 == 0x0) {
            // b34 @0x10000210
            _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %363 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%361)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b35 @0x10000220
          t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t38)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t38;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %371 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%369)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b26 @0x10000190
        goto L_0x10000170;
      } else {
        // b22 @0x10000150
L_0x10000170:
        // b24 @0x10000170
        // b27 @0x100001a0
        if ((uint32_t)(((uint64_t)(t33) & 0x200)) == 0x0) {
          // b29 @0x100001c0
          // b32 @0x100001f0
          t39 = (*(uint64_t*)((uint64_t*)(((t31 | t32) + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39;
          if (t39 != 0x0) {
            // b36 @0x10000230
            // b39 @0x10000260
            t43 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t43;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t31 | t30;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000950;
            // b41 @0x10000280
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000950;
            t45 = sub_1618dc(__entry_x28, __entry_x27, t43 + t31, t43, 0x0, t31, t31, t30);
            if (t45 == 0x0) {
              // b44 @0x100002b0
              _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t48 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %455 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%453)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b45 @0x100002c0
            t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t45)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t45;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %463 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%461)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b37 @0x10000240
          goto L_0x10000200;
        } else {
          goto L_0x100001d0;
        }
      }
    } else {
      goto L_0x10000020;
    }
  }
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000770;
  // b5 @0x10000040
  _cse11 = __entry_x25 + 0xf0;
  t15 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t16;
  _cse13 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t17;
  _cse15 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t18;
  _cse17 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((t15 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t15 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t15 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t15 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t15 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t15 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t15 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t15 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t15 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t15 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t15 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t15;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xd, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse18 = t19 + 0x10;
  t29 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %173 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%171)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
  // b30 @0x100001d0
L_0x10000200:
  // b33 @0x10000200
  t40 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t31 | t30;
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31 | (t31 | t32);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000740;
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000740;
  t44 = sub_1618dc(__entry_x28, __entry_x27, t40 + t31, t40, 0x0, t31, t31 | t32, t30);
  if (t44 == 0x0) {
    // b42 @0x10000290
    _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %437 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%435)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b43 @0x100002a0
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t44;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %445 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%443)), const:i64(0x3)), const:i64(0x63000000))");
}
