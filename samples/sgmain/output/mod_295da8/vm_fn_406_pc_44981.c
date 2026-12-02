#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t93, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint8_t t48, t67, t91;
  uint32_t t89, t90, t92, t94, t95, t96, t97, t98, t99, t100, t101;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xd0;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t26 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t25 | t26;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b04b0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x91;
    t2 = 0x292;
    t3 = 0x19;
    t4 = t25 | t26;
    t5 = 0x292;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t42 = (*(uint64_t*)((uint64_t*)(((t25 | t26) + t25))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620afbd0;
  // b10 @0x10000090
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x45bdc, /*undef*/0x0, 0x292, t42, t25 | t26, 0x1f9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t43;
  // b11 @0x100000a0
  t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t45 = (*(uint64_t*)((uint64_t*)((t43 + t44))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
  // b12 @0x100000b0
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t45 ^ t46;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x1;
  goto L_0x100000d0;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b04b0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x93;
  t2 = 0x292;
  t3 = 0x1b;
  t4 = t25 | t26;
  t5 = t26;
L_0x10000050:
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse13 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse15 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse17 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  t40 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
  _cse18 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %187 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%185)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
  // b14 @0x100000d0
  if (t46 == 0x0) {
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  }
  // b15 @0x100000e0
  // b17 @0x10000100
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t47 == 0x0) {
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b04b0;
    t0 = 0x2;
    t1 = 0x87;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x1c;
    t4 = 0x0;
    t5 = 0x180ec0;
    goto L_0x10000050;
  }
  // b18 @0x10000110
  // b20 @0x10000130
  t48 = (*(uint8_t*)((uint8_t*)((t47 + t44))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int8_t)(t48));
  // b21 @0x10000140
  if ((int32_t)((int32_t)((int8_t)(t48))) > (int32_t)(0xffffffff)) {
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b04b0;
    t0 = 0x179;
    t1 = 0x2;
    t2 = 0x187594;
    t3 = 0x18cf34;
    t4 = 0x0;
    t5 = 0x1de;
    goto L_0x10000050;
  }
  // b22 @0x10000150
  // b24 @0x10000170
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (0x61 <= t49) {
    // b25 @0x10000180
    // b27 @0x100001a0
    if (t47 != 0x0) {
      // b30 @0x100001d0
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint8_t*)((uint8_t*)((t47 + t44))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620afdb0;
      // b35 @0x10000220
      _cse19 = t44 | t47;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
      t50 = sub_16e220(__entry_x27, 0x0, _cse19, t44, _cse19, 0x224, 0x0, 0x1c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620afdb0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab120;
L_0x10000240:
      // b37 @0x10000240
      _cse20 = __entry_x25 + 0x70;
      t52 = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t52 - 0x80;
      t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t52 + 0x8)))) = t53;
      t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t52 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t52 + 0x18)))) = t54;
      t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t52 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t52 + 0x28)))) = t55;
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t52 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t52 + 0x38)))) = t56;
      _cse21 = __entry_x25 + 0xc8;
      t57 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t52 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t52 + 0x48)))) = t57;
      _cse23 = __entry_x25 + 0xd8;
      t58 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t52 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t52 + 0x58)))) = t58;
      _cse25 = __entry_x25 + 0xe8;
      t59 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t52 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((t52 + 0x68)))) = t59;
      _cse27 = __entry_x25 + 0xf8;
      t60 = (*(uint64_t*)((uint64_t*)(_cse27)));
      _cse28 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t52 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)((t52 + 0x78)))) = t60;
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t61;
      t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t62;
      t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t63;
      (*(uint64_t*)((uint64_t*)(_cse28))) = t52;
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t64 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
      // b41 @0x10000280
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t65 != 0x0) {
        // b43 @0x100002a0
        // b46 @0x100002d0
        t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t67 = (*(uint8_t*)((uint8_t*)((t65 + t66))));
        // b49 @0x10000300
        // b52 @0x10000330
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)((uint32_t)(((uint64_t)(t67) & 0x3f))) & 0xffffffff) * 0x78;
        // b54 @0x10000350
        // b56 @0x10000370
        // b59 @0x100003a0
        // b62 @0x100003d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((((uint64_t)(t67) & 0x3f) * 0x1e0) + t65) + 0x1;
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x77f;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t66;
        // b67 @0x10000420
        t6 = 0x0;
        goto L_0x10000440;
      }
      goto L_0x100002b0;
    }
    // b29 @0x100001c0
    t5 = 0x1de;
    goto L_0x100001b0;
  }
  // b26 @0x10000190
  t5 = 0x181aa8;
