#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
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
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse22, _cse21, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x170;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x8)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x18)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x28)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x38)))) = t11;
  _cse1 = __entry_x25 + 0xc8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x48)))) = t12;
  _cse3 = __entry_x25 + 0xd8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x58)))) = t13;
  _cse5 = __entry_x25 + 0xe8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x68)))) = t14;
  _cse7 = __entry_x25 + 0xf8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x78)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t7;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffe90);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t20 | t21;
  // b2 @0x10000010
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t22 - 0x8)))) = t20;
  (*(uint64_t*)((uint64_t*)((t22 - 0x10)))) = t20;
  (*(uint64_t*)((uint64_t*)((t22 - 0x18)))) = t20;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((t22 - 0x20)))) = t20;
  (*(uint64_t*)((uint64_t*)((t22 - 0x28)))) = t20;
  (*(uint64_t*)((uint64_t*)((t22 - 0x30)))) = t20;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((t22 - 0x38)))) = t20;
  (*(uint64_t*)((uint64_t*)((t22 - 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((t22 - 0x48)))) = t20;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((t22 - 0x50)))) = t20;
  (*(uint64_t*)((uint64_t*)((t22 - 0x58)))) = t20;
  (*(uint64_t*)((uint64_t*)((t22 - 0x60)))) = t20;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((t22 - 0x68)))) = t20;
  (*(uint64_t*)((uint64_t*)((t22 - 0x70)))) = t20;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b8 @0x10000070
  if ((t20 | t21) == 0x0) {
    goto L_0x10000090;
  }
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f210;
  // b11 @0x100000a0
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x40e85, t22, 0x0, 0x19, t22, 0x21c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f240;
  // b13 @0x100000c0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t24 | t25, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205f240;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c1900;
  // b15 @0x100000e0
  _cse9 = __entry_x25 + 0x70;
  t28 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t28 - 0xb0;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x18)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x28)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x38)))) = t32;
  _cse10 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x48)))) = t33;
  _cse12 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x58)))) = t34;
  _cse14 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x68)))) = t35;
  _cse16 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6205f240;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse18 = __entry_x25 + 0xc8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54 | t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t54 | t56;
  // b19 @0x10000120
  if ((t54 | t56) == 0x0) {
    goto L_0x10000160;
  }
  // b22 @0x10000150
  // b26 @0x10000190
  if ((t54 | t55) != 0x0) {
    // b30 @0x100001d0
    // b33 @0x10000200
    t90 = (*(uint64_t*)((uint64_t*)(((t54 | t56) + t54))));
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t90 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c19c0;
    // b38 @0x10000250
    t91 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t54, 0x30, 0x1f9, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t91;
    t92 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c19f0;
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c19f0;
    _cse19 = __entry_x25 + 0xc0;
    t94 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse19))) + t92, (*(uint64_t*)((uint64_t*)(_cse19))), 0x0, t92, 0x6, 0x8);
    if (t94 == 0x0) {
      // b42 @0x10000290
      _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %781 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%779)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b43 @0x100002a0
    t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t94)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t94;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %789 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%787)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001e0:
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c1b40;
    t4 = 0x1d;
    t5 = 0x9;
    t6 = 0x237;
    goto L_0x100001a0;
  }
  goto L_0x100001e0;
L_0x10000090:
  // b10 @0x10000090
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22 - 0x8;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060420;
  // b14 @0x100000d0
  _cse22 = t20 | t21;
  _cse21 = t20 | _cse22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
  t27 = sub_16e220(__entry_x27, 0x0, _cse21, t20, _cse21, 0x17ca50, t22, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62060420;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bddd0;
  // b16 @0x100000f0
  _cse23 = __entry_x25 + 0x70;
  t41 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t41 - 0xb0;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x18)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x28)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t41 + 0x38)))) = t45;
  _cse24 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
  _cse26 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
  _cse28 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
  _cse30 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t52;
  (*(uint64_t*)((uint64_t*)(_cse31))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse30))) = 0x62060420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b18 @0x10000110
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t57 != 0x0) {
    // b20 @0x10000130
    // b24 @0x10000170
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t58 == 0x0) {
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdec0;
      t0 = 0x0; /* t0: never set up on this edge */
      t1 = 0xc;
      t2 = 0x19;
      t3 = 0x292;
      goto L_0x10000180;
    }
    // b28 @0x100001b0
    // b32 @0x100001f0
    t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t89 = (*(uint64_t*)((uint64_t*)((t58 + t88))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t89;
    // b34 @0x10000210
    if (t89 != 0x0) {
      // b36 @0x10000230
      // b39 @0x10000260
      t93 = (*(uint64_t*)((uint64_t*)((t57 + t88))));
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bde70;
      // b44 @0x100002b0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t97 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cad, 0x1a, /*undef*/0x0, 0xb8, /*undef*/0x0, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t97;
      t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t98 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdea0;
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdea0;
      _cse32 = __entry_x25 + 0xd0;
      t99 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse32))) + t98, (*(uint64_t*)((uint64_t*)(_cse32))), 0x0, t98, 0x6, 0x8);
      if (t99 == 0x0) {
        // b46 @0x100002d0
        _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %831 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%829)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b47 @0x100002e0
      t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t99)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t99;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %839 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%837)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdec0;
      t0 = t88;
      t1 = 0x9;
      t2 = 0x9;
      t3 = 0x1f9;
      goto L_0x10000180;
    }
    goto L_0x10000240;
  }
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdec0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0xe;
  t2 = 0x18;
  t3 = 0x181aa8;
L_0x10000180:
  // b25 @0x10000180
  _cse34 = __entry_x25 + 0xf0;
  t59 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xc8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t60;
  _cse36 = __entry_x25 + 0xd8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t61;
  _cse38 = __entry_x25 + 0xe8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t62;
  _cse40 = __entry_x25 + 0xf8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t59 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t59 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t59 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t59 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t59 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t59 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t59 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t59 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t59 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t59 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t59 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t59;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_16e25c(__entry_x27, t0, 0x0, t1, /*undef*/0x0, t2, /*undef*/0x0, t3);
  _cse41 = t63 + 0x10;
  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %582 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%580)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c1b40;
  t4 = 0x20;
  t5 = 0x19;
  t6 = t54;
L_0x100001a0:
  // b27 @0x100001a0
  _cse42 = __entry_x25 + 0xf0;
  t74 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54 | t56;
  _cse43 = __entry_x25 + 0xd8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
  _cse44 = __entry_x25 + 0xe8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
  _cse46 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t74 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t74 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t74 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t74 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t74 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t74 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t74 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t74 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t74 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t74 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t74 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t74;
  t86 = sub_16e25c(__entry_x27, t4, 0x187594, t5, t54, 0x1a, t6, 0x0);
  _cse47 = t77 + 0x10;
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %685 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%683)), const:i64(0x3)), const:i64(0x63000000))");
}
