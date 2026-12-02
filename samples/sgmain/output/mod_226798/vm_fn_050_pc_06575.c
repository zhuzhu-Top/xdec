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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t23, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t41, t42, t44, t48, t50, t51, t52, t53, t54, t55;
  uint64_t t56, t57, t58, t59, t60, t61, t62, t67, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse13, _cse12, _cse11, _cse10, _cse9, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29;
  uint32_t t22, t24, t40, t43;
  uint8_t t45, t46, t47, t49, t63, t64, t65, t66;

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
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20 | t21;
  // b2 @0x10000010
  t22 = (*(uint32_t*)((uint32_t*)((t21 + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xfffffffffffffffd;
  // b4 @0x10000030
  if (0x1 > (int32_t)(t22)) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t24 = (*(uint32_t*)((uint32_t*)((t23 + t20))));
  // b9 @0x10000080
  // b10 @0x10000090
  // b11 @0x100000a0
  // b12 @0x100000b0
  // b13 @0x100000c0
  // b14 @0x100000d0
  // b15 @0x100000e0
  // b16 @0x100000f0
  // b17 @0x10000100
  // b18 @0x10000110
  t40 = (*(uint32_t*)((uint32_t*)(((t20 | t21) + t20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40;
  // b19 @0x10000120
  // b20 @0x10000130
  // b21 @0x10000140
  // b22 @0x10000150
  t41 = (*(uint64_t*)((uint64_t*)(((t20 | t21) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41;
  // b23 @0x10000160
  // b24 @0x10000170
  _cse13 = (int64_t)((int32_t)(t24)) * 0x1001;
  _cse12 = ((((uint64_t)(((uint32_t)(_cse13) >> 0x16)) & 0xffffffff) ^ _cse13) & 0xffffffff) * 0x11;
  _cse11 = ((((uint64_t)(((uint32_t)(_cse12) >> 0x9)) & 0xffffffff) ^ _cse12) & 0xffffffff) * 0x401;
  _cse10 = ((((uint64_t)(((uint32_t)(_cse11) >> 0x2)) & 0xffffffff) ^ _cse11) & 0xffffffff) * 0x81;
  _cse9 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse10) >> 0xc)) & 0xffffffff) ^ _cse10) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse9 - ((uint64_t)(((uint32_t)(_cse9) / t40)) * (uint64_t)(t40));
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8;
  goto L_0x10000190;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019f70;
  t0 = t22;
  t1 = 0x249;
  t2 = 0x1c;
  t3 = 0x206;
  t4 = 0x1;
  t5 = 0xe0;
  t6 = 0x1c;
L_0x10000070:
  // b8 @0x10000070
  _cse14 = __entry_x25 + 0xf0;
  t25 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26;
  _cse17 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
  _cse19 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t28;
  _cse21 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t25 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  t38 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse22 = t29 + 0x10;
  t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %195 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%193)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000190:
    // b26 @0x10000190
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)((uint32_t)(t42))) * 0x18;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t41 + ((int64_t)((int32_t)((uint32_t)(t42))) * 0x18);
    // b29 @0x100001c0
    t43 = (*(uint32_t*)((uint32_t*)(((t41 + ((int64_t)((int32_t)((uint32_t)(t42))) * 0x18)) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t43;
    // b30 @0x100001d0
    if (t43 == 0x1) {
      // b31 @0x100001e0
      // b33 @0x10000200
      t44 = (*(uint64_t*)((uint64_t*)((t41 + ((int64_t)((int32_t)((uint32_t)(t42))) * 0x18)))));
      // b35 @0x10000220
      t45 = (*(uint8_t*)((uint8_t*)((t44 + 0x1))));
      // b37 @0x10000240
      t46 = (*(uint8_t*)((uint8_t*)((t44 + t20))));
      // b39 @0x10000260
      t47 = (*(uint8_t*)((uint8_t*)((t44 + 0x3))));
      // b41 @0x10000280
      t49 = (*(uint8_t*)((uint8_t*)((t44 + 0x2))));
      // b43 @0x100002a0
      // b45 @0x100002c0
      // b48 @0x100002f0
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t49))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t46));
      // b52 @0x10000330
      t63 = (*(uint8_t*)((uint8_t*)((t23 + 0x1))));
      // b53 @0x10000340
      t64 = (*(uint8_t*)((uint8_t*)((t23 + t20))));
      // b54 @0x10000350
      t65 = (*(uint8_t*)((uint8_t*)((t23 + 0x3))));
      // b55 @0x10000360
      t66 = (*(uint8_t*)((uint8_t*)((t23 + 0x2))));
      // b56 @0x10000370
      // b57 @0x10000380
      // b58 @0x10000390
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t65) << 0x8)) & 0xffffffff) | (uint64_t)(t66))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff) | (uint64_t)(t64));
      // b60 @0x100003b0
      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t49))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t46)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t65) << 0x8)) & 0xffffffff) | (uint64_t)(t66))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff) | (uint64_t)(t64))))) {
        // b61 @0x100003c0
        // b63 @0x100003e0
        t67 = (*(uint64_t*)((uint64_t*)(((t41 + ((int64_t)((int32_t)((uint32_t)(t42))) * 0x18)) + 0x10))));
        // b64 @0x100003f0
        (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t20)))) = t67;
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019f70;
        t0 = t41 + ((int64_t)((int32_t)((uint32_t)(t42))) * 0x18);
        t1 = 0x18;
        t2 = 0x249;
        t3 = t20;
        t4 = 0x0;
        t5 = t67;
        t6 = 0x0;
        goto L_0x10000070;
      } else {
        // b62 @0x100003d0
        goto L_0x10000210;
      }
    } else {
      // b32 @0x100001f0
L_0x10000210:
      // b34 @0x10000210
      // b36 @0x10000230
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(((int32_t)((uint32_t)((t42 + 0x1))) / (int32_t)(t40))) * (uint64_t)(t40);
      // b40 @0x10000270
      _cse23 = __entry_x25 + 0xe8;
      t48 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t48 - 0x1;
      // b42 @0x10000290
      _cse24 = t42 + 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse24 - ((uint64_t)(((int32_t)((uint32_t)(_cse24)) / (int32_t)(t40))) * (uint64_t)(t40));
      // b44 @0x100002b0
      if ((uint32_t)((t48 - 0x1)) == 0x0) {
        // b46 @0x100002d0
        // b49 @0x10000300
        t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((t50 + t20)))) = t20;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019d60;
        // b51 @0x10000320
        _cse25 = __entry_x25 + 0xf0;
        t51 = (*(uint64_t*)((uint64_t*)(_cse25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xfffffffffffffffd;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t50;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t41;
        _cse26 = t40;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse26;
        _cse27 = t48 - 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse27;
        _cse28 = __entry_x25 + 0xf8;
        t52 = (*(uint64_t*)((uint64_t*)(_cse28)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t52;
        t53 = (*(uint64_t*)((uint64_t*)((t51 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t51)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t53;
        t54 = (*(uint64_t*)((uint64_t*)((t51 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t54;
        t55 = (*(uint64_t*)((uint64_t*)((t51 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t55;
        t56 = (*(uint64_t*)((uint64_t*)((t51 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t56;
        t57 = (*(uint64_t*)((uint64_t*)((t51 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57;
        t58 = (*(uint64_t*)((uint64_t*)((t51 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x50))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t58;
        t59 = (*(uint64_t*)((uint64_t*)((t51 + 0x68))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x60))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t59;
        t60 = (*(uint64_t*)((uint64_t*)((t51 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t51 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = t60;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t51;
        t61 = sub_16e25c(__entry_x27, 0x0, (uint64_t)(((int32_t)((uint32_t)((t42 + 0x1))) / (int32_t)(t40))) * _cse26, _cse27, 0x0, 0x3, t20, 0x0);
        _cse29 = t52 + 0x10;
        t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %661 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%659)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b47 @0x100002e0
      continue;
    }
  }
}
