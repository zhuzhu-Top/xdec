#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t38, t39, t40, t41, t42, t43, t44, t45, t47, t49, t50;
  uint64_t t51, t53, t54, t55, t56, t57, t58, t59, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19;
  uint32_t t37, t46, t48, t52;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xc0;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t5))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x8)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x18)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x28)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x38)))) = t9;
  _cse1 = __entry_x25 + 0xc8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x48)))) = t10;
  _cse3 = __entry_x25 + 0xd8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x58)))) = t11;
  _cse5 = __entry_x25 + 0xe8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x68)))) = t12;
  _cse7 = __entry_x25 + 0xf8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x78)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t5;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t18;
  // b2 @0x10000010
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t19 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b8 @0x10000070
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x4d;
    t2 = t18;
    t3 = 0x19;
    t4 = 0x292;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
      // b14 @0x100000d0
      // b16 @0x100000f0
      t36 = (*(uint64_t*)((uint64_t*)((t19 + t18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t36;
      // b17 @0x10000100
      if (t36 != 0x0) {
        // b18 @0x10000110
        // b20 @0x10000130
        t37 = (*(uint32_t*)((uint32_t*)((t19 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t37;
        // b21 @0x10000140
        if (0x1 <= (int32_t)(t37)) {
          // b22 @0x10000150
          // b24 @0x10000170
          // b25 @0x10000180
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = 0x0;
          // b26 @0x10000190
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xffffffffffffffff;
          t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t38 - 0x10)))) = 0xffffffffffffffff;
          // b27 @0x100001a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x20;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046a20;
          // b28 @0x100001b0
          t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x58dd0, 0xfffffffffffffff0, t38, 0x20, 0x240, 0x3);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t39;
          // b29 @0x100001c0
          t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t40 - 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          // b30 @0x100001d0
          goto L_0x100001e0;
        }
        // b23 @0x10000160
        t0 = t37;
        t1 = 0x3;
        t2 = 0x185;
        t3 = 0x1;
        t4 = 0x3;
        goto L_0x10000050;
      }
      // b19 @0x10000120
      t0 = t18;
      t1 = 0x46;
      t2 = t18;
      t3 = 0x2;
      t4 = 0x1f9;
      goto L_0x10000050;
    }
    // b15 @0x100000e0
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x49;
    t2 = t18;
    t3 = 0x1b;
    t4 = 0x292;
    goto L_0x10000050;
  }
  // b12 @0x100000b0
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x4b;
  t2 = t18;
  t3 = 0x1a;
  t4 = 0x292;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x4f;
  t2 = t18;
  t3 = 0x18;
  t4 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046df0;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0xf0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  _cse11 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t21;
  _cse14 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t22 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t22 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t22 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t22 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t22 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t22 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t22 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t22 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t22;
  t34 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t21, t4);
  _cse15 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %191 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%189)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001e0:
    // b31 @0x100001e0
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t41 << 0x3;
    // b32 @0x100001f0
    t42 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) + (t41 << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t42;
    // b33 @0x10000200
    if (t42 != 0x0) {
      // b34 @0x10000210
      // b36 @0x10000230
      t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t44 = (*(uint64_t*)((uint64_t*)((t42 + t43))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t44;
      // b38 @0x10000250
      if (t44 != 0x0) {
        // b40 @0x10000270
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t40 - 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (*(uint64_t*)((uint64_t*)((t40 - 0x8))));
        // b46 @0x100002d0
      } else {
        // b41 @0x10000280
        goto L_0x10000240;
      }
    } else {
      // b35 @0x10000220
L_0x10000240:
      // b37 @0x10000240
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t46 = (*(uint32_t*)((uint32_t*)((t45 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)(t46));
      // b39 @0x10000260
      _cse16 = __entry_x25 + 0xa0;
      t47 = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)(_cse16))) = t47 + 0x1;
      // b42 @0x10000290
      if ((int64_t)((t47 + 0x1)) < (int64_t)((int64_t)((int32_t)(t46)))) {
        // b44 @0x100002b0
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t45 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b49 @0x10000300
        continue;
      } else {
        // b45 @0x100002c0
        t0 = (int64_t)((int32_t)(t46));
        t1 = t47;
        t2 = 0x1;
        t3 = t47 + 0x1;
        t4 = 0x295;
        goto L_0x10000050;
      }
    }
L_0x100002f0:
    // b48 @0x100002f0
    t48 = (*(uint32_t*)((uint32_t*)((t42 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)(t48));
    // b50 @0x10000310
    _cse17 = __entry_x25 + 0xb0;
    t49 = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t49 + 0x1;
    // b51 @0x10000320
    if ((int64_t)((t49 + 0x1)) < (int64_t)((int64_t)((int32_t)(t48)))) {
      // b52 @0x10000330
      // b54 @0x10000350
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      t51 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) + t50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t51;
      // b55 @0x10000360
      if (t51 != 0x0) {
        // b56 @0x10000370
        // b58 @0x10000390
        t52 = (*(uint32_t*)((uint32_t*)((t51 + t43))));
        // b60 @0x100003b0
        if (t52 == (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))))) {
          // b62 @0x100003d0
          // b65 @0x10000400
          t54 = (*(uint64_t*)((uint64_t*)((t51 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t54;
          if ((int64_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) <= (int64_t)(t54)) {
            // b68 @0x10000430
            // b70 @0x10000450
            if ((int64_t)(t54) < (int64_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))))) {
              // b72 @0x10000470
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62046c10;
              // b76 @0x100004b0
              t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
              _cse18 = t43 | t56;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62046c10;
              t57 = sub_161474(__entry_x28, __entry_x27, 0x40, 0x0, t43, 0x8, t54, _cse18);
              if (t57 == 0x0) {
                // b77 @0x100004c0
                _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
                t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
                __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %509 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%507)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b78 @0x100004d0
              t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t57)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t57;
              __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %517 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%515)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b73 @0x10000480
            t1 = 0x12;
            t2 = 0x1f9;
            goto L_0x10000460;
          } else {
            // b69 @0x10000440
            t1 = 0x177608;
            t2 = 0x295;
L_0x10000460:
            // b71 @0x10000460
            t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
            if ((int64_t)(t54) < (int64_t)(t55)) {
              // b74 @0x10000490
              goto L_0x100003a0;
            } else {
              // b75 @0x100004a0
              t0 = t55;
              t3 = 0x8;
              t4 = t54;
              goto L_0x10000050;
            }
          }
        }
        // b63 @0x100003e0
        goto L_0x100003a0;
      } else {
        // b57 @0x10000380
L_0x100003a0:
        // b59 @0x100003a0
        t53 = (*(uint64_t*)((uint64_t*)((t42 + t43))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t53;
        // b61 @0x100003c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t50 + 0x8;
        // b64 @0x100003f0
        if (t53 == 0x0) {
          // b66 @0x10000410
          goto L_0x10000240;
        } else {
          // b67 @0x10000420
          goto L_0x100002f0;
        }
      }
    } else {
      // b53 @0x10000340
      goto L_0x10000240;
    }
  }
}
