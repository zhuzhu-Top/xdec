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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0xd0;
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
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0xffffffffffffff9a;
  // b2 @0x10000010
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t19 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) != 0x0) {
    // b8 @0x10000070
    t0 = 0x10;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x1eb;
    t3 = 0x18;
    t4 = 0x2a0;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t36 = (*(uint64_t*)((uint64_t*)((t19 + 0x90))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t36;
  if (t36 != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t37 = (*(uint64_t*)((uint64_t*)((t19 + 0x140))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t37;
    if (t37 != 0x0) {
      // b14 @0x100000d0
      // b16 @0x100000f0
      t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t39 = (*(uint64_t*)((uint64_t*)((t37 + t38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39;
      // b18 @0x10000110
      if (t39 == 0x0) {
        goto L_0x10000140;
      }
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008090;
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008090;
      t42 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x140, t19, 0x8, 0x18, 0x11);
      if (t42 == 0x0) {
        // b26 @0x10000190
        _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %324 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%322)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b27 @0x100001a0
      t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t42)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t42;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %332 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%330)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
      // b21 @0x10000140
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((t37 + t38)))) = t38;
      // b28 @0x100001b0
      t46 = (*(uint64_t*)((uint64_t*)((t37 + 0x80))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t46;
      // b30 @0x100001d0
      if (t46 != 0x8) {
        goto L_0x10000200;
      }
      // b32 @0x100001f0
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37 + 0x8;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620080f0;
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620080f0;
      t64 = sub_161474(__entry_x28, __entry_x27, 0x34, t37, 0x8, t37 + 0x8, 0x8, 0x11);
      if (t64 == 0x0) {
        // b44 @0x100002b0
        _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %515 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%513)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b45 @0x100002c0
      t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t64)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t64;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %523 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%521)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008100;
      // b36 @0x10000230
      _cse11 = t38 | t37;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008100;
      t63 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t38, 0x80, t38, _cse11);
      if (t63 == 0x0) {
        // b40 @0x10000270
        _cse12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse12)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse12;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %489 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%487)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b41 @0x10000280
      t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t63)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t63;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %497 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%495)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000e0:
      // b15 @0x100000e0
      // b17 @0x10000100
      t40 = (*(uint64_t*)((uint64_t*)((t19 + 0x138))));
      t41 = (*(uint64_t*)((uint64_t*)((t19 + 0x78))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t41;
      // b19 @0x10000120
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x60))));
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t41 + t40;
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
      t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43 | t19;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t43;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620081a0;
      // b29 @0x100001c0
      t47 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0xb, 0x0, t43, t19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620081a0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c0d0;
      // b31 @0x100001e0
      _cse13 = __entry_x25 + 0x70;
      t48 = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t48 - 0xb0;
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t48 + 0x8)))) = t49;
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t48 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t48 + 0x18)))) = t50;
      t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t48 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t48 + 0x28)))) = t51;
      t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t48 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t48 + 0x38)))) = t52;
      _cse14 = __entry_x25 + 0xc8;
      t53 = (*(uint64_t*)((uint64_t*)(_cse14)));
      _cse15 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t48 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((t48 + 0x48)))) = t53;
      _cse16 = __entry_x25 + 0xd8;
      t54 = (*(uint64_t*)((uint64_t*)(_cse16)));
      _cse17 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t48 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)((t48 + 0x58)))) = t54;
      _cse18 = __entry_x25 + 0xe8;
      t55 = (*(uint64_t*)((uint64_t*)(_cse18)));
      _cse19 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t48 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)((t48 + 0x68)))) = t55;
      _cse20 = __entry_x25 + 0xf8;
      t56 = (*(uint64_t*)((uint64_t*)(_cse20)));
      _cse21 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t48 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)((t48 + 0x78)))) = t56;
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t57;
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = t58;
      t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t59;
      (*(uint64_t*)((uint64_t*)(_cse21))) = t48;
      (*(uint64_t*)((uint64_t*)(_cse20))) = 0x620081a0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t60 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      goto L_0x10000210;
    }
    goto L_0x100000e0;
  }
  // b12 @0x100000b0
  t0 = 0x1c;
  t1 = 0x90;
  t2 = t19;
  t3 = t36;
  t4 = 0x2a0;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x10;
  t1 = 0x1ed;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x180ec0;
L_0x10000050:
  // b6 @0x10000050
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009ea0;
  // b9 @0x10000080
  _cse22 = __entry_x25 + 0xf0;
  t21 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20 | 0xffffffffffffff9a;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22;
  _cse24 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23;
  _cse26 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t24;
  _cse28 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t21 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t21 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t21 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t21 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t21 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t21 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t21;
  t34 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0xffffffffffffff9a, t4);
  _cse29 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %184 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%182)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
  // b34 @0x10000210
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t62 = (*(uint64_t*)((uint64_t*)((t61 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t62;
  if (t62 != 0x0) {
    // b37 @0x10000240
    // b42 @0x10000290
    t5 = 0x2;
  } else {
    // b38 @0x10000250
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x50))));
    t5 = 0x18;
  }
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c140;
  // b47 @0x100002e0
  t69 = sub_16e2dc(__entry_x26, __entry_x27, 0x104d6, 0x18, t61, 0x38, t5, 0x17c3a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t69;
  // b48 @0x100002f0
  t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t70 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t70 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t70 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c180;
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c180;
  _cse30 = __entry_x25 + 0xe0;
  t71 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse30))) + t70, (*(uint64_t*)((uint64_t*)(_cse30))), 0x0, t70, 0x0, 0x19);
  if (t71 == 0x0) {
    goto L_0x10000310;
  }
  // b51 @0x10000320
  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t71)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t71;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %603 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%601)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000310:
  // b50 @0x10000310
  _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %595 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%593)), const:i64(0x3)), const:i64(0x63000000))");
}
