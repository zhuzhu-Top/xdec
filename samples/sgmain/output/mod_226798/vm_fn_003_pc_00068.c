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
  uint64_t t12, t13, t14, t15, t16, t17, t21, t23, t25, t27, t30, t32;
  uint64_t t33, t34, t35, t36, t37, t38, t39, t40, t41, t42, t43, t44;
  uint64_t t45, t50, t55, t60, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse12, _cse15, _cse18, _cse21, _cse28, _cse25, _cse32, _cse29, _cse36, _cse33;
  uint64_t _cse40, _cse37, _cse24, _cse23, _cse22, _cse43, _cse44, _cse49, _cse48, _cse46, _cse45, _cse50;
  uint64_t _cse51, _cse52;
  uint8_t t18, t19, t20, t22, t24, t26, t28, t29, t31, t46, t47, t48;
  uint8_t t49, t51, t52, t53, t54, t56, t57, t58, t59;
  uint32_t _cse11, _cse10, _cse14, _cse13, _cse17, _cse16, _cse20, _cse19, _cse27, _cse26, _cse31, _cse30;
  uint32_t _cse35, _cse34, _cse39, _cse38, _cse42, _cse41, _cse47, _cse53;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0x80;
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
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b2 @0x10000010
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x165667b1;
  // b4 @0x10000030
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xff00;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xff0000;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xffffffff9e3779b1;
  // b8 @0x10000070
  // b9 @0x10000080
  if (0x10 <= (uint32_t)(t13)) {
    // b10 @0x10000090
    // b12 @0x100000b0
    // b14 @0x100000d0
    t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t15 + 0x24234428;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t15 + 0xffffffff85ebca77;
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t15 + 0x61c8864f;
    goto L_0x10000130;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  _cse9 = (__entry_x25 + 0xd0);
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)(_cse9))) + 0x165667b1;
L_0x100000e0:
  // b15 @0x100000e0
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t13;
  // b19 @0x10000120
  if ((t16 + 0x4) <= (t14 + ((uint64_t)((uint32_t)(t13)) & 0xffffffff))) {
    // b21 @0x10000140
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x27d4eb2f;
    // b27 @0x100001a0
    t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t21 | t16;
    goto L_0x100001e0;
  }
  // b22 @0x10000150
