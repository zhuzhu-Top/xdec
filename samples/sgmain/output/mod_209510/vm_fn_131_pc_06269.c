#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t21, t23, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t41, t42, t44, t45, t46, t47, t49, t51, t52, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint8_t t20, t22, t24, t40, t43, t48, t50, t53;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0x80;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t3))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x8)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x18)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x28)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x38)))) = t7;
  _cse1 = __entry_x25 + 0xc8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x48)))) = t8;
  _cse3 = __entry_x25 + 0xd8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x58)))) = t9;
  _cse5 = __entry_x25 + 0xe8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x68)))) = t10;
  _cse7 = __entry_x25 + 0xf8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x78)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t3;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620187e0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e2dc(__entry_x26, __entry_x27, 0x31580, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  // b2 @0x10000010
  t17 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t18 = (*(uint64_t*)((uint64_t*)((t16 + t17))));
  // b3 @0x10000020
  // b4 @0x10000030
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    // b6 @0x10000050
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t18;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t20 = (*(uint8_t*)((uint8_t*)((t19 + t17))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t17;
  // b9 @0x10000080
  if (t20 != 0x0) {
    // b10 @0x10000090
    // b12 @0x100000b0
    t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t22 = (*(uint8_t*)((uint8_t*)((t21 + t17))));
    // b14 @0x100000d0
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x0;
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)(t22) & 0xff;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t17;
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t17 | t19;
    goto L_0x10000190;
  }
  // b11 @0x100000a0
L_0x100000c0:
  // b13 @0x100000c0
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  t24 = (*(uint8_t*)((uint8_t*)((t19 + t23))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t24;
  // b15 @0x100000e0
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t17 | (t19 + t23);
  // b19 @0x10000120
  if (t24 == 0x0) {
    goto L_0x10000150;
  }
  // b21 @0x10000140
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t17 | (t19 + t23);
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t17 | (uint64_t)(t24);
  goto L_0x100001d0;
  while (true) {
L_0x10000190:
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t17;
    // b29 @0x100001c0
    if ((uint32_t)(((uint64_t)(t22) & 0xff)) != 0x0) {
      // b32 @0x100001f0
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t17 | (t21 + 0x1);
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t17 | (uint64_t)(t22);
      // b40 @0x10000270
    } else {
      // b33 @0x10000200
      goto L_0x100000c0;
    }
L_0x100002a0:
    // b43 @0x100002a0
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    // b46 @0x100002d0
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b49 @0x10000300
    if ((uint32_t)((t45 & 0xff)) == (uint32_t)((t44 & 0xff))) {
      // b54 @0x10000350
      // b60 @0x100003b0
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      t48 = (*(uint8_t*)((uint8_t*)((t47 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t48;
      // b65 @0x10000400
      _cse9 = __entry_x25 + 0x80;
      t51 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)(_cse9))) = t51 + 0x1;
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t47 + 0x1;
      // b75 @0x100004a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t17 | (t51 + 0x1);
      if (t48 == 0x0) {
        // b80 @0x100004f0
        goto L_0x100000c0;
      } else {
        // b81 @0x10000500
        continue;
      }
    } else {
      // b55 @0x10000360
      // b61 @0x100003c0
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      t50 = (*(uint8_t*)((uint8_t*)((t49 + t17))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t50;
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t49 + 0x1;
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t17 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      // b76 @0x100004b0
      if (t50 != 0x0) {
        // b82 @0x10000510
        goto L_0x100002a0;
      } else {
        // b83 @0x10000520
        goto L_0x100000c0;
      }
    }
  }
L_0x10000150:
  // b22 @0x10000150
  t0 = 0x27e;
  t1 = 0x25;
  t2 = 0x17de0c;
L_0x10000180:
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((t16 + t17)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
  // b28 @0x100001b0
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018ce0;
  // b31 @0x100001e0
  _cse10 = __entry_x25 + 0xf0;
  t26 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t17 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t16;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t19 + t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t23;
  _cse12 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t26 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t26 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t26 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t26 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t26 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t26 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t26 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t26 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t26;
  t37 = sub_16e25c(__entry_x27, t0, 0x0, t1, 0x3, t2, t25, 0x0);
  _cse13 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse13)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse13;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %356 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%354)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001d0:
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t17 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
L_0x10000210:
    // b34 @0x10000210
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    t40 = (*(uint8_t*)((uint8_t*)((t39 + t17))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t40;
    // b36 @0x10000230
    if (t40 != 0x0) {
      // b38 @0x10000250
      // b41 @0x10000280
      t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t39 + 0x1;
      // b47 @0x100002e0
      if ((uint32_t)(t40) == (uint32_t)((t41 & 0xff))) {
        // b51 @0x10000320
        // b57 @0x10000380
        t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (t46 == 0x0) {
          // b62 @0x100003d0
          goto L_0x100003a0;
        } else {
          // b63 @0x100003e0
          // b67 @0x10000420
          // b72 @0x10000470
          (*(uint8_t*)((uint8_t*)((t46 + t17)))) = (uint8_t)(t17);
          // b77 @0x100004c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t46 + 0x1;
          t0 = t41;
          t1 = t46;
          t2 = t46 + 0x1;
L_0x10000530:
          // b84 @0x10000530
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t17 | (t19 + t23);
          goto L_0x10000180;
        }
      }
      // b50 @0x10000310
      // b56 @0x10000370
      goto L_0x10000210;
    } else {
      // b39 @0x10000260
      // b42 @0x10000290
      t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      t43 = (*(uint8_t*)((uint8_t*)((t42 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t43;
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t42 + 0x1;
      // b48 @0x100002f0
      if (t43 != 0x0) {
        // b52 @0x10000330
        // b58 @0x10000390
        continue;
      } else {
        // b53 @0x10000340
L_0x100003a0:
        // b59 @0x100003a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
        // b64 @0x100003f0
        if (t24 != 0x0) {
          // b68 @0x10000430
          // b73 @0x10000480
          // b78 @0x100004d0
          // b85 @0x10000540
          goto L_0x10000550;
        } else {
          // b69 @0x10000440
          t1 = 0xa;
L_0x10000490:
          // b74 @0x10000490
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (t19 + t23) + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          // b79 @0x100004e0
          t0 = 0x1;
          t2 = 0x1849ac;
          goto L_0x10000530;
        }
      }
    }
  }
  while (true) {
L_0x10000550:
    // b86 @0x10000550
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t53 = (*(uint8_t*)((uint8_t*)((((t23 + t19) + 0x1) + t52))));
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t52 + 0x1;
    // b88 @0x10000570
    if (t53 != 0x0) {
      // b89 @0x10000580
      // b91 @0x100005a0
      continue;
    } else {
      // b90 @0x10000590
      t1 = 0x3;
      goto L_0x10000490;
    }
  }
}
