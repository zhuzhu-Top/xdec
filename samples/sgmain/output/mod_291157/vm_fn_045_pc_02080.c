#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t6, t7, t8, t9, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t80, t81, t82, t83, t84, t85, t86, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint16_t* t4, t5;
  uint32_t t27, t58, t79;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0xb0;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x8)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x18)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x28)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x38)))) = t10;
  _cse1 = __entry_x25 + 0xc8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x48)))) = t11;
  _cse3 = __entry_x25 + 0xd8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x58)))) = t12;
  _cse5 = __entry_x25 + 0xe8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x68)))) = t13;
  _cse7 = __entry_x25 + 0xf8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x78)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t6;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008210;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008230;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008230;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_161474(__entry_x28, __entry_x27, 0x2e, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t20 != 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008240;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008240;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_161474(__entry_x28, __entry_x27, 0x19, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62008230);
  if (t22 != 0x0) {
    // b7 @0x10000060
    t23 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t22)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t22;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %114 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%112)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b9 @0x10000080
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) == 0x0) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620083e0;
    t0 = 0x18;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x8;
    t3 = 0x62008240;
L_0x100000c0:
    // b13 @0x100000c0
    t25 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, t0, t1, t2, t3);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008400;
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008400;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t28 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t28 == 0x0) {
      goto L_0x10000100;
    } else {
      t4 = t28;
      goto L_0x10000110;
    }
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008280;
  // b12 @0x100000b0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x67a8, /*undef*/0x0, /*undef*/0x0, 0x8, 0x62008240, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t24;
  // b14 @0x100000d0
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t27 = (*(uint32_t*)((uint32_t*)((t24 + t26))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t27;
  // b16 @0x100000f0
  if (t27 != 0x0) {
    // b19 @0x10000120
    // b22 @0x10000150
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t26 | t45;
    // b23 @0x10000160
    if (0x1 <= (int32_t)(t27)) {
      // b24 @0x10000170
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008310;
      // b27 @0x100001a0
      t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x67b0, 0x19, 0x0, 0x0, 0x206, 0x180ec0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t46;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008330;
      // b28 @0x100001b0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x5dfa, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008350;
      // b29 @0x100001c0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x6265, /*undef*/0x0, /*undef*/0x0, 0x21c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t48;
      t49 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t49 | t50;
      // b30 @0x100001d0
      // b31 @0x100001e0
      t51 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t49))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51;
      // b32 @0x100001f0
      t52 = (*(uint64_t*)((uint64_t*)((t51 + t50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t52;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008440;
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008440;
      t53 = sub_161474(__entry_x28, __entry_x27, 0x6, t49 | t50, 0x0, t52, 0xa, 0x11);
      if (t53 != 0x0) {
        t5 = t53;
        goto L_0x10000220;
      }
      goto L_0x10000210;
    }
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620083e0;
    t0 = 0x19;
    t1 = 0x0;
    t2 = 0x1;
    t3 = t45;
    goto L_0x100000c0;
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620083e0;
  t0 = 0x13;
  t1 = 0x0;
  t2 = 0x17a1f4;
  t3 = 0x0; /* t3: never set up on this edge */
  goto L_0x100000c0;
L_0x10000030:
  // b4 @0x10000030
  t21 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t20)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t20;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %98 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%96)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000210:
    // b34 @0x10000210
    // b36 @0x10000230
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t55 == 0x0) {
      // b38 @0x10000250
      // b40 @0x10000270
      t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t58 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t57))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (int64_t)((int32_t)(t58));
      // b42 @0x10000290
      _cse9 = __entry_x25 + 0x88;
      t61 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)(_cse9))) = t61 + 0x1;
      // b45 @0x100002c0
      _cse10 = __entry_x25 + 0xe8;
      t63 = (*(uint64_t*)((uint64_t*)(_cse10)));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t63 + 0x8;
      // b47 @0x100002e0
      if ((int64_t)((int64_t)((int32_t)(t58))) <= (int64_t)((t61 + 0x1))) {
        // b49 @0x10000300
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620083e0;
        // b53 @0x10000340
        t68 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, 0x1b, 0x8, t63 + 0x8, 0x21b, 0x29f);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t68;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008400;
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008400;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t72 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
        if (t72 == 0x0) {
          goto L_0x10000100;
        } else {
          t4 = t72;
          goto L_0x10000110;
        }
      }
      // b50 @0x10000310
      // b54 @0x10000350
      t69 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t57))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69;
      // b57 @0x10000380
      t73 = (*(uint64_t*)((uint64_t*)((t69 + (t63 + 0x8)))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t73;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008440;
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008440;
      t76 = sub_161474(__entry_x28, __entry_x27, 0x6, 0x1b, 0x8, t73, 0x1d, 0x6);
      if (t76 == 0x0) {
        continue;
      } else {
        t5 = t76;
        goto L_0x10000220;
      }
    }
    // b37 @0x10000240
    // b39 @0x10000260
    t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t56 | t55;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + t56))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008490;
    // b41 @0x10000280
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse11 = t56 | t59;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse11;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008490;
    t60 = sub_161474(__entry_x28, __entry_x27, 0xb, 0x0, t56, t55, 0x0, _cse11);
    if (t60 == 0x0) {
      // b43 @0x100002a0
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) + 0x8))));
      t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620084d0;
      // b48 @0x100002f0
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      _cse12 = t64 | t65;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse12;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620084d0;
      t66 = sub_161474(__entry_x28, __entry_x27, 0xb, 0x0, t64, 0x12, t64, _cse12);
      if (t66 == 0x0) {
        // b51 @0x10000320
        // b55 @0x10000360
        t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70 | t71;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008500;
        // b58 @0x10000390
        t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        _cse13 = t70 | t74;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse13;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008500;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t75 = sub_161474(__entry_x28, __entry_x27, 0x18, 0x0, t70, /*undef*/0x0, t71, _cse13);
        if (t75 == 0x0) {
          // b60 @0x100003b0
          // b62 @0x100003d0
          // b63 @0x100003e0
          t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t79 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t78))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (int64_t)((int32_t)(t79));
          // b64 @0x100003f0
          _cse14 = __entry_x25 + 0x88;
          t80 = (*(uint64_t*)((uint64_t*)(_cse14)));
          (*(uint64_t*)((uint64_t*)(_cse14))) = t80 + 0x1;
          // b65 @0x10000400
          _cse15 = __entry_x25 + 0xe8;
          t81 = (*(uint64_t*)((uint64_t*)(_cse15)));
          (*(uint64_t*)((uint64_t*)(_cse15))) = t81 + 0x8;
          // b66 @0x10000410
          if ((int64_t)((int64_t)((int32_t)(t79))) <= (int64_t)((t80 + 0x1))) {
            // b67 @0x10000420
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620083e0;
            // b69 @0x10000440
            t82 = sub_16e2dc(__entry_x26, __entry_x27, 0x6770, 0x1b, 0x8, t81 + 0x8, 0x21b, 0x29f);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t82;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008400;
            // b71 @0x10000460
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008400;
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t84 = sub_161474(__entry_x28, __entry_x27, 0x2f, /*undef*/0x0, /*undef*/0x0, 0x11);
            if (t84 == 0x0) {
              goto L_0x10000100;
            } else {
              t4 = t84;
              goto L_0x10000110;
            }
          }
          // b68 @0x10000430
          // b70 @0x10000450
          t83 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t78))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83;
          // b72 @0x10000470
          t85 = (*(uint64_t*)((uint64_t*)((t83 + (t81 + 0x8)))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t85;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008440;
          // b73 @0x10000480
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008440;
          t86 = sub_161474(__entry_x28, __entry_x27, 0x6, 0x1b, 0x8, t85, 0x1d, 0x6);
          if (t86 == 0x0) {
            continue;
          } else {
            t5 = t86;
            goto L_0x10000220;
          }
        }
        // b61 @0x100003c0
        t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t75)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t75;
        __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %556 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%554)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b52 @0x10000330
      t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t66)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t66;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %479 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%477)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b44 @0x100002b0
    t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t60)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t60;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %413 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%411)), const:i64(0x3)), const:i64(0x63000000))");
  }
L_0x10000220:
  // b35 @0x10000220
  t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t5))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t5;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %337 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%335)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  t29 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t4))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t4;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %164 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%162)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008410;
  // b21 @0x10000140
  _cse16 = __entry_x25 + 0xf0;
  t30 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31;
  _cse19 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t32;
  _cse21 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t33;
  _cse23 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t30 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t30 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t30 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t30 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t30 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t30 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t30 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t30 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t30 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t30 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t30 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t30 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t30;
  /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62008400);
  _cse24 = t34 + 0x10;
  t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %251 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%249)), const:i64(0x3)), const:i64(0x63000000))");
}
