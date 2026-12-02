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
  uint64_t t36, t37, t38, t39, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t61;
  uint64_t t63, t67, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse21, _cse20;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint8_t t40, t62, t64, t65, t66;
  uint32_t t60;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0x80;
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
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (0x1 > (int32_t)((uint32_t)(t22))) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  if ((int32_t)((uint32_t)(t22)) > 0x3) {
    // b7 @0x10000060
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(((uint32_t)(t22) >> 0x2)) & 0xffffffff;
    // b12 @0x100000b0
    if ((uint32_t)((t22 & 0x3)) != 0x0) {
      // b15 @0x100000e0
      // b19 @0x10000120
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)((uint32_t)((t22 & 0x3))) & 0xffffffff;
      // b23 @0x10000160
      t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41 + (int64_t)((int32_t)((uint32_t)((t22 & 0xfffffffc))));
      goto L_0x100001a0;
    } else {
      // b16 @0x100000f0
L_0x10000130:
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)((uint32_t)(((uint64_t)(((uint32_t)(t22) >> 0x2)) & 0xffffffff))) & 0xffffffff;
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x2cabac28;
      goto L_0x100001b0;
    }
  }
  // b6 @0x10000050
  // b8 @0x10000070
  if (0x2 <= (int32_t)((uint32_t)(t22))) {
    // b10 @0x10000090
    // b13 @0x100000c0
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int32_t)((uint32_t)(t22))) - 0x1;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t22 - 0x2;
    goto L_0x10000180;
  }
  goto L_0x100000a0;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bcf0;
  t0 = t22;
  t1 = 0x249;
  t2 = 0x19;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x18cd60;
L_0x10000040:
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse12 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse14 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse16 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t36 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse17 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%169)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001a0:
    // b27 @0x100001a0
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t41 + (int64_t)((int32_t)((uint32_t)((t22 & 0xfffffffc))))) + t57;
    // b30 @0x100001d0
    t65 = (*(uint8_t*)((uint8_t*)((((t41 + (int64_t)((int32_t)((uint32_t)((t22 & 0xfffffffc))))) + t57) - 0x2))));
    // b33 @0x10000200
    t66 = (*(uint8_t*)((uint8_t*)((((t41 + (int64_t)((int32_t)((uint32_t)((t22 & 0xfffffffc))))) + t57) - 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t66;
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((uint64_t)(t66) ^ (uint64_t)(t65)) & 0xffffffff;
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57 - 0x1;
    // b42 @0x10000290
    (*(uint8_t*)((uint8_t*)((((t41 + (int64_t)((int32_t)((uint32_t)((t22 & 0xfffffffc))))) + t57) - 0x1)))) = (uint8_t)((((uint64_t)(t66) ^ (uint64_t)(t65)) & 0xffffffff));
    // b45 @0x100002c0
    if ((int64_t)((t57 - 0x1)) <= (int64_t)(0x0)) {
      // b49 @0x10000300
      // b53 @0x10000340
      if ((uint32_t)(((uint64_t)(((uint32_t)(t22) >> 0x2)) & 0xffffffff)) != 0x0) {
        // b55 @0x10000360
        goto L_0x10000130;
      } else {
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bcf0;
        t0 = 0x249;
        t1 = 0x19;
        t2 = 0x10;
        t3 = 0x0;
        t4 = 0x187594;
        t5 = 0x1c;
        t6 = 0x26e;
        goto L_0x10000040;
      }
    } else {
      // b50 @0x10000310
      continue;
    }
  }
  while (true) {
L_0x100001b0:
    // b28 @0x100001b0
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t60 = (*(uint32_t*)((uint32_t*)((t58 + t59))));
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t60 >> 0x19)) & 0xffffffff;
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((((uint64_t)((t60 >> 0x19)) & 0xffffffff) | ((uint64_t)((t60 << 0x7)) & 0xffffffff)) ^ 0x2cabac28) & 0xffffffff;
    // b37 @0x10000240
    (*(uint32_t*)((uint32_t*)((t58 + t59)))) = (uint32_t)((((((uint64_t)((t60 >> 0x19)) & 0xffffffff) | ((uint64_t)((t60 << 0x7)) & 0xffffffff)) ^ 0x2cabac28) & 0xffffffff));
    // b40 @0x10000270
    _cse18 = __entry_x25 + 0xc8;
    t67 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t67 - 0x1;
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t58 + 0x4;
    // b46 @0x100002d0
    if ((t67 - 0x1) != 0x0) {
      // b51 @0x10000320
      // b54 @0x10000350
      continue;
    } else {
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bcf0;
      t0 = ((((uint64_t)((t60 >> 0x19)) & 0xffffffff) | ((uint64_t)((t60 << 0x7)) & 0xffffffff)) ^ 0x2cabac28) & 0xffffffff;
      t1 = 0x0;
      t2 = 0x3;
      t3 = 0x4;
      t4 = 0x19;
      t5 = 0x18;
      t6 = 0x292;
      goto L_0x10000040;
    }
  }
L_0x100000a0:
  // b11 @0x100000a0
  t7 = 0x1e5;
  t8 = 0x18cf34;
L_0x100000d0:
  // b14 @0x100000d0
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t40 = (*(uint8_t*)((uint8_t*)((t38 + t39))));
  // b18 @0x10000110
  // b22 @0x10000150
  (*(uint8_t*)((uint8_t*)((t38 + t39)))) = (uint8_t)((((uint64_t)(t40) ^ 0x5a) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bae0;
  // b26 @0x10000190
  _cse19 = __entry_x25 + 0xf0;
  t43 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38;
  _cse21 = t40;
  _cse20 = _cse21 ^ 0x5a;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse20 & 0xffffffff;
  _cse22 = __entry_x25 + 0xd8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t44;
  _cse24 = __entry_x25 + 0xe8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t45;
  _cse26 = __entry_x25 + 0xf8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t43 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t43 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t43 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t43 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t43 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t43 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t43 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t43 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t43 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t43 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t43 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t43;
  t55 = sub_16e25c(__entry_x27, _cse20, t7, t38, 0x19, 0x2a4, 0x18, t8);
  _cse27 = t46 + 0x10;
  t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %388 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%386)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000180:
    // b25 @0x10000180
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b29 @0x100001c0
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t62 = (*(uint8_t*)((uint8_t*)((t61 + (int64_t)((int32_t)((uint32_t)(t42)))))));
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t64 = (*(uint8_t*)((uint8_t*)((t61 + t63))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t64;
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(t64) ^ (uint64_t)(t62)) & 0xffffffff;
    // b35 @0x10000220
    (*(uint8_t*)((uint8_t*)((t61 + t63)))) = (uint8_t)((((uint64_t)(t64) ^ (uint64_t)(t62)) & 0xffffffff));
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63 - 0x1;
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t42 - 0x1;
    // b44 @0x100002b0
    if ((int64_t)((t63 - 0x1)) <= (int64_t)(0x0)) {
      // b47 @0x100002e0
      t7 = t42 - 0x1;
      t8 = 0x2;
      goto L_0x100000d0;
    } else {
      // b48 @0x100002f0
      continue;
    }
  }
}
