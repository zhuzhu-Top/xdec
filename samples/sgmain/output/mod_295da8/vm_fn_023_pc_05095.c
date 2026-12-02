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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t64, t65, t66, t68, t69;
  uint64_t t70, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse22, _cse21;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27;
  uint32_t t20, t59, t60, t61, t62, t63;
  uint16_t t39, t40, t41, t67;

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
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t17 = (*(uint64_t*)((uint64_t*)((t15 + t16))));
  // b2 @0x10000010
  t18 = (*(uint64_t*)((uint64_t*)((t17 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((t18 + t16))));
  // b3 @0x10000020
  t20 = (*(uint32_t*)((uint32_t*)((t19 + t16))));
  // b4 @0x10000030
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t20) & 0xc000;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8000;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t15 + 0x8;
  // b8 @0x10000070
  if ((uint32_t)(((uint64_t)(t20) & 0xc000)) == 0x8000) {
    // b9 @0x10000080
    // b11 @0x100000a0
  } else {
    // b10 @0x10000090
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(((t15 + 0x8) + t16))));
  }
  // b13 @0x100000c0
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x38)))) = t16;
  (*(uint64_t*)((uint64_t*)((t21 + 0x30)))) = t16;
  (*(uint64_t*)((uint64_t*)((t21 + 0x28)))) = t16;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((t21 + 0x20)))) = t16;
  (*(uint64_t*)((uint64_t*)((t21 + 0x18)))) = t16;
  (*(uint64_t*)((uint64_t*)((t21 + 0x10)))) = t16;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((t21 + t16)))) = t18;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((t21 + 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013fc0;
  // b17 @0x10000100
  _cse9 = t16 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  t22 = sub_16e220(__entry_x27, 0x0, _cse9, t16, _cse9, 0x0, t21, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013fc0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013500;
  // b18 @0x10000110
  _cse10 = __entry_x25 + 0x70;
  t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t23 - 0x80;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x18)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x28)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x38)))) = t27;
  _cse11 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x48)))) = t28;
  _cse13 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x58)))) = t29;
  _cse15 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x68)))) = t30;
  _cse17 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62013fc0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b19 @0x10000120
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t38 = (*(uint64_t*)((uint64_t*)((t36 + t37))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38;
  // b20 @0x10000130
  t39 = (*(uint16_t*)((uint16_t*)((t36 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t39;
  // b21 @0x10000140
  t40 = (*(uint16_t*)((uint16_t*)((t38 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t37;
  // b23 @0x10000160
  if ((uint32_t)(t39) >= (uint32_t)(t40)) {
    // b25 @0x10000180
    t0 = 0x0;
    t1 = 0x17b6c0;
    goto L_0x100001a0;
  }
  // b24 @0x10000170
  // b26 @0x10000190
  t41 = (*(uint16_t*)((uint16_t*)((t36 + 0x12))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t41;
  // b28 @0x100001b0
  t43 = (*(uint64_t*)((uint64_t*)((t38 + t37))));
  // b30 @0x100001d0
  t59 = (*(uint32_t*)((uint32_t*)((t43 + (((uint64_t)(t41) & 0xffffffff) << 0x2)))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59;
  // b31 @0x100001e0
  // b32 @0x100001f0
  // b33 @0x10000200
  (*(uint8_t*)((uint8_t*)((t36 + 0x1e)))) = (uint8_t)(((uint64_t)((t59 >> 0x8)) & 0xffffffff));
  // b34 @0x10000210
  if ((uint32_t)(((uint64_t)(t59) & 0x3)) != 0x2) {
    // b35 @0x10000220
    // b37 @0x10000240
    if ((uint32_t)(((uint64_t)(t59) & 0x3)) != 0x1) {
      // b39 @0x10000260
      // b42 @0x10000290
      if ((uint32_t)(((uint64_t)(t59) & 0x3)) == 0x0) {
        // b45 @0x100002c0
        // b49 @0x10000300
        // b53 @0x10000340
        (*(uint16_t*)((uint16_t*)((t36 + 0x1c)))) = 0x1;
        // b57 @0x10000380
        // b61 @0x100003c0
        // b65 @0x10000400
        (*(uint16_t*)((uint16_t*)((t36 + 0x18)))) = (uint16_t)(((uint64_t)((t59 >> 0x2)) & 0x3f));
        // b69 @0x10000440
        // b73 @0x10000480
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t59 >> 0x18)) & 0xf;
        // b77 @0x100004c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t59 >> 0x10)) & 0xff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t59 >> 0x1c)) & 0xffffffff;
        // b81 @0x10000500
      } else {
        // b46 @0x100002d0
        // b50 @0x10000310
        // b54 @0x10000350
        t62 = (*(uint32_t*)((uint32_t*)((t43 + (((uint64_t)((uint32_t)(((uint64_t)(t41) + 0x1))) & 0xffffffff) << 0x2)))));
        // b58 @0x10000390
        // b62 @0x100003d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t43 + (((uint64_t)((uint32_t)(((uint64_t)(t41) + 0x2))) & 0xffffffff) << 0x2)))));
        // b66 @0x10000410
        // b70 @0x10000450
        // b74 @0x10000490
        t63 = (*(uint32_t*)((uint32_t*)((t43 + (((uint64_t)((uint32_t)(((uint64_t)(t41) + 0x4))) & 0xffffffff) << 0x2)))));
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t43 + (((uint64_t)((uint32_t)(((uint64_t)(t41) + 0x3))) & 0xffffffff) << 0x2)))));
        // b82 @0x10000510
        (*(uint16_t*)((uint16_t*)((t36 + 0x1c)))) = (uint16_t)(t63);
        // b86 @0x10000550
        // b90 @0x10000590
        // b94 @0x100005d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
        // b98 @0x10000610
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t62 >> 0x2)) & 0xffc0;
        // b102 @0x10000650
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t62 >> 0x2)) & 0xffc0) | ((uint64_t)((t59 >> 0x2)) & 0x3f);
        // b106 @0x10000690
        (*(uint16_t*)((uint16_t*)((t36 + 0x18)))) = (uint16_t)((((uint64_t)((t62 >> 0x2)) & 0xffc0) | ((uint64_t)((t59 >> 0x2)) & 0x3f)));
        // b109 @0x100006c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t62) & 0xff;
      }
    } else {
      // b40 @0x10000270
      // b43 @0x100002a0
      // b47 @0x100002e0
      t61 = (*(uint32_t*)((uint32_t*)((((((uint64_t)(t41) & 0xffffffff) << 0x2) + t43) + 0x4))));
      // b51 @0x10000320
      // b55 @0x10000360
      // b59 @0x100003a0
      (*(uint16_t*)((uint16_t*)((t36 + 0x1c)))) = (uint16_t)(((uint64_t)((t59 >> 0x10)) & 0xfff));
      // b63 @0x100003e0
      // b67 @0x10000420
      // b71 @0x10000460
      // b75 @0x100004a0
      // b79 @0x100004e0
      (*(uint16_t*)((uint16_t*)((t36 + 0x18)))) = (uint16_t)((((uint64_t)((t61 >> 0x16)) & 0x3c0) | ((uint64_t)((t59 >> 0x2)) & 0x3f)));
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t59 >> 0x1c)) & 0xffffffff;
      // b87 @0x10000560
      // b91 @0x100005a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t61) & 0xffff;
      // b95 @0x100005e0
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t61 >> 0x10)) & 0xfff;
      // b103 @0x10000660
    }
  } else {
    // b36 @0x10000230
    // b38 @0x10000250
    // b41 @0x10000280
    t60 = (*(uint32_t*)((uint32_t*)((t43 + (((uint64_t)((uint32_t)(((uint64_t)(t41) + 0x1))) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t60;
    // b44 @0x100002b0
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t43 + (((uint64_t)((uint32_t)(((uint64_t)(t41) + 0x2))) & 0xffffffff) << 0x2)))));
    // b52 @0x10000330
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t43 + (((uint64_t)((uint32_t)(((uint64_t)(t41) + 0x3))) & 0xffffffff) << 0x2)))));
    // b60 @0x100003b0
    // b64 @0x100003f0
    (*(uint16_t*)((uint16_t*)((t36 + 0x1c)))) = (uint16_t)(((uint64_t)((t59 >> 0x10)) & 0xffffffff));
    // b68 @0x10000430
    // b72 @0x10000470
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t60 >> 0x2)) & 0xffc0;
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t60 >> 0x2)) & 0xffc0) | ((uint64_t)((t59 >> 0x2)) & 0x3f);
    // b88 @0x10000570
    (*(uint16_t*)((uint16_t*)((t36 + 0x18)))) = (uint16_t)((((uint64_t)((t60 >> 0x2)) & 0xffc0) | ((uint64_t)((t59 >> 0x2)) & 0x3f)));
    // b92 @0x100005b0
  }
  // b85 @0x10000540
  (*(uint16_t*)((uint16_t*)((t36 + 0x1a)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
  // b89 @0x10000580
  t64 = (*(uint64_t*)((uint64_t*)((t36 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t64;
  // b93 @0x100005c0
  if (t64 == 0x0) {
    // b96 @0x100005f0
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((t36 + 0x20)))) = t37;
    (*(uint64_t*)((uint64_t*)((t36 + 0x30)))) = t37;
    // b104 @0x10000670
    goto L_0x100006a0;
  }
  // b97 @0x10000600
  // b101 @0x10000640
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t65 & 0xff;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b105 @0x10000680
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t64 + ((uint64_t)((uint32_t)(t66)) & 0xffffffff);
  // b108 @0x100006b0
  (*(uint64_t*)((uint64_t*)((t36 + 0x20)))) = t64 + ((uint64_t)((uint32_t)(t66)) & 0xffffffff);
  // b111 @0x100006e0
  if ((uint32_t)((t65 & 0xff)) != 0x0) {
    // b114 @0x10000710
    // b118 @0x10000750
    // b122 @0x10000790
    // b125 @0x100007c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t37;
    // b128 @0x100007f0
    // b131 @0x10000820
    // b135 @0x10000860
    (*(uint64_t*)((uint64_t*)((t36 + 0x30)))) = (t64 + ((uint64_t)((uint32_t)(t66)) & 0xffffffff)) + (int64_t)((int32_t)((uint32_t)((t37 - (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t65) << 0x18)) & 0xffffffff))) >> 0x18)))))));
    // b138 @0x10000890
    goto L_0x100008b0;
  }
  // b115 @0x10000720
  // b119 @0x10000760
  // b123 @0x100007a0
  // b126 @0x100007d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2000;
  // b129 @0x10000800
  if ((uint32_t)(((uint64_t)(t59) & 0x3000)) == 0x2000) {
    // b132 @0x10000830
    // b136 @0x10000870
    // b139 @0x100008a0
    // b141 @0x100008c0
    if ((uint32_t)((((uint64_t)((t59 >> 0x8)) & 0x40) | 0x80)) == 0x80) {
      // b144 @0x100008f0
      // b148 @0x10000930
      // b151 @0x10000960
      (*(uint64_t*)((uint64_t*)((t36 + 0x30)))) = t36 + 0x1c;
      // b153 @0x10000980
      goto L_0x100008b0;
    }
    // b143 @0x100008e0
    // b147 @0x10000920
    goto L_0x10000880;
  }
  // b133 @0x10000840
