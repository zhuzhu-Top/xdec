#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t59, t60, t61, t63, t64, t65, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse22, _cse21, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27;
  uint16_t t34, t35, t36, t62;
  uint32_t t54, t55, t56, t57, t58;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xb0;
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
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x38)))) = t16;
  (*(uint64_t*)((uint64_t*)((t15 + 0x30)))) = t16;
  (*(uint64_t*)((uint64_t*)((t15 + 0x28)))) = t16;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((t15 + 0x20)))) = t16;
  (*(uint64_t*)((uint64_t*)((t15 + 0x18)))) = t16;
  (*(uint64_t*)((uint64_t*)((t15 + 0x10)))) = t16;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((t15 + t16)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((t15 + 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620134c0;
  // b5 @0x10000040
  _cse9 = t16 | t15;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  t17 = sub_16e220(__entry_x27, 0x0, _cse9, t16, _cse9, 0x0, t15, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620134c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013500;
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0x70;
  t18 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t18 - 0x80;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x8)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x18)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x28)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x38)))) = t22;
  _cse11 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x48)))) = t23;
  _cse13 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x58)))) = t24;
  _cse15 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x68)))) = t25;
  _cse17 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620134c0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b7 @0x10000060
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t32 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t33 = (*(uint64_t*)((uint64_t*)((t31 + t32))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t33;
  // b8 @0x10000070
  t34 = (*(uint16_t*)((uint16_t*)((t31 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t34;
  // b9 @0x10000080
  t35 = (*(uint16_t*)((uint16_t*)((t33 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t35;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t32;
  // b11 @0x100000a0
  if ((uint32_t)(t34) >= (uint32_t)(t35)) {
    // b13 @0x100000c0
    t0 = 0x0;
    t1 = 0x17b6c0;
    goto L_0x100000e0;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  t36 = (*(uint16_t*)((uint16_t*)((t31 + 0x12))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t36;
  // b16 @0x100000f0
  t38 = (*(uint64_t*)((uint64_t*)((t33 + t32))));
  // b18 @0x10000110
  t54 = (*(uint32_t*)((uint32_t*)((t38 + (((uint64_t)(t36) & 0xffffffff) << 0x2)))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54;
  // b19 @0x10000120
  // b20 @0x10000130
  // b21 @0x10000140
  (*(uint8_t*)((uint8_t*)((t31 + 0x1e)))) = (uint8_t)(((uint64_t)((t54 >> 0x8)) & 0xffffffff));
  // b22 @0x10000150
  if ((uint32_t)(((uint64_t)(t54) & 0x3)) != 0x2) {
    // b23 @0x10000160
    // b25 @0x10000180
    if ((uint32_t)(((uint64_t)(t54) & 0x3)) != 0x1) {
      // b27 @0x100001a0
      // b30 @0x100001d0
      if ((uint32_t)(((uint64_t)(t54) & 0x3)) == 0x0) {
        // b33 @0x10000200
        // b37 @0x10000240
        // b41 @0x10000280
        (*(uint16_t*)((uint16_t*)((t31 + 0x1c)))) = 0x1;
        // b45 @0x100002c0
        // b49 @0x10000300
        // b53 @0x10000340
        (*(uint16_t*)((uint16_t*)((t31 + 0x18)))) = (uint16_t)(((uint64_t)((t54 >> 0x2)) & 0x3f));
        // b57 @0x10000380
        // b61 @0x100003c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t54 >> 0x18)) & 0xf;
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t54 >> 0x10)) & 0xff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t54 >> 0x1c)) & 0xffffffff;
        // b69 @0x10000440
      } else {
        // b34 @0x10000210
        // b38 @0x10000250
        // b42 @0x10000290
        t57 = (*(uint32_t*)((uint32_t*)((t38 + (((uint64_t)((uint32_t)(((uint64_t)(t36) + 0x1))) & 0xffffffff) << 0x2)))));
        // b46 @0x100002d0
        // b50 @0x10000310
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t38 + (((uint64_t)((uint32_t)(((uint64_t)(t36) + 0x2))) & 0xffffffff) << 0x2)))));
        // b54 @0x10000350
        // b58 @0x10000390
        // b62 @0x100003d0
        t58 = (*(uint32_t*)((uint32_t*)((t38 + (((uint64_t)((uint32_t)(((uint64_t)(t36) + 0x4))) & 0xffffffff) << 0x2)))));
        // b66 @0x10000410
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t38 + (((uint64_t)((uint32_t)(((uint64_t)(t36) + 0x3))) & 0xffffffff) << 0x2)))));
        // b70 @0x10000450
        (*(uint16_t*)((uint16_t*)((t31 + 0x1c)))) = (uint16_t)(t58);
        // b74 @0x10000490
        // b78 @0x100004d0
        // b82 @0x10000510
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
        // b86 @0x10000550
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t57 >> 0x2)) & 0xffc0;
        // b90 @0x10000590
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t57 >> 0x2)) & 0xffc0) | ((uint64_t)((t54 >> 0x2)) & 0x3f);
        // b94 @0x100005d0
        (*(uint16_t*)((uint16_t*)((t31 + 0x18)))) = (uint16_t)((((uint64_t)((t57 >> 0x2)) & 0xffc0) | ((uint64_t)((t54 >> 0x2)) & 0x3f)));
        // b97 @0x10000600
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t57) & 0xff;
      }
    } else {
      // b28 @0x100001b0
      // b31 @0x100001e0
      // b35 @0x10000220
      t56 = (*(uint32_t*)((uint32_t*)((((((uint64_t)(t36) & 0xffffffff) << 0x2) + t38) + 0x4))));
      // b39 @0x10000260
      // b43 @0x100002a0
      // b47 @0x100002e0
      (*(uint16_t*)((uint16_t*)((t31 + 0x1c)))) = (uint16_t)(((uint64_t)((t54 >> 0x10)) & 0xfff));
      // b51 @0x10000320
      // b55 @0x10000360
      // b59 @0x100003a0
      // b63 @0x100003e0
      // b67 @0x10000420
      (*(uint16_t*)((uint16_t*)((t31 + 0x18)))) = (uint16_t)((((uint64_t)((t56 >> 0x16)) & 0x3c0) | ((uint64_t)((t54 >> 0x2)) & 0x3f)));
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t54 >> 0x1c)) & 0xffffffff;
      // b75 @0x100004a0
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t56) & 0xffff;
      // b83 @0x10000520
      // b87 @0x10000560
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t56 >> 0x10)) & 0xfff;
      // b91 @0x100005a0
    }
  } else {
    // b24 @0x10000170
    // b26 @0x10000190
    // b29 @0x100001c0
    t55 = (*(uint32_t*)((uint32_t*)((t38 + (((uint64_t)((uint32_t)(((uint64_t)(t36) + 0x1))) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t55;
    // b32 @0x100001f0
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t38 + (((uint64_t)((uint32_t)(((uint64_t)(t36) + 0x2))) & 0xffffffff) << 0x2)))));
    // b40 @0x10000270
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t38 + (((uint64_t)((uint32_t)(((uint64_t)(t36) + 0x3))) & 0xffffffff) << 0x2)))));
    // b48 @0x100002f0
    // b52 @0x10000330
    (*(uint16_t*)((uint16_t*)((t31 + 0x1c)))) = (uint16_t)(((uint64_t)((t54 >> 0x10)) & 0xffffffff));
    // b56 @0x10000370
    // b60 @0x100003b0
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t55 >> 0x2)) & 0xffc0;
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t55 >> 0x2)) & 0xffc0) | ((uint64_t)((t54 >> 0x2)) & 0x3f);
    // b76 @0x100004b0
    (*(uint16_t*)((uint16_t*)((t31 + 0x18)))) = (uint16_t)((((uint64_t)((t55 >> 0x2)) & 0xffc0) | ((uint64_t)((t54 >> 0x2)) & 0x3f)));
    // b80 @0x100004f0
  }
  // b73 @0x10000480
  (*(uint16_t*)((uint16_t*)((t31 + 0x1a)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
  // b77 @0x100004c0
  t59 = (*(uint64_t*)((uint64_t*)((t31 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t59;
  // b81 @0x10000500
  if (t59 == 0x0) {
    // b84 @0x10000530
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((t31 + 0x20)))) = t32;
    (*(uint64_t*)((uint64_t*)((t31 + 0x30)))) = t32;
    // b92 @0x100005b0
    goto L_0x100005e0;
  }
  // b85 @0x10000540
  // b89 @0x10000580
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t60 & 0xff;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b93 @0x100005c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t59 + ((uint64_t)((uint32_t)(t61)) & 0xffffffff);
  // b96 @0x100005f0
  (*(uint64_t*)((uint64_t*)((t31 + 0x20)))) = t59 + ((uint64_t)((uint32_t)(t61)) & 0xffffffff);
  // b99 @0x10000620
  if ((uint32_t)((t60 & 0xff)) != 0x0) {
    // b102 @0x10000650
    // b106 @0x10000690
    // b110 @0x100006d0
    // b113 @0x10000700
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t32;
    // b116 @0x10000730
    // b119 @0x10000760
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((t31 + 0x30)))) = (t59 + ((uint64_t)((uint32_t)(t61)) & 0xffffffff)) + (int64_t)((int32_t)((uint32_t)((t32 - (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t60) << 0x18)) & 0xffffffff))) >> 0x18)))))));
    // b126 @0x100007d0
    goto L_0x100007f0;
  }
  // b103 @0x10000660
  // b107 @0x100006a0
  // b111 @0x100006e0
  // b114 @0x10000710
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2000;
  // b117 @0x10000740
  if ((uint32_t)(((uint64_t)(t54) & 0x3000)) == 0x2000) {
    // b120 @0x10000770
    // b124 @0x100007b0
    // b127 @0x100007e0
    // b129 @0x10000800
    if ((uint32_t)((((uint64_t)((t54 >> 0x8)) & 0x40) | 0x80)) == 0x80) {
      // b132 @0x10000830
      // b136 @0x10000870
      // b139 @0x100008a0
      (*(uint64_t*)((uint64_t*)((t31 + 0x30)))) = t31 + 0x1c;
      // b141 @0x100008c0
      goto L_0x100007f0;
    }
    // b131 @0x10000820
    // b135 @0x10000860
    goto L_0x100007c0;
  }
  // b121 @0x10000780
