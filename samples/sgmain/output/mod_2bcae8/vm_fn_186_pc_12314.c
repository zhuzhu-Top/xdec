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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t48, t49, t57, t58, t59, t60, t61, t62, t65;
  uint64_t t66, t67, t68, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21;
  uint32_t t23, t56;
  uint8_t t40, t41, t42, t43, t44, t45, t46, t47, t50, t51, t52, t53;
  uint8_t t54, t55, t63, t64;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0x120;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffee0);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x0;
  // b2 @0x10000010
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t18 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t19 | t20;
  // b7 @0x10000060
  t23 = (*(uint32_t*)((uint32_t*)((t18 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t23;
  // b9 @0x10000080
  if (0x8 > (int32_t)(t23)) {
    // b11 @0x100000a0
    t0 = t23;
    t1 = 0x19;
    t2 = 0x185;
    t3 = 0x8;
    t4 = 0x19;
    goto L_0x10000050;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  t39 = (*(uint64_t*)((uint64_t*)((t18 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t39;
  // b13 @0x100000c0
  t40 = (*(uint8_t*)((uint8_t*)((t39 + 0x1))));
  // b14 @0x100000d0
  t41 = (*(uint8_t*)((uint8_t*)((t39 + t19))));
  // b15 @0x100000e0
  t42 = (*(uint8_t*)((uint8_t*)((t39 + 0x3))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t42;
  // b16 @0x100000f0
  t43 = (*(uint8_t*)((uint8_t*)((t39 + 0x2))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t43;
  // b17 @0x10000100
  // b18 @0x10000110
  // b19 @0x10000120
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t42) << 0x8)) & 0xffffffff) | (uint64_t)(t43))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t40) << 0x8)) & 0xffffffff) | (uint64_t)(t41));
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x7063796d;
  // b22 @0x10000150
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t42) << 0x8)) & 0xffffffff) | (uint64_t)(t43))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t40) << 0x8)) & 0xffffffff) | (uint64_t)(t41)))) == 0x7063796d) {
    // b23 @0x10000160
    // b25 @0x10000180
    // b26 @0x10000190
    _cse9 = (int64_t)((int32_t)(t23)) + t39;
    t44 = (*(uint8_t*)((uint8_t*)((_cse9 - 0x3))));
    t45 = (*(uint8_t*)((uint8_t*)((_cse9 - 0x4))));
    t46 = (*(uint8_t*)((uint8_t*)((_cse9 - 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t46;
    // b27 @0x100001a0
    t47 = (*(uint8_t*)((uint8_t*)((((int64_t)((int32_t)(t23)) + t39) - 0x2))));
    // b28 @0x100001b0
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)(t46) << 0x8)) & 0xffffffff;
    // b30 @0x100001d0
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t46) << 0x8)) & 0xffffffff) | (uint64_t)(t47))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t45));
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x726f7670;
    // b33 @0x10000200
    if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t46) << 0x8)) & 0xffffffff) | (uint64_t)(t47))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t45)))) == 0x726f7670) {
      // b34 @0x10000210
      // b36 @0x10000230
      // b37 @0x10000240
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t48 - 0x10)))) = t39 + 0x2;
      // b38 @0x10000250
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((t48 - 0x18)))) = t39 + 0x3;
      // b40 @0x10000270
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((t48 - 0x40)))) = t39 + 0x4;
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t19;
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x4;
      // b44 @0x100002b0
      // b45 @0x100002c0
      // b46 @0x100002d0
      (*(uint32_t*)((uint32_t*)((t48 - 0x8)))) = 0x6568;
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((t48 - 0x20)))) = 0x24;
      // b48 @0x100002f0
      // b49 @0x10000300
      (*(uint32_t*)((uint32_t*)((t48 - 0x48)))) = 0x1;
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((t48 - 0x60)))) = 0x1c;
      // b51 @0x10000320
      (*(uint32_t*)((uint32_t*)((t48 - 0x44)))) = (uint32_t)(t19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t19;
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t19;
      (*(uint64_t*)((uint64_t*)((t48 - 0x50)))) = 0x0;
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19;
      // b54 @0x10000350
      (*(uint32_t*)((uint32_t*)((t48 - 0x4)))) = 0x757a;
      (*(uint64_t*)((uint64_t*)((t48 - 0x68)))) = t18;
      (*(uint64_t*)((uint64_t*)((t48 - 0x58)))) = t19 | t20;
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((t48 - 0x28)))) = t39;
      // b56 @0x10000370
      goto L_0x10000380;
    }
    // b35 @0x10000220
    t0 = 0x1a;
    t1 = 0x207;
    t2 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t46) << 0x8)) & 0xffffffff) | (uint64_t)(t47))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t44) << 0x8)) & 0xffffffff) | (uint64_t)(t45));
    t3 = 0x1a;
    t4 = 0x1a;
    goto L_0x10000050;
  }
  // b24 @0x10000170
  t0 = 0x1b;
  t1 = 0x207;
  t2 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t42) << 0x8)) & 0xffffffff) | (uint64_t)(t43))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t40) << 0x8)) & 0xffffffff) | (uint64_t)(t41));
  t3 = 0x1b;
  t4 = 0x1a;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x5;
  t1 = 0x193;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x180ec0;
