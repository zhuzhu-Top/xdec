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
  uint64_t t12, t13, t14, t15, t16, t17, t19, t20, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t45, t47, t48, t49, t50, t51, t52, t53, t54, t55;
  uint64_t t56, t57, t58, t59, t60, t61, t62, t64, t69, t71, t72, t73;
  uint64_t t75, t76, t77, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse22, _cse21, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint16_t t18, t21, t22, t42, t43, t44, t46, t66, t74;
  uint32_t t41, t63, t65, t67, t68, t70;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t4 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t4 - 0xb0;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x8)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x18)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x28)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x38)))) = t8;
  _cse1 = __entry_x25 + 0xc8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x48)))) = t9;
  _cse3 = __entry_x25 + 0xd8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x58)))) = t10;
  _cse5 = __entry_x25 + 0xe8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x68)))) = t11;
  _cse7 = __entry_x25 + 0xf8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x78)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t4;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t18 = (*(uint16_t*)((uint16_t*)((t17 + 0x10))));
  // b2 @0x10000010
  // b3 @0x10000020
  (*(uint16_t*)((uint16_t*)((t17 + 0x10)))) = (uint16_t)(((uint64_t)(t18) + 0x1));
  // b4 @0x10000030
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint64_t*)((uint64_t*)((t17 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t20;
  // b5 @0x10000040
  t21 = (*(uint16_t*)((uint16_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t21;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xffff;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(t18) + 0x1) & 0xffff;
  // b8 @0x10000070
  if ((uint32_t)(t21) <= (uint32_t)((((uint64_t)(t18) + 0x1) & 0xffff))) {
    // b9 @0x10000080
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((t17 + 0x10)))) = t19;
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014290;
    t0 = 0x1791d8;
    t1 = 0x1c;
  } else {
    // b10 @0x10000090
    // b12 @0x100000b0
    t22 = (*(uint16_t*)((uint16_t*)((t17 + 0x12))));
    // b14 @0x100000d0
    t23 = (*(uint64_t*)((uint64_t*)((t20 + t19))));
    // b16 @0x100000f0
    // b18 @0x10000110
    // b20 @0x10000130
    t41 = (*(uint32_t*)((uint32_t*)((t23 + (((uint64_t)(t22) & 0xffff) << 0x2)))));
    // b22 @0x10000150
    // b24 @0x10000170
    // b26 @0x10000190
    // b28 @0x100001b0
    // b31 @0x100001e0
    (*(uint16_t*)((uint16_t*)((t17 + 0x12)))) = (uint16_t)(((uint64_t)(t22) + ((uint64_t)((0x1 << ((uint32_t)(((uint64_t)(t41) & 0x3)) & 0x1f))) & 0xffffffff)));
    // b34 @0x10000210
    t46 = (*(uint16_t*)((uint16_t*)((t17 + 0x14))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t46;
    // b37 @0x10000240
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t19;
    // b41 @0x10000280
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t19;
    // b45 @0x100002c0
    if ((uint32_t)(((uint64_t)(t41) & 0x3000)) == 0x0) {
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
    }
    // b47 @0x100002e0
    // b51 @0x10000320
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b54 @0x10000350
    (*(uint16_t*)((uint16_t*)((t17 + 0x14)))) = (uint16_t)(((uint64_t)(t46) + t64));
    // b58 @0x10000390
    t66 = (*(uint16_t*)((uint16_t*)((t17 + 0x16))));
    // b62 @0x100003d0
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)((t41 >> 0x8)) & 0xe) | 0x1;
    // b72 @0x10000470
    if ((uint32_t)((((uint64_t)((t41 >> 0x8)) & 0xe) | 0x1)) == 0x9) {
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
    }
    // b77 @0x100004c0
    // b83 @0x10000520
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t66) + t69;
    // b88 @0x10000570
    (*(uint16_t*)((uint16_t*)((t17 + 0x16)))) = (uint16_t)(((uint64_t)(t66) + t69));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014290;
    t0 = (uint64_t)((t41 >> 0x8)) & 0xe;
    t1 = 0x18;
  }
  // b15 @0x100000e0
  _cse9 = t19 | t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  t24 = sub_16e220(__entry_x27, 0x0, _cse9, t19, _cse9, t0, t1, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014290;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013500;
  // b17 @0x10000100
  _cse10 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t25 - 0x80;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x18)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x28)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x38)))) = t29;
  _cse11 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse13 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse15 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse17 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62014290;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b19 @0x10000120
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t40 = (*(uint64_t*)((uint64_t*)((t38 + t39))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t40;
  // b21 @0x10000140
  t42 = (*(uint16_t*)((uint16_t*)((t38 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42;
  // b23 @0x10000160
  t43 = (*(uint16_t*)((uint16_t*)((t40 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t43;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39;
  // b27 @0x100001a0
  if ((uint32_t)(t42) >= (uint32_t)(t43)) {
    // b30 @0x100001d0
    t2 = 0x0;
    t3 = 0x17b6c0;
    goto L_0x10000200;
  }
  // b29 @0x100001c0
  // b32 @0x100001f0
  t44 = (*(uint16_t*)((uint16_t*)((t38 + 0x12))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t44;
  // b35 @0x10000220
  t47 = (*(uint64_t*)((uint64_t*)((t40 + t39))));
  // b38 @0x10000250
  t63 = (*(uint32_t*)((uint32_t*)((t47 + (((uint64_t)(t44) & 0xffffffff) << 0x2)))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t63;
  // b40 @0x10000270
  // b42 @0x10000290
  // b44 @0x100002b0
  (*(uint8_t*)((uint8_t*)((t38 + 0x1e)))) = (uint8_t)(((uint64_t)((t63 >> 0x8)) & 0xffffffff));
  // b46 @0x100002d0
  if ((uint32_t)(((uint64_t)(t63) & 0x3)) != 0x2) {
    // b49 @0x10000300
    // b52 @0x10000330
    if ((uint32_t)(((uint64_t)(t63) & 0x3)) != 0x1) {
      // b55 @0x10000360
      // b59 @0x100003a0
      if ((uint32_t)(((uint64_t)(t63) & 0x3)) == 0x0) {
        // b63 @0x100003e0
        // b68 @0x10000430
        // b73 @0x10000480
        (*(uint16_t*)((uint16_t*)((t38 + 0x1c)))) = 0x1;
        // b79 @0x100004e0
        // b84 @0x10000530
        // b89 @0x10000580
        (*(uint16_t*)((uint16_t*)((t38 + 0x18)))) = (uint16_t)(((uint64_t)((t63 >> 0x2)) & 0x3f));
        // b93 @0x100005c0
        // b97 @0x10000600
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t63 >> 0x18)) & 0xf;
        // b101 @0x10000640
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t63 >> 0x10)) & 0xff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t63 >> 0x1c)) & 0xffffffff;
        // b105 @0x10000680
      } else {
        // b64 @0x100003f0
        // b69 @0x10000440
        // b74 @0x10000490
        t68 = (*(uint32_t*)((uint32_t*)((t47 + (((uint64_t)((uint32_t)(((uint64_t)(t44) + 0x1))) & 0xffffffff) << 0x2)))));
        // b80 @0x100004f0
        // b85 @0x10000540
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t47 + (((uint64_t)((uint32_t)(((uint64_t)(t44) + 0x2))) & 0xffffffff) << 0x2)))));
        // b90 @0x10000590
        // b94 @0x100005d0
        // b98 @0x10000610
        t70 = (*(uint32_t*)((uint32_t*)((t47 + (((uint64_t)((uint32_t)(((uint64_t)(t44) + 0x4))) & 0xffffffff) << 0x2)))));
        // b102 @0x10000650
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t47 + (((uint64_t)((uint32_t)(((uint64_t)(t44) + 0x3))) & 0xffffffff) << 0x2)))));
        // b106 @0x10000690
        (*(uint16_t*)((uint16_t*)((t38 + 0x1c)))) = (uint16_t)(t70);
        // b110 @0x100006d0
        // b114 @0x10000710
        // b118 @0x10000750
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
        // b122 @0x10000790
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t68 >> 0x2)) & 0xffc0;
        // b126 @0x100007d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t68 >> 0x2)) & 0xffc0) | ((uint64_t)((t63 >> 0x2)) & 0x3f);
        // b130 @0x10000810
        (*(uint16_t*)((uint16_t*)((t38 + 0x18)))) = (uint16_t)((((uint64_t)((t68 >> 0x2)) & 0xffc0) | ((uint64_t)((t63 >> 0x2)) & 0x3f)));
        // b133 @0x10000840
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t68) & 0xff;
      }
    } else {
      // b56 @0x10000370
      // b60 @0x100003b0
      // b65 @0x10000400
      t67 = (*(uint32_t*)((uint32_t*)((((((uint64_t)(t44) & 0xffffffff) << 0x2) + t47) + 0x4))));
      // b70 @0x10000450
      // b75 @0x100004a0
      // b81 @0x10000500
      (*(uint16_t*)((uint16_t*)((t38 + 0x1c)))) = (uint16_t)(((uint64_t)((t63 >> 0x10)) & 0xfff));
      // b86 @0x10000550
      // b91 @0x100005a0
      // b95 @0x100005e0
      // b99 @0x10000620
      // b103 @0x10000660
      (*(uint16_t*)((uint16_t*)((t38 + 0x18)))) = (uint16_t)((((uint64_t)((t67 >> 0x16)) & 0x3c0) | ((uint64_t)((t63 >> 0x2)) & 0x3f)));
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t63 >> 0x1c)) & 0xffffffff;
      // b111 @0x100006e0
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t67) & 0xffff;
      // b119 @0x10000760
      // b123 @0x100007a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t67 >> 0x10)) & 0xfff;
      // b127 @0x100007e0
    }
  } else {
    // b50 @0x10000310
    // b53 @0x10000340
    // b57 @0x10000380
    t65 = (*(uint32_t*)((uint32_t*)((t47 + (((uint64_t)((uint32_t)(((uint64_t)(t44) + 0x1))) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65;
    // b61 @0x100003c0
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t47 + (((uint64_t)((uint32_t)(((uint64_t)(t44) + 0x2))) & 0xffffffff) << 0x2)))));
    // b71 @0x10000460
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t47 + (((uint64_t)((uint32_t)(((uint64_t)(t44) + 0x3))) & 0xffffffff) << 0x2)))));
    // b82 @0x10000510
    // b87 @0x10000560
    (*(uint16_t*)((uint16_t*)((t38 + 0x1c)))) = (uint16_t)(((uint64_t)((t63 >> 0x10)) & 0xffffffff));
    // b92 @0x100005b0
    // b96 @0x100005f0
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
    // b104 @0x10000670
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t65 >> 0x2)) & 0xffc0;
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t65 >> 0x2)) & 0xffc0) | ((uint64_t)((t63 >> 0x2)) & 0x3f);
    // b112 @0x100006f0
    (*(uint16_t*)((uint16_t*)((t38 + 0x18)))) = (uint16_t)((((uint64_t)((t65 >> 0x2)) & 0xffc0) | ((uint64_t)((t63 >> 0x2)) & 0x3f)));
    // b116 @0x10000730
  }
  // b109 @0x100006c0
  (*(uint16_t*)((uint16_t*)((t38 + 0x1a)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
  // b113 @0x10000700
  t71 = (*(uint64_t*)((uint64_t*)((t38 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t71;
  // b117 @0x10000740
  if (t71 == 0x0) {
    // b120 @0x10000770
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((t38 + 0x20)))) = t39;
    (*(uint64_t*)((uint64_t*)((t38 + 0x30)))) = t39;
    // b128 @0x100007f0
    goto L_0x10000820;
  }
  // b121 @0x10000780
  // b125 @0x100007c0
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t72 & 0xff;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b129 @0x10000800
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t71 + ((uint64_t)((uint32_t)(t73)) & 0xffffffff);
  // b132 @0x10000830
  (*(uint64_t*)((uint64_t*)((t38 + 0x20)))) = t71 + ((uint64_t)((uint32_t)(t73)) & 0xffffffff);
  // b135 @0x10000860
  if ((uint32_t)((t72 & 0xff)) != 0x0) {
    // b138 @0x10000890
    // b142 @0x100008d0
    // b146 @0x10000910
    // b149 @0x10000940
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t39;
    // b152 @0x10000970
    // b155 @0x100009a0
    // b159 @0x100009e0
    (*(uint64_t*)((uint64_t*)((t38 + 0x30)))) = (t71 + ((uint64_t)((uint32_t)(t73)) & 0xffffffff)) + (int64_t)((int32_t)((uint32_t)((t39 - (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t72) << 0x18)) & 0xffffffff))) >> 0x18)))))));
    // b162 @0x10000a10
    goto L_0x10000a30;
  }
  // b139 @0x100008a0
  // b143 @0x100008e0
  // b147 @0x10000920
  // b150 @0x10000950
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2000;
  // b153 @0x10000980
  if ((uint32_t)(((uint64_t)(t63) & 0x3000)) == 0x2000) {
    // b156 @0x100009b0
    // b160 @0x100009f0
    // b163 @0x10000a20
    // b165 @0x10000a40
    if ((uint32_t)((((uint64_t)((t63 >> 0x8)) & 0x40) | 0x80)) == 0x80) {
      // b168 @0x10000a70
      // b172 @0x10000ab0
      // b175 @0x10000ae0
      (*(uint64_t*)((uint64_t*)((t38 + 0x30)))) = t38 + 0x1c;
      // b177 @0x10000b00
      goto L_0x10000a30;
    }
    // b167 @0x10000a60
    // b171 @0x10000aa0
    goto L_0x10000a00;
  }
  // b157 @0x100009c0
