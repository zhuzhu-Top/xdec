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
  uint64_t t36, t37, t39, t42, t43, t45, t47, t51, t53, t54, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17;
  uint8_t t38, t40, t41, t44, t46, t48, t49, t50, t52;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x80;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x8)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x18)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x28)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x38)))) = t11;
  _cse1 = __entry_x25 + 0xc8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x48)))) = t12;
  _cse3 = __entry_x25 + 0xd8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x58)))) = t13;
  _cse5 = __entry_x25 + 0xe8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x68)))) = t14;
  _cse7 = __entry_x25 + 0xf8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x78)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t7;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t20 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x22;
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t21 | t20;
  // b6 @0x10000050
  goto L_0x10000060;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620119f0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x67;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x18;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  _cse12 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
  _cse14 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse16 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t22 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t22 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t22 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t22 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t22 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t22 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t22 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t22 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t22 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t22;
  t35 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse17 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %190 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%188)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000060:
    // b7 @0x10000060
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t21 | t37;
    // b8 @0x10000070
    t38 = (*(uint8_t*)((uint8_t*)((t37 + t21))));
    // b9 @0x10000080
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21 | t39;
    if ((uint32_t)(t38) <= 0x2f) {
      // b10 @0x10000090
      // b12 @0x100000b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t38) & 0xffffffff;
      // b14 @0x100000d0
      // b17 @0x10000100
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x100000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x100002600;
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (0x1 << ((uint64_t)(t38) & 0x3f)) & 0x100002600;
      // b25 @0x10000180
      if (((0x1 << ((uint64_t)(t38) & 0x3f)) & 0x100002600) == 0x0) {
        // b27 @0x100001a0
        // b29 @0x100001c0
        if (((uint64_t)(t38) & 0xffffffff) != 0x22) {
          // b31 @0x100001e0
          // b34 @0x10000210
          if (((uint64_t)(t38) & 0xffffffff) != 0x2f) {
            // b36 @0x10000230
            // b39 @0x10000260
            t1 = 0x2f;
            t6 = 0xe;
            goto L_0x100000c0;
          } else {
            // b37 @0x10000240
            // b40 @0x10000270
            t41 = (*(uint8_t*)((uint8_t*)(((t21 | t37) + 0x1))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t41;
            // b42 @0x10000290
            if (t41 != 0x2a) {
              // b44 @0x100002b0
              // b47 @0x100002e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (t21 | t37) + 0x1;
              // b51 @0x10000320
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t21 | (t21 | t39);
              if (t41 == 0x2f) {
                // b54 @0x10000350
                // b58 @0x10000390
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (t21 | t37) + 0x2;
                goto L_0x100003c0;
              } else {
                // b55 @0x10000360
                continue;
              }
            }
            // b45 @0x100002c0
            // b48 @0x100002f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (t21 | t37) + 0x2;
            // b52 @0x10000330
            goto L_0x10000370;
          }
        }
        // b32 @0x100001f0
        // b35 @0x10000220
        (*(uint8_t*)((uint8_t*)(((t21 | t39) + t21)))) = 0x22;
        // b38 @0x10000250
        t40 = (*(uint8_t*)((uint8_t*)(((t21 | t37) + 0x1))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t40;
        // b41 @0x10000280
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (t21 | t37) + 0x1;
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t21 | t39) + 0x1;
        // b46 @0x100002d0
        if (t40 != 0x0) {
          // b49 @0x10000300
          goto L_0x10000340;
        } else {
          // b50 @0x10000310
          continue;
        }
      }
      // b28 @0x100001b0
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (t21 | t37) + 0x1;
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t21 | (t21 | t39);
      continue;
    } else {
      // b11 @0x100000a0
      t1 = 0x24;
      t6 = t21 | t39;
L_0x100000c0:
      // b13 @0x100000c0
      if (t38 != 0x0) {
        // b15 @0x100000e0
        // b18 @0x10000110
        (*(uint8_t*)((uint8_t*)(((t21 | t39) + t21)))) = t38;
        // b21 @0x10000140
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (t21 | t37) + 0x1;
        // b24 @0x10000170
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t21 | t39) + 0x1;
        // b26 @0x10000190
        continue;
      } else {
        // b16 @0x100000f0
        // b19 @0x10000120
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t21;
        // b22 @0x10000150
        (*(uint8_t*)((uint8_t*)(((t21 | t39) + t21)))) = (uint8_t)(t21);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620119f0;
        t0 = 0x240;
        t2 = t21 | t39;
        t3 = 0x18;
        t4 = 0x0;
        t5 = 0x1b;
        goto L_0x10000040;
      }
    }
L_0x10000340:
    // b53 @0x10000340
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint8_t*)((uint8_t*)((t42 + t21)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
    // b57 @0x10000380
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t46 = (*(uint8_t*)((uint8_t*)((t45 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t46;
    // b60 @0x100003b0
    if (t46 != 0x5c) {
      // b64 @0x100003f0
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t21 | t42;
      if (t46 == 0x22) {
        // b76 @0x100004b0
        // b84 @0x10000530
        (*(uint8_t*)((uint8_t*)((t42 + t21)))) = 0x22;
        // b93 @0x100005c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t45 + 0x2;
        // b99 @0x10000620
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + 0x2;
        // b105 @0x10000680
        continue;
      } else {
        // b77 @0x100004c0
        goto L_0x10000540;
      }
    } else {
      // b65 @0x10000400
      // b70 @0x10000450
      t50 = (*(uint8_t*)((uint8_t*)((t45 + 0x2))));
    }
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t21 | t42;
    if (t50 == 0x22) {
      // b86 @0x10000550
      // b95 @0x100005e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t45 + 0x2;
      // b101 @0x10000640
      t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t53 + 0x2;
      // b107 @0x100006a0
      (*(uint8_t*)((uint8_t*)((t53 + 0x2)))) = 0x22;
    } else {
      // b87 @0x10000560
    }
L_0x10000540:
    // b85 @0x10000540
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t21 | t51;
    // b94 @0x100005d0
    t52 = (*(uint8_t*)((uint8_t*)((t51 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t52;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t51 + 0x1;
    // b106 @0x10000690
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t54 + 0x1;
    // b109 @0x100006c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21 | t54;
    // b110 @0x100006d0
    if (t52 != 0x0) {
      // b111 @0x100006e0
      // b113 @0x10000700
      goto L_0x10000340;
    } else {
      // b112 @0x100006f0
      continue;
    }
L_0x10000370:
    // b56 @0x10000370
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t44 = (*(uint8_t*)((uint8_t*)((t43 + t21))));
    // b59 @0x100003a0
    if (t44 != 0x2a) {
      // b62 @0x100003d0
      // b67 @0x10000420
      if (t44 != 0x0) {
        // b73 @0x10000480
        goto L_0x10000500;
      } else {
        // b74 @0x10000490
L_0x100004f0:
        // b80 @0x100004f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t21 | (t21 | t39);
        // b90 @0x10000590
        continue;
      }
    } else {
      // b63 @0x100003e0
      // b68 @0x10000430
      t49 = (*(uint8_t*)((uint8_t*)((t43 + 0x1))));
      // b75 @0x100004a0
      if (t49 == 0x2f) {
        // b82 @0x10000510
        // b92 @0x100005b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t43 + 0x2;
        // b98 @0x10000610
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t21 | (t21 | t39);
        // b104 @0x10000670
        continue;
      } else {
        // b83 @0x10000520
L_0x10000500:
        // b81 @0x10000500
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t43 + 0x1;
        // b91 @0x100005a0
        goto L_0x10000370;
      }
    }
L_0x100003c0:
    // b61 @0x100003c0
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t48 = (*(uint8_t*)((uint8_t*)((t47 + t21))));
    // b66 @0x10000410
    if (t48 != 0x0) {
      // b71 @0x10000460
      // b79 @0x100004e0
      if (t48 == 0xa) {
        // b88 @0x10000570
        // b96 @0x100005f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t47 + 0x1;
        // b102 @0x10000650
        // b108 @0x100006b0
        continue;
      } else {
        // b89 @0x10000580
        // b97 @0x10000600
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t47 + 0x1;
        // b103 @0x10000660
        goto L_0x100003c0;
      }
    } else {
      // b72 @0x10000470
      goto L_0x100004f0;
    }
  }
}
