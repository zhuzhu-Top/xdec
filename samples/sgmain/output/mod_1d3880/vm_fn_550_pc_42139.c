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
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t83, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40;
  uint32_t t18;
  uint8_t t63, t82, t84;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t4 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t4 - 0xb0;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x8)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x18)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x28)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x38)))) = t8;
  _cse1 = __entry_x25 + 0xc8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x48)))) = t9;
  _cse3 = __entry_x25 + 0xd8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x58)))) = t10;
  _cse5 = __entry_x25 + 0xe8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x68)))) = t11;
  _cse7 = __entry_x25 + 0xf8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x78)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t4;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t17 != 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4d50;
  // b5 @0x10000040
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e2dc(__entry_x26, __entry_x27, 0x5aefc, 0x39, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t19;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4d70;
  // b7 @0x10000060
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4d70;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  t0 = 0x0; /* t0: never set up on this edge */
L_0x10000080:
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0x70;
  t21 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t21 - 0xb0;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x8)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x18)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x28)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x38)))) = t25;
  _cse10 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x48)))) = t26;
  _cse12 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x58)))) = t27;
  _cse14 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x68)))) = t28;
  _cse16 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t32;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, t0);
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t34 == 0x0) {
    // b18 @0x10000110
    _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %254 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%252)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b19 @0x10000120
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t34;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %262 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%260)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  // b4 @0x10000030
  t18 = (*(uint32_t*)((uint32_t*)((t17 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t18;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  // b8 @0x10000070
  if (0x1 <= (int32_t)(t18)) {
    // b10 @0x10000090
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4a30;
    // b16 @0x100000f0
    t35 = sub_16e2dc(__entry_x26, __entry_x27, 0x5aefc, 0x1d, 0x206, 0x0, 0x206, 0x180ec0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t36 | t37;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t36 | t37;
    // b23 @0x10000160
    // b24 @0x10000170
    t44 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t36))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t44;
    // b25 @0x10000180
    t45 = (*(uint64_t*)((uint64_t*)((t44 + t37))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45;
    // b26 @0x10000190
    if (t45 == 0x0) {
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4b60;
      // b29 @0x100001c0
      _cse19 = (__entry_x25 + 0x30);
      _cse20 = t36 | t35;
      (*(uint64_t*)((uint64_t*)(_cse19))) = _cse20;
      t46 = sub_16e220(__entry_x27, 0x0, _cse20, t36, _cse20, 0x17ca50, 0xb, 0x1b);
      (*(uint64_t*)((uint64_t*)(_cse19))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4b60;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
      t0 = 0x186768;
      goto L_0x10000080;
    }
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4a80;
    // b30 @0x100001d0
    t47 = sub_16e220(__entry_x27, t37, 0x8, t36 | t37, 0xfffffffffffffff4, t45, 0xb, 0x1c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4a80;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
    // b31 @0x100001e0
    _cse21 = __entry_x25 + 0x70;
    t48 = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t48 - 0x80;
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
    _cse22 = __entry_x25 + 0xc8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t48 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t48 + 0x48)))) = t53;
    _cse24 = __entry_x25 + 0xd8;
    t54 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t48 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t48 + 0x58)))) = t54;
    _cse26 = __entry_x25 + 0xe8;
    t55 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t48 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t48 + 0x68)))) = t55;
    _cse28 = __entry_x25 + 0xf8;
    t56 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t48 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((t48 + 0x78)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t59;
    (*(uint64_t*)((uint64_t*)(_cse29))) = t48;
    (*(uint64_t*)((uint64_t*)(_cse28))) = 0x620a4a80;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t60 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b32 @0x100001f0
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b33 @0x10000200
    t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62 | t61;
    if ((t61 & 0x7) != 0x0) {
      // b34 @0x10000210
      // b36 @0x10000230
      t63 = (*(uint8_t*)((uint8_t*)((t61 + t62))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63;
      // b38 @0x10000250
      // b40 @0x10000270
      if (t63 != 0x0) {
        // b42 @0x10000290
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t61 + 0x1;
        // b48 @0x100002f0
        goto L_0x10000320;
      }
      goto L_0x100002a0;
    }
    // b35 @0x10000220
L_0x10000240:
    // b37 @0x10000240
    _cse30 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)(_cse30))) - 0x8;
    goto L_0x10000260;
  }
  // b11 @0x100000a0
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4bd0;
  // b17 @0x10000100
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse31 = t38 | 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4bd0;
  t39 = sub_161474(__entry_x28, __entry_x27, 0x40, 0x0, t38, 0x1, 0x1b, _cse31);
  if (t39 == 0x0) {
    // b21 @0x10000140
    _cse32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %281 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%279)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b22 @0x10000150
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t39;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %289 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%287)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002a0:
  // b43 @0x100002a0
  t1 = 0x285;
  t2 = 0x0;
  t3 = 0x17b1b0;
