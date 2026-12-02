#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29;
  uint32_t t59;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xb0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  // b2 @0x10000010
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (0x0 > (int32_t)((uint32_t)(t20))) {
    // b4 @0x10000030
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d480;
    t0 = t20;
    t1 = 0x12;
    t2 = 0x19;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = 0x0;
    t5 = 0x0; /* t5: never set up on this edge */
    t6 = 0x180ec0;
    goto L_0x10000050;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t21 == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d480;
    t0 = t20;
    t1 = 0x0;
    t2 = 0x2e;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = 0x18;
    t5 = 0x292;
    t6 = 0x181aa8;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t36 = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37 | t36;
  // b12 @0x100000b0
  if ((uint32_t)(t20) != 0x0) {
    // b15 @0x100000e0
    // b19 @0x10000120
    if (t36 != 0x0) {
      // b22 @0x10000150
      // b27 @0x100001a0
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (int64_t)((int32_t)((uint32_t)(t20))) - 0x1;
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37;
      // b38 @0x10000250
      goto L_0x10000290;
    }
    // b23 @0x10000160
    t0 = 0x11;
    t3 = t37 | t36;
    t5 = t37;
    t6 = 0x0;
    goto L_0x10000130;
  }
  // b16 @0x100000f0
  t0 = 0x292;
  t3 = 0x0;
  t5 = t37;
  t6 = t36;
  goto L_0x10000130;
  while (true) {
L_0x10000290:
    // b42 @0x10000290
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t37 | t63;
    _cse9 = __entry_x25 + 0xd8;
    t64 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse9))) + t37))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t64;
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63 - 0x1;
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t37;
    // b57 @0x10000380
    if ((t37 | t63) > (t63 - 0x1)) {
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
    }
    // b63 @0x100003e0
    // b71 @0x10000460
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) == 0x1) {
      // b76 @0x100004b0
      // b82 @0x10000510
      if (t64 == 0x0) {
        // b87 @0x10000560
        t0 = 0x1;
        t3 = 0x2;
        t5 = 0x18d4a0;
        t6 = 0x187;
        goto L_0x10000130;
      } else {
        // b88 @0x10000570
        continue;
      }
    } else {
      // b77 @0x100004c0
      t0 = 0x1;
      t3 = 0x2;
      t5 = t37;
      t6 = 0x187;
      goto L_0x10000130;
    }
  }
