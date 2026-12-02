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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t21, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t44, t46, t47, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint8_t t20, t22, t43, t45;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0x80;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint8_t*)((uint8_t*)((t18 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t22 = (*(uint8_t*)((uint8_t*)((t21 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t22;
  // b2 @0x10000010
  // b3 @0x10000020
  // b4 @0x10000030
  if (0x1a > (uint32_t)(((uint64_t)(t20) - 0x41))) {
    // b6 @0x10000050
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t20) + 0x20;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t22) - 0x41;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t22) + 0x20;
  // b9 @0x10000080
  if (0x1a > (uint32_t)(((uint64_t)(t22) - 0x41))) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t22) + 0x20;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t23 & 0xff;
  // b13 @0x100000c0
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t24 & 0xff;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xffffffffffffffff;
  // b15 @0x100000e0
  if ((uint32_t)((t24 & 0xff)) > (uint32_t)((t23 & 0xff))) {
    goto L_0x10000100;
  }
  // b16 @0x100000f0
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t18 + 0x1;
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21 + 0x1;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t19;
L_0x10000170:
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t19 | 0x1;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
  if ((uint32_t)(t40) <= (uint32_t)(t41)) {
    // b25 @0x10000180
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t19;
    // b28 @0x100001b0
    if ((uint32_t)(t40) != 0x0) {
      // b29 @0x100001c0
      // b31 @0x100001e0
      t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t43 = (*(uint8_t*)((uint8_t*)((t42 + t19))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t43;
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t45 = (*(uint8_t*)((uint8_t*)((t44 + t19))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t45;
      // b32 @0x100001f0
      // b33 @0x10000200
      goto L_0x10000210;
    }
    // b30 @0x100001d0
    t0 = 0x221;
    t1 = 0x13;
    t2 = 0x0;
    t3 = 0x179d00;
    t4 = 0x1;
    goto L_0x10000120;
L_0x10000100:
    // b17 @0x10000100
    t0 = t19;
    t1 = t24 & 0xffffffff;
    t2 = 0xff;
    t3 = 0x1b;
    t4 = 0xffffffffffffffff;
L_0x10000120:
    // b19 @0x10000120
    t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017910;
    // b21 @0x10000140
    _cse9 = __entry_x25 + 0xf0;
    t26 = (*(uint64_t*)((uint64_t*)(_cse9)));
    _cse10 = __entry_x25 + 0xc8;
    t27 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19 | t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0xffffffffffffffff;
    _cse11 = __entry_x25 + 0xe8;
    t28 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t28;
    _cse13 = __entry_x25 + 0xf8;
    t29 = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t29;
    t30 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t26)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t30;
    t31 = (*(uint64_t*)((uint64_t*)((t26 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t31;
    t32 = (*(uint64_t*)((uint64_t*)((t26 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t32;
    t33 = (*(uint64_t*)((uint64_t*)((t26 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t33;
    t34 = (*(uint64_t*)((uint64_t*)((t26 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((t26 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t26 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t26 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t26 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t26 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t37;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t26;
    t38 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t25, t4);
    _cse14 = t29 + 0x10;
    t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %288 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%286)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
    // b34 @0x10000210
    if (0x1a > (uint32_t)(((uint64_t)(t43) - 0x41))) {
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t43) + 0x20;
    }
    // b35 @0x10000220
    // b37 @0x10000240
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(t45) + 0x20;
    // b39 @0x10000260
    if (0x1a > (uint32_t)(((uint64_t)(t45) - 0x41))) {
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(t45) + 0x20;
    }
    // b40 @0x10000270
    // b42 @0x10000290
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t46 & 0xff;
    // b43 @0x100002a0
    _cse15 = __entry_x25 + 0x18;
    t47 = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t47 & 0xff;
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t42 + 0x1;
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t44 + 0x1;
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xffffffffffffffff;
    if ((uint32_t)((t46 & 0xff)) < (uint32_t)((t47 & 0xff))) {
      // b47 @0x100002e0
      t0 = 0x3;
      t1 = 0x2;
      t2 = 0x0;
      t3 = 0x221;
      t4 = 0xffffffffffffffff;
      goto L_0x10000120;
    } else {
      // b48 @0x100002f0
      goto L_0x10000170;
    }
  }
  // b26 @0x10000190
  t0 = t41;
  t1 = t40;
  t2 = 0x1a;
  t3 = 0x0;
  t4 = 0x1;
  goto L_0x10000120;
}