L_0x100001b0:
  // b28 @0x100001b0
  if (t47 == 0x0) {
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b04b0;
    t0 = 0x17c8e0;
    t1 = 0x7e;
    t2 = (int64_t)((int8_t)(t48));
    t3 = 0x1c;
    t4 = 0x0;
    goto L_0x10000050;
  }
  // b31 @0x100001e0
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x0;
  // b36 @0x10000230
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t51 - 0x8)))) = 0x60;
  // b38 @0x10000250
  // b40 @0x10000270
  (*(uint32_t*)((uint32_t*)((t51 - 0xc)))) = 0x6;
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((t51 - 0x20)))) = 0x77f;
  // b45 @0x100002c0
  // b48 @0x100002f0
  (*(uint32_t*)((uint32_t*)((t51 - 0x10)))) = 0x9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t44;
  // b51 @0x10000320
  // b53 @0x10000340
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t84 + t44;
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t44;
  if ((t84 + t44) != 0x0) {
    // b57 @0x10000380
    // b60 @0x100003b0
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t85 - t44;
    // b63 @0x100003e0
    t86 = (*(uint64_t*)((uint64_t*)((t51 - 0x8))));
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t86 - t49;
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (*(uint32_t*)((uint32_t*)((t51 - 0xc))));
    goto L_0x10000450;
  }
  // b58 @0x10000390
  t11 = 0x73;
