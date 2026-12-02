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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0x80;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t18 - 0x5a;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x5a;
  // b3 @0x10000020
  // b4 @0x10000030
  if (0x0 > (int32_t)((uint32_t)((t18 - 0x5a)))) {
    // b6 @0x10000050
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x5a - t18;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if ((int32_t)((uint32_t)(t19)) <= 0x9) {
    // b8 @0x10000070
    // b10 @0x10000090
    t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20 - 0x5a;
    // b12 @0x100000b0
    // b14 @0x100000d0
    if (0x0 > (int32_t)((uint32_t)((t20 - 0x5a)))) {
      // b17 @0x10000100
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x5a - t20;
    }
    // b16 @0x100000f0
    // b19 @0x10000120
    if ((int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))))) <= 0x9) {
      // b22 @0x10000150
      // b26 @0x10000190
      t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      // b30 @0x100001d0
      // b34 @0x10000210
      _cse9 = (int64_t)((int32_t)(((int32_t)((uint32_t)(t22)) >> 0x1f)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((t22 + _cse9) ^ _cse9) & 0xffffffff;
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
      // b44 @0x100002b0
      _cse10 = (int64_t)((int32_t)(((int32_t)((uint32_t)(t22)) >> 0x1f)));
      if (0xa > (int32_t)((uint32_t)((((t22 + _cse10) ^ _cse10) & 0xffffffff)))) {
        goto L_0x10000320;
      }
      // b50 @0x10000310
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t22 - 0xb4;
      // b64 @0x100003f0
      // b71 @0x10000460
      // b80 @0x100004f0
      if (0x0 > (int32_t)((uint32_t)((t22 - 0xb4)))) {
        // b90 @0x10000590
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xb4 - t22;
      }
      // b89 @0x10000580
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x2;
      // b109 @0x100006c0
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      if (0xa > (int32_t)((uint32_t)(t46))) {
        // b116 @0x10000730
        t0 = t46;
        t1 = 0x2;
        t2 = 0x0;
        t3 = 0xa;
        t4 = 0x18e2f4;
        goto L_0x10000390;
      }
      // b115 @0x10000720
      goto L_0x100001a0;
    }
    // b23 @0x10000160
L_0x100001a0:
    // b27 @0x100001a0
    // b31 @0x100001e0
    // b35 @0x10000220
    // b40 @0x10000270
    _cse11 = (int64_t)((int32_t)(((int32_t)((uint32_t)(t20)) >> 0x1f)));
    if ((int32_t)((uint32_t)((((t20 + _cse11) ^ _cse11) & 0xffffffff))) > 0x9) {
      // b46 @0x100002d0
L_0x10000340:
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20 - 0xb4;
      // b60 @0x100003b0
      // b67 @0x10000420
      // b74 @0x10000490
      if (0x0 > (int32_t)((uint32_t)((t20 - 0xb4)))) {
        // b83 @0x10000520
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb4 - t20;
      }
      // b82 @0x10000510
      // b92 @0x100005b0
      if ((int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))))) <= 0x9) {
        // b100 @0x10000630
        // b110 @0x100006d0
        t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t47 - 0x5a;
        // b117 @0x10000740
        // b123 @0x100007a0
        if (0x0 > (int32_t)((uint32_t)((t47 - 0x5a)))) {
          // b129 @0x10000800
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x5a - t47;
        }
        // b128 @0x100007f0
        // b136 @0x10000870
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x4;
        // b143 @0x100008e0
        t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
        if (0xa > (int32_t)((uint32_t)(t52))) {
          // b151 @0x10000960
          t0 = t52;
          t1 = 0x2;
          t2 = 0x0;
          t3 = 0xa;
          t4 = 0x18e2f4;
          goto L_0x10000390;
        }
        // b150 @0x10000950
        goto L_0x100000a0;
      }
      // b101 @0x10000640
      goto L_0x100000a0;
    }
    // b45 @0x100002c0
    // b52 @0x10000330
    t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t23 - 0x5a;
    // b59 @0x100003a0
    // b66 @0x10000410
    if (0x0 > (int32_t)((uint32_t)((t23 - 0x5a)))) {
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x5a - t23;
    }
    // b72 @0x10000470
    // b81 @0x10000500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x3;
    // b91 @0x100005a0
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    if (0xa > (int32_t)((uint32_t)(t43))) {
      // b99 @0x10000620
      t0 = t43;
      t1 = 0x2;
      t2 = 0x0;
      t3 = 0xa;
      t4 = 0x18e2f4;
      goto L_0x10000390;
    }
    // b98 @0x10000610
    goto L_0x10000340;
  }
  // b9 @0x10000080
