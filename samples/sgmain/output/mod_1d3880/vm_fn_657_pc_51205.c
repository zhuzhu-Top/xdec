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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0xc0;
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
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c8080;
  // b4 @0x10000030
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e2dc(__entry_x26, __entry_x27, 0x67ac4, /*undef*/0x0, /*undef*/0x0, 0x19, /*undef*/0x0, 0x21b);
  // b6 @0x10000050
  t21 = (*(uint64_t*)((uint64_t*)((t19 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t21;
  // b8 @0x10000070
  if (t21 == 0x0) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c8120;
    t0 = 0x7;
    t1 = 0x1a;
    t2 = 0x0; /* t2: never set up on this edge */
    goto L_0x10000040;
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c80d0;
  // b13 @0x100000c0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x67acc, /*undef*/0x0, /*undef*/0x0, 0x1a, /*undef*/0x0, 0x21b);
  // b15 @0x100000e0
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t39 = (*(uint64_t*)((uint64_t*)((t36 + t38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t39;
  // b18 @0x10000110
  if (t39 != 0x0) {
    // b20 @0x10000130
    // b21 @0x10000140
    t42 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t38))));
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x3a8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c81b0;
    // b23 @0x10000160
    t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b3a0, 0x1c, 0x9, 0x3a8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t43;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c81d0;
    // b24 @0x10000170
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t44 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c81d0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62101d50;
    // b25 @0x10000180
    _cse9 = __entry_x25 + 0x70;
    t45 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t45 - 0xc0;
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x8)))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x18)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x28)))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t45 + 0x38)))) = t49;
    _cse10 = __entry_x25 + 0xc8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
    _cse12 = __entry_x25 + 0xd8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
    _cse14 = __entry_x25 + 0xe8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
    _cse16 = __entry_x25 + 0xf8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t56;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t45;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620c81d0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62101d60;
    // b26 @0x10000190
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t58 = sub_16e2dc(__entry_x26, __entry_x27, 0x68334, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t58;
    // b27 @0x100001a0
    t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t60 = (*(uint64_t*)((uint64_t*)((t58 + t59))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t60;
    // b28 @0x100001b0
    if (t60 != 0x0) {
      // b29 @0x100001c0
      // b31 @0x100001e0
      // b33 @0x10000200
      t62 = (*(uint64_t*)((uint64_t*)((t58 + t59))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62102730;
      // b35 @0x10000220
      _cse18 = __entry_x25 + 0xf0;
      t63 = (*(uint64_t*)((uint64_t*)(_cse18)));
      _cse19 = __entry_x25 + 0xc8;
      t64 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64;
      _cse20 = __entry_x25 + 0xd8;
      t65 = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t58;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t65;
      _cse21 = __entry_x25 + 0xe8;
      t66 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t66;
      _cse23 = __entry_x25 + 0xf8;
      t67 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t67;
      t68 = (*(uint64_t*)((uint64_t*)((t63 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t63)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t68;
      t69 = (*(uint64_t*)((uint64_t*)((t63 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t69;
      t70 = (*(uint64_t*)((uint64_t*)((t63 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t70;
      t71 = (*(uint64_t*)((uint64_t*)((t63 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t71;
      t72 = (*(uint64_t*)((uint64_t*)((t63 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t72;
      t73 = (*(uint64_t*)((uint64_t*)((t63 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t73;
      t74 = (*(uint64_t*)((uint64_t*)((t63 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t63 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t74;
      t75 = (*(uint64_t*)((uint64_t*)((t63 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t63 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t75;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t63;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t76 = sub_16e25c(__entry_x27, t59, 0x18, /*undef*/0x0, /*undef*/0x0, t62, 0x97, 0xe);
      _cse24 = t67 + 0x10;
      t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %482 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%480)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b30 @0x100001d0
    // b32 @0x100001f0
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint32_t*)((uint32_t*)((t61 - 0x4)))) = (uint32_t)(t59);
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t61 - 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62101de0;
    // b36 @0x10000230
    t78 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t61 - 0x4, 0x8, 0x12, 0x170cd4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62101de0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62137b50;
    // b37 @0x10000240
    _cse25 = __entry_x25 + 0x70;
    t79 = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t79 - 0xf0;
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t79))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t79 + 0x8)))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t79 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t79 + 0x18)))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t79 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t79 + 0x28)))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t79 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t79 + 0x38)))) = t83;
    _cse26 = __entry_x25 + 0xc8;
    t84 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t79 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t79 + 0x48)))) = t84;
    _cse28 = __entry_x25 + 0xd8;
    t85 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t79 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((t79 + 0x58)))) = t85;
    _cse30 = __entry_x25 + 0xe8;
    t86 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t79 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((t79 + 0x68)))) = t86;
    _cse32 = __entry_x25 + 0xf8;
    t87 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t79 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t79 + 0x78)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t90;
    (*(uint64_t*)((uint64_t*)(_cse33))) = t79;
    (*(uint64_t*)((uint64_t*)(_cse32))) = 0x62101de0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t91 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10);
    // b38 @0x10000250
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t93 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t92 - 0x8)))) = t93;
    goto L_0x10000260;
  }
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c8120;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x17a1f4;
  t2 = 0x0; /* t2: never set up on this edge */
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c8120;
  t0 = 0xc;
  t1 = 0x19;
  t2 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b3a0, t0, /*undef*/0x0, t1, /*undef*/0x0, t2);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c8140;
  // b7 @0x10000060
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c8140;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  // b9 @0x10000080
  _cse34 = __entry_x25 + 0x70;
  t23 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t23 - 0xb0;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x18)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x28)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x38)))) = t27;
  _cse35 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x48)))) = t28;
  _cse37 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x58)))) = t29;
  _cse39 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x68)))) = t30;
  _cse41 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse42))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse41))) = 0x620c8140;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t37 == 0x0) {
    // b16 @0x100000f0
    _cse43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %229 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%227)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b17 @0x10000100
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t37;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %237 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%235)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000260:
  // b39 @0x10000260
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t94 != 0x0) {
    // b40 @0x10000270
    // b42 @0x10000290
    (*(uint32_t*)((uint32_t*)((t94 + t93)))) = (uint32_t)(t93);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62137ba0;
    t3 = 0x292;
    t4 = t93;
    t5 = 0x0;
  } else {
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62137ba0;
    t3 = 0x3;
    t4 = t92;
    t5 = 0x1e;
  }
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62137ba0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t95 = sub_161474(__entry_x28, __entry_x27, 0x7d, t3, /*undef*/0x0, 0x18, t4, t5);
  if (t95 == 0x0) {
    goto L_0x100002b0;
  }
  // b45 @0x100002c0
  t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t95)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t95;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %614 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%612)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002b0:
  // b44 @0x100002b0
  _cse44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %606 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%604)), const:i64(0x3)), const:i64(0x63000000))");
}
