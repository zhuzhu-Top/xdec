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
  uint64_t t12, t13, t14, t15, t20, t25, t31, t32, t33, t34, t35, t37;
  uint64_t t38, t39, t40, t41, t42, t44, t45, t46, t47, t48, t49, t51;
  uint64_t t52, t53, t54, t55, t56, t58, t59, t60, t61, t62, t63, t64;
  uint64_t t65, t66, t67, t68, t69, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse12, _cse14, _cse15, _cse17, _cse21, _cse22, _cse23;
  uint8_t t16, t17, t18, t19;
  uint32_t t21, t22, t23, t24, t26, t27, t28, t29, t30, t36, t43, t50;
  uint32_t t57, _cse10, _cse11, _cse13, _cse16, _cse18, _cse19, _cse20;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0x1c0;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffe40);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b3 @0x10000020
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  while (true) {
    // b4 @0x10000030
    t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t16 = (*(uint8_t*)((uint8_t*)(((t13 + 0x1c) + t15))));
    // b5 @0x10000040
    // b6 @0x10000050
    t17 = (*(uint8_t*)((uint8_t*)((((t13 + 0x1c) + t15) + 0x1))));
    // b7 @0x10000060
    // b8 @0x10000070
    t18 = (*(uint8_t*)((uint8_t*)((((t13 + 0x1c) + t15) + 0x2))));
    // b9 @0x10000080
    // b10 @0x10000090
    t19 = (*(uint8_t*)((uint8_t*)((((t13 + 0x1c) + t15) + 0x3))));
    // b11 @0x100000a0
    // b12 @0x100000b0
    // b13 @0x100000c0
    (*(uint32_t*)((uint32_t*)(((t14 - 0x140) + t15)))) = (uint32_t)(((((uint64_t)(((uint32_t)(t18) << 0x8)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t17) << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t16) << 0x18)) & 0xffffffff))) | (uint64_t)(t19)));
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t15 + 0x4;
    // b15 @0x100000e0
    if ((t15 + 0x4) == 0x40) {
      // b16 @0x100000f0
      // b18 @0x10000110
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
      goto L_0x10000120;
    } else {
      // b17 @0x10000100
      continue;
    }
  }
  while (true) {
L_0x10000120:
    // b19 @0x10000120
    t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b20 @0x10000130
    _cse9 = (t14 - 0x140) + t20;
    t21 = (*(uint32_t*)((uint32_t*)((_cse9 + 0x34))));
    t22 = (*(uint32_t*)((uint32_t*)((_cse9 + 0x20))));
    // b21 @0x10000140
    t23 = (*(uint32_t*)((uint32_t*)((((t14 - 0x140) + t20) + 0x8))));
    // b22 @0x10000150
    t24 = (*(uint32_t*)((uint32_t*)(((t14 - 0x140) + t20))));
    // b23 @0x10000160
    // b24 @0x10000170
    // b25 @0x10000180
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t20 + 0x4;
    // b27 @0x100001a0
    _cse10 = (uint32_t)((((((((uint64_t)(t22) ^ (uint64_t)(t21)) & 0xffffffff) ^ (uint64_t)(t23)) & 0xffffffff) ^ (uint64_t)(t24)) & 0xffffffff));
    (*(uint32_t*)((uint32_t*)((((t14 - 0x140) + t20) + 0x40)))) = (uint32_t)((((uint64_t)((_cse10 << 0x1)) & 0xffffffff) | ((uint64_t)((_cse10 >> 0x1f)) & 0xffffffff)));
    // b28 @0x100001b0
    if ((t20 + 0x4) == 0x100) {
      // b29 @0x100001c0
      // b31 @0x100001e0
      t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t26 = (*(uint32_t*)((uint32_t*)((t13 + t25))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t26;
      // b32 @0x100001f0
      t27 = (*(uint32_t*)((uint32_t*)((t13 + 0x4))));
      t28 = (*(uint32_t*)((uint32_t*)((t13 + 0x8))));
      // b33 @0x10000200
      t29 = (*(uint32_t*)((uint32_t*)((t13 + 0xc))));
      t30 = (*(uint32_t*)((uint32_t*)((t13 + 0x10))));
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
      // b35 @0x10000220
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t25 | (uint64_t)(t30);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t25 | (uint64_t)(t29);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t25 | (uint64_t)(t28);
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t25 | (uint64_t)(t27);
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t25 | (uint64_t)(t26);
      goto L_0x10000260;
    } else {
      // b30 @0x100001d0
      continue;
    }
  }
  while (true) {
L_0x10000260:
    // b39 @0x10000260
    t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t25 | t31;
    t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25 | t32;
    t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    // b40 @0x10000270
    // b41 @0x10000280
    // b42 @0x10000290
    t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    // b43 @0x100002a0
    // b44 @0x100002b0
    // b45 @0x100002c0
    t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    t36 = (*(uint32_t*)((uint32_t*)(((t14 - 0x140) + t35))));
    // b46 @0x100002d0
    // b47 @0x100002e0
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((((((uint64_t)(((uint32_t)(t31) << 0x5)) & 0xffffffff) | ((uint64_t)(((uint32_t)((t25 | t31)) >> 0x1b)) & 0xffffffff)) + t37) + ((((t25 | t33) & 0xffffffff) & (~t34 & 0xffffffff)) | (((t25 | t32) & 0xffffffff) & t34))) + (uint64_t)(t36)) + 0x5a827999;
    // b49 @0x10000300
    // b50 @0x10000310
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t35 + 0x4;
    // b52 @0x10000330
    _cse11 = (uint32_t)(t34);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)((_cse11 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse11 >> 0x2)) & 0xffffffff);
    // b53 @0x10000340
    _cse12 = t25 | t33;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = _cse12 | t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t25 | _cse12;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t25 | (t25 | t32);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t25 | (t25 | t31);
    // b54 @0x10000350
    if ((t35 + 0x4) == 0x50) {
      // b55 @0x10000360
      // b57 @0x10000380
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = 0x0;
      // b59 @0x100003a0
      goto L_0x100003b0;
    } else {
      // b56 @0x10000370
      continue;
    }
  }
  while (true) {
L_0x100003b0:
    // b60 @0x100003b0
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t25 | t38;
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t25 | t39;
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    // b61 @0x100003c0
    // b62 @0x100003d0
    // b63 @0x100003e0
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    // b64 @0x100003f0
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    t43 = (*(uint32_t*)((uint32_t*)(((t14 - 0xf0) + t42))));
    // b65 @0x10000400
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((((((uint64_t)(((uint32_t)(t38) << 0x5)) & 0xffffffff) | ((uint64_t)(((uint32_t)((t25 | t38)) >> 0x1b)) & 0xffffffff)) + (((((t25 | t39) ^ t41) & 0xffffffff) ^ (t25 | t40)) & 0xffffffff)) + t44) + (uint64_t)(t43)) + 0x6ed9eba1;
    // b67 @0x10000420
    // b68 @0x10000430
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t42 + 0x4;
    // b70 @0x10000450
    _cse13 = (uint32_t)(t41);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)((_cse13 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse13 >> 0x2)) & 0xffffffff);
    // b71 @0x10000460
    _cse14 = t25 | t40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = _cse14 | t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t25 | _cse14;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25 | (t25 | t39);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t25 | (t25 | t38);
    // b72 @0x10000470
    if ((t42 + 0x4) == 0x50) {
      // b73 @0x10000480
      // b75 @0x100004a0
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = 0x0;
      // b77 @0x100004c0
      goto L_0x100004d0;
    } else {
      // b74 @0x10000490
      continue;
    }
  }
  while (true) {
L_0x100004d0:
    // b78 @0x100004d0
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t25 | t45;
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25 | t46;
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    // b79 @0x100004e0
    // b80 @0x100004f0
    // b81 @0x10000500
    // b82 @0x10000510
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    // b83 @0x10000520
    // b84 @0x10000530
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    t50 = (*(uint32_t*)((uint32_t*)(((t14 - 0xa0) + t49))));
    // b85 @0x10000540
    // b86 @0x10000550
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    // b87 @0x10000560
    _cse15 = t25 | t46;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((((((uint64_t)(((uint32_t)(t45) << 0x5)) & 0xffffffff) | ((uint64_t)(((uint32_t)((t25 | t45)) >> 0x1b)) & 0xffffffff)) + t51) + ((((t47 | _cse15) & 0xffffffff) & t48) | ((t47 & 0xffffffff) & _cse15))) + (uint64_t)(t50)) + 0xffffffff8f1bbcdc;
    // b88 @0x10000570
    // b89 @0x10000580
    // b90 @0x10000590
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t49 + 0x4;
    // b91 @0x100005a0
    _cse16 = (uint32_t)(t48);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)((_cse16 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse16 >> 0x2)) & 0xffffffff);
    // b92 @0x100005b0
    _cse17 = t25 | t47;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = _cse17 | t25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t25 | _cse17;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t25 | (t25 | t46);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t25 | (t25 | t45);
    // b93 @0x100005c0
    if ((t49 + 0x4) == 0x50) {
      // b94 @0x100005d0
      // b96 @0x100005f0
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
      // b98 @0x10000610
      goto L_0x10000620;
    } else {
      // b95 @0x100005e0
      continue;
    }
  }
  while (true) {
L_0x10000620:
    // b99 @0x10000620
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    // b100 @0x10000630
    // b101 @0x10000640
    // b102 @0x10000650
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    // b103 @0x10000660
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    t57 = (*(uint32_t*)((uint32_t*)(((t14 - 0x50) + t56))));
    // b104 @0x10000670
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    // b105 @0x10000680
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((((((uint64_t)(((uint32_t)(t52) << 0x5)) & 0xffffffff) | ((uint64_t)(((uint32_t)((t25 | t52)) >> 0x1b)) & 0xffffffff)) + (((((t25 | t53) ^ t55) & 0xffffffff) ^ (t25 | t54)) & 0xffffffff)) + t58) + (uint64_t)(t57)) + 0xffffffffca62c1d6;
    // b106 @0x10000690
    // b107 @0x100006a0
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t56 + 0x4;
    // b109 @0x100006c0
    _cse18 = (uint32_t)(t55);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)((_cse18 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse18 >> 0x2)) & 0xffffffff);
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t25 | (t25 | t54);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25 | (t25 | t53);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t25 | (t25 | t52);
    // b111 @0x100006e0
    if ((t56 + 0x4) == 0x50) {
      goto L_0x100006f0;
    } else {
      // b113 @0x10000700
      continue;
    }
  }
