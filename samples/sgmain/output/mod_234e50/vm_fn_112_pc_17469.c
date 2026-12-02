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
  uint64_t t12, t13, t14, t15, t16, t17, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t80, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint32_t t18;
  uint8_t t60, t79, t81;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0x310;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t3))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x8)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x18)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x28)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x38)))) = t7;
  _cse1 = __entry_x25 + 0xc8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x48)))) = t8;
  _cse3 = __entry_x25 + 0xd8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x58)))) = t9;
  _cse5 = __entry_x25 + 0xe8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x68)))) = t10;
  _cse7 = __entry_x25 + 0xf8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x78)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t3;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffcf0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620443e0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e2dc(__entry_x26, __entry_x27, 0x15974, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t16;
  // b2 @0x10000010
  t17 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t18 = (*(uint32_t*)((uint32_t*)((t16 + t17))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t18;
  // b3 @0x10000020
  if (t18 == 0xffffffff) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  if (t18 == 0x0) {
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045a50;
    // b13 @0x100000c0
    _cse9 = __entry_x25 + 0xf0;
    t21 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t16;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t18;
    _cse10 = __entry_x25 + 0xd8;
    t22 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
    _cse12 = __entry_x25 + 0xe8;
    t23 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t23;
    _cse14 = __entry_x25 + 0xf8;
    t24 = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t24;
    t25 = (*(uint64_t*)((uint64_t*)((t21 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t25;
    t26 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t26;
    t27 = (*(uint64_t*)((uint64_t*)((t21 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t27;
    t28 = (*(uint64_t*)((uint64_t*)((t21 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t28;
    t29 = (*(uint64_t*)((uint64_t*)((t21 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t29;
    t30 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t21 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t30;
    t31 = (*(uint64_t*)((uint64_t*)((t21 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t31;
    t32 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t32;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t21;
    t33 = sub_16e25c(__entry_x27, 0x249, 0x17e224, 0x14e, 0x0, 0x187594);
    _cse15 = t24 + 0x10;
    t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %211 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%209)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b9 @0x10000080
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b15 @0x100000e0
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x204)))) = (uint32_t)(t17);
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t17;
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t17;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t17;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t37 != 0x0) {
    goto L_0x10000160;
  }
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62045910;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62045910;
  t39 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t17, 0x1b, 0x0, t17);
  if (t39 == 0x0) {
    // b30 @0x100001d0
    _cse16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %501 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%499)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b31 @0x100001e0
  t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t39;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %509 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%507)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044620;
  // b26 @0x10000190
  _cse17 = t17 | t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse17;
  t38 = sub_16e220(__entry_x27, 0x0, _cse17, t17, _cse17, 0x1b, 0x224, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044620;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c440;
  // b29 @0x100001c0
  _cse18 = __entry_x25 + 0x70;
  t40 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t40 - 0x80;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x18)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x28)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x38)))) = t44;
  _cse19 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x48)))) = t45;
  _cse21 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x58)))) = t46;
  _cse23 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x68)))) = t47;
  _cse25 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62044620;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b33 @0x10000200
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b36 @0x10000230
  t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59 | t56;
  if ((t56 & 0x7) == 0x0) {
    // b38 @0x10000250
L_0x10000270:
    // b40 @0x10000270
    _cse27 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)(_cse27))) - 0x8;
    goto L_0x10000290;
  }
  // b37 @0x10000240
  // b39 @0x10000260
  t60 = (*(uint8_t*)((uint8_t*)((t56 + t59))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60;
  // b41 @0x10000280
  // b43 @0x100002a0
  if (t60 != 0x0) {
    // b45 @0x100002c0
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t56 + 0x1;
    // b51 @0x10000320
    goto L_0x10000350;
  }
  // b46 @0x100002d0
  t0 = 0x285;
  t1 = 0x0;
  t2 = 0x17b1b0;
L_0x10000300:
  // b49 @0x10000300
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c750;
  // b52 @0x10000330
  _cse28 = __entry_x25 + 0xf0;
  t64 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = t63 - t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63;
  _cse30 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t65;
  _cse32 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t66;
  _cse34 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t64 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t64 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t64 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t64 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t64 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t75;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
  t76 = sub_16e25c(__entry_x27, t0, 0x19, 0x18, t1, t2, 0x187594, _cse29);
  _cse35 = t67 + 0x10;
  t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %722 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%720)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000350:
    // b54 @0x10000350
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b56 @0x10000370
    if ((t78 & 0x7) == 0x0) {
      // b58 @0x10000390
      goto L_0x10000270;
    } else {
      // b59 @0x100003a0
      // b61 @0x100003c0
      t79 = (*(uint8_t*)((uint8_t*)((t78 + t59))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t79;
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78 + 0x1;
      // b65 @0x10000400
      if (t79 != 0x0) {
        // b67 @0x10000420
        continue;
      } else {
        // b68 @0x10000430
        // b71 @0x10000460
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78;
        t0 = 0x0;
        t1 = 0xffffffffffffffff;
        t2 = t78;
        goto L_0x10000300;
      }
    }
  }
  while (true) {
L_0x10000290:
    // b42 @0x10000290
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t62 = (*(uint64_t*)((uint64_t*)((t61 + 0x8))));
    // b44 @0x100002b0
    // b47 @0x100002e0
    // b50 @0x10000310
    // b53 @0x10000340
    // b55 @0x10000360
    // b57 @0x10000380
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t62 & (t62 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t61 + 0x8;
    // b66 @0x10000410
    if (((~t62 & (t62 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b69 @0x10000440
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t62 & 0xff;
      // b73 @0x10000480
      if ((uint32_t)((t62 & 0xff)) != 0x0) {
        // b74 @0x10000490
        // b76 @0x100004b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t59 | (t61 + 0x8);
        goto L_0x100004d0;
      } else {
        // b75 @0x100004a0
        t0 = 0xe;
        t1 = 0x0;
        t2 = 0x18ac04;
        goto L_0x10000300;
      }
    } else {
      // b70 @0x10000450
      continue;
    }
  }
  while (true) {
L_0x100004d0:
    // b78 @0x100004d0
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t81 = (*(uint8_t*)((uint8_t*)((t80 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t81;
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80 + 0x1;
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t59 | (t80 + 0x1);
    if (t81 == 0x0) {
      // b81 @0x10000500
      t0 = t81;
      t1 = 0x1b;
      t2 = 0x19;
      goto L_0x10000300;
    } else {
      // b82 @0x10000510
      continue;
    }
  }
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t19 - 0x228)))) = (uint32_t)(t17);
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((t19 - 0x200)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044450;
  // b11 @0x100000a0
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x1560b, 0x21b, 0x19, 0xfffffffffffffdd8, t19, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t20;
  // b14 @0x100000d0
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t35 - 0x1f8)))) = t20;
  t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t35 - 0x1f0)))) = t36;
  (*(uint64_t*)((uint64_t*)((t35 - 0x1e8)))) = t36;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((t35 - 0x1e0)))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x20;
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xc;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t35 - 0x200;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t35 - 0x228;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044510;
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044510;
  t55 = sub_161474(__entry_x28, __entry_x27, 0x1, 0xd, 0x11, 0x18c870, 0x1e, 0x180ec0);
  if (t55 == 0x0) {
    // b34 @0x10000210
    _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %531 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%529)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b35 @0x10000220
  t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t55)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t55;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %539 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%537)), const:i64(0x3)), const:i64(0x63000000))");
}