L_0x100000a0:
  // b11 @0x100000a0
  // b13 @0x100000c0
  // b15 @0x100000e0
  // b18 @0x10000110
  _cse12 = (int64_t)((int32_t)(((int32_t)((uint32_t)(t18)) >> 0x1f)));
  if ((int32_t)((uint32_t)((((t18 + _cse12) ^ _cse12) & 0xffffffff))) <= 0x9) {
    // b20 @0x10000130
    // b24 @0x10000170
    t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21 - 0x5a;
    // b28 @0x100001b0
    // b32 @0x100001f0
    if (0x0 > (int32_t)((uint32_t)((t21 - 0x5a)))) {
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x5a - t21;
    }
    // b36 @0x10000230
    // b41 @0x10000280
    if ((int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))))) > 0x9) {
      // b48 @0x100002f0
      goto L_0x10000180;
    }
    // b47 @0x100002e0
    // b54 @0x10000350
    t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t24 - 0x5a;
    // b61 @0x100003c0
    // b68 @0x10000430
    if (0x0 > (int32_t)((uint32_t)((t24 - 0x5a)))) {
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x5a - t24;
    }
    // b75 @0x100004a0
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x5;
    // b93 @0x100005c0
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    if (0xa > (int32_t)((uint32_t)(t44))) {
      // b103 @0x10000660
      t0 = t44;
      t1 = 0x2;
      t2 = 0x0;
      t3 = 0xa;
      t4 = 0x18e2f4;
      goto L_0x10000390;
    }
    // b102 @0x10000650
    goto L_0x10000180;
  }
  // b21 @0x10000140