L_0x100006f0:
  // b112 @0x100006f0
  // b114 @0x10000710
  // b115 @0x10000720
  (*(uint32_t*)((uint32_t*)((t13 + t25)))) = (uint32_t)(((((((((uint64_t)(((uint32_t)(t52) << 0x5)) & 0xffffffff) | ((uint64_t)(((uint32_t)((t25 | t52)) >> 0x1b)) & 0xffffffff)) + (((((t25 | t53) ^ t55) & 0xffffffff) ^ (t25 | t54)) & 0xffffffff)) + t58) + (uint64_t)(t57)) + 0xffffffffca62c1d6) + (uint64_t)(t26)));
  // b116 @0x10000730
  // b117 @0x10000740
  (*(uint32_t*)((uint32_t*)((t13 + 0x4)))) = (uint32_t)(((t25 | t52) + (uint64_t)(t27)));
  // b118 @0x10000750
  // b119 @0x10000760
  _cse19 = (uint32_t)(t55);
  (*(uint32_t*)((uint32_t*)((t13 + 0x8)))) = (uint32_t)(((((uint64_t)((_cse19 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse19 >> 0x2)) & 0xffffffff)) + (uint64_t)(t28)));
  // b120 @0x10000770
  // b121 @0x10000780
  (*(uint32_t*)((uint32_t*)((t13 + 0xc)))) = (uint32_t)(((t25 | t53) + (uint64_t)(t29)));
  // b122 @0x10000790
  // b123 @0x100007a0
  (*(uint32_t*)((uint32_t*)((t13 + 0x10)))) = (uint32_t)((((t25 | t54) | t25) + (uint64_t)(t30)));
  (*(uint32_t*)((uint32_t*)((t13 + 0x5c)))) = (uint32_t)(t25);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008d30;
  // b124 @0x100007b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = ((t25 | t54) | t25) + (uint64_t)(t30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (t25 | t53) + (uint64_t)(t29);
  _cse20 = (uint32_t)(t55);
  _cse21 = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (((uint64_t)((_cse20 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse20 >> 0x2)) & 0xffffffff)) + _cse21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse22 = __entry_x25 + 0xf8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t14 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t14 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t14 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t14 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t14 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t14 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t14 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t14 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t67;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t14;
  t68 = sub_16e25c(__entry_x27, 0x18, t25, 0x249, 0x10, t13, t13, 0x19);
  _cse23 = t59 + 0x10;
  t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1547 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1545)), const:i64(0x3)), const:i64(0x63000000))");
}