L_0x10000a00:
  // b161 @0x10000a00
  (*(uint64_t*)((uint64_t*)((t38 + 0x30)))) = t39;
L_0x10000a30:
  // b164 @0x10000a30
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((t63 >> 0x8)) & 0xc0;
  // b166 @0x10000a50
  if ((uint32_t)(((uint64_t)((t63 >> 0x8)) & 0xc0)) == 0x80) {
    // b169 @0x10000a80
    // b173 @0x10000ac0
    t77 = (*(uint64_t*)((uint64_t*)(((t71 + ((uint64_t)((uint32_t)(t73)) & 0xffffffff)) + t39))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t77;
    // b176 @0x10000af0
    (*(uint64_t*)((uint64_t*)((t38 + 0x28)))) = t77;
    // b178 @0x10000b10
  } else {
    // b170 @0x10000a90
    // b174 @0x10000ad0
    (*(uint64_t*)((uint64_t*)((t38 + 0x28)))) = t71 + ((uint64_t)((uint32_t)(t73)) & 0xffffffff);
  }
L_0x10000820:
  // b131 @0x10000820
  // b134 @0x10000850
  if ((uint32_t)(((uint64_t)((t63 >> 0x8)) & 0xe)) == 0x8) {
    // b136 @0x10000870
    // b140 @0x100008b0
    t74 = (*(uint16_t*)((uint16_t*)((t38 + 0x16))));
    // b144 @0x100008f0
    t75 = (*(uint64_t*)((uint64_t*)((t40 + 0x8))));
    // b148 @0x10000930
    // b151 @0x10000960
    t76 = (*(uint64_t*)((uint64_t*)((t75 + ((uint64_t)(t74) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76;
    // b154 @0x10000990
    (*(uint64_t*)((uint64_t*)((t38 + 0x38)))) = t76;
    // b158 @0x100009d0
  } else {
    // b137 @0x10000880
    // b141 @0x100008c0
    (*(uint64_t*)((uint64_t*)((t38 + 0x38)))) = t39;
  }
  // b145 @0x10000900
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  t2 = 0x1;
  t3 = 0x18;
L_0x10000200:
  // b33 @0x10000200
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e60;
  // b36 @0x10000230
  _cse19 = __entry_x25 + 0xf0;
  t48 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse22 = (uint32_t)(t45);
  _cse21 = _cse22 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t49;
  _cse23 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t50;
  _cse24 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t51;
  _cse26 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t48 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t48 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t48 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t48 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t48 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t48 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t48 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t48 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t48 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t48 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t48;
  t61 = sub_16e25c(__entry_x27, _cse21, 0x249, 0x1a, 0x0, t2, 0x187594, t3);
  _cse27 = t52 + 0x10;
  t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %488 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%486)), const:i64(0x3)), const:i64(0x63000000))");
}
