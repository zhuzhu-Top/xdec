#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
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
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t72, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t107, t108, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint32_t t36, t53, t71, t73;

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
  // b1 @0x10000000
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t19 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t20 == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6940;
    t0 = 0x34;
    t1 = 0x19;
    t2 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t36 = (*(uint32_t*)((uint32_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t36;
  // b9 @0x10000080
  if (0x1 <= (int32_t)(t36)) {
    // b10 @0x10000090
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t19 + 0x8;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19 + 0xc;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6680;
    // b18 @0x10000110
    t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x45bdc, t19, 0xc, t19 + 0xc, 0x1b, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t40;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8;
    t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t41 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b24 @0x10000170
    goto L_0x100001b0;
  }
  goto L_0x100000a0;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6940;
  t0 = 0x36;
  t1 = 0x18;
  t2 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t21 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22;
  _cse11 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23;
  _cse13 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t24;
  _cse15 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse15)));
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
  (*(uint64_t*)((uint64_t*)(_cse10))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t21 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t21 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t21;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, /*undef*/0x0, t1, /*undef*/0x0, t2);
  _cse16 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%169)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000a0:
  // b11 @0x100000a0
  t3 = 0x1a;
  t4 = 0x185;
  t5 = 0xd0;
L_0x100000c0:
  // b13 @0x100000c0
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t37 + 0x8)))) = (uint32_t)(t38);
  // b15 @0x100000e0
  t39 = (*(uint64_t*)((uint64_t*)((t37 + t38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39;
  // b17 @0x10000100
  if (t39 != 0x0) {
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6760;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a6760;
    t42 = sub_161474(__entry_x28, __entry_x27, 0x6c, t3, t4, 0x8, t5, 0x11);
    if (t42 == 0x0) {
      // b25 @0x10000180
      _cse17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %285 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%283)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b26 @0x10000190
    t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t42)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t42;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %293 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%291)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b20 @0x10000130
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38 | t37;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6910;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a6910;
  t45 = sub_161474(__entry_x28, __entry_x27, 0x20, 0x8, t38 | t37, 0xa, 0x0, 0x0);
  if (t45 == 0x0) {
    // b29 @0x100001c0
    _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t48 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %319 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%317)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b30 @0x100001d0
  t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t45;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %327 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%325)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001b0:
    // b28 @0x100001b0
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t47 = (*(uint64_t*)((uint64_t*)((t46 + t41))));
    // b31 @0x100001e0
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t51 = (*(uint64_t*)((uint64_t*)((t47 + t50))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t51;
    // b32 @0x100001f0
    if (t51 != 0x0) {
      // b33 @0x10000200
      // b35 @0x10000220
      t52 = (*(uint64_t*)((uint64_t*)((t40 + t41))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t52;
      // b37 @0x10000240
      if (t52 != t51) {
        // b39 @0x10000260
        // b42 @0x10000290
        t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41 | t55;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t41 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a6820;
        // b44 @0x100002b0
        _cse19 = t41 | 0x8;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse19;
        t56 = sub_16e220(__entry_x27, 0x0, _cse19, t41, _cse19, t41 | t55, 0x0, 0x1c);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a6820;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b5d90;
        // b47 @0x100002e0
        _cse20 = __entry_x25 + 0x70;
        t57 = (*(uint64_t*)((uint64_t*)(_cse20)));
        (*(uint64_t*)((uint64_t*)(_cse20))) = t57 - 0xb0;
        t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t57 + 0x8)))) = t58;
        t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t57 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t57 + 0x18)))) = t59;
        t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t57 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t57 + 0x28)))) = t60;
        t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t57 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t57 + 0x38)))) = t61;
        _cse21 = __entry_x25 + 0xc8;
        t62 = (*(uint64_t*)((uint64_t*)(_cse21)));
        _cse22 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t57 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
        (*(uint64_t*)((uint64_t*)((t57 + 0x48)))) = t62;
        _cse23 = __entry_x25 + 0xd8;
        t63 = (*(uint64_t*)((uint64_t*)(_cse23)));
        _cse24 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t57 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
        (*(uint64_t*)((uint64_t*)((t57 + 0x58)))) = t63;
        _cse25 = __entry_x25 + 0xe8;
        t64 = (*(uint64_t*)((uint64_t*)(_cse25)));
        _cse26 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t57 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
        (*(uint64_t*)((uint64_t*)((t57 + 0x68)))) = t64;
        _cse27 = __entry_x25 + 0xf8;
        t65 = (*(uint64_t*)((uint64_t*)(_cse27)));
        _cse28 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t57 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
        (*(uint64_t*)((uint64_t*)((t57 + 0x78)))) = t65;
        t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse21))) = t66;
        t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = t67;
        t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = t68;
        (*(uint64_t*)((uint64_t*)(_cse28))) = t57;
        (*(uint64_t*)((uint64_t*)(_cse27))) = 0x620a6820;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t69 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b48 @0x100002f0
        t70 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t71 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t70))));
        // b49 @0x10000300
        t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        t73 = (*(uint32_t*)((uint32_t*)((t72 + t70))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t73;
        // b50 @0x10000310
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t70;
        // b51 @0x10000320
        // b52 @0x10000330
        if ((int32_t)(t73) > (int32_t)(t71)) {
          // b54 @0x10000350
          // b56 @0x10000370
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b5ee0;
          // b58 @0x10000390
          _cse29 = __entry_x25 + 0xf0;
          t74 = (*(uint64_t*)((uint64_t*)(_cse29)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t70;
          _cse30 = __entry_x25 + 0xd8;
          t75 = (*(uint64_t*)((uint64_t*)(_cse30)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t72;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t70;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t71;
          _cse31 = __entry_x25 + 0xf8;
          t76 = (*(uint64_t*)((uint64_t*)(_cse31)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t76;
          t77 = (*(uint64_t*)((uint64_t*)((t74 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t74)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t77;
          t78 = (*(uint64_t*)((uint64_t*)((t74 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t78;
          t79 = (*(uint64_t*)((uint64_t*)((t74 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t79;
          t80 = (*(uint64_t*)((uint64_t*)((t74 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t80;
          t81 = (*(uint64_t*)((uint64_t*)((t74 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81;
          t82 = (*(uint64_t*)((uint64_t*)((t74 + 0x58))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse30))) = t82;
          t83 = (*(uint64_t*)((uint64_t*)((t74 + 0x68))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x60))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t83;
          t84 = (*(uint64_t*)((uint64_t*)((t74 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t74 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse31))) = t84;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t74;
          t85 = sub_16e25c(__entry_x27, 0x10, 0x0, 0x221, t70, 0x0, t70, 0x18d6a0);
          _cse32 = t76 + 0x10;
          t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %684 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%682)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b53 @0x10000340
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t73 << 0x1)) & 0xffffffff;
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t70))));
        goto L_0x100003a0;
      } else {
        // b40 @0x10000270
        goto L_0x10000230;
      }
    } else {
      // b34 @0x10000210
L_0x10000230:
      // b36 @0x10000230
      t53 = (*(uint32_t*)((uint32_t*)((t46 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)(t53));
      // b38 @0x10000250
      _cse33 = __entry_x25 + 0x88;
      t54 = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t54 + 0x1;
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t50 + 0x8;
      // b43 @0x100002a0
      if ((int64_t)((int64_t)((int32_t)(t53))) <= (int64_t)((t54 + 0x1))) {
        // b45 @0x100002c0
        t3 = 0x2;
        t4 = 0x8;
        t5 = 0x27f;
        goto L_0x100000c0;
      } else {
        // b46 @0x100002d0
        continue;
      }
    }
  }
L_0x100003a0:
  // b59 @0x100003a0
  if (t73 == 0x0) {
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b60 @0x100003b0
  // b62 @0x100003d0
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t87 * t88;
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int32_t)((uint32_t)((t87 * t88))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b5e60;
  // b64 @0x100003f0
  t89 = sub_16e220(__entry_x27, t70, 0x8, t87 * t88, t88, 0x170cd4, t87, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b5e60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cc4c0;
  // b65 @0x10000400
  _cse34 = __entry_x25 + 0x70;
  t90 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t90 - 0xb0;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x18)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x28)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x38)))) = t94;
  _cse35 = __entry_x25 + 0xc8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x48)))) = t95;
  _cse37 = __entry_x25 + 0xd8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x58)))) = t96;
  _cse39 = __entry_x25 + 0xe8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x68)))) = t97;
  _cse41 = __entry_x25 + 0xf8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x78)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t101;
  (*(uint64_t*)((uint64_t*)(_cse42))) = t90;
  (*(uint64_t*)((uint64_t*)(_cse41))) = 0x620b5e60;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t102 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b66 @0x10000410
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xfffffffffffffffe;
  // b67 @0x10000420
  t103 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t103 | t104;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cc4f0;
  // b68 @0x10000430
  t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse43 = t103 | t105;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cc4f0;
  t106 = sub_161474(__entry_x28, __entry_x27, 0xa8, 0x0, t103, 0xfffffffffffffffe, t104, _cse43);
  if (t106 == 0x0) {
    goto L_0x10000440;
  }
  // b70 @0x10000450
  t108 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t106)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t106;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %840 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%838)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000440:
  // b69 @0x10000440
  _cse44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
  t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
  __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %832 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%830)), const:i64(0x3)), const:i64(0x63000000))");
}