L_0x100007c0:
  // b125 @0x100007c0
  (*(uint64_t*)((uint64_t*)((t31 + 0x30)))) = t32;
L_0x100007f0:
  // b128 @0x100007f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((t54 >> 0x8)) & 0xc0;
  // b130 @0x10000810
  if ((uint32_t)(((uint64_t)((t54 >> 0x8)) & 0xc0)) == 0x80) {
    // b133 @0x10000840
    // b137 @0x10000880
    t65 = (*(uint64_t*)((uint64_t*)(((t59 + ((uint64_t)((uint32_t)(t61)) & 0xffffffff)) + t32))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t65;
    // b140 @0x100008b0
    (*(uint64_t*)((uint64_t*)((t31 + 0x28)))) = t65;
    // b142 @0x100008d0
  } else {
    // b134 @0x10000850
    // b138 @0x10000890
    (*(uint64_t*)((uint64_t*)((t31 + 0x28)))) = t59 + ((uint64_t)((uint32_t)(t61)) & 0xffffffff);
  }
L_0x100005e0:
  // b95 @0x100005e0
  // b98 @0x10000610
  if ((uint32_t)(((uint64_t)((t54 >> 0x8)) & 0xe)) == 0x8) {
    // b100 @0x10000630
    // b104 @0x10000670
    t62 = (*(uint16_t*)((uint16_t*)((t31 + 0x16))));
    // b108 @0x100006b0
    t63 = (*(uint64_t*)((uint64_t*)((t33 + 0x8))));
    // b112 @0x100006f0
    // b115 @0x10000720
    t64 = (*(uint64_t*)((uint64_t*)((t63 + ((uint64_t)(t62) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64;
    // b118 @0x10000750
    (*(uint64_t*)((uint64_t*)((t31 + 0x38)))) = t64;
    // b122 @0x10000790
  } else {
    // b101 @0x10000640
    // b105 @0x10000680
    (*(uint64_t*)((uint64_t*)((t31 + 0x38)))) = t32;
  }
  // b109 @0x100006c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  t0 = 0x1;
  t1 = 0x18;
L_0x100000e0:
  // b15 @0x100000e0
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e60;
  // b17 @0x10000100
  _cse19 = __entry_x25 + 0xf0;
  t39 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse22 = (uint32_t)(t37);
  _cse21 = _cse22 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40;
  _cse23 = __entry_x25 + 0xd8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t41;
  _cse24 = __entry_x25 + 0xe8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t42;
  _cse26 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t39 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t39 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t39 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t39 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t39 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t39 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t39 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t39 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t39 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t39 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t39;
  t52 = sub_16e25c(__entry_x27, _cse21, 0x249, 0x1a, 0x0, t0, 0x187594, t1);
  _cse27 = t43 + 0x10;
  t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %401 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%399)), const:i64(0x3)), const:i64(0x63000000))");
}
