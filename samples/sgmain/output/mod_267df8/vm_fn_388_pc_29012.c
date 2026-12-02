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
  uint64_t t12, t13, t14, t15, t17, t18, t21, t23, t24, t25, t26, t28;
  uint64_t t29, t30, t31, t33, t35, t37, t38, t39, t40, t41, t42, t43;
  uint64_t t44, t45, t46, t47, t48, t49, t50, t51, t52, t54, t55, t56;
  uint64_t t57, t58, t59, t60, t61, t62, t63, t64, t65, t66, t67, t68;
  uint64_t t69, t71, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t95, t97, t100;
  uint64_t t101, t102, t104, t105, t107, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse33, _cse32, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint32_t t16, t20, t22, t32, t34, t53, t73, t93, t94, t99, t103, t106;
  uint8_t t19, t27, t36, t70, t72, t96, t98;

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
  t16 = (*(uint32_t*)((uint32_t*)((t15 + 0xb4))));
  // b2 @0x10000010
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint8_t*)((uint8_t*)((t17 + t18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t19;
  // b3 @0x10000020
  if (t16 == 0x0) {
    // b5 @0x10000040
    // b7 @0x10000060
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t18;
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t18;
    // b14 @0x100000d0
    if ((uint32_t)(((uint64_t)(t19) & 0xff)) != 0x0) {
      // b17 @0x10000100
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t17 + 0x1;
      // b25 @0x10000180
      // b29 @0x100001c0
      goto L_0x10000200;
    }
    // b18 @0x10000110
L_0x10000150:
    // b22 @0x10000150
    t22 = (*(uint32_t*)((uint32_t*)((t15 + 0x88))));
    // b26 @0x10000190
    t25 = (*(uint64_t*)((uint64_t*)((t15 + 0x80))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t25;
    // b30 @0x100001d0
    t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint32_t)(t28) / t22;
    // b34 @0x10000210
    // b38 @0x10000250
    // b42 @0x10000290
    t32 = (*(uint32_t*)((uint32_t*)((t25 + (((uint64_t)((uint32_t)((t28 - ((uint64_t)(((uint32_t)(t28) / t22)) * (uint64_t)(t22))))) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t32;
    // b46 @0x100002d0
    if (t32 == 0x0) {
      goto L_0x10000330;
    }
    goto L_0x10000320;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1505;
  // b10 @0x10000090
  if ((uint32_t)(((uint64_t)(t19) & 0xff)) != 0x0) {
    // b12 @0x100000b0
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t17 + 0x1;
    // b19 @0x10000120
    goto L_0x10000160;
  }
  // b13 @0x100000c0
L_0x100000f0:
  // b16 @0x100000f0
  t20 = (*(uint32_t*)((uint32_t*)((t15 + 0xa8))));
  // b20 @0x10000130
  t21 = (*(uint64_t*)((uint64_t*)((t15 + 0xa0))));
  // b24 @0x10000170
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b28 @0x100001b0
  // b32 @0x100001f0
  // b36 @0x10000230
  // b40 @0x10000270
  // b44 @0x100002b0
  _cse9 = (uint64_t)(((uint32_t)(t24) >> 0x6)) & 0xffffffff;
  t33 = (*(uint64_t*)((uint64_t*)((t21 + (((uint64_t)((uint32_t)((_cse9 - ((uint64_t)(((uint32_t)(_cse9) / t20)) * (uint64_t)(t20))))) & 0xffffffff) << 0x3)))));
  // b49 @0x10000300
  t34 = (*(uint32_t*)((uint32_t*)((t15 + 0xac))));
  // b53 @0x10000340
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1 << (t24 & 0x3f);
  // b64 @0x100003f0
  // b67 @0x10000420
  // b70 @0x10000450
  // b74 @0x10000490
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (0x1 << ((uint64_t)(((uint32_t)(t24) >> (t34 & 0x1f))) & 0x3f)) | (0x1 << (t24 & 0x3f));
  // b76 @0x100004b0
  // b78 @0x100004d0
  _cse10 = (0x1 << ((uint64_t)(((uint32_t)(t24) >> (t34 & 0x1f))) & 0x3f)) | (0x1 << (t24 & 0x3f));
  if ((_cse10 & t33) == _cse10) {
    // b81 @0x10000500
    // b84 @0x10000530
    t73 = (*(uint32_t*)((uint32_t*)((t15 + 0x88))));
    // b88 @0x10000570
    t74 = (*(uint64_t*)((uint64_t*)((t15 + 0x80))));
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint32_t)(t24) / t73;
    // b96 @0x100005f0
    // b102 @0x10000650
    // b105 @0x10000680
    t93 = (*(uint32_t*)((uint32_t*)((t74 + (((uint64_t)((uint32_t)((t24 - ((uint64_t)(((uint32_t)(t24) / t73)) * (uint64_t)(t73))))) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t93;
    // b108 @0x100006b0
    t94 = (*(uint32_t*)((uint32_t*)((t15 + 0x9c))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t94;
    // b111 @0x100006e0
    if (t94 > t93) {
      // b115 @0x10000720
L_0x10000670:
      // b104 @0x10000670
      t91 = (*(uint64_t*)((uint64_t*)((t15 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t91;
      t92 = (*(uint64_t*)((uint64_t*)((t15 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t92;
      // b107 @0x100006a0
      _cse11 = (__entry_x25 + 0xe8);
      (*(uint64_t*)((uint64_t*)(_cse11))) = (uint64_t)((uint32_t)((*(uint64_t*)((uint64_t*)(_cse11))))) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t18;
      // b110 @0x100006d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t18;
      // b113 @0x10000700
      t99 = (*(uint32_t*)((uint32_t*)((t92 + t18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t99;
      // b118 @0x10000750
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t91 + (uint64_t)(t99);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071cc0;
      // b121 @0x10000780
      _cse12 = t18 | t17;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse12;
      t101 = sub_16e220(__entry_x27, 0x0, _cse12, t18, _cse12, 0x1, 0x0, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62071cc0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c39e0;
      goto L_0x100004c0;
    }
    // b114 @0x10000710
    // b119 @0x10000760
    t100 = (*(uint64_t*)((uint64_t*)((t15 + 0x90))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t100;
    // b122 @0x10000790
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t24 | 0x1;
    // b124 @0x100007b0
    // b126 @0x100007d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t18 - (uint64_t)(t94);
    goto L_0x100007f0;
  }
  // b80 @0x100004f0
  // b83 @0x10000520
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint32_t*)((uint32_t*)((t15 + 0x9c))));
  // b87 @0x10000560
  t1 = 0x1d;
L_0x100005a0:
  // b91 @0x100005a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t18;
  // b95 @0x100005e0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))))) != 0x0) {
    // b100 @0x10000630
    goto L_0x10000670;
  }
  // b101 @0x10000640
  t0 = 0x1f;
  goto L_0x10000370;
  while (true) {
L_0x10000200:
    // b33 @0x10000200
    t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b37 @0x10000240
    t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b41 @0x10000280
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (((uint64_t)(((uint32_t)(t30) << 0x4)) & 0xffffffff) + (t31 & 0xff)) & 0xfffffff;
    // b50 @0x10000310
    t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t36 = (*(uint8_t*)((uint8_t*)((t35 + t18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t36;
    // b54 @0x10000350
    // b58 @0x10000390
    // b62 @0x100003d0
    _cse13 = ((uint64_t)(((uint32_t)(t30) << 0x4)) & 0xffffffff) + (t31 & 0xff);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(_cse13) >> 0x18)) & 0xf0) ^ (_cse13 & 0xfffffff)) & 0xffffffff;
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t35 + 0x1;
    // b68 @0x10000430
    if (t36 == 0x0) {
      // b71 @0x10000460
      goto L_0x10000150;
    } else {
      // b72 @0x10000470
      continue;
    }
  }
L_0x10000330:
  // b52 @0x10000330
  t0 = 0x49;
  t1 = 0x1c;
L_0x10000370:
  // b56 @0x10000370
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071e20;
  // b60 @0x100003b0
  _cse14 = __entry_x25 + 0xf0;
  t40 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18 | t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t17;
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t39;
  _cse16 = __entry_x25 + 0xe8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t41;
  _cse18 = __entry_x25 + 0xf8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t40 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t40 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t40 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t40 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t40 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t40 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t40 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t40 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t40 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t40 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t40 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t40;
  t51 = sub_16e25c(__entry_x27, 0x221, 0x0, t0, 0x0, 0x179d00, t39, t1);
  _cse19 = t42 + 0x10;
  t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %553 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%551)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000320:
  // b51 @0x10000320
  // b55 @0x10000360
  t37 = (*(uint64_t*)((uint64_t*)((t15 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t15 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t38;
  // b59 @0x100003a0
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(t32) & 0xffffffff;
  // b66 @0x10000410
  // b69 @0x10000440
  t53 = (*(uint32_t*)((uint32_t*)((t38 + (((uint64_t)(t32) & 0xffffffff) * 0x18)))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t53;
  // b73 @0x10000480
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37 + (uint64_t)(t53);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071e70;
  // b75 @0x100004a0
  _cse20 = t18 | t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
  t54 = sub_16e220(__entry_x27, 0x0, _cse20, t18, _cse20, 0x1, 0x17be80, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62071e70;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c39e0;
L_0x100004c0:
  // b77 @0x100004c0
  _cse21 = __entry_x25 + 0x70;
  t55 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t55 - 0x80;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x18)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x28)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x38)))) = t59;
  _cse22 = __entry_x25 + 0xc8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x48)))) = t60;
  _cse24 = __entry_x25 + 0xd8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x58)))) = t61;
  _cse26 = __entry_x25 + 0xe8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x68)))) = t62;
  _cse28 = __entry_x25 + 0xf8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x78)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t66;
  (*(uint64_t*)((uint64_t*)(_cse29))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t67 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b79 @0x100004e0
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t70 = (*(uint8_t*)((uint8_t*)((t68 + t69))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t72 = (*(uint8_t*)((uint8_t*)((t71 + t69))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t72;
  // b82 @0x10000510
  if (t70 != 0x0) {
    // b85 @0x10000540
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t72) & 0xff;
    // b93 @0x100005c0
    if ((uint32_t)(t70) != (uint32_t)(((uint64_t)(t72) & 0xff))) {
      // b98 @0x10000610
      goto L_0x10000590;
    }
    // b97 @0x10000600
    // b103 @0x10000660
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t71 + 0x1;
    // b106 @0x10000690
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t68 + 0x1;
    goto L_0x100006c0;
  }
  // b86 @0x10000550
L_0x10000590:
  // b90 @0x10000590
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b94 @0x100005d0
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c3b30;
  // b99 @0x10000620
  _cse30 = __entry_x25 + 0xf0;
  t77 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse33 = t75 & 0xff;
  _cse32 = t76 - _cse33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
  _cse34 = __entry_x25 + 0xe8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t79;
  _cse36 = __entry_x25 + 0xf8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t77 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t77 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t77 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t77 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t77 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t77 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t77 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t77 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t77 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t77 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t88;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t77;
  t89 = sub_16e25c(__entry_x27, t75, _cse33, _cse32, 0xff, 0x18, 0x18, 0x187594);
  _cse37 = t80 + 0x10;
  t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %969 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%967)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000160:
    // b23 @0x10000160
    t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b27 @0x100001a0
    t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t27 = (*(uint8_t*)((uint8_t*)((t26 + t18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t27;
    // b31 @0x100001e0
    t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t29 * 0x21) + (t23 & 0xff);
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t26 + 0x1;
    // b43 @0x100002a0
    if (t27 == 0x0) {
      // b47 @0x100002e0
      goto L_0x100000f0;
    } else {
      // b48 @0x100002f0
      continue;
    }
  }
  while (true) {
L_0x100007f0:
    // b128 @0x100007f0
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    // b131 @0x10000820
    t103 = (*(uint32_t*)((uint32_t*)((t100 + (((uint64_t)((uint32_t)(((t18 - (uint64_t)(t94)) + t102))) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t103;
    // b132 @0x10000830
    // b133 @0x10000840
    if ((uint32_t)((t24 | 0x1)) == (uint32_t)(((uint64_t)(t103) | 0x1))) {
      // b134 @0x10000850
      // b136 @0x10000870
      t104 = (*(uint64_t*)((uint64_t*)((t15 + 0x40))));
      // b138 @0x10000890
      // b140 @0x100008b0
      t105 = (*(uint64_t*)((uint64_t*)((t15 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t105;
      // b142 @0x100008d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((uint32_t)(t102)) & 0xffffffff) * 0x18;
      // b145 @0x10000900
      t106 = (*(uint32_t*)((uint32_t*)((t104 + (((uint64_t)((uint32_t)(t102)) & 0xffffffff) * 0x18)))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t106;
      // b146 @0x10000910
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t105 + (uint64_t)(t106);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071b90;
      // b147 @0x10000920
      _cse38 = t18 | t17;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse38;
      t107 = sub_16e220(__entry_x27, 0x0, _cse38, t18, _cse38, 0x1, 0x17f670, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62071b90;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c39e0;
      goto L_0x100004c0;
    } else {
      // b135 @0x10000860
      // b137 @0x10000880
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t103) & 0x1;
      // b139 @0x100008a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t102 + 0x1;
      // b141 @0x100008c0
      if ((uint32_t)(((uint64_t)(t103) & 0x1)) != 0x0) {
        // b143 @0x100008e0
        t1 = 0x1b;
        goto L_0x100005a0;
      } else {
        // b144 @0x100008f0
        continue;
      }
    }
  }
  while (true) {
L_0x100006c0:
    // b109 @0x100006c0
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t96 = (*(uint8_t*)((uint8_t*)((t95 + t69))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t98 = (*(uint8_t*)((uint8_t*)((t97 + t69))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98;
    // b112 @0x100006f0
    if (t96 != 0x0) {
      // b116 @0x10000730
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97 + 0x1;
      // b123 @0x100007a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t98) & 0xff;
      // b125 @0x100007c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t95 + 0x1;
      // b127 @0x100007e0
      if ((uint32_t)(t96) != (uint32_t)(((uint64_t)(t98) & 0xff))) {
        // b129 @0x10000800
        goto L_0x10000590;
      } else {
        // b130 @0x10000810
        continue;
      }
    } else {
      // b117 @0x10000740
      goto L_0x10000590;
    }
  }
}