L_0x10000180:
  // b25 @0x10000180
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) < (t14 + ((uint64_t)((uint32_t)(t13)) & 0xffffffff))) {
    // b28 @0x100001b0
    goto L_0x100001f0;
  }
  goto L_0x100001c0;
  while (true) {
L_0x10000130:
    // b20 @0x10000130
    t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t18 = (*(uint8_t*)((uint8_t*)((t17 + 0x1))));
    // b23 @0x10000160
    t19 = (*(uint8_t*)((uint8_t*)((t17 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b26 @0x10000190
    t20 = (*(uint8_t*)((uint8_t*)((t17 + 0x3))));
    // b30 @0x100001d0
    t22 = (*(uint8_t*)((uint8_t*)((t17 + 0x2))));
    // b34 @0x10000210
    // b38 @0x10000250
    // b42 @0x10000290
    // b46 @0x100002d0
    // b50 @0x10000310
    // b54 @0x10000350
    // b57 @0x10000380
    // b60 @0x100003b0
    // b64 @0x100003f0
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    // b66 @0x10000410
    // b68 @0x10000430
    // b70 @0x10000450
    _cse12 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t20) << 0x8)) & 0xffffffff) | (uint64_t)(t22))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t18) << 0x8)) & 0xffffffff) | (uint64_t)(t19));
    _cse11 = (uint32_t)(_cse12);
    _cse10 = (uint32_t)((((((((uint64_t)((_cse11 >> 0x18)) & 0xffffffff) | (_cse12 & 0xff00)) | (_cse12 & 0xff0000)) | ((uint64_t)((_cse11 << 0x18)) & 0xffffffff)) * 0xffffffff85ebca77) + t44));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (((uint64_t)((_cse10 << 0xd)) & 0xffffffff) | ((uint64_t)((_cse10 >> 0x13)) & 0xffffffff)) * 0xffffffff9e3779b1;
    // b72 @0x10000470
    t46 = (*(uint8_t*)((uint8_t*)((t17 + 0x5))));
    t47 = (*(uint8_t*)((uint8_t*)((t17 + 0x4))));
    t48 = (*(uint8_t*)((uint8_t*)((t17 + 0x7))));
    // b74 @0x10000490
    t49 = (*(uint8_t*)((uint8_t*)((t17 + 0x6))));
    // b76 @0x100004b0
    // b78 @0x100004d0
    // b80 @0x100004f0
    // b82 @0x10000510
    // b84 @0x10000530
    // b86 @0x10000550
    // b89 @0x10000580
    // b91 @0x100005a0
    // b92 @0x100005b0
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    // b93 @0x100005c0
    // b94 @0x100005d0
    // b95 @0x100005e0
    _cse15 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t48) << 0x8)) & 0xffffffff) | (uint64_t)(t49))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t46) << 0x8)) & 0xffffffff) | (uint64_t)(t47));
    _cse14 = (uint32_t)(_cse15);
    _cse13 = (uint32_t)((((((((uint64_t)((_cse14 >> 0x18)) & 0xffffffff) | (_cse15 & 0xff00)) | (_cse15 & 0xff0000)) | ((uint64_t)((_cse14 << 0x18)) & 0xffffffff)) * 0xffffffff85ebca77) + t50));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (((uint64_t)((_cse13 << 0xd)) & 0xffffffff) | ((uint64_t)((_cse13 >> 0x13)) & 0xffffffff)) * 0xffffffff9e3779b1;
    // b96 @0x100005f0
    t51 = (*(uint8_t*)((uint8_t*)((t17 + 0x9))));
    t52 = (*(uint8_t*)((uint8_t*)((t17 + 0x8))));
    t53 = (*(uint8_t*)((uint8_t*)((t17 + 0xb))));
    // b97 @0x10000600
    t54 = (*(uint8_t*)((uint8_t*)((t17 + 0xa))));
    // b98 @0x10000610
    // b99 @0x10000620
    // b100 @0x10000630
    // b101 @0x10000640
    // b102 @0x10000650
    // b103 @0x10000660
    // b104 @0x10000670
    // b105 @0x10000680
    // b106 @0x10000690
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b107 @0x100006a0
    // b108 @0x100006b0
    t56 = (*(uint8_t*)((uint8_t*)((t17 + 0xd))));
    // b109 @0x100006c0
    // b110 @0x100006d0
    t57 = (*(uint8_t*)((uint8_t*)((t17 + 0xc))));
    // b111 @0x100006e0
    // b112 @0x100006f0
    t58 = (*(uint8_t*)((uint8_t*)((t17 + 0xf))));
    // b113 @0x10000700
    t59 = (*(uint8_t*)((uint8_t*)((t17 + 0xe))));
    // b114 @0x10000710
    // b115 @0x10000720
    _cse18 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t53) << 0x8)) & 0xffffffff) | (uint64_t)(t54))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t51) << 0x8)) & 0xffffffff) | (uint64_t)(t52));
    _cse17 = (uint32_t)(_cse18);
    _cse16 = (uint32_t)((((((((uint64_t)((_cse17 >> 0x18)) & 0xffffffff) | (_cse18 & 0xff00)) | (_cse18 & 0xff0000)) | ((uint64_t)((_cse17 << 0x18)) & 0xffffffff)) * 0xffffffff85ebca77) + t55));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (((uint64_t)((_cse16 << 0xd)) & 0xffffffff) | ((uint64_t)((_cse16 >> 0x13)) & 0xffffffff)) * 0xffffffff9e3779b1;
    // b116 @0x10000730
    // b117 @0x10000740
    // b118 @0x10000750
    // b119 @0x10000760
    // b120 @0x10000770
    // b121 @0x10000780
    // b122 @0x10000790
    // b123 @0x100007a0
    // b124 @0x100007b0
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    // b125 @0x100007c0
    // b126 @0x100007d0
    // b127 @0x100007e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t17 + 0x10;
    // b128 @0x100007f0
    _cse21 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t57));
    _cse20 = (uint32_t)(_cse21);
    _cse19 = (uint32_t)((((((((uint64_t)((_cse20 >> 0x18)) & 0xffffffff) | (_cse21 & 0xff00)) | (_cse21 & 0xff0000)) | ((uint64_t)((_cse20 << 0x18)) & 0xffffffff)) * 0xffffffff85ebca77) + t60));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (((uint64_t)((_cse19 << 0xd)) & 0xffffffff) | ((uint64_t)((_cse19 >> 0x13)) & 0xffffffff)) * 0xffffffff9e3779b1;
    // b129 @0x10000800
    if (((t14 + ((uint64_t)((uint32_t)(t13)) & 0xffffffff)) - 0x10) < (t17 + 0x10)) {
      // b130 @0x10000810
      // b132 @0x10000830
      // b133 @0x10000840
      // b134 @0x10000850
      // b135 @0x10000860
      // b136 @0x10000870
      // b137 @0x10000880
      // b138 @0x10000890
      // b139 @0x100008a0
      // b140 @0x100008b0
      // b141 @0x100008c0
      // b142 @0x100008d0
      // b143 @0x100008e0
      // b144 @0x100008f0
      // b145 @0x10000900
      // b146 @0x10000910
      // b147 @0x10000920
      // b148 @0x10000930
      // b149 @0x10000940
      // b150 @0x10000950
      // b151 @0x10000960
      _cse28 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t48) << 0x8)) & 0xffffffff) | (uint64_t)(t49))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t46) << 0x8)) & 0xffffffff) | (uint64_t)(t47));
      _cse27 = (uint32_t)(_cse28);
      _cse26 = (uint32_t)((((((((uint64_t)((_cse27 >> 0x18)) & 0xffffffff) | (_cse28 & 0xff00)) | (_cse28 & 0xff0000)) | ((uint64_t)((_cse27 << 0x18)) & 0xffffffff)) * 0xffffffff85ebca77) + t50));
      _cse25 = ((uint64_t)((_cse26 << 0xd)) & 0xffffffff) | ((uint64_t)((_cse26 >> 0x13)) & 0xffffffff);
      _cse32 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t20) << 0x8)) & 0xffffffff) | (uint64_t)(t22))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t18) << 0x8)) & 0xffffffff) | (uint64_t)(t19));
      _cse31 = (uint32_t)(_cse32);
      _cse30 = (uint32_t)((((((((uint64_t)((_cse31 >> 0x18)) & 0xffffffff) | (_cse32 & 0xff00)) | (_cse32 & 0xff0000)) | ((uint64_t)((_cse31 << 0x18)) & 0xffffffff)) * 0xffffffff85ebca77) + t44));
      _cse29 = ((uint64_t)((_cse30 << 0xd)) & 0xffffffff) | ((uint64_t)((_cse30 >> 0x13)) & 0xffffffff);
      _cse36 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t53) << 0x8)) & 0xffffffff) | (uint64_t)(t54))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t51) << 0x8)) & 0xffffffff) | (uint64_t)(t52));
      _cse35 = (uint32_t)(_cse36);
      _cse34 = (uint32_t)((((((((uint64_t)((_cse35 >> 0x18)) & 0xffffffff) | (_cse36 & 0xff00)) | (_cse36 & 0xff0000)) | ((uint64_t)((_cse35 << 0x18)) & 0xffffffff)) * 0xffffffff85ebca77) + t55));
      _cse33 = ((uint64_t)((_cse34 << 0xd)) & 0xffffffff) | ((uint64_t)((_cse34 >> 0x13)) & 0xffffffff);
      _cse40 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t58) << 0x8)) & 0xffffffff) | (uint64_t)(t59))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t57));
      _cse39 = (uint32_t)(_cse40);
      _cse38 = (uint32_t)((((((((uint64_t)((_cse39 >> 0x18)) & 0xffffffff) | (_cse40 & 0xff00)) | (_cse40 & 0xff0000)) | ((uint64_t)((_cse39 << 0x18)) & 0xffffffff)) * 0xffffffff85ebca77) + t60));
      _cse37 = ((uint64_t)((_cse38 << 0xd)) & 0xffffffff) | ((uint64_t)((_cse38 >> 0x13)) & 0xffffffff);
      _cse24 = (((((uint64_t)(((uint32_t)((_cse25 * 0xffffffff9e3779b1)) >> 0x19)) & 0xffffffff) | (_cse25 * 0x1bbcd880)) + (((uint64_t)(((uint32_t)((_cse29 * 0xffffffff9e3779b1)) >> 0x1f)) & 0xffffffff) | (_cse29 * 0x3c6ef362))) + (((uint64_t)(((uint32_t)((_cse33 * 0xffffffff9e3779b1)) >> 0x14)) & 0xffffffff) | (_cse33 * 0x779b1000))) + (((uint64_t)(((uint32_t)((_cse37 * 0xffffffff9e3779b1)) >> 0xe)) & 0xffffffff) | (_cse37 * 0xffffffffe6c40000));
      _cse23 = ((((uint64_t)(((uint32_t)(_cse24) >> 0xf)) & 0xffffffff) ^ _cse24) & 0xffffffff) * 0xffffffff85ebca77;
      _cse22 = ((((uint64_t)(((uint32_t)(_cse23) >> 0xd)) & 0xffffffff) ^ _cse23) & 0xffffffff) * 0xffffffffc2b2ae3d;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (((uint64_t)(((uint32_t)(_cse22) >> 0x10)) & 0xffffffff) ^ _cse22) & 0xffffffff;
      // b152 @0x10000970
      goto L_0x100000e0;
    } else {
      // b131 @0x10000820
      continue;
    }
  }
  while (true) {
L_0x100001e0:
    // b31 @0x100001e0
    t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    t24 = (*(uint8_t*)((uint8_t*)((t23 + 0x1))));
    // b35 @0x10000220
    t28 = (*(uint8_t*)((uint8_t*)((t23 + t21))));
    // b39 @0x10000260
    t29 = (*(uint8_t*)((uint8_t*)((t23 + 0x3))));
    // b43 @0x100002a0
    t31 = (*(uint8_t*)((uint8_t*)((t23 + 0x2))));
    // b47 @0x100002e0
    // b51 @0x10000320
    // b55 @0x10000360
    // b58 @0x10000390
    // b61 @0x100003c0
    // b65 @0x10000400
    // b67 @0x10000420
    // b69 @0x10000440
    // b71 @0x10000460
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b73 @0x10000480
    // b75 @0x100004a0
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t23 + 0x4;
    // b79 @0x100004e0
    // b81 @0x10000500
    _cse43 = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t29) << 0x8)) & 0xffffffff) | (uint64_t)(t31))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t24) << 0x8)) & 0xffffffff) | (uint64_t)(t28));
    _cse42 = (uint32_t)(_cse43);
    _cse41 = (uint32_t)((((((((uint64_t)((_cse42 >> 0x18)) & 0xffffffff) | (_cse43 & 0xff00)) | (_cse43 & 0xff0000)) | ((uint64_t)((_cse42 << 0x18)) & 0xffffffff)) * 0xffffffffc2b2ae3d) + t45));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((uint64_t)((_cse41 << 0x11)) & 0xffffffff) | ((uint64_t)((_cse41 >> 0xf)) & 0xffffffff)) * 0x27d4eb2f;
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t21 | (t23 + 0x4);
    // b85 @0x10000540
    if ((t23 + 0x8) <= (t14 + ((uint64_t)((uint32_t)(t13)) & 0xffffffff))) {
      // b87 @0x10000560
      // b90 @0x10000590
      continue;
    } else {
      // b88 @0x10000570
      goto L_0x10000180;
    }
  }
