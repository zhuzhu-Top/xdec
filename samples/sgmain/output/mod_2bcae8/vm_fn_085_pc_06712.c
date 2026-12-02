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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t42;
  uint64_t t56, t57, t58, t59, t60, t61, t62, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18;
  uint32_t t19, t36;
  uint8_t t37, t38, t39, t40, t41, t43, t44, t45, t46, t47, t48, t49;
  uint8_t t50, t51, t52, t53, t54, t55;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xc0;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x8)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x18)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x28)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x38)))) = t6;
  _cse1 = __entry_x25 + 0xc8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x48)))) = t7;
  _cse3 = __entry_x25 + 0xd8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x58)))) = t8;
  _cse5 = __entry_x25 + 0xe8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x68)))) = t9;
  _cse7 = __entry_x25 + 0xf8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x78)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t2;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x63;
  // b2 @0x10000010
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t15 + t16)))) = 0x63;
  // b3 @0x10000020
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t17 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t18 = (*(uint64_t*)((uint64_t*)((t17 + t16))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t18;
  // b8 @0x10000070
  if (t18 == 0x0) {
    // b11 @0x100000a0
    goto L_0x10000060;
  }
  // b10 @0x10000090
  // b13 @0x100000c0
  t19 = (*(uint32_t*)((uint32_t*)((t17 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t19;
  // b15 @0x100000e0
  if (t19 != 0x0) {
    // b18 @0x10000110
    // b19 @0x10000120
    t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t34 != 0x0) {
      // b20 @0x10000130
      // b22 @0x10000150
      t35 = (*(uint64_t*)((uint64_t*)((t34 + t16))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t35;
      // b24 @0x10000170
      if (t35 != 0x0) {
        // b25 @0x10000180
        // b27 @0x100001a0
        t36 = (*(uint32_t*)((uint32_t*)((t34 + 0x8))));
        // b28 @0x100001b0
        if (t36 != 0x0) {
          // b29 @0x100001c0
          // b31 @0x100001e0
          t37 = (*(uint8_t*)((uint8_t*)((t35 + 0x1))));
          // b32 @0x100001f0
          t38 = (*(uint8_t*)((uint8_t*)((t35 + t16))));
          // b33 @0x10000200
          t39 = (*(uint8_t*)((uint8_t*)((t35 + 0x3))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t39;
          // b34 @0x10000210
          t40 = (*(uint8_t*)((uint8_t*)((t35 + 0x2))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t40;
          // b35 @0x10000220
          // b36 @0x10000230
          // b37 @0x10000240
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t39) << 0x8)) & 0xffffffff) | (uint64_t)(t40))) << 0x10)) & 0xffffffff;
          // b38 @0x10000250
          // b39 @0x10000260
          if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t39) << 0x8)) & 0xffffffff) | (uint64_t)(t40))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t37) << 0x8)) & 0xffffffff) | (uint64_t)(t38)))) != 0x0) {
            // b40 @0x10000270
            // b42 @0x10000290
            t41 = (*(uint8_t*)((uint8_t*)((t18 + t16))));
            // b43 @0x100002a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t35 + 0x14;
            // b44 @0x100002b0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t16;
            // b45 @0x100002c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t41) & 0xff;
            // b46 @0x100002d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t16;
            // b47 @0x100002e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t16;
            goto L_0x100002f0;
          }
          // b41 @0x10000280
          t0 = 0x2b;
          t1 = 0x0;
          goto L_0x10000160;
        }
        // b30 @0x100001d0
        t0 = 0x37;
        t1 = 0x0;
        goto L_0x10000160;
      }
      // b26 @0x10000190
      t0 = 0x3a;
      t1 = 0x1c;
      goto L_0x10000160;
    }
    // b21 @0x10000140
    t0 = 0x3d;
    t1 = 0x1c;
L_0x10000160:
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x6;
    goto L_0x10000080;
  }
  // b17 @0x10000100
  goto L_0x10000060;
L_0x10000040:
  // b5 @0x10000040
L_0x10000060:
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  t0 = 0x17fcf0;
  t1 = 0x283;
