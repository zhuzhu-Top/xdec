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
  uint64_t t12, t13, t14, t15, t16, t17, t21, t22, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t43;
  uint64_t t44, t45, t47, t48, t49, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse12, _cse11, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint16_t t18, t19, t20, t46;
  uint32_t t38, t39, t40, t41, t42;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0x80;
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
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t17 = (*(uint64_t*)((uint64_t*)((t15 + t16))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t17;
  // b2 @0x10000010
  t18 = (*(uint16_t*)((uint16_t*)((t15 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t18;
  // b3 @0x10000020
  t19 = (*(uint16_t*)((uint16_t*)((t17 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t19;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t16;
  // b5 @0x10000040
  if ((uint32_t)(t18) >= (uint32_t)(t19)) {
    // b7 @0x10000060
    t0 = 0x0;
    t1 = 0x17b6c0;
    goto L_0x10000080;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t20 = (*(uint16_t*)((uint16_t*)((t15 + 0x12))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t20;
  // b10 @0x10000090
  t22 = (*(uint64_t*)((uint64_t*)((t17 + t16))));
  // b12 @0x100000b0
  t38 = (*(uint32_t*)((uint32_t*)((t22 + (((uint64_t)(t20) & 0xffffffff) << 0x2)))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38;
  // b13 @0x100000c0
  // b14 @0x100000d0
  // b15 @0x100000e0
  (*(uint8_t*)((uint8_t*)((t15 + 0x1e)))) = (uint8_t)(((uint64_t)((t38 >> 0x8)) & 0xffffffff));
  // b16 @0x100000f0
  if ((uint32_t)(((uint64_t)(t38) & 0x3)) != 0x2) {
    // b17 @0x10000100
    // b19 @0x10000120
    if ((uint32_t)(((uint64_t)(t38) & 0x3)) != 0x1) {
      // b21 @0x10000140
      // b24 @0x10000170
      if ((uint32_t)(((uint64_t)(t38) & 0x3)) == 0x0) {
        // b27 @0x100001a0
        // b31 @0x100001e0
        // b35 @0x10000220
        (*(uint16_t*)((uint16_t*)((t15 + 0x1c)))) = 0x1;
        // b39 @0x10000260
        // b43 @0x100002a0
        // b47 @0x100002e0
        (*(uint16_t*)((uint16_t*)((t15 + 0x18)))) = (uint16_t)(((uint64_t)((t38 >> 0x2)) & 0x3f));
        // b51 @0x10000320
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t38 >> 0x18)) & 0xf;
        // b59 @0x100003a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t38 >> 0x10)) & 0xff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t38 >> 0x1c)) & 0xffffffff;
        // b63 @0x100003e0
      } else {
        // b28 @0x100001b0
        // b32 @0x100001f0
        // b36 @0x10000230
        t41 = (*(uint32_t*)((uint32_t*)((t22 + (((uint64_t)((uint32_t)(((uint64_t)(t20) + 0x1))) & 0xffffffff) << 0x2)))));
        // b40 @0x10000270
        // b44 @0x100002b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t22 + (((uint64_t)((uint32_t)(((uint64_t)(t20) + 0x2))) & 0xffffffff) << 0x2)))));
        // b48 @0x100002f0
        // b52 @0x10000330
        // b56 @0x10000370
        t42 = (*(uint32_t*)((uint32_t*)((t22 + (((uint64_t)((uint32_t)(((uint64_t)(t20) + 0x4))) & 0xffffffff) << 0x2)))));
        // b60 @0x100003b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t22 + (((uint64_t)((uint32_t)(((uint64_t)(t20) + 0x3))) & 0xffffffff) << 0x2)))));
        // b64 @0x100003f0
        (*(uint16_t*)((uint16_t*)((t15 + 0x1c)))) = (uint16_t)(t42);
        // b68 @0x10000430
        // b72 @0x10000470
        // b76 @0x100004b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
        // b80 @0x100004f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t41 >> 0x2)) & 0xffc0;
        // b84 @0x10000530
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t41 >> 0x2)) & 0xffc0) | ((uint64_t)((t38 >> 0x2)) & 0x3f);
        // b88 @0x10000570
        (*(uint16_t*)((uint16_t*)((t15 + 0x18)))) = (uint16_t)((((uint64_t)((t41 >> 0x2)) & 0xffc0) | ((uint64_t)((t38 >> 0x2)) & 0x3f)));
        // b91 @0x100005a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t41) & 0xff;
      }
    } else {
      // b22 @0x10000150
      // b25 @0x10000180
      // b29 @0x100001c0
      t40 = (*(uint32_t*)((uint32_t*)((((((uint64_t)(t20) & 0xffffffff) << 0x2) + t22) + 0x4))));
      // b33 @0x10000200
      // b37 @0x10000240
      // b41 @0x10000280
      (*(uint16_t*)((uint16_t*)((t15 + 0x1c)))) = (uint16_t)(((uint64_t)((t38 >> 0x10)) & 0xfff));
      // b45 @0x100002c0
      // b49 @0x10000300
      // b53 @0x10000340
      // b57 @0x10000380
      // b61 @0x100003c0
      (*(uint16_t*)((uint16_t*)((t15 + 0x18)))) = (uint16_t)((((uint64_t)((t40 >> 0x16)) & 0x3c0) | ((uint64_t)((t38 >> 0x2)) & 0x3f)));
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t38 >> 0x1c)) & 0xffffffff;
      // b69 @0x10000440
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t40) & 0xffff;
      // b77 @0x100004c0
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t40 >> 0x10)) & 0xfff;
      // b85 @0x10000540
    }
  } else {
    // b18 @0x10000110
    // b20 @0x10000130
    // b23 @0x10000160
    t39 = (*(uint32_t*)((uint32_t*)((t22 + (((uint64_t)((uint32_t)(((uint64_t)(t20) + 0x1))) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t39;
    // b26 @0x10000190
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t22 + (((uint64_t)((uint32_t)(((uint64_t)(t20) + 0x2))) & 0xffffffff) << 0x2)))));
    // b34 @0x10000210
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t22 + (((uint64_t)((uint32_t)(((uint64_t)(t20) + 0x3))) & 0xffffffff) << 0x2)))));
    // b42 @0x10000290
    // b46 @0x100002d0
    (*(uint16_t*)((uint16_t*)((t15 + 0x1c)))) = (uint16_t)(((uint64_t)((t38 >> 0x10)) & 0xffffffff));
    // b50 @0x10000310
    // b54 @0x10000350
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t39 >> 0x2)) & 0xffc0;
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t39 >> 0x2)) & 0xffc0) | ((uint64_t)((t38 >> 0x2)) & 0x3f);
    // b70 @0x10000450
    (*(uint16_t*)((uint16_t*)((t15 + 0x18)))) = (uint16_t)((((uint64_t)((t39 >> 0x2)) & 0xffc0) | ((uint64_t)((t38 >> 0x2)) & 0x3f)));
    // b74 @0x10000490
  }
  // b67 @0x10000420
  (*(uint16_t*)((uint16_t*)((t15 + 0x1a)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
  // b71 @0x10000460
  t43 = (*(uint64_t*)((uint64_t*)((t15 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t43;
  // b75 @0x100004a0
  if (t43 == 0x0) {
    // b78 @0x100004d0
    // b82 @0x10000510
    (*(uint64_t*)((uint64_t*)((t15 + 0x20)))) = t16;
    (*(uint64_t*)((uint64_t*)((t15 + 0x30)))) = t16;
    // b86 @0x10000550
    goto L_0x10000580;
  }
  // b79 @0x100004e0
  // b83 @0x10000520
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t44 & 0xff;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b87 @0x10000560
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t43 + ((uint64_t)((uint32_t)(t45)) & 0xffffffff);
  // b90 @0x10000590
  (*(uint64_t*)((uint64_t*)((t15 + 0x20)))) = t43 + ((uint64_t)((uint32_t)(t45)) & 0xffffffff);
  // b93 @0x100005c0
  if ((uint32_t)((t44 & 0xff)) != 0x0) {
    // b96 @0x100005f0
    // b100 @0x10000630
    // b104 @0x10000670
    // b107 @0x100006a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t16;
    // b110 @0x100006d0
    // b113 @0x10000700
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((t15 + 0x30)))) = (t43 + ((uint64_t)((uint32_t)(t45)) & 0xffffffff)) + (int64_t)((int32_t)((uint32_t)((t16 - (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t44) << 0x18)) & 0xffffffff))) >> 0x18)))))));
    // b120 @0x10000770
    goto L_0x10000790;
  }
  // b97 @0x10000600
  // b101 @0x10000640
  // b105 @0x10000680
  // b108 @0x100006b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2000;
  // b111 @0x100006e0
  if ((uint32_t)(((uint64_t)(t38) & 0x3000)) == 0x2000) {
    // b114 @0x10000710
    // b118 @0x10000750
    // b121 @0x10000780
    // b123 @0x100007a0
    if ((uint32_t)((((uint64_t)((t38 >> 0x8)) & 0x40) | 0x80)) == 0x80) {
      // b126 @0x100007d0
      // b130 @0x10000810
      // b133 @0x10000840
      (*(uint64_t*)((uint64_t*)((t15 + 0x30)))) = t15 + 0x1c;
      // b135 @0x10000860
      goto L_0x10000790;
    }
    // b125 @0x100007c0
    // b129 @0x10000800
    goto L_0x10000760;
  }
  // b115 @0x10000720