L_0x10000180:
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t18 - 0xb4;
  // b29 @0x100001c0
  // b33 @0x10000200
  // b38 @0x10000250
  if (0x0 > (int32_t)((uint32_t)((t18 - 0xb4)))) {
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb4 - t18;
  }
  // b42 @0x10000290
  // b49 @0x10000300
  if ((int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))))) > 0x9) {
    // b56 @0x10000370
L_0x100003e0:
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t18 - 0x1;
    // b70 @0x10000450
    if ((uint32_t)((t18 - 0x1)) > 0x58) {
      // b79 @0x100004e0
      // b88 @0x10000570
      // b96 @0x100005f0
      if (0x59 > (uint32_t)((t18 - 0x5b))) {
        // b108 @0x100006b0
        // b114 @0x10000710
        t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t49 - 0x5a;
        // b122 @0x10000790
        // b127 @0x100007e0
        t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t51 - 0x1;
        // b135 @0x10000860
        if (0x0 > (int32_t)((uint32_t)((t49 - 0x5a)))) {
          // b142 @0x100008d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x5a - t49;
        }
        // b141 @0x100008c0
        // b149 @0x10000940
        if ((uint32_t)((t51 - 0x1)) > 0x58) {
          // b159 @0x100009e0
L_0x10000a30:
          // b164 @0x10000a30
          // b169 @0x10000a80
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
          // b174 @0x10000ad0
          if ((uint32_t)((t51 - 0x5b)) > 0x58) {
            // b179 @0x10000b20
            t4 = 0x16fdf4;
L_0x100007d0:
            // b126 @0x100007d0
            t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t50;
            // b134 @0x10000850
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t50;
            // b140 @0x100008b0
            if (0xa > (int32_t)((uint32_t)(t19))) {
              // b148 @0x10000930
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x1;
            }
            // b147 @0x10000920
            // b157 @0x100009c0
            t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t50;
            // b162 @0x10000a10
            if (0x59 > (uint32_t)((t56 - 0x1))) {
              // b167 @0x10000a60
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x1;
            }
            // b166 @0x10000a50
            // b171 @0x10000aa0
            t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
            t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
            // b177 @0x10000b00
            t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            if ((uint32_t)(t61) > 0x58) {
              // b182 @0x10000b50
L_0x10000b80:
              // b185 @0x10000b80
              _cse13 = __entry_x25 + 0xd0;
              t62 = (*(uint64_t*)((uint64_t*)(_cse13)));
              (*(uint64_t*)((uint64_t*)(_cse13))) = t62 - 0x5b;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t50;
              // b188 @0x10000bb0
              if (0x59 > (uint32_t)((t62 - 0x5b))) {
                // b194 @0x10000c10
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
              }
              // b193 @0x10000c00
              // b195 @0x10000c20
              t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
              // b196 @0x10000c30
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xc;
              // b197 @0x10000c40
              if ((uint32_t)(((t64 & 0xffffffff) & ((t59 & 0xffffffff) & t60))) == 0x0) {
                // b198 @0x10000c50
                // b200 @0x10000c70
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t50;
                // b201 @0x10000c80
                if (0x59 > (uint32_t)((t56 - 0x5b))) {
                  // b203 @0x10000ca0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
                }
                // b202 @0x10000c90
                // b204 @0x10000cb0
                t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (t65 & 0xffffffff) & t60;
                // b205 @0x10000cc0
                if ((uint32_t)(t61) > 0x58) {
                  // b207 @0x10000ce0
L_0x10000d00:
                  // b209 @0x10000d00
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (t64 & 0xffffffff) & ((t65 & 0xffffffff) & t60);
                  // b211 @0x10000d20
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xe;
                  // b214 @0x10000d50
                  if ((uint32_t)(((t64 & 0xffffffff) & ((t65 & 0xffffffff) & t60))) == 0x0) {
                    // b215 @0x10000d60
                    // b217 @0x10000d80
                    if (0x59 > (uint32_t)((t18 - 0x1))) {
                      // b219 @0x10000da0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
                    }
                    // b218 @0x10000d90
                    // b220 @0x10000db0
                    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t66 & 0xffffffff) & t59;
                    // b221 @0x10000dc0
                    if ((uint32_t)(t61) > 0x58) {
                      // b223 @0x10000de0
L_0x10000e00:
                      // b225 @0x10000e00
                      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (t59 & 0xffffffff) & t67;
                      // b227 @0x10000e20
                      if ((uint32_t)(t61) > 0x58) {
                        // b231 @0x10000e60
L_0x10000e80:
                        // b233 @0x10000e80
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t65 & 0xffffffff) & t67;
                        // b235 @0x10000ea0
                        if ((uint32_t)(t61) > 0x58) {
                          // b239 @0x10000ee0
L_0x10000f00:
                          // b241 @0x10000f00
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t66 & 0xffffffff) & t65;
                          // b243 @0x10000f20
                          if ((uint32_t)(t61) > 0x58) {
                            // b247 @0x10000f60
L_0x10000f80:
                            // b249 @0x10000f80
                            // b251 @0x10000fa0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x13;
                            // b254 @0x10000fd0
                            if ((uint32_t)(((t64 & 0xffffffff) & ((t66 & 0xffffffff) & t59))) == 0x0) {
                              // b255 @0x10000fe0
                              // b257 @0x10001000
                              // b258 @0x10001010
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x14;
                              // b259 @0x10001020
                              if ((uint32_t)(((t64 & 0xffffffff) & ((t59 & 0xffffffff) & t67))) == 0x0) {
                                // b260 @0x10001030
                                // b262 @0x10001050
                                // b263 @0x10001060
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x15;
                                // b264 @0x10001070
                                if ((uint32_t)(((t64 & 0xffffffff) & ((t65 & 0xffffffff) & t67))) == 0x0) {
                                  // b265 @0x10001080
                                  // b267 @0x100010a0
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x17;
                                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t50 | 0x17;
                                  // b268 @0x100010b0
                                  if ((uint32_t)(((t66 & 0xffffffff) & t65)) != 0x0) {
                                    // b270 @0x100010d0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x16;
                                  }
                                  // b269 @0x100010c0
                                  // b271 @0x100010e0
                                  if (0x59 > (uint32_t)((t62 - 0x5b))) {
                                    // b273 @0x10001100
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                  }
                                  // b272 @0x100010f0
                                  t0 = t62 - 0x5b;
                                  t1 = 0x1a;
                                  t2 = 0x18;
                                  t3 = 0x59;
                                  t4 = 0x179d00;
                                  goto L_0x10000390;
                                }
                                // b266 @0x10001090
                                t0 = 0x0;
                                t1 = (t64 & 0xffffffff) & ((t65 & 0xffffffff) & t67);
                                t2 = 0x18;
                                t3 = 0x8;
                                goto L_0x10000390;
                              }
                              // b261 @0x10001040
                              t0 = 0x0;
                              t1 = (t64 & 0xffffffff) & ((t59 & 0xffffffff) & t67);
                              t2 = 0x18;
                              t3 = 0xc;
                              goto L_0x10000390;
                            }
                            // b256 @0x10000ff0
                            t0 = 0x0;
                            t1 = (t64 & 0xffffffff) & ((t66 & 0xffffffff) & t59);
                            t2 = 0x18;
                            t3 = 0x10;
                            goto L_0x10000390;
                          }
                          // b246 @0x10000f50
                          // b248 @0x10000f70
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x12;
                          // b250 @0x10000f90
                          if ((uint32_t)(((t66 & 0xffffffff) & t65)) != 0x0) {
                            // b253 @0x10000fc0
                            t0 = 0x0;
                            t1 = (t66 & 0xffffffff) & t65;
                            t2 = 0x19;
                            t3 = 0x14;
                            goto L_0x10000390;
                          }
                          // b252 @0x10000fb0
                          goto L_0x10000f80;
                        }
                        // b238 @0x10000ed0
                        // b240 @0x10000ef0
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x11;
                        // b242 @0x10000f10
                        if ((uint32_t)(((t65 & 0xffffffff) & t67)) != 0x0) {
                          // b245 @0x10000f40
                          t0 = 0x0;
                          t1 = (t65 & 0xffffffff) & t67;
                          t2 = 0x1d;
                          t3 = 0x1a;
                          goto L_0x10000390;
                        }
                        // b244 @0x10000f30
                        goto L_0x10000f00;
                      }
                      // b230 @0x10000e50
                      // b232 @0x10000e70
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x10;
                      // b234 @0x10000e90
                      if ((uint32_t)(((t59 & 0xffffffff) & t67)) != 0x0) {
                        // b237 @0x10000ec0
                        t0 = 0x0;
                        t1 = (t59 & 0xffffffff) & t67;
                        t2 = 0x4;
                        t3 = 0x20;
                        goto L_0x10000390;
                      }
                      // b236 @0x10000eb0
                      goto L_0x10000e80;
                    }
                    // b222 @0x10000dd0
                    // b224 @0x10000df0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xf;
                    // b226 @0x10000e10
                    if ((uint32_t)(((t66 & 0xffffffff) & t59)) != 0x0) {
                      // b229 @0x10000e40
                      t0 = 0x0;
                      t1 = (t66 & 0xffffffff) & t59;
                      t2 = 0x2;
                      t3 = 0x26;
                      goto L_0x10000390;
                    }
                    // b228 @0x10000e30
                    goto L_0x10000e00;
                  }
                  // b216 @0x10000d70
                  t0 = 0x0;
                  t1 = (t64 & 0xffffffff) & ((t65 & 0xffffffff) & t60);
                  t2 = 0x5;
                  t3 = 0x2e;
                  goto L_0x10000390;
                }
                // b206 @0x10000cd0
                // b208 @0x10000cf0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xd;
                // b210 @0x10000d10
                if ((uint32_t)(((t65 & 0xffffffff) & t60)) != 0x0) {
                  // b213 @0x10000d40
                  t0 = 0x0;
                  t1 = (t65 & 0xffffffff) & t60;
                  t2 = 0x5;
                  t3 = 0x32;
                  goto L_0x10000390;
                }
                // b212 @0x10000d30
                goto L_0x10000d00;
              }
              // b199 @0x10000c60
              t0 = 0x0;
              t1 = (t64 & 0xffffffff) & ((t59 & 0xffffffff) & t60);
              t2 = 0x10;
              t3 = 0x3c;
              goto L_0x10000390;
            }
            // b181 @0x10000b40
            // b184 @0x10000b70
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb;
            // b187 @0x10000ba0
            if ((uint32_t)(((t59 & 0xffffffff) & t60)) != 0x0) {
              // b192 @0x10000bf0
              t0 = 0x0;
              t1 = (t59 & 0xffffffff) & t60;
              t2 = 0x10;
              t3 = 0x44;
              goto L_0x10000390;
            }
            // b191 @0x10000be0
            goto L_0x10000b80;
          }
          // b178 @0x10000b10
          // b183 @0x10000b60
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xa;
          // b186 @0x10000b90
          t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
          if (0xa > (int32_t)((uint32_t)(t63))) {
            // b190 @0x10000bd0
            t0 = t63;
            t1 = 0x3;
            t2 = 0x206;
            t3 = 0xa;
            t4 = 0x16fdf4;
            goto L_0x10000390;
          }
          // b189 @0x10000bc0
          t4 = 0x179b24;
          goto L_0x100007d0;
        }
        // b158 @0x100009d0
        // b163 @0x10000a20
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x8;
        // b168 @0x10000a70
        t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
        if (0xa > (int32_t)((uint32_t)(t57))) {
          // b173 @0x10000ac0
          t0 = t57;
          t1 = 0x3;
          t2 = 0x0;
          t3 = 0xa;
          t4 = 0x16fdf4;
          goto L_0x10000390;
        }
        // b172 @0x10000ab0
        goto L_0x10000a30;
      }
      // b107 @0x100006a0
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) - 0x1;
      // b121 @0x10000780
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t4 = 0x13;
      goto L_0x100007d0;
    }
    // b78 @0x100004d0
    // b87 @0x10000560
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t42 - 0x5a;
    // b95 @0x100005e0
    // b106 @0x10000690
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t45 - 0x1;
    // b112 @0x100006f0
    if (0x0 > (int32_t)((uint32_t)((t42 - 0x5a)))) {
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x5a - t42;
    }
    // b119 @0x10000760
    // b125 @0x100007c0
    if ((uint32_t)((t45 - 0x1)) > 0x58) {
      // b133 @0x10000840
L_0x100008a0:
      // b139 @0x100008a0
      // b146 @0x10000910
      t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t55;
      // b156 @0x100009b0
      if ((uint32_t)((t45 - 0x5b)) <= 0x58) {
        // b160 @0x100009f0
        // b165 @0x10000a40
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x9;
        // b170 @0x10000a90
        t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
        if (0xa <= (int32_t)((uint32_t)(t58))) {
          // b175 @0x10000ae0
          // b180 @0x10000b30
          t4 = 0x18ac04;
          goto L_0x100007d0;
        }
        // b176 @0x10000af0
        t0 = t58;
        t1 = 0x3;
        t2 = t55;
        t3 = 0xa;
        t4 = 0x16fdf4;
        goto L_0x10000390;
      }
      // b161 @0x10000a00
      t4 = 0x16fdf4;
      goto L_0x100007d0;
    }
    // b132 @0x10000830
    // b138 @0x10000890
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x7;
    // b145 @0x10000900
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    if (0xa > (int32_t)((uint32_t)(t54))) {
      // b155 @0x100009a0
      t0 = t54;
      t1 = 0x3;
      t2 = 0x0;
      t3 = 0xa;
      t4 = 0x16fdf4;
      goto L_0x10000390;
    }
    // b154 @0x10000990
    goto L_0x100008a0;
  }
  // b55 @0x10000360
  // b62 @0x100003d0
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t27 - 0x5a;
  // b69 @0x10000440
  // b77 @0x100004c0
  if (0x0 > (int32_t)((uint32_t)((t27 - 0x5a)))) {
    // b86 @0x10000550
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x5a - t27;
  }
  // b85 @0x10000540
  // b94 @0x100005d0
  if ((int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))))) <= 0x9) {
    // b104 @0x10000670
    // b111 @0x100006e0
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t48 - 0x5a;
    // b118 @0x10000750
    // b124 @0x100007b0
    if (0x0 > (int32_t)((uint32_t)((t48 - 0x5a)))) {
      // b131 @0x10000820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x5a - t48;
    }
    // b130 @0x10000810
    // b137 @0x10000880
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x6;
    // b144 @0x100008f0
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    if (0xa > (int32_t)((uint32_t)(t53))) {
      // b153 @0x10000980
      t0 = t53;
      t1 = 0x2;
      t2 = 0x0;
      t3 = 0xa;
      t4 = 0x18e2f4;
      goto L_0x10000390;
    }
    // b152 @0x10000970
    goto L_0x100003e0;
  }
  // b105 @0x10000680
  goto L_0x100003e0;
L_0x10000320:
  // b51 @0x10000320
  _cse14 = (int64_t)((int32_t)(((int32_t)((uint32_t)(t22)) >> 0x1f)));
  t0 = ((t22 + _cse14) ^ _cse14) & 0xffffffff;
  t1 = 0x2;
  t2 = 0x0;
  t3 = 0xa;
  t4 = 0x1b;
L_0x10000390:
  // b58 @0x10000390
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203aef0;
  // b65 @0x10000400
  _cse15 = __entry_x25 + 0xf0;
  t28 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25 | t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29;
  _cse17 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse18 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse20 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t28 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t28 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t28 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t28 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t28 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t28 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t28 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t28 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t28 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t28 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t28 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t28;
  t40 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t26, t4);
  _cse21 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %450 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%448)), const:i64(0x3)), const:i64(0x63000000))");
}
