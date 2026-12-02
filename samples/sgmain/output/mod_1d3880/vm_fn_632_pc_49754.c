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
  uint64_t t36, t37, t39, t41, t42, t43, t45, t46, t48, t49, t50, t52;
  uint64_t t53, t54, t56, t57, t58, t60, t61, t62, t64, t65, t66, t68;
  uint64_t t69, t70, t71, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24;
  uint32_t t38, t40, t44, t47, t51, t55, t59, t63, t67;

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
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t21 != 0x0) {
    // b2 @0x10000010
    // b4 @0x10000030
    t22 = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t22;
    if (t22 != 0x0) {
      // b6 @0x10000050
      // b8 @0x10000070
      t38 = (*(uint32_t*)((uint32_t*)((t21 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t38;
      // b9 @0x10000080
      if (t38 == 0x20) {
        // b10 @0x10000090
        // b12 @0x100000b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint32_t*)((uint32_t*)((t22 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2640;
        // b13 @0x100000c0
        t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x678cc, 0x19, 0x18, 0x21b, 0x18d6a0, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39;
        // b14 @0x100000d0
        t40 = (*(uint32_t*)((uint32_t*)((t39 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b15 @0x100000e0
        t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        // b16 @0x100000f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)((t41 - (uint64_t)(t40)))) >> 0x1f)));
        // b17 @0x10000100
        // b18 @0x10000110
        _cse9 = t41 - (uint64_t)(t40);
        _cse10 = (int64_t)((int32_t)(((int32_t)((uint32_t)(_cse9)) >> 0x1f)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((_cse9 + _cse10) ^ _cse10) & 0xffffffff;
        // b19 @0x10000120
        _cse11 = t41 - (uint64_t)(t40);
        _cse12 = (int64_t)((int32_t)(((int32_t)((uint32_t)(_cse11)) >> 0x1f)));
        if (0x2 <= (int32_t)((uint32_t)((((_cse11 + _cse12) ^ _cse12) & 0xffffffff)))) {
          // b20 @0x10000130
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c26d0;
          // b22 @0x10000150
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t42 = sub_16e2dc(__entry_x26, __entry_x27, 0x678d0, 0x1b, /*undef*/0x0, 0x2, 0x21b, 0x17a1f4);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42;
          // b24 @0x10000170
          t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t44 = (*(uint32_t*)((uint32_t*)((t42 + t43))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t44;
          // b26 @0x10000190
          (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t43)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))));
          // b28 @0x100001b0
          // b30 @0x100001d0
          (*(uint32_t*)((uint32_t*)((t42 + t43)))) = (uint32_t)(((uint64_t)(t44) + 0x1));
          // b32 @0x100001f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t43))));
          t7 = 0x1fa;
        } else {
          // b21 @0x10000140
          t7 = 0x2;
        }
        // b23 @0x10000160
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2750;
        // b25 @0x10000180
        t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x678d4, 0x17a1f4, 0x21b, t7, 0xd0, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t45;
        // b27 @0x100001a0
        t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t47 = (*(uint32_t*)((uint32_t*)((t45 + t46))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t47;
        // b29 @0x100001c0
        t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        // b31 @0x100001e0
        (*(uint32_t*)((uint32_t*)((t45 + t46)))) = (uint32_t)(((uint64_t)(t47) + t48));
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0xc))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c27b0;
        // b34 @0x10000210
        t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x678d8, 0x17a1f4, 0x21b, 0x5, 0xd0, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t49;
        // b35 @0x10000220
        t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t51 = (*(uint32_t*)((uint32_t*)((t49 + t50))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t51;
        // b36 @0x10000230
        t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        // b37 @0x10000240
        (*(uint32_t*)((uint32_t*)((t49 + t50)))) = (uint32_t)(((uint64_t)(t51) + t52));
        // b38 @0x10000250
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2810;
        // b39 @0x10000260
        t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x678dc, 0x17a1f4, 0x21b, 0x5, 0xd0, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t53;
        // b40 @0x10000270
        t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t55 = (*(uint32_t*)((uint32_t*)((t53 + t54))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t55;
        // b41 @0x10000280
        t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        // b42 @0x10000290
        (*(uint32_t*)((uint32_t*)((t53 + t54)))) = (uint32_t)(((uint64_t)(t55) + t56));
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x14))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2870;
        // b44 @0x100002b0
        t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x678e0, 0x17a1f4, 0x21b, 0x5, 0xd0, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57;
        // b45 @0x100002c0
        t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t59 = (*(uint32_t*)((uint32_t*)((t57 + t58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t59;
        // b46 @0x100002d0
        t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        // b47 @0x100002e0
        (*(uint32_t*)((uint32_t*)((t57 + t58)))) = (uint32_t)(((uint64_t)(t59) + t60));
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c28d0;
        // b49 @0x10000300
        t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x678e4, 0x17a1f4, 0x21b, 0x5, 0xd0, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61;
        // b50 @0x10000310
        t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t63 = (*(uint32_t*)((uint32_t*)((t61 + t62))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63;
        // b51 @0x10000320
        _cse13 = __entry_x25 + 0xd0;
        t64 = (*(uint64_t*)((uint64_t*)(_cse13)));
        (*(uint64_t*)((uint64_t*)(_cse13))) = (uint64_t)(t63) + t64;
        // b52 @0x10000330
        (*(uint32_t*)((uint32_t*)((t61 + t62)))) = (uint32_t)(((uint64_t)(t63) + t64));
        // b53 @0x10000340
        _cse14 = (__entry_x25 + 0xc8);
        (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)(_cse14))) + 0x1c))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2930;
        // b54 @0x10000350
        t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x678e8, 0x17a1f4, 0x21b, 0x5, 0xc8, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t65;
        // b55 @0x10000360
        t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t67 = (*(uint32_t*)((uint32_t*)((t65 + t66))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t67;
        // b56 @0x10000370
        _cse15 = __entry_x25 + 0xc8;
        t68 = (*(uint64_t*)((uint64_t*)(_cse15)));
        (*(uint64_t*)((uint64_t*)(_cse15))) = (uint64_t)(t67) + t68;
        // b57 @0x10000380
        (*(uint32_t*)((uint32_t*)((t65 + t66)))) = (uint32_t)(((uint64_t)(t67) + t68));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2980;
        // b58 @0x10000390
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t69 = sub_16e2dc(__entry_x26, __entry_x27, 0x678a4, 0x1a, /*undef*/0x0, 0x5, t66, 0x0);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t69;
        // b59 @0x100003a0
        t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint32_t*)((uint32_t*)((t69 + t70)))) = (uint32_t)(t71);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c29b0;
        t0 = t71;
        t1 = t2 = t3 = 0x0; /* t1, t2, t3: never set up on this edge */
        t4 = 0x283;
        t5 = t70;
        t6 = 0x0;
      } else {
        // b11 @0x100000a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c29b0;
        t0 = 0x20;
        t1 = 0x187594;
        t2 = t38;
        t3 = 0x18;
        t4 = 0x3a;
        t5 = 0xc0;
        t6 = 0x18;
      }
    } else {
      // b7 @0x10000060
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c29b0;
      t0 = 0x19;
      t1 = 0x0;
      t2 = 0x20;
      t3 = t21;
      t4 = t22;
      t5 = 0x18;
      t6 = 0x1f1;
    }
  } else {
    // b3 @0x10000020
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c29b0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x0;
    t2 = 0x40;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = 0x18;
    t5 = 0x0; /* t5: never set up on this edge */
    t6 = 0x181aa8;
  }
  // b5 @0x10000040
  _cse16 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse19 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse21 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse23 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse23)));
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
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t36 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse24 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %182 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%180)), const:i64(0x3)), const:i64(0x63000000))");
}