L_0x10000130:
  // b20 @0x10000130
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if (t55 != 0x0) {
    // b24 @0x10000170
    // b28 @0x100001b0
    if (t36 != t55) {
      // b31 @0x100001e0
      // b35 @0x10000220
      t60 = (*(uint64_t*)((uint64_t*)((t55 + t37))));
      // b39 @0x10000260
      t62 = (*(uint64_t*)((uint64_t*)((t55 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t62;
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((t62 + t37)))) = t60;
    } else {
      // b32 @0x100001f0
    }
    // b36 @0x10000230
    t61 = (*(uint64_t*)((uint64_t*)((t55 + t37))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t61;
    // b40 @0x10000270
    if (t61 != 0x0) {
      // b44 @0x100002b0
      // b48 @0x100002f0
      t65 = (*(uint64_t*)((uint64_t*)((t55 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t65;
      (*(uint64_t*)((uint64_t*)((t61 + 0x8)))) = t65;
      t4 = 0x8;
    } else {
      // b45 @0x100002c0
      t4 = 0x19;
    }
    // b49 @0x10000300
    if (t36 == t55) {
      // b53 @0x10000340
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((t21 + 0x10)))) = t61;
      // b65 @0x10000400
    } else {
      // b54 @0x10000350
      // b59 @0x100003a0
      if (t61 == 0x0) {
        // b66 @0x10000410
        // b73 @0x10000480
        t68 = (*(uint64_t*)((uint64_t*)((t55 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t68;
        (*(uint64_t*)((uint64_t*)((t36 + 0x8)))) = t68;
        t4 = 0x8;
      } else {
        // b67 @0x10000420
      }
    }
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((t55 + 0x8)))) = t37;
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((t55 + t37)))) = t37;
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37 | t55;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d480;
    t0 = t37;
    t1 = 0x0;
    t2 = 0x27e;
    t3 = 0x0;
    t5 = t55;
    t6 = 0x0;
  } else {
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d480;
    t1 = 0x0;
    t2 = 0x17;
    t4 = 0x1b;
  }
L_0x10000050:
  // b6 @0x10000050
  t22 = sub_16e220(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200d480;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000690;
  while (true) {
    // b9 @0x10000080
    _cse10 = __entry_x25 + 0x70;
    t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t23 - 0xb0;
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
    (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t35 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b11 @0x100000a0
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t38 != 0x0) {
      // b13 @0x100000c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620006c0;
      // b17 @0x10000100
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a50, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620006e0;
      // b21 @0x10000140
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a75, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t56;
      // b26 @0x10000190
      // b29 @0x100001c0
      t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57 | t58;
      // b33 @0x10000200
      t59 = (*(uint32_t*)((uint32_t*)((t58 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t59;
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t58 + t57))));
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t59) & 0x100;
      // b46 @0x100002d0
      if ((uint32_t)(((uint64_t)(t59) & 0x100)) == 0x0) {
        // b50 @0x10000310
        // b55 @0x10000360
        t66 = (*(uint64_t*)((uint64_t*)(((t57 | t58) + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t66;
        if (t66 != 0x0) {
          // b60 @0x100003b0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000810;
          // b68 @0x10000430
          t67 = sub_16e220(__entry_x27, 0x8, 0x0, 0x10, t57 | t58, t66, 0x19, 0x1c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000810;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000690;
          continue;
        } else {
          // b61 @0x100003c0
          goto L_0x10000370;
        }
      }
      // b51 @0x10000320
L_0x10000370:
      // b56 @0x10000370
      // b62 @0x100003d0
      if ((uint32_t)(((uint64_t)(t59) & 0x100)) == 0x0) {
        // b69 @0x10000440
        // b74 @0x10000490
        t69 = (*(uint64_t*)((uint64_t*)(((t57 | t58) + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t69;
        if (t69 != 0x0) {
          // b79 @0x100004e0
          // b84 @0x10000530
          t70 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t70;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t57 | t56;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620008b0;
          // b89 @0x10000580
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620008b0;
          t71 = sub_1618dc(__entry_x28, __entry_x27, t70 + t57, t70, 0x0, t57, t57, t56);
          if (t71 == 0x0) {
            // b92 @0x100005b0
            _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %743 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%741)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b93 @0x100005c0
          t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t71)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t71;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %751 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%749)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b80 @0x100004f0
        goto L_0x100004a0;
      } else {
        // b70 @0x10000450
L_0x100004a0:
        // b75 @0x100004a0
        // b81 @0x10000500
        if ((uint32_t)(((uint64_t)(t59) & 0x200)) == 0x0) {
          // b85 @0x10000540
          // b90 @0x10000590
          t72 = (*(uint64_t*)((uint64_t*)(((t57 | t58) + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t72;
          if (t72 != 0x0) {
            // b94 @0x100005d0
            // b97 @0x10000600
            t76 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t76;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t57 | t56;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000950;
            // b99 @0x10000620
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000950;
            t78 = sub_1618dc(__entry_x28, __entry_x27, t76 + t57, t76, 0x0, t57, t57, t56);
            if (t78 == 0x0) {
              // b102 @0x10000650
              _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %835 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%833)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b103 @0x10000660
            t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t78)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t78;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %843 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%841)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b95 @0x100005e0
          goto L_0x100005a0;
        } else {
          goto L_0x10000550;
        }
      }
    } else {
      goto L_0x100000d0;
    }
  }
L_0x100000d0:
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000770;
  // b18 @0x10000110
  _cse21 = __entry_x25 + 0xf0;
  t40 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41;
  _cse23 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t42;
  _cse25 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
  _cse27 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t40 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t40 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t40 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t40 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t40 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t40 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t40 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t40 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t40 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t40 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t40 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t40;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xd, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse28 = t44 + 0x10;
  t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %299 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%297)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000550:
  // b86 @0x10000550
L_0x100005a0:
  // b91 @0x100005a0
  t73 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t57 | t56;
  // b96 @0x100005f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57 | (t57 | t58);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000740;
  // b98 @0x10000610
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000740;
  t77 = sub_1618dc(__entry_x28, __entry_x27, t73 + t57, t73, 0x0, t57, t57 | t58, t56);
  if (t77 == 0x0) {
    // b100 @0x10000630
    _cse29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %817 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%815)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b101 @0x10000640
  t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t77;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %825 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%823)), const:i64(0x3)), const:i64(0x63000000))");
}
