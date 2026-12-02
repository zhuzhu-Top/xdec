#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t24;
  uint64_t t25, t26, t28, t29, t30, t32, t33, t34, t36, t37, t38, t40;
  uint64_t t41, t42, t44, t45, t46, t47, t48, t49, t50, t51, t52, t53;
  uint64_t t54, t55, t56, t57, t58, t59, t60, t62, t63, t65, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse12, _cse11, _cse13;
  uint64_t _cse14, _cse16, _cse15, _cse17, _cse18, _cse20, _cse19, _cse21, _cse22, _cse24, _cse23, _cse25;
  uint64_t _cse26, _cse28, _cse27, _cse29, _cse30, _cse32, _cse31, _cse33, _cse34, _cse35, _cse37, _cse36;
  uint64_t _cse38, _cse39, _cse40, _cse42, _cse41, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint8_t t23, t27, t31, t35, t39, t43, t61, t64;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t4 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t4 - 0x90;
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
  t16 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff70);
  // b1 @0x10000000
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t17 - 0x4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
  // b2 @0x10000010
  (*(uint32_t*)((uint32_t*)((t17 - 0x8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4))))));
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t17 - 0x8))));
  // b4 @0x10000030
  // b5 @0x10000040
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x7 - t18;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t18 + 0x8;
  // b7 @0x10000060
  // b8 @0x10000070
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | 0x1;
  // b10 @0x10000090
  t0 = 0x16fdf4;
  while (true) {
    // b11 @0x100000a0
    t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    // b12 @0x100000b0
    // b13 @0x100000c0
    if ((uint32_t)((t19 & 0x80)) != 0x0) {
      // b14 @0x100000d0
      // b16 @0x100000f0
      t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b18 @0x10000110
      // b20 @0x10000130
      // b23 @0x10000160
      // b26 @0x10000190
      _cse9 = t20 - 0x8;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse9 + ((uint64_t)((((int32_t)((uint32_t)(_cse9)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)));
      // b29 @0x100001c0
      // b33 @0x10000200
      t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse10 = t20 - 0x8;
      t23 = (*(uint8_t*)((uint8_t*)((t22 + (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse10 + ((uint64_t)((((int32_t)((uint32_t)(_cse10)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t23;
      // b37 @0x10000240
      // b41 @0x10000280
      t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b46 @0x100002d0
      // b51 @0x10000320
      // b56 @0x10000370
      // b62 @0x100003d0
      _cse12 = (t20 - 0x8);
      _cse11 = (_cse12 + (((uint64_t)((((int32_t)(((uint32_t)(_cse12))) >> 0x1f) >> 0x1d))) & 0xffffffff));
      (*(uint8_t*)((uint8_t*)((t22 + (int64_t)((int32_t)(((int32_t)((uint32_t)(_cse11)) >> 0x3))))))) = (uint8_t)(((uint64_t)(t23) | ((uint64_t)((0x1 << ((uint32_t)((t25 + (_cse11 & 0xfffffff8))) & 0x1f))) & 0xffffffff)));
      t0 = 0x3;
    } else {
      // b15 @0x100000e0
    }
    // b17 @0x10000100
    // b19 @0x10000120
    if ((uint32_t)((t19 & 0x40)) != 0x0) {
      // b21 @0x10000140
      // b24 @0x10000170
      t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b27 @0x100001a0
      // b30 @0x100001d0
      // b34 @0x10000210
      // b38 @0x10000250
      _cse13 = t21 - 0x7;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse13 + ((uint64_t)((((int32_t)((uint32_t)(_cse13)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)));
      // b42 @0x10000290
      // b47 @0x100002e0
      t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse14 = t21 - 0x7;
      t27 = (*(uint8_t*)((uint8_t*)((t26 + (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse14 + ((uint64_t)((((int32_t)((uint32_t)(_cse14)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t27;
      // b52 @0x10000330
      // b57 @0x10000380
      t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b63 @0x100003e0
      // b68 @0x10000430
      // b73 @0x10000480
      // b79 @0x100004e0
      // b85 @0x10000540
      _cse16 = (t21 - 0x7);
      _cse15 = (_cse16 + (((uint64_t)((((int32_t)(((uint32_t)(_cse16))) >> 0x1f) >> 0x1d))) & 0xffffffff));
      (*(uint8_t*)((uint8_t*)((t26 + (int64_t)((int32_t)(((int32_t)((uint32_t)(_cse15)) >> 0x3))))))) = (uint8_t)(((uint64_t)(t27) | ((uint64_t)((0x1 << ((uint32_t)(((t29 + (_cse15 & 0xfffffff8)) - 0x1)) & 0x1f))) & 0xffffffff)));
      t0 = 0x3;
    } else {
      // b22 @0x10000150
    }
    // b25 @0x10000180
    // b28 @0x100001b0
    if ((uint32_t)((t19 & 0x20)) != 0x0) {
      // b31 @0x100001e0
      // b35 @0x10000220
      t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b39 @0x10000260
      // b43 @0x100002a0
      // b48 @0x100002f0
      // b53 @0x10000340
      _cse17 = t24 - 0x6;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse17 + ((uint64_t)((((int32_t)((uint32_t)(_cse17)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)));
      // b58 @0x10000390
      // b64 @0x100003f0
      t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse18 = t24 - 0x6;
      t31 = (*(uint8_t*)((uint8_t*)((t30 + (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse18 + ((uint64_t)((((int32_t)((uint32_t)(_cse18)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t31;
      // b69 @0x10000440
      // b74 @0x10000490
      t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b80 @0x100004f0
      // b86 @0x10000550
      // b91 @0x100005a0
      // b97 @0x10000600
      // b103 @0x10000660
      _cse20 = (t24 - 0x6);
      _cse19 = (_cse20 + (((uint64_t)((((int32_t)(((uint32_t)(_cse20))) >> 0x1f) >> 0x1d))) & 0xffffffff));
      (*(uint8_t*)((uint8_t*)((t30 + (int64_t)((int32_t)(((int32_t)((uint32_t)(_cse19)) >> 0x3))))))) = (uint8_t)(((uint64_t)(t31) | ((uint64_t)((0x1 << ((uint32_t)(((t33 + (_cse19 & 0xfffffff8)) - 0x2)) & 0x1f))) & 0xffffffff)));
      t0 = 0x3;
    } else {
      // b32 @0x100001f0
    }
    // b36 @0x10000230
    // b40 @0x10000270
    if ((uint32_t)((t19 & 0x10)) != 0x0) {
      // b44 @0x100002b0
      // b49 @0x10000300
      t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b54 @0x10000350
      // b59 @0x100003a0
      // b65 @0x10000400
      // b70 @0x10000450
      _cse21 = t28 - 0x5;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse21 + ((uint64_t)((((int32_t)((uint32_t)(_cse21)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)));
      // b75 @0x100004a0
      // b81 @0x10000500
      t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse22 = t28 - 0x5;
      t35 = (*(uint8_t*)((uint8_t*)((t34 + (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse22 + ((uint64_t)((((int32_t)((uint32_t)(_cse22)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t35;
      // b87 @0x10000560
      // b92 @0x100005b0
      t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b98 @0x10000610
      // b104 @0x10000670
      // b109 @0x100006c0
      // b115 @0x10000720
      // b121 @0x10000780
      _cse24 = (t28 - 0x5);
      _cse23 = (_cse24 + (((uint64_t)((((int32_t)(((uint32_t)(_cse24))) >> 0x1f) >> 0x1d))) & 0xffffffff));
      (*(uint8_t*)((uint8_t*)((t34 + (int64_t)((int32_t)(((int32_t)((uint32_t)(_cse23)) >> 0x3))))))) = (uint8_t)(((uint64_t)(t35) | ((uint64_t)((0x1 << ((uint32_t)(((t37 + (_cse23 & 0xfffffff8)) - 0x3)) & 0x1f))) & 0xffffffff)));
      t0 = 0x3;
    } else {
      // b45 @0x100002c0
    }
    // b50 @0x10000310
    // b55 @0x10000360
    if ((uint32_t)((t19 & 0x8)) != 0x0) {
      // b60 @0x100003b0
      // b66 @0x10000410
      t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b71 @0x10000460
      // b76 @0x100004b0
      // b82 @0x10000510
      // b88 @0x10000570
      _cse25 = t32 - 0x4;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse25 + ((uint64_t)((((int32_t)((uint32_t)(_cse25)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)));
      // b93 @0x100005c0
      // b99 @0x10000620
      t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse26 = t32 - 0x4;
      t39 = (*(uint8_t*)((uint8_t*)((t38 + (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse26 + ((uint64_t)((((int32_t)((uint32_t)(_cse26)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t39;
      // b105 @0x10000680
      // b110 @0x100006d0
      t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b116 @0x10000730
      // b122 @0x10000790
      // b128 @0x100007f0
      // b134 @0x10000850
      _cse28 = (t32 - 0x4);
      _cse27 = (_cse28 + (((uint64_t)((((int32_t)(((uint32_t)(_cse28))) >> 0x1f) >> 0x1d))) & 0xffffffff));
      (*(uint8_t*)((uint8_t*)((t38 + (int64_t)((int32_t)(((int32_t)((uint32_t)(_cse27)) >> 0x3))))))) = (uint8_t)(((uint64_t)(t39) | ((uint64_t)((0x1 << ((uint32_t)(((t41 + (_cse27 & 0xfffffff8)) - 0x4)) & 0x1f))) & 0xffffffff)));
      t0 = 0x3;
    } else {
      // b61 @0x100003c0
    }
    // b67 @0x10000420
    // b72 @0x10000470
    if ((uint32_t)((t19 & 0x4)) != 0x0) {
      // b77 @0x100004c0
      // b83 @0x10000520
      t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b89 @0x10000580
      // b94 @0x100005d0
      // b100 @0x10000630
      // b106 @0x10000690
      _cse29 = t36 - 0x3;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse29 + ((uint64_t)((((int32_t)((uint32_t)(_cse29)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)));
      // b111 @0x100006e0
      // b117 @0x10000740
      t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse30 = t36 - 0x3;
      t43 = (*(uint8_t*)((uint8_t*)((t42 + (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse30 + ((uint64_t)((((int32_t)((uint32_t)(_cse30)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t43;
      // b123 @0x100007a0
      // b129 @0x10000800
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b135 @0x10000860
      // b139 @0x100008a0
      // b143 @0x100008e0
      // b147 @0x10000920
      _cse32 = (t36 - 0x3);
      _cse31 = (_cse32 + (((uint64_t)((((int32_t)(((uint32_t)(_cse32))) >> 0x1f) >> 0x1d))) & 0xffffffff));
      (*(uint8_t*)((uint8_t*)((t42 + (int64_t)((int32_t)(((int32_t)((uint32_t)(_cse31)) >> 0x3))))))) = (uint8_t)(((uint64_t)(t43) | ((uint64_t)((0x1 << ((uint32_t)(((t46 + (_cse31 & 0xfffffff8)) - 0x5)) & 0x1f))) & 0xffffffff)));
      t0 = 0x3;
    } else {
      // b78 @0x100004d0
    }
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t19 & 0x2;
    // b90 @0x10000590
    if ((uint32_t)((t19 & 0x2)) != 0x0) {
      // b95 @0x100005e0
      // b101 @0x10000640
      t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b107 @0x100006a0
      // b112 @0x100006f0
      // b118 @0x10000750
      // b124 @0x100007b0
      _cse33 = t40 - 0x2;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse33 + ((uint64_t)((((int32_t)((uint32_t)(_cse33)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)));
      // b130 @0x10000810
      // b136 @0x10000870
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse34 = t40 - 0x2;
      t61 = (*(uint8_t*)((uint8_t*)((t60 + (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse34 + ((uint64_t)((((int32_t)((uint32_t)(_cse34)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t61;
      // b140 @0x100008b0
      // b144 @0x100008f0
      t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b148 @0x10000930
      // b150 @0x10000950
      // b152 @0x10000970
      _cse35 = t40 - 0x2;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(t61) | ((uint64_t)((0x1 << ((uint32_t)(((t62 + ((_cse35 + ((uint64_t)((((int32_t)((uint32_t)(_cse35)) >> 0x1f) >> 0x1d)) & 0xffffffff)) & 0xfffffff8)) - 0x6)) & 0x1f))) & 0xffffffff);
      // b154 @0x10000990
      _cse37 = (t40 - 0x2);
      _cse36 = (_cse37 + (((uint64_t)((((int32_t)(((uint32_t)(_cse37))) >> 0x1f) >> 0x1d))) & 0xffffffff));
      (*(uint8_t*)((uint8_t*)((t60 + (int64_t)((int32_t)(((int32_t)((uint32_t)(_cse36)) >> 0x3))))))) = (uint8_t)(((uint64_t)(t61) | ((uint64_t)((0x1 << ((uint32_t)(((t62 + (_cse36 & 0xfffffff8)) - 0x6)) & 0x1f))) & 0xffffffff)));
      t0 = 0x3;
    } else {
      // b96 @0x100005f0
    }
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t19 & 0x1;
    // b108 @0x100006b0
    if ((uint32_t)((t19 & 0x1)) != 0x0) {
      // b113 @0x10000700
      // b119 @0x10000760
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b125 @0x100007c0
      // b131 @0x10000820
      // b137 @0x10000880
      // b141 @0x100008c0
      _cse38 = t44 - 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse38 + ((uint64_t)((((int32_t)((uint32_t)(_cse38)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)));
      // b145 @0x10000900
      // b149 @0x10000940
      t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse39 = t44 - 0x1;
      t64 = (*(uint8_t*)((uint8_t*)((t63 + (int64_t)((int32_t)(((int32_t)((uint32_t)((_cse39 + ((uint64_t)((((int32_t)((uint32_t)(_cse39)) >> 0x1f) >> 0x1d)) & 0xffffffff)))) >> 0x3)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t64;
      // b151 @0x10000960
      // b153 @0x10000980
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b155 @0x100009a0
      // b156 @0x100009b0
      // b157 @0x100009c0
      _cse40 = t44 - 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t64) | ((uint64_t)((0x1 << ((uint32_t)(((t65 + ((_cse40 + ((uint64_t)((((int32_t)((uint32_t)(_cse40)) >> 0x1f) >> 0x1d)) & 0xffffffff)) & 0xfffffff8)) - 0x7)) & 0x1f))) & 0xffffffff);
      // b158 @0x100009d0
      _cse42 = (t44 - 0x1);
      _cse41 = (_cse42 + (((uint64_t)((((int32_t)(((uint32_t)(_cse42))) >> 0x1f) >> 0x1d))) & 0xffffffff));
      (*(uint8_t*)((uint8_t*)((t63 + (int64_t)((int32_t)(((int32_t)((uint32_t)(_cse41)) >> 0x3))))))) = (uint8_t)(((uint64_t)(t64) | ((uint64_t)((0x1 << ((uint32_t)(((t65 + (_cse41 & 0xfffffff8)) - 0x7)) & 0x1f))) & 0xffffffff)));
      // b159 @0x100009e0
      t1 = 0x2;
      t2 = 0x2;
      t3 = 0xffffffffffffff76;
      t0 = 0x2;
    } else {
      // b114 @0x10000710
      t1 = 0x292;
      t2 = 0x0;
      t3 = 0x2;
    }
    // b120 @0x10000770
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    if (t45 != 0x4) {
      // b126 @0x100007d0
      // b132 @0x10000830
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint8_t*)((uint8_t*)(((t17 - 0x4) + t45))));
      // b138 @0x10000890
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t45 + 0x1;
      // b142 @0x100008d0
      _cse43 = (__entry_x25 + 0xd8);
      (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)(_cse43))) - 0x8;
      // b146 @0x10000910
      _cse44 = (__entry_x25 + 0xc0);
      (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)(_cse44))) + 0x8;
      t0 = 0x2;
      continue;
    } else {
      goto L_0x100007e0;
    }
  }
L_0x100007e0:
  // b127 @0x100007e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204feb0;
  // b133 @0x10000840
  _cse45 = __entry_x25 + 0xc8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47;
  _cse47 = __entry_x25 + 0xd8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t17 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t45;
  _cse48 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t17 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t17 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t17 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t17 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t17 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t17 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t17 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t17 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t17 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t17;
  t58 = sub_16e25c(__entry_x27, t1, 0x4, 0x8b, t2, 0x1d, t3, t0);
  _cse49 = t49 + 0x10;
  t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %988 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%986)), const:i64(0x3)), const:i64(0x63000000))");
}
