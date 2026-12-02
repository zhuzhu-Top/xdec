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
extern const uint64_t __entry_x24;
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
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse20, _cse19, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse34, _cse33, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xf0;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x8)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x18)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x28)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x38)))) = t6;
  _cse1 = __entry_x25 + 0xc8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x48)))) = t7;
  _cse3 = __entry_x25 + 0xd8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x58)))) = t8;
  _cse5 = __entry_x25 + 0xe8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x68)))) = t9;
  _cse7 = __entry_x25 + 0xf8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x78)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t2;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff10);
  // b1 @0x10000000
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((t15 - 0x38)))) = t16;
  // b2 @0x10000010
  if (t16 == 0x0) {
    // b4 @0x10000030
    t0 = 0x1e;
L_0x10000050:
    // b6 @0x10000050
    t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t18;
    goto L_0x10000080;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t17 == 0x0) {
    // b7 @0x10000060
    t0 = 0x2a0;
    goto L_0x10000050;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((t15 - 0x40)))) = t17;
  // b13 @0x100000c0
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t20;
  // b16 @0x100000f0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) != 0x0) {
    // b19 @0x10000120
    // b22 @0x10000150
    t36 = (*(uint64_t*)((uint64_t*)((t15 - 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t36;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (*(uint64_t*)((uint64_t*)((t36 + t20))));
    // b23 @0x10000160
    (*(uint32_t*)((uint32_t*)((t15 - 0x24)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))));
    // b24 @0x10000170
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t15 - 0x24))));
    // b25 @0x10000180
    (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)((float)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(__entry_x24))))))))));
    // b26 @0x10000190
    (*(uint32_t*)((uint32_t*)((t15 - 0x2c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b82a0;
    // b27 @0x100001a0
    t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x495b4, 0x27f, 0x0, 0x17a1f4, 0x1e, 0x276);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t37;
    // b28 @0x100001b0
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t38 - 0x20;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x0;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x20;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
    // b32 @0x100001f0
    (*(uint32_t*)((uint32_t*)((t38 - 0x28)))) = 0x1;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t38 - 0x20) | 0x2;
    // b34 @0x10000210
    t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t39;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8330;
    // b35 @0x10000220
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x45c38, 0x21b, t39, 0x0, /*undef*/0x0, t38 - 0x20);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t40;
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = 0x6;
    // b37 @0x10000240
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) != 0x0) {
      goto L_0x10000260;
    }
    // b38 @0x10000250
    // b40 @0x10000270
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t41 - 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b83e0;
    // b42 @0x10000290
    t45 = sub_16e220(__entry_x27, t41, 0x8, 0x1e, 0x2a0, 0xffffffffffffffc8, 0x14);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b83e0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b7890;
    // b45 @0x100002c0
    _cse9 = __entry_x25 + 0x70;
    t48 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t48 - 0xb0;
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
    _cse10 = __entry_x25 + 0xc8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t48 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t48 + 0x48)))) = t53;
    _cse12 = __entry_x25 + 0xd8;
    t54 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t48 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t48 + 0x58)))) = t54;
    _cse14 = __entry_x25 + 0xe8;
    t55 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t48 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t48 + 0x68)))) = t55;
    _cse16 = __entry_x25 + 0xf8;
    t56 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t48 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t48 + 0x78)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t59;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t48;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620b83e0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t60 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b46 @0x100002d0
    t61 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse18 = __entry_x25 + 0xc0;
    t62 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t61 | t62;
    (*(uint64_t*)((uint64_t*)(_cse18))) = 0x0;
    // b47 @0x100002e0
    if ((t61 | t62) == 0x0) {
      goto L_0x10000300;
    }
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b78e0;
    // b50 @0x10000310
    _cse20 = t61 | t62;
    _cse19 = t61 | _cse20;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b78e0;
    t63 = sub_161474(__entry_x28, __entry_x27, 0x25, 0x0, t61, 0x1a, _cse20, _cse19);
    if (t63 == 0x0) {
      // b52 @0x10000330
      _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %613 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%611)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b53 @0x10000340
    t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t63)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t63;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %621 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%619)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000300:
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b7d20;
    // b51 @0x10000320
    _cse22 = __entry_x25 + 0xf0;
    t64 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xc8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65;
    _cse24 = __entry_x25 + 0xd8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = t61 | t62;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse25;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66;
    _cse26 = __entry_x25 + 0xe8;
    t67 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
    _cse28 = __entry_x25 + 0xf8;
    t68 = (*(uint64_t*)((uint64_t*)(_cse28)));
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
    (*(uint64_t*)((uint64_t*)(_cse23))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((t64 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t64 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t74;
    t75 = (*(uint64_t*)((uint64_t*)((t64 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t64 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((t64 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t64 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t76;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t64;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t77 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x46, 0x292, 0x1a, _cse25, t62);
    _cse29 = t68 + 0x10;
    t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %603 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%601)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000260:
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8490;
    // b41 @0x10000280
    t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    _cse30 = t42 | t43;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8490;
    t44 = sub_161474(__entry_x28, __entry_x27, 0x6e, 0x0, t42, 0x209, 0x14, _cse30);
    if (t44 == 0x0) {
      // b43 @0x100002a0
      _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %388 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%386)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b44 @0x100002b0
    t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t44)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t44;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %396 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%394)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
    // b20 @0x10000130
    t1 = 0x18eaa8;
    t0 = 0x1e;
    goto L_0x100000e0;
  }
  goto L_0x10000130;
L_0x10000080:
  // b9 @0x10000080
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  if (t19 != 0x0) {
    // b11 @0x100000a0
    // b14 @0x100000d0
    // b17 @0x10000100
    (*(uint32_t*)((uint32_t*)((t19 + t18)))) = 0x1;
    // b21 @0x10000140
    t1 = 0x1;
    t0 = 0x0;
  } else {
    // b12 @0x100000b0
    t1 = 0x1c;
  }
L_0x100000e0:
  // b15 @0x100000e0
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b83a0;
  // b18 @0x10000110
  _cse32 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse34 = (uint32_t)(t21);
  _cse33 = _cse34 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22;
  _cse35 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23;
  _cse37 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t24;
  _cse39 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t15 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t15 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t15 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t15 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t15 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t15 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t15 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t15 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t15 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t15 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t15;
  t34 = sub_16e25c(__entry_x27, _cse33, 0x249, 0x16, 0x0, t1, 0x187594, t0);
  _cse40 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %234 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%232)), const:i64(0x3)), const:i64(0x63000000))");
}
