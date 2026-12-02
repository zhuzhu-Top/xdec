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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t41, t44, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint8_t t40;
  uint32_t t42, t43, t45, t46, t47, t48, t49, t50, t51, t52, t53;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t4 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t4 - 0x80;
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
  t16 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t17 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc8;
  t18 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse9))) + t17))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t18;
  // b2 @0x10000010
  if (t18 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b1070;
  // b5 @0x10000040
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e2dc(__entry_x26, __entry_x27, 0x45bdc, /*undef*/0x0, /*undef*/0x0, 0x19, /*undef*/0x0, 0x21b);
  // b7 @0x10000060
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t23 = (*(uint64_t*)((uint64_t*)((t19 + t22))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23;
  // b9 @0x10000080
  _cse10 = __entry_x25 + 0xc8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t23 ^ t39;
  // b10 @0x10000090
  if ((t23 ^ t39) == 0x0) {
    // b11 @0x100000a0
    t0 = t22;
    t1 = t39;
    t2 = t23 ^ t39;
    t3 = 0x17de0c;
    goto L_0x10000050;
  }
  // b12 @0x100000b0
  // b13 @0x100000c0
  t40 = (*(uint8_t*)((uint8_t*)(((t23 ^ t39) + t22))));
  // b14 @0x100000d0
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)(t40) & 0x3f) * 0x78;
  // b16 @0x100000f0
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (((uint64_t)(t40) & 0x3f) * 0x1e0) | 0x1;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xfffffffffffff880;
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22;
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t22 | (t23 ^ t39);
  // b21 @0x10000140
  goto L_0x10000150;
L_0x10000030:
  // b4 @0x10000030
  t0 = t17;
  t1 = 0x0;
  t2 = 0x8;
  t3 = 0x19;
L_0x10000050:
  // b6 @0x10000050
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t20 + t21)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b10e0;
  // b8 @0x10000070
  _cse11 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse13 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse15 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse17 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t24 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t24 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t24 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  t37 = sub_16e25c(__entry_x27, t0, t1, t2, 0x0, t3, t21, 0x0);
  _cse18 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %203 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%201)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000150:
    // b22 @0x10000150
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t42 = (*(uint32_t*)((uint32_t*)((t41 + 0x1))));
    // b23 @0x10000160
    if (t42 != 0x77f) {
      // b24 @0x10000170
      // b26 @0x10000190
      goto L_0x100001b0;
    } else {
      // b25 @0x10000180
      // b27 @0x100001a0
      t43 = (*(uint32_t*)((uint32_t*)((t41 + 0x5))));
      // b29 @0x100001c0
      if (t43 != 0x77f) {
        // b31 @0x100001e0
        // b34 @0x10000210
        t45 = (*(uint32_t*)((uint32_t*)((t41 + 0x9))));
        // b37 @0x10000240
        if (t45 != 0x77f) {
          // b39 @0x10000260
          // b42 @0x10000290
          t46 = (*(uint32_t*)((uint32_t*)((t41 + 0xd))));
          // b45 @0x100002c0
          if (t46 != 0x77f) {
            // b47 @0x100002e0
            // b49 @0x10000300
            t47 = (*(uint32_t*)((uint32_t*)((t41 + 0x5))));
            // b50 @0x10000310
            if (t47 <= 0x77f) {
              // b51 @0x10000320
              // b53 @0x10000340
              t48 = (*(uint32_t*)((uint32_t*)((t41 + 0x9))));
              // b54 @0x10000350
              if (t47 != t48) {
                // b55 @0x10000360
                // b57 @0x10000380
                t49 = (*(uint32_t*)((uint32_t*)((t41 + 0xd))));
                // b58 @0x10000390
                if (t47 != t49) {
                  // b59 @0x100003a0
                  // b61 @0x100003c0
                  t50 = (*(uint32_t*)((uint32_t*)((t41 + 0x9))));
                  // b62 @0x100003d0
                  if (t50 <= 0x77f) {
                    // b63 @0x100003e0
                    // b65 @0x10000400
                    t51 = (*(uint32_t*)((uint32_t*)((t41 + 0xd))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t51;
                    // b66 @0x10000410
                    if (t50 != t51) {
                      // b67 @0x10000420
                      // b69 @0x10000440
                      t52 = (*(uint32_t*)((uint32_t*)((t41 + 0xd))));
                      // b70 @0x10000450
                      if (t52 <= 0x77f) {
                        // b71 @0x10000460
                        // b73 @0x10000480
                        if (0x780 > (((uint64_t)(t40) & 0x3f) * 0x78)) {
                          // b75 @0x100004a0
                          // b77 @0x100004c0
                          t53 = (*(uint32_t*)((uint32_t*)((t41 + ((((uint64_t)(t40) & 0x3f) * 0x1e0) | 0x1)))));
                          // b78 @0x100004d0
                          if (t53 <= 0x77f) {
                            // b79 @0x100004e0
                            // b81 @0x10000500
                            // b82 @0x10000510
                            // b83 @0x10000520
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((t23 ^ t39) - (int64_t)((int32_t)(t53))) + 0x77f;
                            // b84 @0x10000530
                            if ((((t23 ^ t39) - (int64_t)((int32_t)(t53))) + 0x77f) == t41) {
                              // b86 @0x10000550
                              // b87 @0x10000560
                              t54 = (*(uint64_t*)((uint64_t*)((t41 - 0x797))));
                              // b88 @0x10000570
                              t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                              (*(uint64_t*)((uint64_t*)((t55 + t22)))) = t54;
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b14d0;
                              // b89 @0x10000580
                              _cse19 = __entry_x25 + 0xf0;
                              t56 = (*(uint64_t*)((uint64_t*)(_cse19)));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54;
                              _cse20 = (uint64_t)(t40) & 0x3f;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse20 * 0x78;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (_cse20 * 0x1e0) | 0x1;
                              _cse21 = __entry_x25 + 0xe8;
                              t57 = (*(uint64_t*)((uint64_t*)(_cse21)));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t22;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t57;
                              _cse22 = __entry_x25 + 0xf8;
                              t58 = (*(uint64_t*)((uint64_t*)(_cse22)));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t58;
                              t59 = (*(uint64_t*)((uint64_t*)((t56 + 0x8))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t56)));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t59;
                              t60 = (*(uint64_t*)((uint64_t*)((t56 + 0x18))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x10))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t60;
                              t61 = (*(uint64_t*)((uint64_t*)((t56 + 0x28))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x20))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t61;
                              t62 = (*(uint64_t*)((uint64_t*)((t56 + 0x38))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x30))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t62;
                              t63 = (*(uint64_t*)((uint64_t*)((t56 + 0x48))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x40))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63;
                              t64 = (*(uint64_t*)((uint64_t*)((t56 + 0x58))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x50))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t64;
                              t65 = (*(uint64_t*)((uint64_t*)((t56 + 0x68))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x60))));
                              (*(uint64_t*)((uint64_t*)(_cse21))) = t65;
                              t66 = (*(uint64_t*)((uint64_t*)((t56 + 0x78))));
                              (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t56 + 0x70))));
                              (*(uint64_t*)((uint64_t*)(_cse22))) = t66;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t56;
                              t67 = sub_16e25c(__entry_x27, t41, 0x19, 0x2, 0x19, 0xfffffffffffff869, t54, 0x0);
                              _cse23 = t58 + 0x10;
                              t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
                              __xdec_unimplemented("unresolved indirect branch at 0x187614 to %620 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%618)), const:i64(0x3)), const:i64(0x63000000))");
                            }
                            // b85 @0x10000540
                            goto L_0x100001b0;
                          } else {
                            // b80 @0x100004f0
                            goto L_0x100001b0;
                          }
                        }
                        // b74 @0x10000490
                        // b76 @0x100004b0
                        goto L_0x100001b0;
                      } else {
                        // b72 @0x10000470
                        goto L_0x100001b0;
                      }
                    }
                    // b68 @0x10000430
                    goto L_0x100001b0;
                  } else {
                    // b64 @0x100003f0
                    goto L_0x100001b0;
                  }
                }
                // b60 @0x100003b0
                goto L_0x100001b0;
              } else {
                // b56 @0x10000370
                goto L_0x100001b0;
              }
            }
            // b52 @0x10000330
            goto L_0x100001b0;
          } else {
            // b48 @0x100002f0
            goto L_0x100001b0;
          }
        }
        // b40 @0x10000270
        goto L_0x100001b0;
      } else {
        // b32 @0x100001f0
L_0x100001b0:
        // b28 @0x100001b0
        t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t44 + 0x1;
        // b30 @0x100001d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t22;
      }
    }
    // b33 @0x10000200
    if (t44 > (t44 + 0x1)) {
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x1;
    }
    // b35 @0x10000220
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t41 + 0x1;
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t22 | (t44 + 0x1);
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))))) == 0x1) {
      // b43 @0x100002a0
      // b46 @0x100002d0
      t0 = 0x17d424;
      t1 = 0x2;
      t2 = t41;
      t3 = 0x3;
      goto L_0x10000050;
    } else {
      // b44 @0x100002b0
      continue;
    }
  }
}
