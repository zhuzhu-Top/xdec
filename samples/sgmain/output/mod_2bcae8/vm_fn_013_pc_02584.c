#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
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
  uint64_t t36, t37, t38, t39, t40, t41, t44, t46, t47, t49, t50, t52;
  uint64_t t53, t54, t55, t57, t58, t59, t60, t61, t62, t64, t65, t66;
  uint64_t t67, t69, t70, t71, t72, t73, t74, t75, t76, t77, t78, t79;
  uint64_t t80, t81, t82, t83, t84, t85, t86, t87, t88, t89, t90, t91;
  uint64_t t92, t93, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint32_t t42, t43, t45, t48, t51, t56, t63;
  uint8_t t68;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t8 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t8 - 0xb0;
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
  t20 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21 | t22;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0xffffffffffffff9a;
  // b2 @0x10000010
  if ((t21 | t22) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t23 = (*(uint64_t*)((uint64_t*)(((t21 | t22) + 0x140))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t23;
  if (t23 == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ad20;
    t0 = 0x1c;
    t1 = 0x0;
    t2 = 0x140;
    t3 = t21 | t22;
    t4 = t23;
    t5 = 0x1b;
    t6 = 0x1f1;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t39 = (*(uint64_t*)((uint64_t*)((t23 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t39;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffff9c;
  // b11 @0x100000a0
  if (t39 != 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t21;
    // b15 @0x100000e0
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if ((uint32_t)(t40) != 0x0) {
      // b16 @0x100000f0
      // b18 @0x10000110
      (*(uint64_t*)((uint64_t*)((t23 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b19 @0x10000120
      (*(uint32_t*)((uint32_t*)((t23 + 0x28)))) = (uint32_t)(t40);
      // b20 @0x10000130
      t41 = (*(uint64_t*)((uint64_t*)((t23 + 0xc0))));
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((uint32_t)(t40)) & 0xffffffff;
      goto L_0x10000150;
    }
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ad20;
    t0 = 0x249;
    t1 = 0x0;
    t2 = 0xad;
    t3 = 0x0;
    t4 = 0x187594;
    t5 = 0x1b;
    t6 = 0x240;
    goto L_0x10000050;
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ad20;
  t0 = 0x18;
  t1 = 0x0;
  t2 = 0xb0;
  t3 = t21 | t22;
  t4 = 0x1b;
  t5 = 0x1b;
  t6 = 0x1f1;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ad20;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0xb7;
  t3 = 0x292;
  t4 = 0x1b;
  t5 = t21 | t22;
  t6 = t22;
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
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %198 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%196)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
  // b22 @0x10000150
  if (t41 < ((uint64_t)((uint32_t)(t40)) & 0xffffffff)) {
    // b23 @0x10000160
    // b25 @0x10000180
    t42 = (*(uint32_t*)((uint32_t*)((t23 + 0x138))));
    // b27 @0x100001a0
    if (t42 == 0x0) {
      // b29 @0x100001c0
      // b32 @0x100001f0
      (*(uint32_t*)((uint32_t*)((t23 + 0x28)))) = (uint32_t)(t41);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t21 | t41;
    } else {
      // b30 @0x100001d0
    }
  } else {
    // b24 @0x10000170
  }
  // b26 @0x10000190
  t43 = (*(uint32_t*)((uint32_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t43;
  // b28 @0x100001b0
  t44 = (*(uint64_t*)((uint64_t*)((t23 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t44;
  // b31 @0x100001e0
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t44 + ((uint64_t)(t43) & 0xffffffff);
  // b34 @0x10000210
  if ((t44 + ((uint64_t)(t43) & 0xffffffff)) < ((uint64_t)((uint32_t)(t40)) & 0xffffffff)) {
    // b35 @0x10000220
    // b37 @0x10000240
    t45 = (*(uint32_t*)((uint32_t*)((t23 + 0x138))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t45;
    // b39 @0x10000260
    if (t45 != 0x0) {
      // b42 @0x10000290
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t43) + t44;
      // b47 @0x100002e0
      (*(uint32_t*)((uint32_t*)((t23 + 0x28)))) = (uint32_t)(((uint64_t)(t43) + t44));
      t1 = t23;
      t5 = 0xd8;
      t6 = 0x1d;
    } else {
      // b43 @0x100002a0
      t1 = 0x1;
      t5 = 0xd8;
      t6 = 0x1b;
    }
  } else {
    // b36 @0x10000230
    t1 = 0x1;
    t5 = 0x1849ac;
    t6 = 0x19;
  }
  // b38 @0x10000250
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) == 0x0) {
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ad20;
    t0 = 0x249;
    t2 = 0x95;
    t3 = 0x0;
    t4 = 0x187594;
    goto L_0x10000050;
  }
  // b40 @0x10000270
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t21;
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23 + 0x8;
  // b48 @0x100002f0
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t21;
  if (t43 == 0x0) {
    // b50 @0x10000310
L_0x10000330:
    // b52 @0x10000330
    t46 = (*(uint64_t*)((uint64_t*)((t23 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t46;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t21 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21;
    if (t46 == 0x0) {
      // b58 @0x10000390
      t6 = 0x0;
      goto L_0x10000340;
    }
    // b57 @0x10000380
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x9;
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x4000;
    goto L_0x10000450;
  }
  // b51 @0x10000320
  t6 = t21;
L_0x10000340:
  // b53 @0x10000340
  t47 = (*(uint64_t*)((uint64_t*)((t23 + 0x128))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t47;
  if (t47 != 0x0) {
    // b55 @0x10000360
    // b59 @0x100003a0
    t48 = (*(uint32_t*)((uint32_t*)((t23 + 0x138))));
    // b62 @0x100003d0
    if (t48 == 0x0) {
      // b67 @0x10000420
      // b71 @0x10000460
      t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t21 | t52;
      if (t47 != 0xc) {
        // b77 @0x100004c0
        // b83 @0x10000520
        t54 = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54;
        t55 = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t55;
        // b87 @0x10000560
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | (t23 + 0x8);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ab30;
        // b92 @0x100005b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ab30;
        t58 = sub_161474(__entry_x28, __entry_x27, 0x33, t55, t54, 0x1a, 0x0, 0x2);
        if (t58 == 0x0) {
          // b98 @0x10000610
          _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %684 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%682)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b99 @0x10000620
        t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t58)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t58;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %692 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%690)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004d0:
        // b78 @0x100004d0
        // b84 @0x10000530
        t56 = (*(uint32_t*)((uint32_t*)((t23 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t56;
        // b88 @0x10000570
        if (t56 == 0x0) {
          // b94 @0x100005d0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ad20;
          t0 = 0x249;
          t1 = 0x17eac8;
          t2 = 0x2d;
          t3 = 0x0;
          t4 = 0x187594;
          t5 = 0xc8;
          t6 = 0x19;
          goto L_0x10000050;
        }
        // b93 @0x100005c0
        // b100 @0x10000630
        t63 = (*(uint32_t*)((uint32_t*)((t23 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t63;
        // b104 @0x10000670
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t21 | (t21 | t52);
        if (t63 == 0x0) {
          // b108 @0x100006b0
          // b113 @0x10000700
          goto L_0x10000330;
        }
        // b109 @0x100006c0
        t6 = t21 | (t21 | t52);
        goto L_0x10000340;
      }
      goto L_0x100004d0;
    }
    // b66 @0x10000410
    t6 = 0x18;
    goto L_0x100003b0;
  }
  // b56 @0x10000370
L_0x100003b0:
  // b60 @0x100003b0
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t49) != 0x0) {
    // b64 @0x100003f0
L_0x10000440:
    // b69 @0x10000440
    t51 = (*(uint32_t*)((uint32_t*)((t23 + 0x28))));
    goto L_0x10000490;
  }
  // b63 @0x100003e0
  // b68 @0x10000430
  t50 = (*(uint64_t*)((uint64_t*)((t23 + 0xb8))));
  if (t50 == 0x0) {
    // b73 @0x10000480
    t0 = 0x18;
    t2 = 0xb8;
    t3 = t23;
    t4 = t50;
L_0x100004e0:
    // b79 @0x100004e0
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t21 | t53;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ad20;
    t1 = 0x0;
    t5 = t53;
    goto L_0x10000050;
  }
  // b72 @0x10000470
  goto L_0x10000440;
L_0x10000490:
  // b74 @0x10000490
  if ((uint32_t)(t49) > t51) {
    // b81 @0x10000500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
  }
  // b80 @0x100004f0
  // b85 @0x10000540
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b89 @0x10000580
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t57) == 0x0) {
    goto L_0x100005f0;
  }
  // b95 @0x100005e0
  // b101 @0x10000640
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)((uint32_t)(t57)) & 0xffffffff;
  // b105 @0x10000680
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  goto L_0x100006d0;
L_0x100005f0:
  // b96 @0x100005f0
L_0x10000650:
  // b102 @0x10000650
  t64 = (*(uint64_t*)((uint64_t*)((t23 + 0xa0))));
  // b106 @0x10000690
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t64 + t65;
  // b111 @0x100006e0
  (*(uint64_t*)((uint64_t*)((t23 + 0xa0)))) = t64 + t65;
  // b115 @0x10000720
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t23 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a8e0;
  // b118 @0x10000750
  _cse20 = t21 | t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a8e0;
  t70 = sub_161474(__entry_x28, __entry_x27, 0x32, 0x0, t21, 0x223, t23, _cse20);
  if (t70 == 0x0) {
    // b121 @0x10000780
    _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %863 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%861)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b122 @0x10000790
  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t70;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %871 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%869)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100006d0:
    // b110 @0x100006d0
    t66 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
    // b114 @0x10000710
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t68 = (*(uint8_t*)((uint8_t*)((t66 + t67))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t68;
    // b117 @0x10000740
    t69 = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t69;
    // b120 @0x10000770
    (*(uint8_t*)((uint8_t*)((t69 + t67)))) = t68;
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t67 + 0x1;
    // b126 @0x100007d0
    if (((uint64_t)((uint32_t)(t57)) & 0xffffffff) <= (t67 + 0x1)) {
      // b129 @0x10000800
      goto L_0x10000650;
    } else {
      // b130 @0x10000810
      continue;
    }
  }
L_0x10000450:
  // b70 @0x10000450
  if (0x4000 > t46) {
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t46;
  }
  // b75 @0x100004a0
  // b82 @0x10000510
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t21;
  // b86 @0x10000550
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x0) {
    // b91 @0x100005a0
    t0 = 0x221;
    t2 = 0x82;
    t3 = 0x0;
    t4 = 0x179d00;
    t6 = 0x0;
    goto L_0x100004e0;
  }
  // b90 @0x10000590
  // b97 @0x10000600
  t59 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t23 + 0x130))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t60;
  // b103 @0x10000660
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x120))));
  // b107 @0x100006a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23 + 0xc8;
  // b112 @0x100006f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t60 + t59;
  // b116 @0x10000730
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a570;
  // b119 @0x10000760
  t71 = sub_16e220(__entry_x27, 0xb, 0x12, t23, 0xc8, 0x0, 0x8, 0x1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a570;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c0d0;
  // b123 @0x100007a0
  _cse22 = __entry_x25 + 0x70;
  t74 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t74 - 0xb0;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t74))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x18)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x28)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t74 + 0x38)))) = t78;
  _cse23 = __entry_x25 + 0xc8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t74 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t74 + 0x48)))) = t79;
  _cse25 = __entry_x25 + 0xd8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t74 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t74 + 0x58)))) = t80;
  _cse27 = __entry_x25 + 0xe8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t74 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t74 + 0x68)))) = t81;
  _cse29 = __entry_x25 + 0xf8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t74 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t74 + 0x78)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t85;
  (*(uint64_t*)((uint64_t*)(_cse30))) = t74;
  (*(uint64_t*)((uint64_t*)(_cse29))) = 0x6200a570;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t86 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b125 @0x100007c0
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t88 = (*(uint64_t*)((uint64_t*)((t87 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t88;
  if (t88 != 0x0) {
    // b127 @0x100007e0
    // b131 @0x10000820
    t7 = 0x2;
  } else {
    // b128 @0x100007f0
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x50))));
    t7 = 0x18;
  }
  // b133 @0x10000840
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t87 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c140;
  // b134 @0x10000850
  t89 = sub_16e2dc(__entry_x26, __entry_x27, 0x104d6, 0x18, t87, 0x38, t7, 0x17c3a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t89;
  // b135 @0x10000860
  t90 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t90 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t90 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t90 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c180;
  // b136 @0x10000870
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c180;
  _cse31 = __entry_x25 + 0xe0;
  t91 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse31))) + t90, (*(uint64_t*)((uint64_t*)(_cse31))), 0x0, t90, 0x0, 0x19);
  if (t91 == 0x0) {
    goto L_0x10000880;
  }
  // b138 @0x10000890
  t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t91)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t91;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1071 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1069)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000880:
  // b137 @0x10000880
  _cse32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1063 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1061)), const:i64(0x3)), const:i64(0x63000000))");
}