L_0x10000050:
  // b6 @0x10000050
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62031b00;
  // b8 @0x10000070
  _cse10 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse12 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse14 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse16 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t24 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t24 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t24 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  t37 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t22, t4);
  _cse17 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %194 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%192)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000380:
    // b57 @0x10000380
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)((uint32_t)(t49)) & 0xffffffff;
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t39 + ((uint64_t)((uint32_t)(t49)) & 0xffffffff);
    // b59 @0x100003a0
    t50 = (*(uint8_t*)((uint8_t*)(((t39 + ((uint64_t)((uint32_t)(t49)) & 0xffffffff)) + 0x1))));
    // b60 @0x100003b0
    t51 = (*(uint8_t*)((uint8_t*)((t39 + ((uint64_t)((uint32_t)(t49)) & 0xffffffff)))));
    // b61 @0x100003c0
    // b62 @0x100003d0
    // b63 @0x100003e0
    if ((uint32_t)((((uint64_t)(((uint32_t)(t50) << 0x8)) & 0xffffffff) | (uint64_t)(t51))) == 0x757a) {
      // b64 @0x100003f0
      // b66 @0x10000410
      t52 = (*(uint8_t*)((uint8_t*)(((t39 + ((uint64_t)((uint32_t)(t49)) & 0xffffffff)) + 0x6))));
      // b68 @0x10000430
      t54 = (*(uint8_t*)((uint8_t*)(((t39 + ((uint64_t)((uint32_t)(t49)) & 0xffffffff)) + 0x5))));
      // b70 @0x10000450
      // b72 @0x10000470
      // b74 @0x10000490
      t56 = (*(uint32_t*)((uint32_t*)((t48 - 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t56;
      // b76 @0x100004b0
      if ((uint32_t)((((uint64_t)(((uint32_t)(t52) << 0x8)) & 0xffffffff) | (uint64_t)(t54))) == t56) {
        // b78 @0x100004d0
        // b82 @0x10000510
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t19;
        // b85 @0x10000540
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t48 - 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t19;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62031470;
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62031470;
        t58 = sub_161474(__entry_x28, __entry_x27, 0x23, 0x17caec, 0x0, 0x1e, t19, t19);
        if (t58 == 0x0) {
          // b93 @0x100005c0
          _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %864 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%862)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b94 @0x100005d0
        t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t58)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t58;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %872 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%870)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b79 @0x100004e0
      goto L_0x10000420;
    } else {
      // b65 @0x10000400
L_0x10000420:
      // b67 @0x10000420
      t53 = (*(uint8_t*)((uint8_t*)(((t39 + ((uint64_t)((uint32_t)(t49)) & 0xffffffff)) + 0x1))));
      // b69 @0x10000440
      t55 = (*(uint8_t*)((uint8_t*)(((t39 + ((uint64_t)((uint32_t)(t49)) & 0xffffffff)) + t19))));
      // b71 @0x10000460
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)(((uint32_t)(t53) << 0x8)) & 0xffffffff) | (uint64_t)(t55);
      // b75 @0x100004a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x676b;
      // b77 @0x100004c0
      if ((uint32_t)((((uint64_t)(((uint32_t)(t53) << 0x8)) & 0xffffffff) | (uint64_t)(t55))) == 0x676b) {
        // b80 @0x100004f0
        // b83 @0x10000520
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t19 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        // b86 @0x10000550
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t19 | t49;
        if ((uint32_t)(t49) < t23) {
          // b89 @0x10000580
          // b95 @0x100005e0
          // b97 @0x10000600
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)(t23) & 0xffffffff) - ((uint64_t)((uint32_t)(t49)) & 0xffffffff);
          // b99 @0x10000620
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t19 | (t39 + ((uint64_t)((uint32_t)(t49)) & 0xffffffff));
          // b101 @0x10000640
          goto L_0x10000670;
        } else {
          // b90 @0x10000590
          t4 = t49;
L_0x100005f0:
          // b96 @0x100005f0
          t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t61 & 0xff;
          // b98 @0x10000610
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t19;
          // b100 @0x10000630
          if ((uint32_t)((t61 & 0xff)) != 0x0) {
            // b102 @0x10000650
            // b105 @0x10000680
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t19;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x24;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620307e0;
            // b107 @0x100006a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t19;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620307e0;
            t65 = sub_161474(__entry_x28, __entry_x27, 0x23, 0x0, t19, t19, t19, t19);
            if (t65 == 0x0) {
              // b109 @0x100006c0
              _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
              t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
              __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %998 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%996)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b110 @0x100006d0
            t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t65)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t65;
            __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1006 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1004)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b103 @0x10000660
          goto L_0x10000530;
        }
      }
      // b81 @0x10000500
      t4 = 0x1a;
