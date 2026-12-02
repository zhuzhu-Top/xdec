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
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t8 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t8 - 0x80;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t8))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x8)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x18)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x28)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x38)))) = t12;
  _cse1 = __entry_x25 + 0xc8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x48)))) = t13;
  _cse3 = __entry_x25 + 0xd8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x58)))) = t14;
  _cse5 = __entry_x25 + 0xe8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x68)))) = t15;
  _cse7 = __entry_x25 + 0xf8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x78)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t8;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((uint32_t)(t21) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t23 = (*(uint64_t*)((uint64_t*)((t22 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t23;
  // b7 @0x10000060
  // b8 @0x10000070
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t39 + ((uint64_t)((uint32_t)(t21)) & 0xffffffff);
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0xe8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (uint64_t)((uint32_t)(t40)) & 0xffffffff;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x18;
  goto L_0x100000b0;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62072120;
  t0 = 0x249;
  t1 = 0x173;
  t2 = 0x22;
  t3 = 0x0;
  t4 = 0x187594;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x180ec0;
L_0x10000050:
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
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
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  t37 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse18 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %176 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%174)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000b0:
  // b12 @0x100000b0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))))) == 0x0) {
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x10;
  }
  // b13 @0x100000c0
  t6 = 0x180ec0;
  while (true) {
    // b15 @0x100000e0
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t42 = (*(uint64_t*)((uint64_t*)((t41 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t42 >> 0x20;
    // b17 @0x10000100
    if ((t42 >> 0x20) == ((uint64_t)((uint32_t)(t40)) & 0xffffffff)) {
      // b18 @0x10000110
      // b20 @0x10000130
      t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      if ((uint32_t)(t43) != 0x0) {
        // b22 @0x10000150
        // b25 @0x10000180
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((uint32_t)(t42)) & 0xffffffff;
        // b28 @0x100001b0
        if (((uint64_t)((uint32_t)(t42)) & 0xffffffff) == 0x402) {
          // b33 @0x10000200
          t5 = 0x18d4a0;
          goto L_0x10000190;
        } else {
          // b34 @0x10000210
          goto L_0x10000140;
        }
      }
      // b23 @0x10000160
      t5 = 0x17e224;
L_0x10000190:
      // b26 @0x10000190
      if ((uint32_t)(t43) == 0x0) {
        // b29 @0x100001c0
        // b35 @0x10000220
        if ((uint32_t)(t42) != 0x401) {
          // b37 @0x10000240
          // b40 @0x10000270
          if ((uint32_t)(t42) == 0x101) {
            // b43 @0x100002a0
            t7 = t42;
            t3 = 0x1b;
            t5 = 0x17b6c0;
            goto L_0x10000230;
          } else {
            // b44 @0x100002b0
            goto L_0x10000140;
          }
        }
        // b38 @0x10000250
        t7 = 0x4;
        t3 = 0x401;
        t5 = 0x17e224;
        goto L_0x10000230;
      } else {
        // b30 @0x100001d0
        t7 = t43;
        t3 = 0x1c;
L_0x10000230:
        // b36 @0x10000230
        t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t47 = (*(uint64_t*)((uint64_t*)((t41 + t46))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t47;
        // b39 @0x10000260
        if (t23 != 0x0) {
          // b41 @0x10000280
          // b45 @0x100002c0
          t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
          (*(uint32_t*)((uint32_t*)((t23 + t46)))) = (uint32_t)(t48);
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620720d0;
          // b46 @0x100002d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t47;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t48;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t42;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t43;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = (uint64_t)((uint32_t)(t40)) & 0xffffffff;
          _cse19 = __entry_x25 + 0xf8;
          t49 = (*(uint64_t*)((uint64_t*)(_cse19)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t49;
          t50 = (*(uint64_t*)((uint64_t*)((t22 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t22)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t50;
          t51 = (*(uint64_t*)((uint64_t*)((t22 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t51;
          t52 = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t52;
          t53 = (*(uint64_t*)((uint64_t*)((t22 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t53;
          t54 = (*(uint64_t*)((uint64_t*)((t22 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t54;
          t55 = (*(uint64_t*)((uint64_t*)((t22 + 0x58))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x50))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t55;
          t56 = (*(uint64_t*)((uint64_t*)((t22 + 0x68))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t56;
          t57 = (*(uint64_t*)((uint64_t*)((t22 + 0x78))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse19))) = t57;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t22;
          t58 = sub_16e25c(__entry_x27, t48, 0x0, t7, t3, 0x2, t46, 0x0);
          _cse20 = t49 + 0x10;
          t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %403 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%401)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62072120;
        t0 = t46;
        t1 = 0x0;
        t2 = 0x8;
        t4 = 0x2;
        goto L_0x10000050;
      }
    } else {
      // b19 @0x10000120
      t6 = 0x1;
L_0x10000140:
      // b21 @0x10000140
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t41 + t44;
      // b24 @0x10000170
      _cse21 = __entry_x25 + 0xd0;
      t45 = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t45 + 0x1;
      // b27 @0x100001a0
      if ((t39 + ((uint64_t)((uint32_t)(t21)) & 0xffffffff)) <= (t41 + t44)) {
        // b31 @0x100001e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62072120;
        t0 = 0x3;
        t1 = t45 + 0x1;
        t2 = 0x1a;
        t3 = 0x291;
        t4 = 0x187bf8;
        t5 = 0x19;
        goto L_0x10000050;
      } else {
        // b32 @0x100001f0
        continue;
      }
    }
  }
}