L_0x10000880:
  // b137 @0x10000880
  (*(uint64_t*)((uint64_t*)((t36 + 0x30)))) = t37;
L_0x100008b0:
  // b140 @0x100008b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((t59 >> 0x8)) & 0xc0;
  // b142 @0x100008d0
  if ((uint32_t)(((uint64_t)((t59 >> 0x8)) & 0xc0)) == 0x80) {
    // b145 @0x10000900
    // b149 @0x10000940
    t70 = (*(uint64_t*)((uint64_t*)(((t64 + ((uint64_t)((uint32_t)(t66)) & 0xffffffff)) + t37))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70;
    // b152 @0x10000970
    (*(uint64_t*)((uint64_t*)((t36 + 0x28)))) = t70;
    // b154 @0x10000990
  } else {
    // b146 @0x10000910
    // b150 @0x10000950
    (*(uint64_t*)((uint64_t*)((t36 + 0x28)))) = t64 + ((uint64_t)((uint32_t)(t66)) & 0xffffffff);
  }
L_0x100006a0:
  // b107 @0x100006a0
  // b110 @0x100006d0
  if ((uint32_t)(((uint64_t)((t59 >> 0x8)) & 0xe)) == 0x8) {
    // b112 @0x100006f0
    // b116 @0x10000730
    t67 = (*(uint16_t*)((uint16_t*)((t36 + 0x16))));
    // b120 @0x10000770
    t68 = (*(uint64_t*)((uint64_t*)((t38 + 0x8))));
    // b124 @0x100007b0
    // b127 @0x100007e0
    t69 = (*(uint64_t*)((uint64_t*)((t68 + ((uint64_t)(t67) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69;
    // b130 @0x10000810
    (*(uint64_t*)((uint64_t*)((t36 + 0x38)))) = t69;
    // b134 @0x10000850
  } else {
    // b113 @0x10000700
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((t36 + 0x38)))) = t37;
  }
  // b121 @0x10000780
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  t0 = 0x1;
  t1 = 0x18;
L_0x100001a0:
  // b27 @0x100001a0
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e60;
  // b29 @0x100001c0
  _cse19 = __entry_x25 + 0xf0;
  t44 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse22 = (uint32_t)(t42);
  _cse21 = _cse22 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45;
  _cse23 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t46;
  _cse24 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t47;
  _cse26 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t44 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t44 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t44 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t44 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t44 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t44 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t44 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t44 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t44 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t44 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t44;
  t57 = sub_16e25c(__entry_x27, _cse21, 0x249, 0x1a, 0x0, t0, 0x187594, t1);
  _cse27 = t48 + 0x10;
  t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %482 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%480)), const:i64(0x3)), const:i64(0x63000000))");
}
