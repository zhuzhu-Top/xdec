#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xb0;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t13 != 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028440;
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t16 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t17;
  _cse11 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t18;
  _cse13 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t19;
  _cse15 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t16 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t16 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t16 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t16 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t16 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t16 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t16 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t16 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t16 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t16 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t16 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t16;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x44, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse16 = t20 + 0x10;
  t30 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%175)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  // b4 @0x10000030
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t15 = (*(uint64_t*)((uint64_t*)((t13 + t14))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t15;
  // b6 @0x10000050
  if (t15 != 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028050;
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028050;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t31 = sub_161474(__entry_x28, __entry_x27, 0x30, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
    if (t31 == 0x0) {
      // b11 @0x100000a0
      _cse17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %214 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%212)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b12 @0x100000b0
    t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t31)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t31;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %222 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%220)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t32 = (*(uint64_t*)((uint64_t*)((t13 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t32;
  if (t32 != 0x0) {
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620280a0;
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620280a0;
    t35 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x8, t13, t32, 0x18, 0x1f9);
    if (t35 == 0x0) {
      // b17 @0x10000100
      _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %255 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%253)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b18 @0x10000110
    t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t35)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t35;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %263 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%261)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b14 @0x100000d0
  // b16 @0x100000f0
  t36 = (*(uint64_t*)((uint64_t*)((t13 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36;
  if (t36 != 0x0) {
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620280f0;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620280f0;
    t39 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x10, t13, t36, 0x18, 0x1f9);
    if (t39 == 0x0) {
      // b23 @0x10000160
      _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %296 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%294)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b24 @0x10000170
    t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t39)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t39;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %304 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%302)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b20 @0x10000130
  // b22 @0x10000150
  t40 = (*(uint64_t*)((uint64_t*)((t13 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40;
  if (t40 != 0x0) {
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028140;
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028140;
    t43 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x18, t13, t40, 0x18, 0x1f9);
    if (t43 == 0x0) {
      // b29 @0x100001c0
      _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %337 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%335)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b30 @0x100001d0
    t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t43)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t43;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %345 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%343)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b26 @0x10000190
  // b28 @0x100001b0
  t44 = (*(uint64_t*)((uint64_t*)((t13 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44;
  if (t44 != 0x0) {
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028190;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028190;
    t47 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x30, t13, t44, 0x18, 0x1f9);
    if (t47 == 0x0) {
      // b35 @0x10000220
      _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %378 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%376)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b36 @0x10000230
    t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t47)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t47;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %386 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%384)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b32 @0x100001f0
  // b34 @0x10000210
  t48 = (*(uint64_t*)((uint64_t*)((t13 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48;
  if (t48 != 0x0) {
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620281e0;
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620281e0;
    t51 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x38, t13, t48, 0x18, 0x1f9);
    if (t51 == 0x0) {
      // b41 @0x10000280
      _cse22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %419 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%417)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b42 @0x10000290
    t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t51)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t51;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %427 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%425)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b38 @0x10000250
  // b40 @0x10000270
  t52 = (*(uint64_t*)((uint64_t*)((t13 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t52;
  if (t52 != 0x0) {
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028230;
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028230;
    t55 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x60, t13, t52, 0x18, 0x1f9);
    if (t55 == 0x0) {
      // b47 @0x100002e0
      _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %460 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%458)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b48 @0x100002f0
    t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t55)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t55;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %468 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%466)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b44 @0x100002b0
  // b46 @0x100002d0
  t56 = (*(uint64_t*)((uint64_t*)((t13 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t56;
  if (t56 != 0x0) {
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028280;
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028280;
    t59 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x68, t13, t56, 0x18, 0x1f9);
    if (t59 == 0x0) {
      // b53 @0x10000340
      _cse24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %501 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%499)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b54 @0x10000350
    t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t59)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t59;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %509 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%507)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b50 @0x10000310
  // b52 @0x10000330
  t60 = (*(uint64_t*)((uint64_t*)((t13 + 0x70))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60;
  if (t60 != 0x0) {
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620282d0;
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620282d0;
    t63 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x70, t13, t60, 0x18, 0x1f9);
    if (t63 == 0x0) {
      // b59 @0x100003a0
      _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %542 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%540)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b60 @0x100003b0
    t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t63)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t63;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %550 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%548)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b56 @0x10000370
  // b58 @0x10000390
  t64 = (*(uint64_t*)((uint64_t*)((t13 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64;
  if (t64 != 0x0) {
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028320;
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028320;
    t67 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x78, t13, t64, 0x18, 0x1f9);
    if (t67 == 0x0) {
      // b65 @0x10000400
      _cse26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %583 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%581)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b66 @0x10000410
    t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t67)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t67;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %591 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%589)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b62 @0x100003d0
  // b64 @0x100003f0
  t68 = (*(uint64_t*)((uint64_t*)((t13 + 0x80))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t68;
  if (t68 != 0x0) {
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028370;
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028370;
    t71 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x80, t13, t68, 0x18, 0x1f9);
    if (t71 == 0x0) {
      // b71 @0x10000460
      _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %624 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%622)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b72 @0x10000470
    t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t71)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t71;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %632 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%630)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b68 @0x10000430
  // b70 @0x10000450
  t72 = (*(uint64_t*)((uint64_t*)((t13 + 0x90))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t72;
  if (t72 != 0x0) {
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620283c0;
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620283c0;
    t75 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x90, t13, t72, 0x18, 0x1f9);
    if (t75 == 0x0) {
      // b77 @0x100004c0
      _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %665 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%663)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b78 @0x100004d0
    t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t75)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t75;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %673 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%671)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b74 @0x10000490
  // b76 @0x100004b0
  t76 = (*(uint64_t*)((uint64_t*)((t13 + 0x88))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t76;
  if (t76 != 0x0) {
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028410;
    // b81 @0x10000500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028410;
    t79 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x88, t13, t76, 0x18, 0x1f9);
    if (t79 == 0x0) {
      // b83 @0x10000520
      _cse29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %711 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%709)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b84 @0x10000530
    t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t79)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t79;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %719 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%717)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b80 @0x100004f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028420;
  // b82 @0x10000510
  _cse30 = t14 | t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028420;
  t80 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x0, t14, t76, 0x18, _cse30);
  if (t80 == 0x0) {
    // b85 @0x10000540
    _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %729 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%727)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b86 @0x10000550
  t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t80)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t80;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %737 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%735)), const:i64(0x3)), const:i64(0x63000000))");
}