L_0x100002d0:
  // b46 @0x100002d0
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b49 @0x10000300
  _cse33 = __entry_x25 + 0xf0;
  t67 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = t66 - t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t66;
  _cse35 = __entry_x25 + 0xd8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t68;
  _cse37 = __entry_x25 + 0xe8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t69;
  _cse39 = __entry_x25 + 0xf8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t67 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t67 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t67 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t67 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t67 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t67 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t67 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t67 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t67 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t67 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t67 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t67;
  t79 = sub_16e25c(__entry_x27, t1, 0x19, 0x18, t2, t3, 0x187594, _cse34);
  _cse40 = t70 + 0x10;
  t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %609 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%607)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000320:
    // b51 @0x10000320
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b53 @0x10000340
    if ((t81 & 0x7) == 0x0) {
      // b55 @0x10000360
      goto L_0x10000240;
    } else {
      // b56 @0x10000370
      // b58 @0x10000390
      t82 = (*(uint8_t*)((uint8_t*)((t81 + t62))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t82;
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81 + 0x1;
      // b62 @0x100003d0
      if (t82 != 0x0) {
        // b64 @0x100003f0
        continue;
      } else {
        // b65 @0x10000400
        // b68 @0x10000430
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81;
        t1 = 0x0;
        t2 = 0xffffffffffffffff;
        t3 = t81;
        goto L_0x100002d0;
      }
    }
  }
  while (true) {
L_0x10000260:
    // b39 @0x10000260
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t65 = (*(uint64_t*)((uint64_t*)((t64 + 0x8))));
    // b41 @0x10000280
    // b44 @0x100002b0
    // b47 @0x100002e0
    // b50 @0x10000310
    // b52 @0x10000330
    // b54 @0x10000350
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t65 & (t65 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64 + 0x8;
    // b63 @0x100003e0
    if (((~t65 & (t65 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b66 @0x10000410
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t65 & 0xff;
      // b70 @0x10000450
      if ((uint32_t)((t65 & 0xff)) != 0x0) {
        // b71 @0x10000460
        // b73 @0x10000480
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t62 | (t64 + 0x8);
        goto L_0x100004a0;
      } else {
        // b72 @0x10000470
        t1 = 0xe;
        t2 = 0x0;
        t3 = 0x18ac04;
        goto L_0x100002d0;
      }
    } else {
      // b67 @0x10000420
      continue;
    }
  }
  while (true) {
L_0x100004a0:
    // b75 @0x100004a0
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t84 = (*(uint8_t*)((uint8_t*)((t83 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t84;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83 + 0x1;
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t62 | (t83 + 0x1);
    if (t84 == 0x0) {
      // b78 @0x100004d0
      t1 = t84;
      t2 = 0x1b;
      t3 = 0x19;
      goto L_0x100002d0;
    } else {
      // b79 @0x100004e0
      continue;
    }
  }
}
