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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t47, t49, t51, t52, t53, t54, t56, t57, t58, t60, t61;
  uint64_t t63, t65, t68, t69, t70, t73, t74, t75, t76, t77, t78, t79;
  uint64_t t80, t81, t82, t83, t85, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19;
  uint8_t t22, t38, t39, t40, t41, t42, t43, t62, t64, t67, t71;
  uint16_t t44, t45, t48;
  uint32_t t46, t50, t55, t59, t66, t72, t84, t86, t87, t88, t89, t90;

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
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t20 | t21;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20;
  // b3 @0x10000020
  if ((t20 | t21) == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t22 = (*(uint8_t*)((uint8_t*)(((t20 | t21) + 0x1))));
  // b8 @0x10000070
  t38 = (*(uint8_t*)((uint8_t*)(((t20 | t21) + t20))));
  // b9 @0x10000080
  t39 = (*(uint8_t*)((uint8_t*)(((t20 | t21) + 0x3))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t39;
  // b10 @0x10000090
  t40 = (*(uint8_t*)((uint8_t*)(((t20 | t21) + 0x2))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t40;
  // b11 @0x100000a0
  // b12 @0x100000b0
  // b13 @0x100000c0
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t39) << 0x8)) & 0xffffffff) | (uint64_t)(t40))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t22) << 0x8)) & 0xffffffff) | (uint64_t)(t38));
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x464c457f;
  // b16 @0x100000f0
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t39) << 0x8)) & 0xffffffff) | (uint64_t)(t40))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t22) << 0x8)) & 0xffffffff) | (uint64_t)(t38)))) != 0x464c457f) {
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
    t0 = 0x1c;
    _cse9 = ((uint64_t)(((uint32_t)(t39) << 0x8)) & 0xffffffff) | (uint64_t)(t40);
    t1 = _cse9;
    t2 = 0x207;
    t3 = ((uint64_t)(((uint32_t)(_cse9) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t22) << 0x8)) & 0xffffffff) | (uint64_t)(t38));
    t4 = 0x1c;
    t5 = 0x1c;
    t6 = 0x1b;
    goto L_0x10000060;
  }
  // b17 @0x10000100
  // b19 @0x10000120
  t41 = (*(uint8_t*)((uint8_t*)(((t20 | t21) + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41;
  // b20 @0x10000130
  if (t41 == 0x2) {
    // b21 @0x10000140
    // b23 @0x10000160
    t42 = (*(uint8_t*)((uint8_t*)(((t20 | t21) + 0x5))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42;
    // b24 @0x10000170
    if (t42 == 0x1) {
      // b25 @0x10000180
      // b27 @0x100001a0
      t43 = (*(uint8_t*)((uint8_t*)(((t20 | t21) + 0x6))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43;
      // b28 @0x100001b0
      if (t43 == 0x1) {
        // b29 @0x100001c0
        // b31 @0x100001e0
        t44 = (*(uint16_t*)((uint16_t*)(((t20 | t21) + 0x10))));
        // b32 @0x100001f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xfffe;
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t44) & 0xfffe;
        // b34 @0x10000210
        if ((uint32_t)(((uint64_t)(t44) & 0xfffe)) == 0x2) {
          // b35 @0x10000220
          // b37 @0x10000240
          t45 = (*(uint16_t*)((uint16_t*)(((t20 | t21) + 0x12))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t45;
          // b38 @0x10000250
          if (t45 == 0xb7) {
            // b39 @0x10000260
            // b41 @0x10000280
            t46 = (*(uint32_t*)((uint32_t*)(((t20 | t21) + 0x14))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t46;
            // b42 @0x10000290
            if (t46 == 0x1) {
              // b43 @0x100002a0
              // b45 @0x100002c0
              t47 = (*(uint64_t*)((uint64_t*)(((t20 | t21) + 0x20))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t47;
              // b46 @0x100002d0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t47 - 0x1;
              // b47 @0x100002e0
              if ((t47 - 0x1) <= 0x3e6) {
                // b48 @0x100002f0
                // b50 @0x10000310
                t48 = (*(uint16_t*)((uint16_t*)(((t20 | t21) + 0x38))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t48;
                // b51 @0x10000320
                if (t48 != 0x0) {
                  // b52 @0x10000330
                  // b54 @0x10000350
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t47 + (t20 | t21);
                  // b55 @0x10000360
                  // b56 @0x10000370
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t47 + (t20 | t21)) + ((uint64_t)(t48) * 0x38);
                  // b57 @0x10000380
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t20 | (t47 + (t20 | t21));
                  goto L_0x10000390;
                }
                // b53 @0x10000340
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
                t0 = 0x1a;
                t1 = 0x0;
                t2 = 0xe4;
                t3 = 0xffffffffffffffff;
                t4 = 0x1c;
                t5 = 0x181aa8;
                t6 = 0x296;
                goto L_0x10000060;
              }
              // b49 @0x10000300
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
              t0 = t20 | t21;
              t1 = 0x249;
              t2 = 0x187594;
              t3 = 0xffffffffffffffff;
              t4 = 0x3e6;
              t5 = 0x1c;
              t6 = 0x296;
              goto L_0x10000060;
            }
            // b44 @0x100002b0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
            t0 = 0x1;
            t1 = 0x187594;
            t2 = t46;
            t3 = 0x1b;
            t4 = 0xeb;
            t5 = 0xd8;
            t6 = 0x1b;
            goto L_0x10000060;
          }
          // b40 @0x10000270
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
          t0 = 0xb7;
          t1 = 0x187594;
          t2 = t45;
          t3 = 0x1b;
          t4 = 0xee;
          t5 = 0x182308;
          t6 = 0x1b;
          goto L_0x10000060;
        }
        // b36 @0x10000230
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
        t0 = 0x2;
        t1 = 0x187594;
        t2 = (uint64_t)(t44) & 0xfffe;
        t3 = 0x1b;
        t4 = 0xf1;
        t5 = 0x180ec0;
        t6 = 0x1b;
        goto L_0x10000060;
      }
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
      t0 = 0x1;
      t1 = 0x187594;
      t2 = t43;
      t3 = 0x1b;
      t4 = 0xf6;
      t5 = 0x17661c;
      t6 = 0x1b;
      goto L_0x10000060;
    }
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
    t0 = 0x1;
    t1 = 0x187594;
    t2 = t42;
    t3 = 0x1b;
    t4 = 0xf9;
    t5 = 0x17661c;
    t6 = 0x1b;
    goto L_0x10000060;
  }
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
  t0 = 0x2;
  t1 = 0x187594;
  t2 = t41;
  t3 = 0x1b;
  t4 = 0xfc;
  t5 = 0x1c;
  t6 = 0x1b;
  goto L_0x10000060;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x10d;
  t3 = t20;
  t4 = 0x1a;
  t5 = t21;
  t6 = 0x179d00;
L_0x10000060:
  // b7 @0x10000060
  _cse10 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse13 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse15 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse17 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse17)));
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
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t36 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse18 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %192 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%190)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000390:
    // b58 @0x10000390
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t50 = (*(uint32_t*)((uint32_t*)((t49 + t20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t50;
    // b59 @0x100003a0
    if (t50 == 0x1) {
      // b60 @0x100003b0
      // b62 @0x100003d0
      t51 = (*(uint64_t*)((uint64_t*)((t49 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t51;
      if (t51 != 0x0) {
        // b64 @0x100003f0
        goto L_0x100003e0;
      } else {
        // b65 @0x10000400
        // b67 @0x10000420
        t52 = (*(uint64_t*)((uint64_t*)((t49 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t52;
        // b70 @0x10000450
        if (t52 <= (t20 | t21)) {
          // b72 @0x10000470
          // b74 @0x10000490
          t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((t53 + 0x8)))) = t20 | t21;
          // b75 @0x100004a0
          // b76 @0x100004b0
          (*(uint64_t*)((uint64_t*)((t53 + 0x10)))) = (t20 | t21) - t52;
          goto L_0x100004c0;
        } else {
          // b73 @0x10000480
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
          t0 = 0xd3;
          t1 = 0x1c;
          t2 = 0x1c;
          t3 = t49;
          t4 = 0x10;
          t5 = t20 | t21;
          t6 = 0x1c;
          goto L_0x10000060;
        }
      }
    } else {
      // b61 @0x100003c0
L_0x100003e0:
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t49 + 0x38;
      // b66 @0x10000410
      if (((t47 + (t20 | t21)) + ((uint64_t)(t48) * 0x38)) <= (t49 + 0x38)) {
        // b68 @0x10000430
        // b71 @0x10000460
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
        t0 = 0x1d;
        t1 = 0x1c;
        t2 = t49;
        t3 = 0x38;
        t4 = t49 + 0x38;
        t5 = 0xd5;
        t6 = 0x291;
        goto L_0x10000060;
      } else {
        // b69 @0x10000440
        continue;
      }
    }
  }
  while (true) {
L_0x100004c0:
    // b77 @0x100004c0
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t55 = (*(uint32_t*)((uint32_t*)((t54 + t20))));
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54 + 0x38;
    // b79 @0x100004e0
    if (t55 == 0x2) {
      // b80 @0x100004f0
      // b82 @0x10000510
      t56 = (*(uint64_t*)((uint64_t*)((t54 + 0x28))));
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t56 >> 0x4;
      // b84 @0x10000530
      if ((t56 >> 0x4) != 0x0) {
        // b85 @0x10000540
        // b87 @0x10000560
        t57 = (*(uint64_t*)((uint64_t*)((t54 + 0x10))));
        // b89 @0x10000580
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 + ((t20 | t21) - t52);
        // b92 @0x100005b0
        // b95 @0x100005e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t57 + ((t20 | t21) - t52)) + ((t56 >> 0x4) << 0x4);
        // b99 @0x10000620
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x6000000e;
        // b103 @0x10000660
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t20;
        // b107 @0x100006a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x60000010;
        // b110 @0x100006d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x6000000f;
        // b115 @0x10000720
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x60000011;
        // b118 @0x10000750
        // b122 @0x10000790
        // b126 @0x100007d0
        goto L_0x10000800;
      } else {
        // b86 @0x10000550
        t6 = 0x187;
L_0x10000570:
        // b88 @0x10000570
        t58 = (*(uint64_t*)((uint64_t*)((t53 + 0x68))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t58;
        if (t58 != 0x0) {
          // b90 @0x10000590
          // b93 @0x100005c0
          t59 = (*(uint32_t*)((uint32_t*)((t53 + 0x70))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59;
          // b96 @0x100005f0
          if (0x4 <= t59) {
            // b100 @0x10000630
            // b104 @0x10000670
            t62 = (*(uint8_t*)((uint8_t*)((t58 + t20))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t62;
            // b108 @0x100006b0
            if (t62 == 0x41) {
              // b111 @0x100006e0
              // b116 @0x10000730
              t64 = (*(uint8_t*)((uint8_t*)((t58 + 0x1))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t64;
              // b119 @0x10000760
              if (t64 == 0x50) {
                // b123 @0x100007a0
                // b127 @0x100007e0
                t67 = (*(uint8_t*)((uint8_t*)((t58 + 0x2))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t67;
                // b130 @0x10000810
                if (t67 == 0x53) {
                  // b134 @0x10000850
                  // b140 @0x100008b0
                  t71 = (*(uint8_t*)((uint8_t*)((t58 + 0x3))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t71;
                  // b145 @0x10000900
                  if (t71 == 0x32) {
                    // b150 @0x10000950
                    // b156 @0x100009b0
                    // b165 @0x10000a40
                    (*(uint64_t*)((uint64_t*)((t53 + 0x68)))) = t58 + 0x4;
                    // b174 @0x10000ad0
                    // b191 @0x10000be0
                    (*(uint32_t*)((uint32_t*)((t53 + 0x70)))) = (uint32_t)(((uint64_t)(t59) - 0x4));
                    // b206 @0x10000cd0
                    t6 = 0x19;
                    goto L_0x100005d0;
                  } else {
                    // b151 @0x10000960
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
                    t0 = 0x32;
                    t1 = 0x187594;
                    t2 = t71;
                    t3 = 0x1c;
                    t4 = 0x9d;
                    t5 = 0x17661c;
                    t6 = 0x1827c4;
                    goto L_0x10000060;
                  }
                } else {
                  // b135 @0x10000860
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
                  t0 = 0x53;
                  t1 = 0x187594;
                  t2 = t67;
                  t3 = 0x1c;
                  t4 = 0xa0;
                  t5 = 0x17661c;
                  t6 = 0x1827c4;
                  goto L_0x10000060;
                }
              } else {
                // b124 @0x100007b0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
                t0 = 0x50;
                t1 = 0x187594;
                t2 = t64;
                t3 = 0x1c;
                t4 = 0xa3;
                t5 = 0x17661c;
                t6 = 0x1827c4;
                goto L_0x10000060;
              }
            } else {
              // b112 @0x100006f0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
              t0 = 0x41;
              t1 = 0x187594;
              t2 = t62;
              t3 = 0x1c;
              t4 = 0xa6;
              t5 = 0xd8;
              t6 = 0x1827c4;
              goto L_0x10000060;
            }
          } else {
            // b101 @0x10000640
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
            t0 = 0x1a;
            t1 = t59;
            t2 = 0x1b;
            t3 = 0x16f;
            t4 = 0x4;
            t5 = 0x249;
            t6 = 0x1b;
            goto L_0x10000060;
          }
        } else {
          // b91 @0x100005a0
L_0x100005d0:
          // b94 @0x100005d0
          t60 = (*(uint64_t*)((uint64_t*)((t53 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60;
          if (t60 != 0x0) {
            // b97 @0x10000600
            // b102 @0x10000650
            t61 = (*(uint64_t*)((uint64_t*)((t53 + 0x40))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t61;
            if (t61 != 0x0) {
              // b105 @0x10000680
              // b109 @0x100006c0
              t63 = (*(uint64_t*)((uint64_t*)((t53 + 0x80))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63;
              if (t63 != 0x0) {
                // b113 @0x10000700
                // b117 @0x10000740
                t65 = (*(uint64_t*)((uint64_t*)((t53 + 0x90))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t65;
                if (t65 != 0x0) {
                  // b120 @0x10000770
                  // b125 @0x100007c0
                  t66 = (*(uint32_t*)((uint32_t*)((t53 + 0xb4))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t66;
                  // b128 @0x100007f0
                  if (t66 == 0x1) {
                    // b131 @0x10000820
                    // b136 @0x10000870
                    t70 = (*(uint64_t*)((uint64_t*)((t53 + 0xa0))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t70;
                    if (t70 != 0x0) {
                      // b141 @0x100008c0
                      t2 = 0xa0;
                      t3 = t53;
                      t5 = 0x19;
                      goto L_0x10000880;
                    } else {
                      // b142 @0x100008d0
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
                      t0 = 0x19;
                      t1 = 0x0;
                      t2 = 0xa0;
                      t3 = t53;
                      t4 = t70;
                      t5 = 0x19;
                      t6 = 0x1a;
                      goto L_0x10000060;
                    }
                  } else {
                    // b132 @0x10000830
                    t2 = t66;
                    t3 = 0x1a;
                    t5 = 0xd0;
L_0x10000880:
                    // b137 @0x10000880
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
                    t0 = 0x18;
                    t1 = 0x249;
                    t4 = 0x1;
                    t6 = 0x1a;
                    goto L_0x10000060;
                  }
                } else {
                  // b121 @0x10000780
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
                  t0 = 0x1a;
                  t1 = 0x0;
                  t2 = 0x90;
                  t3 = t53;
                  t4 = t65;
                  t5 = 0x19;
                  goto L_0x10000060;
                }
              } else {
                // b114 @0x10000710
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
                t0 = 0x1a;
                t1 = 0x0;
                t2 = 0x80;
                t3 = t53;
                t4 = t63;
                t5 = 0x19;
                goto L_0x10000060;
              }
            } else {
              // b106 @0x10000690
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
              t0 = 0x1a;
              t1 = 0x0;
              t2 = 0x40;
              t3 = t53;
              t4 = t61;
              t5 = 0x19;
              goto L_0x10000060;
            }
          } else {
            // b98 @0x10000610
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071530;
            t0 = 0x1a;
            t1 = 0x0;
            t2 = 0x38;
            t3 = t53;
            t4 = t60;
            t5 = 0x19;
            goto L_0x10000060;
          }
        }
      }
    } else {
      // b81 @0x10000500
      continue;
    }
  }
  while (true) {
L_0x10000800:
    // b129 @0x10000800
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t69 = (*(uint64_t*)((uint64_t*)((t68 + t20))));
    // b133 @0x10000840
    if ((int64_t)(t69) <= (int64_t)(0x11)) {
      // b138 @0x10000890
      // b143 @0x100008e0
      if ((int64_t)(t69) <= (int64_t)(0x5)) {
        // b146 @0x10000910
        // b152 @0x10000970
        if ((int64_t)(t69) <= (int64_t)(0x3)) {
          // b157 @0x100009c0
          // b166 @0x10000a50
          if (t69 != 0x0) {
            // b175 @0x10000ae0
            // b192 @0x10000bf0
            if (t69 != 0x2) {
              // b207 @0x10000ce0
              // b229 @0x10000e40
              goto L_0x10000e60;
            } else {
              // b208 @0x10000cf0
              // b230 @0x10000e50
              t76 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
              // b249 @0x10000f80
              (*(uint32_t*)((uint32_t*)((t53 + 0x50)))) = (uint32_t)(t76);
              // b260 @0x10001030
              goto L_0x10000e60;
            }
          } else {
            // b176 @0x10000af0
            // b193 @0x10000c00
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20 | ((t57 + ((t20 | t21) - t52)) + ((t56 >> 0x4) << 0x4));
            // b209 @0x10000d00
            goto L_0x10000e60;
          }
        } else {
          // b158 @0x100009d0
          // b167 @0x10000a60
          if (t69 != 0x4) {
            // b177 @0x10000b00
            // b194 @0x10000c10
            if (t69 != 0x5) {
              // b210 @0x10000d10
              // b232 @0x10000e70
              goto L_0x10000e60;
            } else {
              // b211 @0x10000d20
              // b233 @0x10000e80
              t78 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
              // b251 @0x10000fa0
              // b263 @0x10001060
              (*(uint64_t*)((uint64_t*)((t53 + 0x38)))) = t78 + ((t20 | t21) - t52);
              // b272 @0x100010f0
              goto L_0x10000e60;
            }
          } else {
            // b178 @0x10000b10
            // b195 @0x10000c20
            t72 = (*(uint32_t*)((uint32_t*)((t53 + 0xb4))));
            // b212 @0x10000d30
            if (t72 != 0x1) {
              // b234 @0x10000e90
              // b252 @0x10000fb0
              t83 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
              // b264 @0x10001070
              t84 = (*(uint32_t*)((uint32_t*)((t83 + ((t20 | t21) - t52)))));
              // b273 @0x10001100
              // b278 @0x10001150
              (*(uint32_t*)((uint32_t*)((t53 + 0x88)))) = t84;
              // b281 @0x10001180
              t87 = (*(uint32_t*)((uint32_t*)(((t83 + ((t20 | t21) - t52)) + 0x4))));
              // b283 @0x100011a0
              (*(uint32_t*)((uint32_t*)((t53 + 0x98)))) = t87;
              // b285 @0x100011c0
              // b287 @0x100011e0
              (*(uint64_t*)((uint64_t*)((t53 + 0x80)))) = (t83 + ((t20 | t21) - t52)) + 0x8;
              // b289 @0x10001200
              // b291 @0x10001220
              // b293 @0x10001240
              (*(uint64_t*)((uint64_t*)((t53 + 0x90)))) = ((t83 + ((t20 | t21) - t52)) + 0x8) + (((uint64_t)(t84) & 0xffffffff) << 0x2);
              // b295 @0x10001260
              goto L_0x10000e60;
            } else {
              // b235 @0x10000ea0
              goto L_0x10000e60;
            }
          }
        }
      } else {
        // b147 @0x10000920
        // b153 @0x10000980
        if ((int64_t)(t69) <= (int64_t)(0x7)) {
          // b159 @0x100009e0
          // b168 @0x10000a70
          if (t69 != 0x6) {
            // b179 @0x10000b20
            // b196 @0x10000c30
            if (t69 != 0x7) {
              // b213 @0x10000d40
              // b236 @0x10000eb0
              goto L_0x10000e60;
            } else {
              // b214 @0x10000d50
              goto L_0x10000ec0;
            }
          } else {
            // b180 @0x10000b30
            // b197 @0x10000c40
            t73 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
            // b215 @0x10000d60
            // b238 @0x10000ed0
            (*(uint64_t*)((uint64_t*)((t53 + 0x40)))) = t73 + ((t20 | t21) - t52);
            // b254 @0x10000fd0
            goto L_0x10000e60;
          }
        } else {
          // b160 @0x100009f0
          // b169 @0x10000a80
          if (t69 != 0x8) {
            // b181 @0x10000b40
            // b198 @0x10000c50
            if (t69 != 0x11) {
              // b216 @0x10000d70
              // b239 @0x10000ee0
              goto L_0x10000e60;
            } else {
              // b217 @0x10000d80
L_0x10000ec0:
              // b237 @0x10000ec0
              t79 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
              // b253 @0x10000fc0
              // b265 @0x10001080
              (*(uint64_t*)((uint64_t*)((t53 + 0x58)))) = t79 + ((t20 | t21) - t52);
              // b274 @0x10001110
              goto L_0x10000e60;
            }
          } else {
            // b182 @0x10000b50
            goto L_0x10000c60;
          }
        }
      }
    } else {
      // b139 @0x100008a0
      // b144 @0x100008f0
      if ((int64_t)(t69) <= (int64_t)(0x6000000e)) {
        // b148 @0x10000930
        // b154 @0x10000990
        if ((int64_t)(t69) <= (int64_t)(0x14)) {
          // b161 @0x10000a00
          // b170 @0x10000a90
          if (t69 != 0x12) {
            // b183 @0x10000b60
            // b200 @0x10000c70
            if (t69 != 0x14) {
              // b219 @0x10000da0
              // b241 @0x10000f00
              goto L_0x10000e60;
            } else {
              // b220 @0x10000db0
              // b242 @0x10000f10
              t80 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t20;
              // b255 @0x10000fe0
              if (t80 == 0x7) {
                // b267 @0x100010a0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = 0x1;
              }
              // b266 @0x10001090
              // b275 @0x10001120
              (*(uint32_t*)((uint32_t*)((t53 + 0xb0)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))));
              // b279 @0x10001160
              goto L_0x10000e60;
            }
          } else {
            // b184 @0x10000b70
L_0x10000c60:
            // b199 @0x10000c60
            t74 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
            // b218 @0x10000d90
            (*(uint32_t*)((uint32_t*)((t53 + 0x60)))) = (uint32_t)(t74);
            // b240 @0x10000ef0
            goto L_0x10000e60;
          }
        } else {
          // b162 @0x10000a10
          // b171 @0x10000aa0
          if (t69 != 0x15) {
            // b185 @0x10000b80
            // b201 @0x10000c80
            if (t69 != 0x17) {
              // b221 @0x10000dc0
              // b243 @0x10000f20
              goto L_0x10000e60;
            } else {
              // b222 @0x10000dd0
              // b244 @0x10000f30
              t81 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
              // b256 @0x10000ff0
              // b268 @0x100010b0
              (*(uint64_t*)((uint64_t*)((t53 + 0x48)))) = t81 + ((t20 | t21) - t52);
              // b276 @0x10001130
              goto L_0x10000e60;
            }
          } else {
            // b186 @0x10000b90
            // b202 @0x10000c90
            (*(uint64_t*)((uint64_t*)((t53 + 0x78)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
            // b223 @0x10000de0
            goto L_0x10000e60;
          }
        }
      } else {
        // b149 @0x10000940
        // b155 @0x100009a0
        if ((int64_t)(t69) <= (int64_t)(0x60000010)) {
          // b163 @0x10000a20
          // b172 @0x10000ab0
          if (t69 != 0x6000000f) {
            // b187 @0x10000ba0
            // b203 @0x10000ca0
            if (t69 != 0x60000010) {
              // b224 @0x10000df0
              // b245 @0x10000f40
              goto L_0x10000e60;
            } else {
              // b225 @0x10000e00
              goto L_0x10000f50;
            }
          } else {
            // b188 @0x10000bb0
            goto L_0x10000cb0;
          }
        } else {
          // b164 @0x10000a30
          // b173 @0x10000ac0
          if (t69 != 0x60000011) {
            // b189 @0x10000bc0
            // b205 @0x10000cc0
            if (t69 != 0x60000012) {
              // b227 @0x10000e20
              // b248 @0x10000f70
              if (t69 != 0x6ffffef5) {
                // b258 @0x10001010
                // b270 @0x100010d0
                goto L_0x10000e60;
              } else {
                // b259 @0x10001020
                // b271 @0x100010e0
                t85 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
                // b277 @0x10001140
                t86 = (*(uint32_t*)((uint32_t*)((t85 + ((t20 | t21) - t52)))));
                // b280 @0x10001170
                // b282 @0x10001190
                (*(uint32_t*)((uint32_t*)((t53 + 0x88)))) = t86;
                // b284 @0x100011b0
                t88 = (*(uint32_t*)((uint32_t*)(((t85 + ((t20 | t21) - t52)) + 0x4))));
                // b286 @0x100011d0
                (*(uint32_t*)((uint32_t*)((t53 + 0x9c)))) = t88;
                // b288 @0x100011f0
                t89 = (*(uint32_t*)((uint32_t*)(((t85 + ((t20 | t21) - t52)) + 0x8))));
                // b290 @0x10001210
                (*(uint32_t*)((uint32_t*)((t53 + 0xa8)))) = t89;
                // b292 @0x10001230
                t90 = (*(uint32_t*)((uint32_t*)(((t85 + ((t20 | t21) - t52)) + 0xc))));
                // b294 @0x10001250
                (*(uint32_t*)((uint32_t*)((t53 + 0xac)))) = t90;
                // b296 @0x10001270
                // b297 @0x10001280
                (*(uint64_t*)((uint64_t*)((t53 + 0xa0)))) = (t85 + ((t20 | t21) - t52)) + 0x10;
                // b298 @0x10001290
                // b299 @0x100012a0
                // b300 @0x100012b0
                (*(uint64_t*)((uint64_t*)((t53 + 0x80)))) = ((t85 + ((t20 | t21) - t52)) + 0x10) + (((uint64_t)(t89) & 0xffffffff) << 0x3);
                // b301 @0x100012c0
                // b302 @0x100012d0
                // b303 @0x100012e0
                (*(uint64_t*)((uint64_t*)((t53 + 0x90)))) = (((t85 + ((t20 | t21) - t52)) + 0x10) + (((uint64_t)(t89) & 0xffffffff) << 0x3)) + (((uint64_t)(t86) & 0xffffffff) << 0x2);
                // b304 @0x100012f0
                (*(uint32_t*)((uint32_t*)((t53 + 0xb4)))) = 0x1;
                // b305 @0x10001300
                goto L_0x10000e60;
              }
            } else {
              // b228 @0x10000e30
L_0x10000f50:
              // b246 @0x10000f50
              t82 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
              // b257 @0x10001000
              (*(uint32_t*)((uint32_t*)((t53 + 0x70)))) = (uint32_t)(t82);
              // b269 @0x100010c0
              goto L_0x10000e60;
            }
          } else {
            // b190 @0x10000bd0
L_0x10000cb0:
            // b204 @0x10000cb0
            t75 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
            // b226 @0x10000e10
            // b247 @0x10000f60
            (*(uint64_t*)((uint64_t*)((t53 + 0x68)))) = t75 + ((t20 | t21) - t52);
L_0x10000e60:
            // b231 @0x10000e60
            _cse19 = __entry_x25 + 0xd8;
            t77 = (*(uint64_t*)((uint64_t*)(_cse19)));
            (*(uint64_t*)((uint64_t*)(_cse19))) = t77 + 0x10;
            // b250 @0x10000f90
            if (((t57 + ((t20 | t21) - t52)) + ((t56 >> 0x4) << 0x4)) <= (t77 + 0x10)) {
              // b261 @0x10001040
              t6 = 0x291;
              goto L_0x10000570;
            } else {
              // b262 @0x10001050
              continue;
            }
          }
        }
      }
    }
  }
}
