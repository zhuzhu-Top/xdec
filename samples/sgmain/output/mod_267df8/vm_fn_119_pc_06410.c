#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t77, t78, t79, t80, t81, t82, t83, t84, t85, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40;
  uint32_t t36, t37, t76;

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
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t18 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t19 == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019250;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x0;
    t2 = 0x18;
    t3 = 0x19;
    t4 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (0x1 <= (int32_t)((uint32_t)(t35))) {
    // b9 @0x10000080
    // b11 @0x100000a0
    t36 = (*(uint32_t*)((uint32_t*)((t18 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t36;
    t37 = (*(uint32_t*)((uint32_t*)((t18 + 0xc))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t37;
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t36) + t35;
    // b13 @0x100000c0
    if ((int32_t)(t37) > (int32_t)((uint32_t)(((uint64_t)(t36) + t35)))) {
      // b15 @0x100000e0
      // b17 @0x10000100
      t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t40 = (*(uint64_t*)((uint64_t*)((t18 + t39))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40;
      // b19 @0x10000120
      _cse9 = (int64_t)((int32_t)(t36));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse9;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40 + _cse9;
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (int64_t)((int32_t)((uint32_t)(t35)));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019200;
      // b23 @0x10000160
      _cse10 = t39 | t19;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse10;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019200;
      t55 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t39, 0x18f2dc, (int64_t)((int32_t)(t36)), _cse10);
      if (t55 == 0x0) {
        // b25 @0x10000180
        _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %396 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%394)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b26 @0x10000190
      t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t55)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t55;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %404 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%402)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
      // b14 @0x100000d0
      // b16 @0x100000f0
      t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38 | t18;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019170;
      // b18 @0x10000110
      _cse12 = t38 | t35;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse12;
      t41 = sub_16e220(__entry_x27, 0x0, _cse12, t38, _cse12, 0x1b, t18, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019170;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019a10;
      // b20 @0x10000130
      _cse13 = __entry_x25 + 0x70;
      t42 = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t42 - 0xb0;
      t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t42 + 0x8)))) = t43;
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t42 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t42 + 0x18)))) = t44;
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t42 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t42 + 0x28)))) = t45;
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t42 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t42 + 0x38)))) = t46;
      _cse14 = __entry_x25 + 0xc8;
      t47 = (*(uint64_t*)((uint64_t*)(_cse14)));
      _cse15 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t42 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((t42 + 0x48)))) = t47;
      _cse16 = __entry_x25 + 0xd8;
      t48 = (*(uint64_t*)((uint64_t*)(_cse16)));
      _cse17 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t42 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)((t42 + 0x58)))) = t48;
      _cse18 = __entry_x25 + 0xe8;
      t49 = (*(uint64_t*)((uint64_t*)(_cse18)));
      _cse19 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t42 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)((t42 + 0x68)))) = t49;
      _cse20 = __entry_x25 + 0xf8;
      t50 = (*(uint64_t*)((uint64_t*)(_cse20)));
      _cse21 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t42 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)((t42 + 0x78)))) = t50;
      t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t51;
      t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = t52;
      t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t53;
      (*(uint64_t*)((uint64_t*)(_cse21))) = t42;
      (*(uint64_t*)((uint64_t*)(_cse20))) = 0x62019170;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t54 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xffffffffffffffff;
      // b24 @0x10000170
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t56 == 0x0) {
        // b28 @0x100001b0
        // b30 @0x100001d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019cc0;
        // b32 @0x100001f0
        _cse22 = __entry_x25 + 0xf0;
        t61 = (*(uint64_t*)((uint64_t*)(_cse22)));
        _cse23 = __entry_x25 + 0xc8;
        t62 = (*(uint64_t*)((uint64_t*)(_cse23)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffffff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t62;
        _cse24 = __entry_x25 + 0xd8;
        t63 = (*(uint64_t*)((uint64_t*)(_cse24)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xffffffffffffffff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t63;
        _cse25 = __entry_x25 + 0xe8;
        t64 = (*(uint64_t*)((uint64_t*)(_cse25)));
        _cse26 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t64;
        _cse27 = __entry_x25 + 0xf8;
        t65 = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t65;
        t66 = (*(uint64_t*)((uint64_t*)((t61 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t61)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t66;
        t67 = (*(uint64_t*)((uint64_t*)((t61 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t67;
        t68 = (*(uint64_t*)((uint64_t*)((t61 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t68;
        t69 = (*(uint64_t*)((uint64_t*)((t61 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t69;
        t70 = (*(uint64_t*)((uint64_t*)((t61 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = t70;
        t71 = (*(uint64_t*)((uint64_t*)((t61 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = t71;
        t72 = (*(uint64_t*)((uint64_t*)((t61 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t61 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = t72;
        t73 = (*(uint64_t*)((uint64_t*)((t61 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t61 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse27))) = t73;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t61;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t74 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x28, /*undef*/0x0, 0x18, 0xffffffffffffffff, 0x180ec0);
        _cse28 = t65 + 0x10;
        t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %514 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%512)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b27 @0x100001a0
      // b29 @0x100001c0
      t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t60 = (*(uint64_t*)((uint64_t*)((t56 + t59))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60;
      // b31 @0x100001e0
      if (t60 == 0x0) {
        goto L_0x10000200;
      }
      // b34 @0x10000210
      // b36 @0x10000230
      t76 = (*(uint32_t*)((uint32_t*)((t56 + 0xc))));
      // b38 @0x10000250
      _cse29 = __entry_x25 + 0xc8;
      t78 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t78 + 0x64;
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t78 + 0x64) + (uint64_t)(t76);
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int32_t)((uint32_t)(((t78 + 0x64) + (uint64_t)(t76)))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019b60;
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019b60;
      t81 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x19, 0x5, 0x18c870, 0xd8, 0x9);
      if (t81 == 0x0) {
        // b48 @0x100002f0
        _cse30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %617 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%615)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b49 @0x10000300
      t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t81)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t81;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %625 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%623)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
      // b33 @0x10000200
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x64;
      goto L_0x10000240;
    }
    goto L_0x100000d0;
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019250;
  t0 = t35;
  t1 = 0x249;
  t2 = 0x1a;
  t3 = 0x1;
  t4 = 0x185;
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019250;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x1a;
  t3 = 0x18;
  t4 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse31 = __entry_x25 + 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xc8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t21;
  _cse33 = __entry_x25 + 0xd8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
  _cse35 = __entry_x25 + 0xe8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t23;
  _cse37 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e25c(__entry_x27, t0, t1, t2, /*undef*/0x0, t3, /*undef*/0x0, t4);
  _cse38 = t24 + 0x10;
  t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%169)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
  // b37 @0x10000240
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((int32_t)((uint32_t)(t77)) > 0x64) {
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t77;
  }
  // b39 @0x10000260
  // b42 @0x10000290
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  _cse39 = (uint64_t)((uint32_t)(t79)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59 | _cse39;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019ad0;
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019ad0;
  t80 = sub_161474(__entry_x28, __entry_x27, 0x61, t59 | ((uint64_t)((uint32_t)(t79)) & 0xffffffff), 0x0, t59, 0x19, 0x19);
  if (t80 == 0x0) {
    goto L_0x100002d0;
  }
  // b47 @0x100002e0
  t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t80)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t80;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %607 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%605)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002d0:
  // b46 @0x100002d0
  _cse40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %599 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%597)), const:i64(0x3)), const:i64(0x63000000))");
}