L_0x10000080:
  // b9 @0x10000080
  (*(uint32_t*)((uint32_t*)((t15 + t16)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))));
  // b12 @0x100000b0
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a860;
  // b16 @0x100000f0
  _cse9 = __entry_x25 + 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t16;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  _cse10 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t21;
  _cse11 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22;
  _cse13 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse13)));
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
  (*(uint64_t*)((uint64_t*)(_cse10))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  t32 = sub_16e25c(__entry_x27, 0x19, 0x0, t0, t1, 0x0, 0x0, 0x0);
  _cse14 = t23 + 0x10;
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %236 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%234)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100002f0:
    // b48 @0x100002f0
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t35 + 0x14) + (int64_t)((int32_t)((uint32_t)(t42)));
    // b49 @0x10000300
    t43 = (*(uint8_t*)((uint8_t*)((((t35 + 0x14) + (int64_t)((int32_t)((uint32_t)(t42)))) + 0x19))));
    // b50 @0x10000310
    t44 = (*(uint8_t*)((uint8_t*)((((t35 + 0x14) + (int64_t)((int32_t)((uint32_t)(t42)))) + 0x18))));
    // b51 @0x10000320
    // b52 @0x10000330
    t45 = (*(uint8_t*)((uint8_t*)((((t35 + 0x14) + (int64_t)((int32_t)((uint32_t)(t42)))) + 0x1b))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
    // b53 @0x10000340
    t46 = (*(uint8_t*)((uint8_t*)((((t35 + 0x14) + (int64_t)((int32_t)((uint32_t)(t42)))) + 0x1a))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t46;
    // b54 @0x10000350
    // b55 @0x10000360
    t47 = (*(uint8_t*)((uint8_t*)((((t35 + 0x14) + (int64_t)((int32_t)((uint32_t)(t42)))) + 0x1c))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t47;
    // b56 @0x10000370
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t46))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t43) << 0x8)) & 0xffffffff) | (uint64_t)(t44));
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t16 | (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t46))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t43) << 0x8)) & 0xffffffff) | (uint64_t)(t44)));
    if ((uint32_t)(((uint64_t)(t41) & 0xff)) == (uint32_t)(t47)) {
      // b59 @0x100003a0
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t16;
      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t46))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t43) << 0x8)) & 0xffffffff) | (uint64_t)(t44)))) != 0x0) {
        // b64 @0x100003f0
        // b66 @0x10000410
        t52 = (*(uint8_t*)((uint8_t*)((((t35 + 0x14) + (int64_t)((int32_t)((uint32_t)(t42)))) + 0x15))));
        // b68 @0x10000430
        t53 = (*(uint8_t*)((uint8_t*)((((t35 + 0x14) + (int64_t)((int32_t)((uint32_t)(t42)))) + 0x14))));
        // b70 @0x10000450
        // b72 @0x10000470
        t54 = (*(uint8_t*)((uint8_t*)((((t35 + 0x14) + (int64_t)((int32_t)((uint32_t)(t42)))) + 0x17))));
        // b74 @0x10000490
        t55 = (*(uint8_t*)((uint8_t*)((((t35 + 0x14) + (int64_t)((int32_t)((uint32_t)(t42)))) + 0x16))));
        // b76 @0x100004b0
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t35 + 0x14) + (int64_t)((int32_t)((uint32_t)(t42)))) + 0x1c;
        // b80 @0x100004f0
        // b82 @0x10000510
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (((uint64_t)(t54) << 0x8) | (uint64_t)(t55)) << 0x10;
        // b85 @0x10000540
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x30))));
        // b86 @0x10000550
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((t35 + 0x14) + (int64_t)((int32_t)((uint32_t)(t42)))) + 0x1c) + (((((uint64_t)(t54) << 0x8) | (uint64_t)(t55)) << 0x10) | (((uint64_t)(t52) << 0x8) | (uint64_t)(t53)));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a940;
        // b87 @0x10000560
        t58 = sub_16e2dc(__entry_x26, __entry_x27, 0x10810, 0x10, 0x1c, 0x18, (((uint64_t)(t54) << 0x8) | (uint64_t)(t55)) << 0x10, ((uint64_t)(t52) << 0x8) | (uint64_t)(t53));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t58;
        t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a970;
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201a970;
        _cse15 = __entry_x25 + 0xe8;
        t60 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse15))) + t59, (*(uint64_t*)((uint64_t*)(_cse15))), 0x0, t59, 0x6, 0x8);
        if (t60 == 0x0) {
          // b89 @0x10000580
          _cse16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
          __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %858 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%856)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b90 @0x10000590
        t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t60)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t60;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %866 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%864)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b63 @0x100003e0
      goto L_0x100003d0;
    } else {
      // b60 @0x100003b0
L_0x100003d0:
      // b62 @0x100003d0
      _cse17 = (t35 + 0x14) + (int64_t)((int32_t)((uint32_t)(t42)));
      t48 = (*(uint8_t*)((uint8_t*)((_cse17 + 0x15))));
      t49 = (*(uint8_t*)((uint8_t*)((_cse17 + 0x14))));
      t50 = (*(uint8_t*)((uint8_t*)((_cse17 + 0x17))));
      // b65 @0x10000400
      t51 = (*(uint8_t*)((uint8_t*)((((t35 + 0x14) + (int64_t)((int32_t)((uint32_t)(t42)))) + 0x16))));
      // b67 @0x10000420
      // b69 @0x10000440
      // b71 @0x10000460
      // b73 @0x10000480
      // b75 @0x100004a0
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t42 + (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t50) << 0x8)) & 0xffffffff) | (uint64_t)(t51))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t48) << 0x8)) & 0xffffffff) | (uint64_t)(t49)))) + t56;
      // b77 @0x100004c0
      _cse18 = __entry_x25 + 0x18;
      t57 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t57 + 0x1;
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((t42 + (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t50) << 0x8)) & 0xffffffff) | (uint64_t)(t51))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t48) << 0x8)) & 0xffffffff) | (uint64_t)(t49)))) + t56) + 0x1c;
      // b81 @0x10000500
      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t39) << 0x8)) & 0xffffffff) | (uint64_t)(t40))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t37) << 0x8)) & 0xffffffff) | (uint64_t)(t38)))) <= (uint32_t)((t57 + 0x1))) {
        // b83 @0x10000520
        t0 = 0x4;
        t1 = 0x180ec0;
        goto L_0x10000160;
      } else {
        // b84 @0x10000530
        continue;
      }
    }
  }
}
