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
  uint64_t t12, t13, t14, t15, t16, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t34, t36, t38, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse11, _cse10, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17;
  uint32_t t17, t35;
  uint16_t t33, t37;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0x80;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x8)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x18)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x28)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x38)))) = t6;
  _cse1 = __entry_x25 + 0xc8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x48)))) = t7;
  _cse3 = __entry_x25 + 0xd8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x58)))) = t8;
  _cse5 = __entry_x25 + 0xe8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x68)))) = t9;
  _cse7 = __entry_x25 + 0xf8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x78)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t2;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t15 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t15;
  // b2 @0x10000010
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t16 != 0x0) {
    // b3 @0x10000020
    // b5 @0x10000040
    t17 = (*(uint32_t*)((uint32_t*)((t16 + t15))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t17;
    // b7 @0x10000060
    if (t17 == 0x0) {
      // b9 @0x10000080
      // b11 @0x100000a0
      t33 = (*(uint16_t*)((uint16_t*)((t16 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t33;
      // b12 @0x100000b0
      if (t33 == 0x0) {
        // b13 @0x100000c0
        // b15 @0x100000e0
        t34 = (*(uint64_t*)((uint64_t*)((t16 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t34;
        // b16 @0x100000f0
        if (t34 == 0x0) {
          // b17 @0x10000100
          // b19 @0x10000120
          t35 = (*(uint32_t*)((uint32_t*)((t16 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t35;
          // b20 @0x10000130
          if (t35 == 0x0) {
            // b21 @0x10000140
            // b23 @0x10000160
            t36 = (*(uint64_t*)((uint64_t*)((t16 + 0x18))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t36;
            // b24 @0x10000170
            if (t36 == 0x0) {
              // b25 @0x10000180
              // b27 @0x100001a0
              t37 = (*(uint16_t*)((uint16_t*)((t16 + 0xc))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t37;
              // b28 @0x100001b0
              if (t37 == 0x0) {
                // b29 @0x100001c0
                // b31 @0x100001e0
                t38 = (*(uint64_t*)((uint64_t*)((t16 + 0x20))));
                // b32 @0x100001f0
                // b33 @0x10000200
                if (t38 == 0x0) {
                  // b35 @0x10000220
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
                }
                // b34 @0x10000210
                t0 = 0x0;
                t1 = 0x1a;
              } else {
                // b30 @0x100001d0
                t0 = 0x6;
                t1 = 0x1a;
              }
            } else {
              // b26 @0x10000190
              t0 = 0x18;
              t1 = 0x1a;
            }
          } else {
            // b22 @0x10000150
            t0 = 0xc;
            t1 = 0x1a;
          }
        } else {
          // b18 @0x10000110
          t0 = 0x10;
          t1 = 0x1fc;
        }
      } else {
        // b14 @0x100000d0
        t0 = 0x12;
        t1 = 0x1fc;
      }
    } else {
      // b10 @0x10000090
      t0 = 0x15;
      t1 = 0x1fc;
    }
  } else {
    // b4 @0x10000030
    t0 = 0x18;
    t1 = 0x179b24;
  }
  // b6 @0x10000050
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4b10;
  // b8 @0x10000070
  _cse9 = __entry_x25 + 0xf0;
  t19 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse11 = (uint32_t)(t18);
  _cse10 = _cse11 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t18;
  _cse12 = __entry_x25 + 0xd8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t20;
  _cse14 = __entry_x25 + 0xe8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t21;
  _cse16 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t19 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t19 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t19 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t19 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t19 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t19 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t19 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t19 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t19 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t19 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t19 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t19;
  t31 = sub_16e25c(__entry_x27, _cse10, 0x249, 0x19, 0x0, t0, 0x187594, t1);
  _cse17 = t22 + 0x10;
  t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %197 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%195)), const:i64(0x3)), const:i64(0x63000000))");
}