L_0x100003c0:
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint8_t*)((uint8_t*)((t47 + t44))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b01f0;
  // b64 @0x100003f0
  _cse29 = t44 | t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
  t87 = sub_16e220(__entry_x27, 0x0, _cse29, t44, _cse29, 0x224, t11, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b01f0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab120;
  goto L_0x10000240;
L_0x10000450:
  // b70 @0x10000450
  if ((t85 - t44) > (t86 - t49)) {
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t86 - t49;
    t11 = 0x2;
  } else {
    t11 = 0x18;
  }
  // b72 @0x10000470
  // b75 @0x100004a0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) == 0x0) {
    // b79 @0x100004e0
    goto L_0x100003c0;
  }
  // b78 @0x100004d0
  // b82 @0x10000510
  t91 = (*(uint8_t*)((uint8_t*)((t47 + t44))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (int64_t)((int8_t)(t91));
  // b85 @0x10000540
  if ((int32_t)((int32_t)((int8_t)(t91))) > (int32_t)(0xffffffff)) {
    // b90 @0x10000590
    t11 = 0x0;
    goto L_0x100003c0;
  }
  // b89 @0x10000580
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b05d0;
  // b94 @0x100005d0
  _cse30 = t44 | t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
  t93 = sub_16e220(__entry_x27, 0x0, _cse30, t44, _cse30, 0x0, 0x0, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b05d0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab120;
  goto L_0x10000240;
L_0x100002b0:
  // b44 @0x100002b0
  t6 = 0x19;
  t7 = 0x3c;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x18;
  t10 = 0x180ec0;
L_0x100002e0:
  // b47 @0x100002e0
  t68 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab510;
  // b50 @0x10000310
  _cse31 = __entry_x25 + 0xf0;
  t70 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t68 | t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t69;
  _cse32 = __entry_x25 + 0xd8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t71;
  _cse34 = __entry_x25 + 0xe8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t72;
  _cse36 = __entry_x25 + 0xf8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t70 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t70 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t70 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t70 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t70 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t70 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t70 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t70 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t70 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t70 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t70 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t70;
  t82 = sub_16e25c(__entry_x27, t6, 0x0, t7, t8, t9, t69, t10);
  _cse37 = t73 + 0x10;
  t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %571 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%569)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000440:
    // b69 @0x10000440
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t65 + t88;
    // b71 @0x10000460
    t89 = (*(uint32_t*)((uint32_t*)(((t65 + t88) + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t89;
    // b74 @0x10000490
    if (t89 != 0x77f) {
      // b76 @0x100004b0
      // b80 @0x100004f0
      goto L_0x10000520;
    } else {
      // b77 @0x100004c0
      // b81 @0x10000500
      t90 = (*(uint32_t*)((uint32_t*)(((t65 + t88) + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t90;
      // b84 @0x10000530
      if (t90 != 0x77f) {
        // b87 @0x10000560
        // b93 @0x100005c0
        t92 = (*(uint32_t*)((uint32_t*)(((t65 + t88) + 0x9))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t92;
        // b95 @0x100005e0
        if (t92 != 0x77f) {
          // b96 @0x100005f0
          // b98 @0x10000610
          t94 = (*(uint32_t*)((uint32_t*)(((t65 + t88) + 0xd))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t94;
          // b99 @0x10000620
          if (t94 != 0x77f) {
            // b100 @0x10000630
            // b102 @0x10000650
            t95 = (*(uint32_t*)((uint32_t*)(((t65 + t88) + 0x5))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t95;
            // b103 @0x10000660
            if (t95 <= 0x77f) {
              // b104 @0x10000670
              // b106 @0x10000690
              t96 = (*(uint32_t*)((uint32_t*)(((t65 + t88) + 0x9))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t96;
              // b107 @0x100006a0
              if (t95 != t96) {
                // b108 @0x100006b0
                // b110 @0x100006d0
                t97 = (*(uint32_t*)((uint32_t*)(((t65 + t88) + 0xd))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t97;
                // b111 @0x100006e0
                if (t95 != t97) {
                  // b112 @0x100006f0
                  // b114 @0x10000710
                  t98 = (*(uint32_t*)((uint32_t*)(((t65 + t88) + 0x9))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t98;
                  // b115 @0x10000720
                  if (t98 <= 0x77f) {
                    // b116 @0x10000730
                    // b118 @0x10000750
                    t99 = (*(uint32_t*)((uint32_t*)(((t65 + t88) + 0xd))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t99;
                    // b119 @0x10000760
                    if (t98 != t99) {
                      // b120 @0x10000770
                      // b122 @0x10000790
                      t100 = (*(uint32_t*)((uint32_t*)(((t65 + t88) + 0xd))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t100;
                      // b123 @0x100007a0
                      if (t100 <= 0x77f) {
                        // b124 @0x100007b0
                        // b126 @0x100007d0
                        if (0x780 <= (((uint64_t)((uint32_t)(((uint64_t)(t67) & 0x3f))) & 0xffffffff) * 0x78)) {
                          // b127 @0x100007e0
                          // b129 @0x10000800
                          t6 = 0x290;
                          goto L_0x10000520;
                        } else {
                          // b128 @0x100007f0
                          // b130 @0x10000810
                          t101 = (*(uint32_t*)((uint32_t*)(((((((uint64_t)(t67) & 0x3f) * 0x1e0) + t65) + 0x1) + t88))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t101;
                          // b131 @0x10000820
                          if (t101 <= 0x77f) {
                            // b132 @0x10000830
                            // b134 @0x10000850
                            // b135 @0x10000860
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x77f - (int64_t)((int32_t)(t101));
                            // b136 @0x10000870
                            if ((0x77f - (int64_t)((int32_t)(t101))) != t88) {
                              // b137 @0x10000880
                              t6 = 0x77f - (int64_t)((int32_t)(t101));
                              goto L_0x10000520;
                            } else {
                              // b138 @0x10000890
                              // b139 @0x100008a0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t65 + t88) - 0x7a7;
                              t6 = 0x77f - (int64_t)((int32_t)(t101));
                              _cse38 = t65 + t88;
                              t7 = _cse38;
                              t8 = 0xfffffffffffff859;
                              t9 = _cse38 - 0x7a7;
                              t10 = 0x221;
                              goto L_0x100002e0;
                            }
                          }
                          // b133 @0x10000840
                          t6 = 0x18;
                          goto L_0x10000520;
                        }
                      }
                      // b125 @0x100007c0
                      t6 = 0x1fa;
                      goto L_0x10000520;
                    } else {
                      // b121 @0x10000780
                      t6 = 0x1fa;
                      goto L_0x10000520;
                    }
                  }
                  // b117 @0x10000740
                  t6 = 0x1fa;
                  goto L_0x10000520;
                } else {
                  // b113 @0x10000700
                  t6 = 0x1fa;
                  goto L_0x10000520;
                }
              }
              // b109 @0x100006c0
              t6 = 0x1fa;
              goto L_0x10000520;
            } else {
              // b105 @0x10000680
              t6 = 0x1fa;
              goto L_0x10000520;
            }
          }
          // b101 @0x10000640
          t6 = 0x0;
          goto L_0x10000520;
        } else {
          // b97 @0x10000600
          t6 = 0x0;
          goto L_0x10000520;
        }
      }
      // b88 @0x10000570
      t6 = 0x0;
L_0x10000520:
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t88 + 0x1;
      // b86 @0x10000550
      if ((t88 + 0x1) != 0x780) {
        // b91 @0x100005a0
        continue;
      } else {
        // b92 @0x100005b0
        t7 = 0x26;
        t8 = 0x1;
        t9 = 0x1d;
        t10 = 0x292;
        goto L_0x100002e0;
      }
    }
  }
}
