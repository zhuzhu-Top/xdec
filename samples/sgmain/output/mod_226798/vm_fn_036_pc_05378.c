#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t6, t7, t8, t9, t10, t11, t12;
  uint64_t t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t45, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t57, t58, t60, t61, t62, t63, t64, t65;
  uint64_t t66, t67, t68, t69, t70, t71, t72, t73, t74, t75, t76, t77;
  uint64_t t78, t79, t80, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint16_t* t5;
  uint32_t t43, t44, t56, t82;
  uint8_t t46, t59, t81;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xb0;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x8)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x18)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x28)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x38)))) = t15;
  _cse1 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x48)))) = t16;
  _cse3 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x58)))) = t17;
  _cse5 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x68)))) = t18;
  _cse7 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  // b2 @0x10000010
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t24 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t26 = (*(uint64_t*)((uint64_t*)((t24 + t25))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26;
  // b7 @0x10000060
  if (t26 == 0x0) {
    // b10 @0x10000090
    t0 = t25;
    t1 = 0x2a;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x19;
    t4 = 0x1f9;
    goto L_0x10000050;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  t43 = (*(uint32_t*)((uint32_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t43;
  // b12 @0x100000b0
  if (t43 != 0x0) {
    // b13 @0x100000c0
    // b15 @0x100000e0
    t44 = (*(uint32_t*)((uint32_t*)((t24 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t44;
    // b16 @0x100000f0
    if ((int32_t)(t43) <= (int32_t)(t44)) {
      // b17 @0x10000100
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620150f0;
      // b19 @0x10000120
      t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x173fc, 0x18eb18, 0x17a, 0x19, (uint64_t)(t44), 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t45;
      // b20 @0x10000130
      t46 = (*(uint8_t*)((uint8_t*)((t45 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t46;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015120;
      // b21 @0x10000140
      t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x173fd, (uint64_t)(t46), t45, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47;
      // b22 @0x10000150
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x0) {
        // b23 @0x10000160
        // b25 @0x10000180
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
        // b27 @0x100001a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
        t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48 | 0x1;
        // b29 @0x100001c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t48 | 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t48;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t48;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620151c0;
        // b31 @0x100001e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620151c0;
        t52 = sub_161474(__entry_x28, __entry_x27, 0x2, 0xb, t48, t48 | 0x1, 0x0, 0x19);
        if (t52 != 0x0) {
          // b35 @0x10000220
          t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t52)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t52;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %378 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%376)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
          // b24 @0x10000170
          // b26 @0x10000190
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015200;
          // b28 @0x100001b0
          t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d3e, 0x18, 0x19, 0x48);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t49;
          t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t50 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015230;
          // b30 @0x100001d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015230;
          _cse9 = __entry_x25 + 0xc8;
          t51 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + t50, (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, t50, 0x6, 0x8);
          if (t51 == 0x0) {
            goto L_0x100001f0;
          } else {
            t5 = t51;
            goto L_0x10000200;
          }
        }
        // b34 @0x10000210
        // b37 @0x10000240
        t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t57)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))));
        // b39 @0x10000260
        (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t57)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015200;
        // b45 @0x100002c0
        t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d3e, 0x18, 0x19, 0x48, 0x1b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t61;
        t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015230;
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015230;
        _cse10 = __entry_x25 + 0xc8;
        t79 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse10))) + t62, (*(uint64_t*)((uint64_t*)(_cse10))), 0x0, t62, 0x6, 0x8);
        if (t79 != 0x0) {
          t5 = t79;
          goto L_0x10000200;
        }
        goto L_0x100001f0;
      }
      goto L_0x10000170;
    }
    // b18 @0x10000110
    t0 = t25;
    t1 = 0x18eb18;
    t2 = 0x17a;
    t3 = 0x19;
    t4 = 0x179d00;
    goto L_0x10000050;
  }
  // b14 @0x100000d0
  t0 = 0x221;
  t1 = 0x27;
  t2 = 0x0;
  t3 = 0x179d00;
  t4 = 0x19;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x8;
  t1 = 0x2d;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x180ec0;
L_0x10000050:
  // b6 @0x10000050
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015320;
  // b8 @0x10000070
  _cse11 = __entry_x25 + 0xf0;
  t28 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29;
  _cse13 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t30;
  _cse15 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31;
  _cse17 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t28 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t28 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t28 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t28 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t28 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t28 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t28 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t28 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t28 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t28 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t28 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t28;
  t41 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0x0, t4);
  _cse18 = t32 + 0x10;
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %192 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%190)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
  // b33 @0x10000200
  t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t5))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t5;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %368 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%366)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
  // b32 @0x100001f0
  // b36 @0x10000230
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  t56 = (*(uint32_t*)((uint32_t*)((t55 + 0x8))));
  // b38 @0x10000250
  if (0x1 > (int32_t)(t56)) {
    goto L_0x10000280;
  }
  // b40 @0x10000270
  // b43 @0x100002a0
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t59 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  goto L_0x100002d0;
L_0x10000280:
  // b41 @0x10000280
  t6 = t56;
  t7 = 0x18;
  t8 = 0x185;
  t9 = 0x1;
  t10 = 0x18;
L_0x100002b0:
  // b44 @0x100002b0
  t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015320;
  // b47 @0x100002e0
  _cse19 = __entry_x25 + 0xf0;
  t64 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60 | t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65;
  _cse21 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66;
  _cse23 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
  _cse25 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t64 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t64 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t64 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t64 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t64 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
  t77 = sub_16e25c(__entry_x27, t6, 0x0, t7, t8, t9, t55, t10);
  _cse26 = t68 + 0x10;
  t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %559 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%557)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100002d0:
    // b46 @0x100002d0
    t63 = (*(uint64_t*)((uint64_t*)((t55 + t58))));
    // b49 @0x10000300
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t81 = (*(uint8_t*)((uint8_t*)((t63 + t80))));
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(t81) ^ (uint64_t)(t59)) & 0xffffffff;
    // b51 @0x10000320
    (*(uint8_t*)((uint8_t*)((t63 + t80)))) = (uint8_t)((((uint64_t)(t81) ^ (uint64_t)(t59)) & 0xffffffff));
    // b52 @0x10000330
    t82 = (*(uint32_t*)((uint32_t*)((t55 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int32_t)(t82));
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80 + 0x1;
    // b54 @0x10000350
    if ((int64_t)((int64_t)((int32_t)(t82))) <= (int64_t)((t80 + 0x1))) {
      // b55 @0x10000360
      t6 = 0x179d00;
      t7 = 0x1a;
      t8 = 0x1;
      t9 = t80 + 0x1;
      t10 = 0x29f;
      goto L_0x100002b0;
    } else {
      // b56 @0x10000370
      continue;
    }
  }
}
