#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_1618dc(); // 0x1618dc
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
  uint64_t t48, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xc0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x0;
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t20 | t21;
  // b2 @0x10000010
  if ((t20 | t21) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045690;
    t0 = 0x88;
    t1 = 0x187594;
    t2 = 0x19;
    t3 = t20;
    t4 = 0x12;
    t5 = t20;
    t6 = 0x0;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b10 @0x10000090
    // b12 @0x100000b0
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20 | t37;
    // b13 @0x100000c0
    if (t37 != 0x0) {
      // b14 @0x100000d0
      // b16 @0x100000f0
      t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t20 | t38;
      // b17 @0x10000100
      if (t38 != 0x0) {
        // b18 @0x10000110
        // b20 @0x10000130
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) != 0x0) {
          // b21 @0x10000140
          // b23 @0x10000160
          t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          t40 = (*(uint64_t*)((uint64_t*)((t39 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t40;
          // b24 @0x10000170
          if (t40 != 0x0) {
            // b25 @0x10000180
            // b27 @0x100001a0
            t41 = (*(uint64_t*)((uint64_t*)((t39 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41;
            // b28 @0x100001b0
            if (t41 != 0x0) {
              // b29 @0x100001c0
              // b31 @0x100001e0
              t42 = (*(uint64_t*)((uint64_t*)((t39 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t42;
              // b32 @0x100001f0
              if (t42 != 0x0) {
                // b33 @0x10000200
                // b35 @0x10000220
                t43 = (*(uint64_t*)((uint64_t*)(((t20 | t21) + t20))));
                // b36 @0x10000230
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x390))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045000;
                // b37 @0x10000240
                t44 = sub_16e2dc(__entry_x26, __entry_x27, 0x44aec, 0x18, 0x0, 0x390, t20, 0x1f9);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t44;
                // b38 @0x10000250
                t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t45 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t45 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045040;
                // b39 @0x10000260
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62045040;
                _cse9 = __entry_x25 + 0xc0;
                t46 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + t45, (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, t45, 0x0, 0x11);
                if (t46 == 0x0) {
                  // b40 @0x10000270
                  _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
                  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %478 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%476)), const:i64(0x3)), const:i64(0x63000000))");
                }
                // b41 @0x10000280
                t48 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t46)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t46;
                __xdec_unimplemented("unresolved indirect branch at 0x16faac to %486 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%484)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
                // b34 @0x10000210
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045690;
                t0 = 0x11;
                t1 = 0x0;
                t2 = 0x6d;
                t3 = 0x0;
                t4 = 0x1c;
                t5 = t20;
                t6 = 0x0;
                goto L_0x10000050;
              }
              goto L_0x10000210;
            }
            // b30 @0x100001d0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045690;
            t0 = 0x11;
            t1 = 0x0;
            t2 = 0x71;
            t3 = 0x0;
            t4 = 0x1b;
            t5 = t20;
            t6 = 0x0;
            goto L_0x10000050;
          }
          // b26 @0x10000190
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045690;
          t0 = 0x11;
          t1 = 0x0;
          t2 = 0x75;
          t3 = 0x0;
          t4 = 0x10;
          t5 = t20;
          t6 = 0x0;
          goto L_0x10000050;
        }
        // b22 @0x10000150
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045690;
        t0 = 0x7a;
        t1 = 0x187594;
        t2 = 0x1d;
        t3 = t20;
        t4 = 0x12;
        t5 = 0x237;
        t6 = 0x0;
        goto L_0x10000050;
      }
      // b19 @0x10000120
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045690;
      t0 = 0x7d;
      t1 = 0x187594;
      t2 = 0x1c;
      t3 = t20;
      t4 = 0x12;
      t5 = t38;
      t6 = 0x0;
      goto L_0x10000050;
    }
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045690;
    t0 = 0x81;
    t1 = 0x187594;
    t2 = 0x1b;
    t3 = t20;
    t4 = 0x12;
    t5 = t37;
    t6 = 0x0;
    goto L_0x10000050;
  }
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045690;
  t0 = 0x85;
  t1 = 0x187594;
  t2 = 0x1a;
  t3 = t20;
  t4 = 0x12;
  t5 = 0x237;
  t6 = 0x0;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045690;
  t0 = 0x11;
  t1 = 0x0;
  t2 = 0x8a;
  t3 = 0x18;
  t4 = 0x11;
  t5 = t20;
  t6 = t21;
L_0x10000050:
  // b6 @0x10000050
  _cse11 = __entry_x25 + 0xf0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  _cse13 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
  _cse15 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse17 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse17)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t22 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t22 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t22 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t22 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t22 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t22;
  t35 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse18 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %215 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%213)), const:i64(0x3)), const:i64(0x63000000))");
}
