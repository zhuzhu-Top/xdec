#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint32_t t25;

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
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t20 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint64_t*)((uint64_t*)((t20 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t22;
  // b6 @0x10000050
  if (t22 == 0x0) {
    // b9 @0x10000080
    goto L_0x10000040;
  }
  // b8 @0x10000070
  // b11 @0x100000a0
  t25 = (*(uint32_t*)((uint32_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t25;
  // b13 @0x100000c0
  if (0x1 <= (int32_t)(t25)) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(t25) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t21 | t22;
    // b17 @0x10000100
    goto L_0x10000110;
  }
  // b15 @0x100000e0
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  t0 = 0x283;
L_0x10000060:
  // b7 @0x10000060
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t23)))) = (uint32_t)(t24);
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62062200;
  t1 = t24;
  t2 = 0x249;
  t3 = t23;
  t4 = 0x0;
  t5 = t23;
  t6 = 0x0;
L_0x100000b0:
  // b12 @0x100000b0
  _cse9 = __entry_x25 + 0xf0;
  t26 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
  _cse12 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28;
  _cse14 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
  _cse16 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t26 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t26 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t26 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t26 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t26 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t26 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t26 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t26 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t26 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t26 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t26 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t26;
  t39 = sub_16e25c(__entry_x27, t1, t0, t2, t3, t4, t5, t6);
  _cse17 = t30 + 0x10;
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %211 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%209)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000110:
    // b18 @0x10000110
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t42 = (*(uint64_t*)((uint64_t*)((t41 + t21))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t42;
    // b19 @0x10000120
    if (t42 == 0x0) {
      // b20 @0x10000130
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x2;
      t0 = 0x1d;
      goto L_0x10000060;
    } else {
      // b21 @0x10000140
      // b23 @0x10000160
      _cse18 = __entry_x25 + 0xc0;
      t43 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t43 - 0x1;
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t41 + 0x8;
      // b25 @0x10000180
      if ((t43 - 0x1) != 0x0) {
        // b26 @0x10000190
        continue;
      } else {
        // b27 @0x100001a0
        // b28 @0x100001b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
        // b29 @0x100001c0
        if (0x2 <= (int32_t)(t25)) {
          // b30 @0x100001d0
          // b32 @0x100001f0
          t44 = (*(uint64_t*)((uint64_t*)((t22 + t21))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t44;
          // b33 @0x10000200
          if (t44 != 0x0) {
            // b34 @0x10000210
            // b36 @0x10000230
            // b37 @0x10000240
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t22 + 0x8;
            // b38 @0x10000250
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(t25) & 0xffffffff) - 0x1;
            // b39 @0x10000260
            t2 = (uint64_t)(t25) & 0xffffffff;
            t3 = 0xffffffffffffffff;
            t5 = 0x9;
            t6 = 0xe;
            goto L_0x10000270;
          } else {
            // b35 @0x10000220
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62062200;
            t1 = t21;
            t0 = 0x0;
            t2 = 0xfffffffffffffffb;
            t3 = 0x8;
            t4 = 0x1a;
            t5 = 0x1f9;
            t6 = 0x17b6c0;
            goto L_0x100000b0;
          }
        }
        // b31 @0x100001e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62062200;
        t1 = t25;
        t0 = 0x249;
        t2 = 0x1c;
        t3 = 0x8;
        t4 = 0x2;
        t5 = 0x1a;
        t6 = 0x292;
        goto L_0x100000b0;
      }
    }
  }
  while (true) {
L_0x10000270:
    // b40 @0x10000270
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t46 = (*(uint64_t*)((uint64_t*)((t45 + t21))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t46;
    // b41 @0x10000280
    if (t46 != 0x0) {
      // b42 @0x10000290
      // b44 @0x100002b0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t46 + 0x10))));
      // b45 @0x100002c0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t44 + 0x10))));
      // b46 @0x100002d0
      if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))) ? 0x0 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))) {
        // b47 @0x100002e0
        // b49 @0x10000300
        (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t46 + 0x14))));
        // b50 @0x10000310
        (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t44 + 0x14))));
        // b51 @0x10000320
        if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))) ? 0x0 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))) {
          // b52 @0x10000330
          // b54 @0x10000350
          // b55 @0x10000360
          (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t46 + 0x18))));
          // b56 @0x10000370
          (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t44 + 0x18))));
          // b57 @0x10000380
          if (xdec_fcmp_uno32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))) ? 0x0 : (((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))) < (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))) ? 0x0 : ((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))) == (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))) {
            // b58 @0x10000390
            // b60 @0x100003b0
            _cse19 = __entry_x25 + 0xe0;
            t47 = (*(uint64_t*)((uint64_t*)(_cse19)));
            (*(uint64_t*)((uint64_t*)(_cse19))) = t47 - 0x1;
            // b61 @0x100003c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t45 + 0x8;
            // b62 @0x100003d0
            if ((t47 - 0x1) != 0x0) {
              // b63 @0x100003e0
              t2 = t45;
              t3 = 0x8;
              t5 = 0x1b;
              t6 = 0x1f9;
              continue;
            } else {
              // b64 @0x100003f0
              // b65 @0x10000400
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x3;
              t0 = 0x0;
              goto L_0x10000060;
            }
          }
          // b59 @0x100003a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62062200;
          t1 = 0xe;
          t0 = 0x0;
          t2 = 0x18ac04;
          t3 = 0x187594;
          t4 = 0x1d;
          t5 = 0xffffffffffffffed;
          t6 = 0x1db;
          goto L_0x100000b0;
        } else {
          // b53 @0x10000340
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62062200;
          t1 = 0x1db;
          t0 = 0x0;
          t2 = 0x171880;
          t3 = 0x187594;
          t4 = 0x1d;
          t6 = 0x1db;
          goto L_0x100000b0;
        }
      }
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62062200;
      t1 = t21;
      t0 = 0x0;
      t3 = 0x187594;
      t4 = 0x1d;
      t6 = 0x1db;
      goto L_0x100000b0;
    } else {
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62062200;
      t1 = t21;
      t0 = 0x0;
      t2 = 0xffffffffffffffec;
      t4 = 0x1d;
      goto L_0x100000b0;
    }
  }
}
