#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint32_t t25, t41;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xb0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))) != 0x1) {
    // b3 @0x10000020
    // b5 @0x10000040
    t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t21 == 0x0) {
      // b9 @0x10000080
      t0 = 0x8;
      t1 = 0x0; /* t1: never set up on this edge */
      t2 = 0x182308;
L_0x100000c0:
      // b13 @0x100000c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
      // b17 @0x10000100
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
        // b25 @0x10000180
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b260;
        t3 = 0x18;
        t4 = 0x0;
        t0 = 0x52;
        t5 = 0x18;
        t6 = 0x1a;
        goto L_0x100001b0;
      }
      // b24 @0x10000170
      // b30 @0x100001d0
      t4 = 0x0;
      t5 = 0x18;
      t6 = 0x1a;
      goto L_0x10000210;
    }
    // b8 @0x10000070
    // b12 @0x100000b0
    t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t24 = (*(uint64_t*)((uint64_t*)((t21 + t23))));
    // b16 @0x100000f0
    if (t24 != 0x0) {
      // b22 @0x10000150
      // b29 @0x100001c0
      t41 = (*(uint32_t*)((uint32_t*)((t21 + 0x8))));
      // b33 @0x10000200
      if (t41 == 0x0) {
        // b38 @0x10000250
        t0 = t41;
        t1 = 0x180ec0;
        t2 = 0x18;
        goto L_0x100000c0;
      }
      goto L_0x10000260;
    }
    // b23 @0x10000160
    t0 = 0x5;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x1f9;
    goto L_0x100000c0;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t20 == 0x0) {
    // b7 @0x10000060
    t0 = 0x8;
    t1 = 0x181aa8;
    t2 = 0x182308;
L_0x100000a0:
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
    // b15 @0x100000e0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b260;
      t3 = 0x18;
      t4 = 0x0;
      t0 = 0x60;
      t5 = 0x18;
      t6 = 0x1a;
      goto L_0x100001b0;
    }
    // b20 @0x10000130
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xcd140;
    // b32 @0x100001f0
    t4 = 0x0;
    t5 = 0x18;
    t6 = 0x1a;
    goto L_0x10000240;
  }
  // b6 @0x10000050
  // b10 @0x10000090
  t22 = (*(uint64_t*)((uint64_t*)((t20 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b14 @0x100000d0
  if (t22 != 0x0) {
    // b18 @0x10000110
    // b26 @0x10000190
    t25 = (*(uint32_t*)((uint32_t*)((t20 + 0x8))));
    // b31 @0x100001e0
    if (t25 != 0x0) {
      // b36 @0x10000230
      // b40 @0x10000270
      // b42 @0x10000290
      // b44 @0x100002b0
      // b46 @0x100002d0
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((int64_t)((int32_t)((uint32_t)(((uint64_t)(t25) + 0x2)))) * 0x55555556) >> 0x3f;
      // b52 @0x10000330
      // b56 @0x10000370
      // b59 @0x100003a0
      _cse9 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t25) + 0x2)))) * 0x55555556;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(((uint32_t)(((_cse9 >> 0x20) + (_cse9 >> 0x3f))) << 0x2)) & 0xffffffff;
      // b61 @0x100003c0
      _cse10 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t25) + 0x2)))) * 0x55555556;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((uint64_t)(((uint32_t)(((_cse10 >> 0x20) + (_cse10 >> 0x3f))) << 0x2)) & 0xffffffff) | 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ae10;
      // b63 @0x100003e0
      _cse11 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t25) + 0x2)))) * 0x55555556;
      t44 = sub_16e220(__entry_x27, 0x2, 0x18, _cse11, 0x55555556, 0x17d8f4, (uint64_t)(((uint32_t)(((_cse11 >> 0x20) + (_cse11 >> 0x3f))) << 0x2)) & 0xffffffff, 0x170cd4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ae10;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015070;
      goto L_0x10000400;
    }
    // b35 @0x10000220
    t0 = t25;
    t1 = 0x180ec0;
    t2 = 0x18;
    goto L_0x100000a0;
  }
  // b19 @0x10000120
  t0 = 0x5;
  t1 = 0x181aa8;
  t2 = 0x1f9;
  goto L_0x100000a0;
