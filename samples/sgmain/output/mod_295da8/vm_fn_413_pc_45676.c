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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint8_t t38;
  uint32_t t56, t57, t58, t59, t60, t61, t62, t63, t64, t65, t66;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xb0;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x9;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x3f;
  // b3 @0x10000020
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (0x3f > t18) {
    // b5 @0x10000040
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t18;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t19 | 0x80;
  // b7 @0x10000060
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint8_t*)((uint8_t*)((t20 + t21)))) = (uint8_t)((t19 | 0x80));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b2730;
  // b8 @0x10000070
  _cse9 = t21 | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  t22 = sub_16e220(__entry_x27, 0x0, _cse9, t21, _cse9, 0x3f, 0x18, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b2730;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab120;
  // b9 @0x10000080
  _cse10 = __entry_x25 + 0x70;
  t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t23 - 0x80;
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
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620b2730;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  // b11 @0x100000a0
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t36 == 0x0) {
    goto L_0x100000c0;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t38 = (*(uint8_t*)((uint8_t*)((t36 + t37))));
  // b16 @0x100000f0
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)((uint32_t)(((uint64_t)(t38) & 0x3f))) & 0xffffffff) * 0x78;
  // b19 @0x10000120
  // b20 @0x10000130
  // b21 @0x10000140
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((((uint64_t)(t38) & 0x3f) * 0x1e0) + t36) + 0x1;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x77f;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t37;
  // b24 @0x10000170
  t0 = 0x0;
  goto L_0x10000180;
L_0x100000c0:
  // b13 @0x100000c0
  t0 = 0x19;
  t1 = 0x3c;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x180ec0;
L_0x100000e0:
  // b15 @0x100000e0
  t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab510;
  // b17 @0x10000100
  _cse19 = __entry_x25 + 0xf0;
  t41 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39 | t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40;
  _cse20 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t42;
  _cse22 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
  _cse24 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t41 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t41 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t41 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t41 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t41 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t41 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t41 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t41 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t41 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t41 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t41 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t41;
  t53 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t40, t4);
  _cse25 = t44 + 0x10;
  t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %334 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%332)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000180:
    // b25 @0x10000180
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t36 + t55;
    // b26 @0x10000190
    t56 = (*(uint32_t*)((uint32_t*)(((t36 + t55) + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t56;
    // b27 @0x100001a0
    if (t56 != 0x77f) {
      // b28 @0x100001b0
      // b30 @0x100001d0
      goto L_0x100001f0;
    } else {
      // b29 @0x100001c0
      // b31 @0x100001e0
      t57 = (*(uint32_t*)((uint32_t*)(((t36 + t55) + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t57;
      // b33 @0x10000200
      if (t57 != 0x77f) {
        // b35 @0x10000220
        // b39 @0x10000260
        t58 = (*(uint32_t*)((uint32_t*)(((t36 + t55) + 0x9))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t58;
        // b40 @0x10000270
        if (t58 != 0x77f) {
          // b41 @0x10000280
          // b43 @0x100002a0
          t59 = (*(uint32_t*)((uint32_t*)(((t36 + t55) + 0xd))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t59;
          // b44 @0x100002b0
          if (t59 != 0x77f) {
            // b45 @0x100002c0
            // b47 @0x100002e0
            t60 = (*(uint32_t*)((uint32_t*)(((t36 + t55) + 0x5))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t60;
            // b48 @0x100002f0
            if (t60 <= 0x77f) {
              // b49 @0x10000300
              // b51 @0x10000320
              t61 = (*(uint32_t*)((uint32_t*)(((t36 + t55) + 0x9))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t61;
              // b52 @0x10000330
              if (t60 != t61) {
                // b53 @0x10000340
                // b55 @0x10000360
                t62 = (*(uint32_t*)((uint32_t*)(((t36 + t55) + 0xd))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t62;
                // b56 @0x10000370
                if (t60 != t62) {
                  // b57 @0x10000380
                  // b59 @0x100003a0
                  t63 = (*(uint32_t*)((uint32_t*)(((t36 + t55) + 0x9))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t63;
                  // b60 @0x100003b0
                  if (t63 <= 0x77f) {
                    // b61 @0x100003c0
                    // b63 @0x100003e0
                    t64 = (*(uint32_t*)((uint32_t*)(((t36 + t55) + 0xd))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t64;
                    // b64 @0x100003f0
                    if (t63 != t64) {
                      // b65 @0x10000400
                      // b67 @0x10000420
                      t65 = (*(uint32_t*)((uint32_t*)(((t36 + t55) + 0xd))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t65;
                      // b68 @0x10000430
                      if (t65 <= 0x77f) {
                        // b69 @0x10000440
                        // b71 @0x10000460
                        if (0x780 <= (((uint64_t)((uint32_t)(((uint64_t)(t38) & 0x3f))) & 0xffffffff) * 0x78)) {
                          // b72 @0x10000470
                          // b74 @0x10000490
                          t0 = 0x290;
                          goto L_0x100001f0;
                        } else {
                          // b73 @0x10000480
                          // b75 @0x100004a0
                          t66 = (*(uint32_t*)((uint32_t*)(((((((uint64_t)(t38) & 0x3f) * 0x1e0) + t36) + 0x1) + t55))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t66;
                          // b76 @0x100004b0
                          if (t66 <= 0x77f) {
                            // b77 @0x100004c0
                            // b79 @0x100004e0
                            // b80 @0x100004f0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x77f - (int64_t)((int32_t)(t66));
                            // b81 @0x10000500
                            if ((0x77f - (int64_t)((int32_t)(t66))) != t55) {
                              // b82 @0x10000510
                              t0 = 0x77f - (int64_t)((int32_t)(t66));
                              goto L_0x100001f0;
                            } else {
                              // b83 @0x10000520
                              // b84 @0x10000530
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t36 + t55) - 0x7a7;
                              t0 = 0x77f - (int64_t)((int32_t)(t66));
                              _cse26 = t36 + t55;
                              t1 = _cse26;
                              t2 = 0xfffffffffffff859;
                              t3 = _cse26 - 0x7a7;
                              t4 = 0x221;
                              goto L_0x100000e0;
                            }
                          }
                          // b78 @0x100004d0
                          t0 = 0x18;
                          goto L_0x100001f0;
                        }
                      }
                      // b70 @0x10000450
                      t0 = 0x1fa;
                      goto L_0x100001f0;
                    } else {
                      // b66 @0x10000410
                      t0 = 0x1fa;
                      goto L_0x100001f0;
                    }
                  }
                  // b62 @0x100003d0
                  t0 = 0x1fa;
                  goto L_0x100001f0;
                } else {
                  // b58 @0x10000390
                  t0 = 0x1fa;
                  goto L_0x100001f0;
                }
              }
              // b54 @0x10000350
              t0 = 0x1fa;
              goto L_0x100001f0;
            } else {
              // b50 @0x10000310
              t0 = 0x1fa;
              goto L_0x100001f0;
            }
          }
          // b46 @0x100002d0
          t0 = 0x0;
          goto L_0x100001f0;
        } else {
          // b42 @0x10000290
          t0 = 0x0;
          goto L_0x100001f0;
        }
      }
      // b36 @0x10000230
      t0 = 0x0;
L_0x100001f0:
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t55 + 0x1;
      // b34 @0x10000210
      if ((t55 + 0x1) != 0x780) {
        // b37 @0x10000240
        continue;
      } else {
        // b38 @0x10000250
        t1 = 0x26;
        t2 = 0x1;
        t3 = 0x1d;
        t4 = 0x292;
        goto L_0x100000e0;
      }
    }
  }
}
