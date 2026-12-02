#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t40, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint32_t t39, t41;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x120;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffee0);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t20 - 0x8)))) = t21;
  (*(uint64_t*)((uint64_t*)((t20 - 0x10)))) = t21;
  (*(uint64_t*)((uint64_t*)((t20 - 0x18)))) = t21;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((t20 - 0x20)))) = t21;
  (*(uint64_t*)((uint64_t*)((t20 - 0x28)))) = t21;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
  // b4 @0x10000030
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t22 == 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t23 = (*(uint64_t*)((uint64_t*)((t22 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t23;
  // b9 @0x10000080
  if (t23 == 0x0) {
    // b12 @0x100000b0
    t0 = t21;
    t1 = 0x47;
    t2 = 0x0;
    t3 = 0x2;
    t4 = 0x1f9;
    goto L_0x10000070;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if (t38 != 0x0) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    t39 = (*(uint32_t*)((uint32_t*)((t22 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t39;
    // b17 @0x10000100
    if (t39 != 0x0) {
      // b18 @0x10000110
      // b20 @0x10000130
      t40 = (*(uint64_t*)((uint64_t*)((t38 + t21))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t40;
      // b21 @0x10000140
      if (t40 != 0x0) {
        // b22 @0x10000150
        // b24 @0x10000170
        t41 = (*(uint32_t*)((uint32_t*)((t38 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t41;
        // b25 @0x10000180
        if (t41 != 0x0) {
          // b26 @0x10000190
          // b28 @0x100001b0
          t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          if ((uint32_t)(t42) > 0x1b) {
            // b30 @0x100001d0
            t0 = t21;
            t1 = 0x179d00;
            t2 = 0x221;
            t3 = 0x2;
            t4 = 0x2;
            goto L_0x10000070;
          }
          goto L_0x100001c0;
        }
        // b27 @0x100001a0
        t0 = 0x221;
        t1 = 0x3c;
        t2 = 0x0;
        t3 = 0x179d00;
        t4 = 0x2;
        goto L_0x10000070;
      }
      // b23 @0x10000160
      t0 = t21;
      t1 = 0x3f;
      t2 = 0x0;
      t3 = 0x2;
      t4 = 0x2;
      goto L_0x10000070;
    }
    // b19 @0x10000120
    t0 = 0x221;
    t1 = 0x42;
    t2 = 0x0;
    t3 = 0x179d00;
    t4 = 0x2;
    goto L_0x10000070;
  }
  // b15 @0x100000e0
  t0 = t21;
  t1 = 0x45;
  t2 = 0x0;
  t3 = 0x1b;
  t4 = 0x292;
  goto L_0x10000070;
L_0x10000050:
  // b6 @0x10000050
  t0 = 0x10;
  t1 = 0x4a;
  t2 = 0x0;
  t3 = 0x18;
  t4 = 0xfffffffffffffff8;
L_0x10000070:
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ee70;
  // b10 @0x10000090
  _cse9 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse10 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse12 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse14 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  t36 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0x0, t4);
  _cse15 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %239 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%237)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  // b31 @0x100001e0
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((uint32_t)(t43) != 0xff) {
    // b32 @0x100001f0
    // b34 @0x10000210
    if ((uint32_t)(t43) <= 0x1d) {
      // b36 @0x10000230
      goto L_0x10000220;
    }
    // b37 @0x10000240
    t0 = 0x173;
    t1 = 0x179d00;
    t2 = 0x221;
    t3 = 0x17e224;
    t4 = 0x2;
    goto L_0x10000070;
  }
  // b33 @0x10000200
L_0x10000220:
  // b35 @0x10000220
  (*(uint32_t*)((uint32_t*)((t20 - 0x30)))) = (uint32_t)(t21);
  (*(uint64_t*)((uint64_t*)((t20 - 0x38)))) = t21;
  (*(uint64_t*)((uint64_t*)((t20 - 0x40)))) = t21;
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((t20 - 0x48)))) = t21;
  (*(uint64_t*)((uint64_t*)((t20 - 0x50)))) = t21;
  (*(uint64_t*)((uint64_t*)((t20 - 0x58)))) = t21;
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((t20 - 0x60)))) = t21;
  (*(uint64_t*)((uint64_t*)((t20 - 0x68)))) = t21;
  // b40 @0x10000270
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t20 - 0x28) | 0x4;
  // b42 @0x10000290
  (*(uint32_t*)((uint32_t*)((((t20 - 0x28) | 0x4) + t21)))) = (uint32_t)(t42);
  // b43 @0x100002a0
  // b44 @0x100002b0
  (*(uint32_t*)((uint32_t*)((t20 - 0x20)))) = 0x2;
  // b45 @0x100002c0
  (*(uint32_t*)((uint32_t*)((t20 - 0x28)))) = 0x2;
  (*(uint64_t*)((uint64_t*)((t20 - 0x10)))) = t22;
  (*(uint64_t*)((uint64_t*)((t20 - 0x8)))) = t38;
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((t20 - 0x18)))) = t21;
  // b47 @0x100002e0
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xaaaaaaab;
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b50 @0x10000310
  // b51 @0x10000320
  // b52 @0x10000330
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t43 - (((((uint64_t)((uint32_t)(t43)) & 0xffffffff) * 0xaaaaaaab) >> 0x21) * 0x3);
  // b54 @0x10000350
  if ((uint32_t)((t43 - (((((uint64_t)((uint32_t)(t43)) & 0xffffffff) * 0xaaaaaaab) >> 0x21) * 0x3))) != 0x0) {
    // b55 @0x10000360
    // b57 @0x10000380
    if ((uint32_t)((t43 - (((((uint64_t)((uint32_t)(t43)) & 0xffffffff) * 0xaaaaaaab) >> 0x21) * 0x3))) == 0x2) {
      // b60 @0x100003b0
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0xb0))));
      t5 = 0x1e;
      t6 = 0x2;
      goto L_0x10000390;
    }
    // b59 @0x100003a0
    // b62 @0x100003d0
    if ((uint32_t)((t43 - (((((uint64_t)((uint32_t)(t43)) & 0xffffffff) * 0xaaaaaaab) >> 0x21) * 0x3))) != 0x1) {
      // b67 @0x10000420
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20 - 0x68;
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t20 - 0x38;
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
      // b75 @0x100004a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t20 - 0x28;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ee00;
      // b76 @0x100004b0
      _cse16 = t21 | 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse16;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202ee00;
      t47 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t21, 0x18f2dc, 0xd, _cse16);
      if (t47 == 0x0) {
        // b77 @0x100004c0
        _cse17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t48 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %634 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%632)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b78 @0x100004d0
      t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t47)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t47;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %642 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%640)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000410:
      // b66 @0x10000410
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t21 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b70 @0x10000450
      t5 = t43 - (((((uint64_t)((uint32_t)(t43)) & 0xffffffff) * 0xaaaaaaab) >> 0x21) * 0x3);
      t6 = 0x18;
      goto L_0x10000390;
    }
    goto L_0x10000410;
  }
  // b56 @0x10000370
  t5 = 0x9;
  t6 = 0x0;
L_0x10000390:
  // b58 @0x10000390
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x14;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ed80;
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202ed80;
  t44 = sub_161474(__entry_x28, __entry_x27, 0x0, t5, t6, 0x1c, 0x0, 0x14);
  if (t44 == 0x0) {
    // b64 @0x100003f0
    _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %560 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%558)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b65 @0x10000400
  t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t44;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %568 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%566)), const:i64(0x3)), const:i64(0x63000000))");
}
