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
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22;
  uint8_t t36;
  uint32_t _cse9;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0xc0;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t3))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x8)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x18)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x28)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x38)))) = t7;
  _cse1 = __entry_x25 + 0xc8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x48)))) = t8;
  _cse3 = __entry_x25 + 0xd8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x58)))) = t9;
  _cse5 = __entry_x25 + 0xe8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x68)))) = t10;
  _cse7 = __entry_x25 + 0xf8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x78)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t3;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t17 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = (uint32_t)(t17);
  (*(uint32_t*)((uint32_t*)((t16 - 0x4)))) = _cse9;
  (*(uint32_t*)((uint32_t*)((t16 - 0x8)))) = _cse9;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x0;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t17;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t18 == 0x0) {
    // b6 @0x10000050
    t0 = 0x13;
L_0x10000070:
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint32_t*)((uint32_t*)((t16 - 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6170;
    // b10 @0x10000090
    t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x447a4, 0x17a1f4, 0x21b, t0, 0xc0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t20;
    // b12 @0x100000b0
    t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t22 = (*(uint64_t*)((uint64_t*)((t20 + t21))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t22;
    // b15 @0x100000e0
    t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t23 & 0xff;
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t21 | t23;
    goto L_0x10000120;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t19 = (*(uint64_t*)((uint64_t*)((t18 + t17))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t19;
  // b9 @0x10000080
  // b11 @0x100000a0
  if (t19 == 0x0) {
    goto L_0x100000d0;
  }
  // b13 @0x100000c0
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1000;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a57d0;
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a57d0;
  t25 = sub_161474(__entry_x28, __entry_x27, 0x5b, 0x19, t17, 0x1, 0x0, 0x206);
  if (t25 == 0x0) {
    // b23 @0x10000160
    _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t26 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %222 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%220)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b24 @0x10000170
  t27 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t25;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %230 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%228)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
  // b14 @0x100000d0
  t0 = 0x1c;
  goto L_0x10000070;
L_0x10000120:
  // b19 @0x10000120
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if ((uint32_t)(t24) != 0x0) {
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8;
  }
  // b21 @0x10000140
  // b25 @0x10000180
  if ((uint32_t)((t23 & 0xff)) == 0x0) {
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  }
  // b26 @0x10000190
  // b28 @0x100001b0
  if (t22 == 0x0) {
    // b29 @0x100001c0
    // b31 @0x100001e0
    t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t28 & 0xff;
    // b33 @0x10000200
    if ((uint32_t)((t28 & 0xff)) == 0x0) {
      // b37 @0x10000240
      t1 = 0x1b;
      t2 = 0x0;
      goto L_0x100001f0;
    }
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6250;
    // b40 @0x10000270
    t33 = sub_16e2dc(__entry_x26, __entry_x27, 0x447bc, t28 & 0xffffffff, 0x0, t28 & 0xff, 0x1b, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t33;
    // b45 @0x100002c0
    t36 = (*(uint8_t*)((uint8_t*)((t33 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t36;
    // b48 @0x100002f0
    if (t36 == 0x0) {
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a62a0;
      // b55 @0x10000360
      t42 = sub_16e2dc(__entry_x26, __entry_x27, 0x4472c, (uint64_t)(t36), 0x19, 0x187, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a62c0;
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a62c0;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t43 = sub_161474(__entry_x28, __entry_x27, 0x5f, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t43 == 0x0) {
        // b60 @0x100003b0
        _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %416 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%414)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b61 @0x100003c0
      t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t43)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t43;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %424 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%422)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000340:
      // b53 @0x10000340
      t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
      goto L_0x100001f0;
    }
    goto L_0x10000340;
  }
  // b30 @0x100001d0
  t1 = t24;
  t2 = 0x0;
L_0x100001f0:
  // b32 @0x100001f0
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  if (t29 == 0x0) {
    goto L_0x10000220;
  }
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a64f0;
  // b38 @0x10000250
  t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse12 = t30 | t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse12;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a64f0;
  t31 = sub_161474(__entry_x28, __entry_x27, 0x5d, 0x0, t30, 0x12, t1, _cse12);
  if (t31 == 0x0) {
    // b41 @0x10000280
    _cse13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse13)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse13;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %304 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%302)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b42 @0x10000290
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t31)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t31;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %312 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%310)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000220:
  // b35 @0x10000220
  // b39 @0x10000260
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  if (t32 == 0x0) {
    goto L_0x100002b0;
  }
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6530;
  // b46 @0x100002d0
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse14 = t37 | t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse14;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a6530;
  t38 = sub_161474(__entry_x28, __entry_x27, 0x5d, 0x0, t37, 0x13, t1, _cse14);
  if (t38 == 0x0) {
    // b49 @0x10000300
    _cse15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %364 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%362)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b50 @0x10000310
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t38)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t38;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %372 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%370)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002b0:
  // b44 @0x100002b0
  // b47 @0x100002e0
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b51 @0x10000320
  // b54 @0x10000350
  if (0x5 > (uint32_t)(((t39 - 0x1) & 0xff))) {
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  }
  // b56 @0x10000370
  // b59 @0x100003a0
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t44 & 0xff;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a65a0;
  // b62 @0x100003d0
  t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x44774, t44 & 0xffffffff, 0xff, t44 & 0xff, 0x18, t2);
  // b63 @0x100003e0
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint32_t*)((uint32_t*)((t47 + t48)))) = (uint32_t)(t49);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a65d0;
  // b64 @0x100003f0
  _cse16 = __entry_x25 + 0xf0;
  t50 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47;
  _cse17 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51;
  _cse19 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t52;
  _cse21 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t50 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t50 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t50 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t50 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t50 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t50 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t50 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t50 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t50 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t50 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t50 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t62 = sub_16e25c(__entry_x27, t49, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x283, t48, 0x0);
  _cse22 = t53 + 0x10;
  t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %525 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%523)), const:i64(0x3)), const:i64(0x63000000))");
}