L_0x10000760:
  // b119 @0x10000760
  (*(uint64_t*)((uint64_t*)((t15 + 0x30)))) = t16;
L_0x10000790:
  // b122 @0x10000790
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((t38 >> 0x8)) & 0xc0;
  // b124 @0x100007b0
  if ((uint32_t)(((uint64_t)((t38 >> 0x8)) & 0xc0)) == 0x80) {
    // b127 @0x100007e0
    // b131 @0x10000820
    t49 = (*(uint64_t*)((uint64_t*)(((t43 + ((uint64_t)((uint32_t)(t45)) & 0xffffffff)) + t16))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t49;
    // b134 @0x10000850
    (*(uint64_t*)((uint64_t*)((t15 + 0x28)))) = t49;
    // b136 @0x10000870
  } else {
    // b128 @0x100007f0
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((t15 + 0x28)))) = t43 + ((uint64_t)((uint32_t)(t45)) & 0xffffffff);
  }
L_0x10000580:
  // b89 @0x10000580
  // b92 @0x100005b0
  if ((uint32_t)(((uint64_t)((t38 >> 0x8)) & 0xe)) == 0x8) {
    // b94 @0x100005d0
    // b98 @0x10000610
    t46 = (*(uint16_t*)((uint16_t*)((t15 + 0x16))));
    // b102 @0x10000650
    t47 = (*(uint64_t*)((uint64_t*)((t17 + 0x8))));
    // b106 @0x10000690
    // b109 @0x100006c0
    t48 = (*(uint64_t*)((uint64_t*)((t47 + ((uint64_t)(t46) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48;
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((t15 + 0x38)))) = t48;
    // b116 @0x10000730
  } else {
    // b95 @0x100005e0
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((t15 + 0x38)))) = t16;
  }
  // b103 @0x10000660
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  t0 = 0x1;
  t1 = 0x18;
L_0x10000080:
  // b9 @0x10000080
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e60;
  // b11 @0x100000a0
  _cse9 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse12 = (uint32_t)(t21);
  _cse11 = _cse12 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse13 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t21;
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t36 = sub_16e25c(__entry_x27, _cse11, 0x249, 0x1a, 0x0, t0, 0x187594, t1);
  _cse17 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %227 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%225)), const:i64(0x3)), const:i64(0x63000000))");
}