L_0x100001c0:
  // b29 @0x100001c0
L_0x10000200:
  // b33 @0x10000200
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b37 @0x10000240
  // b41 @0x10000280
  // b45 @0x100002c0
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62001140;
  // b53 @0x10000340
  _cse44 = __entry_x25 + 0xf0;
  t32 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse49 = ((((uint64_t)(((uint32_t)(t27) >> 0xf)) & 0xffffffff) ^ t27) & 0xffffffff) * 0xffffffff85ebca77;
  _cse48 = ((((uint64_t)(((uint32_t)(_cse49) >> 0xd)) & 0xffffffff) ^ _cse49) & 0xffffffff) * 0xffffffffc2b2ae3d;
  _cse47 = (uint32_t)(_cse48) >> 0x10;
  _cse46 = _cse47;
  _cse45 = _cse46 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (_cse45 ^ _cse48) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse45;
  _cse50 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0xffffffff85ebca77;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0xffffffffc2b2ae3d;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t14 + ((uint64_t)((uint32_t)(t13)) & 0xffffffff);
  _cse51 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t32 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t32 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t32 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t32 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t32 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t32 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t32 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t32 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t32 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t32 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t32 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t32;
  t42 = sub_16e25c(__entry_x27, 0x10, 0x18, 0x18, _cse46, 0x187594, _cse45, _cse45 | _cse48);
  _cse52 = t33 + 0x10;
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %633 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%631)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001f0:
    // b32 @0x100001f0
    t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t26 = (*(uint8_t*)((uint8_t*)((t25 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b36 @0x10000230
    // b40 @0x10000270
    t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(((uint32_t)((((uint64_t)(t26) * 0x165667b1) + t30)) << 0xb)) & 0xffffffff;
    // b48 @0x100002f0
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t25 + 0x1;
    // b56 @0x10000370
    _cse53 = (uint32_t)((((uint64_t)(t26) * 0x165667b1) + t30));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((uint64_t)((_cse53 << 0xb)) & 0xffffffff) | ((uint64_t)((_cse53 >> 0x15)) & 0xffffffff)) * 0xffffffff9e3779b1;
    // b59 @0x100003a0
    if ((t14 + ((uint64_t)((uint32_t)(t13)) & 0xffffffff)) == (t25 + 0x1)) {
      // b62 @0x100003d0
      goto L_0x10000200;
    } else {
      // b63 @0x100003e0
      continue;
    }
  }
}