L_0x10000530:
      // b84 @0x10000530
      _cse20 = __entry_x25 + 0xe0;
      t57 = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t57 + 0x1;
      // b87 @0x10000560
      if (t23 <= (uint32_t)((t57 + 0x1))) {
        // b91 @0x100005a0
        t0 = 0x1;
        t1 = 0x1c;
        t2 = 0x179d00;
        t3 = 0x1791d8;
        goto L_0x10000050;
      } else {
        // b92 @0x100005b0
        continue;
      }
    }
L_0x10000670:
    // b104 @0x10000670
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t63 = (*(uint8_t*)((uint8_t*)((t62 + 0x1))));
    // b106 @0x10000690
    t64 = (*(uint8_t*)((uint8_t*)((t62 + t19))));
    // b108 @0x100006b0
    // b111 @0x100006e0
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x7364;
    // b113 @0x10000700
    if ((uint32_t)((((uint64_t)(((uint32_t)(t63) << 0x8)) & 0xffffffff) | (uint64_t)(t64))) == 0x7364) {
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = 0x1;
    }
    // b114 @0x10000710
    // b116 @0x10000730
    _cse21 = __entry_x25 + 0xd0;
    t68 = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t68 - 0x1;
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t62 + 0x1;
    // b118 @0x10000750
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t19 | (uint64_t)(t23);
    // b119 @0x10000760
    if ((t68 - 0x1) == 0x0) {
      // b120 @0x10000770
      t4 = 0x221;
      goto L_0x100005f0;
    } else {
      // b121 @0x10000780
      goto L_0x10000670;
    }
  }
}