L_0x10000260:
  // b39 @0x10000260
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t41) & 0x3;
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b45 @0x100002c0
  if ((uint32_t)(((uint64_t)(t41) & 0x3)) != 0x0) {
    // b48 @0x100002f0
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t23;
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
      goto L_0x10000360;
    }
    // b54 @0x10000350
    // b58 @0x10000390
    t4 = 0x189600;
    t0 = 0x1a;
    t5 = t23;
    t6 = 0x1b;
L_0x10000210:
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xcaa30;
L_0x10000240:
    // b37 @0x10000240
    t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t42)))) = (uint32_t)(t43);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b260;
    t3 = t43;
    t1 = t42;
    t2 = 0x0;
    goto L_0x100001b0;
  }
  // b47 @0x100002e0
  // b50 @0x10000310
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((((int32_t)(t41) >> 0x1f) >> 0x1e)) & 0xffffffff;
  // b57 @0x10000380
  // b60 @0x100003b0
  // b62 @0x100003d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t41) + ((uint64_t)((((int32_t)(t41) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x3;
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t41) + ((uint64_t)((((int32_t)(t41) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x3) + 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200afa0;
  // b66 @0x10000410
  t58 = sub_16e220(__entry_x27, 0x1, ((int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t41) + ((uint64_t)((((int32_t)(t41) >> 0x1f) >> 0x1e)) & 0xffffffff)))) >> 0x2))) * 0x3) + 0x1, 0x8, 0x12, 0x170cd4, 0x17da3c, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200afa0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015070;
L_0x10000400:
  // b65 @0x10000400
  _cse12 = __entry_x25 + 0x70;
  t45 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t45 - 0xb0;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x18)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x28)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x38)))) = t49;
  _cse13 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
  _cse15 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
  _cse17 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
  _cse19 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse20))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b67 @0x10000420
  t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse21 = __entry_x25 + 0xc0;
  t60 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t59 | t60;
  (*(uint64_t*)((uint64_t*)(_cse21))) = 0x0;
  // b68 @0x10000430
  if (0x1 <= (int32_t)((uint32_t)((t59 | t60)))) {
    // b69 @0x10000440
    // b71 @0x10000460
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620150d0;
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620150d0;
    t76 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x1a, 0x185, 0x68, 0x206, 0x180ec0);
    if (t76 == 0x0) {
      // b74 @0x10000490
      _cse22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %620 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%618)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b75 @0x100004a0
    t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t76)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t76;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %628 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%626)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b70 @0x10000450
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015480;
  // b72 @0x10000470
  _cse23 = __entry_x25 + 0xf0;
  t61 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xc8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t62;
  _cse25 = __entry_x25 + 0xd8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = t59 | t60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t63;
  _cse27 = __entry_x25 + 0xe8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t64;
  _cse29 = __entry_x25 + 0xf8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t61 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t61 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t61 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t61 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t61 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t61 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t61 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t61 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t61 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t61 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t61;
  t74 = sub_16e25c(__entry_x27, _cse26, 0x249, 0x1a, 0x185, 0x1, _cse26, t60);
  _cse30 = t65 + 0x10;
  t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %604 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%602)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000360:
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200b260;
  t3 = 0x10;
  t4 = 0x187594;
  t0 = 0x1a;
  t5 = t23;
  t6 = 0x1b;
  t1 = 0x1c;
  t2 = 0x0;
L_0x100001b0:
  // b28 @0x100001b0
  _cse31 = __entry_x25 + 0xf0;
  t26 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xc8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
  _cse34 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28;
  _cse36 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
  _cse38 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse38)));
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
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t26 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t26 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t26 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t26 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t26 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t26 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t26 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t26;
  t39 = sub_16e25c(__entry_x27, t3, t4, t0, t5, t6, t1, t2);
  _cse39 = t30 + 0x10;
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %236 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%234)), const:i64(0x3)), const:i64(0x63000000))");
}
