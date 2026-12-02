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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t74, t77, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint8_t t73;
  uint32_t t75, t76, t78, t79, t80, t81, t82, t83, t84, t85, t86;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t4 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t4 - 0xe0;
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
  t16 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  t17 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t17 | t18;
  // b2 @0x10000010
  if ((t17 | t18) != 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a9d20;
  // b6 @0x10000050
  _cse9 = __entry_x25 + 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse10 = t17 | t18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse10;
  _cse11 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t21;
  _cse13 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22;
  _cse15 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xba, 0x292, 0x19, _cse10, t18);
  _cse16 = t23 + 0x10;
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %193 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%191)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  // b5 @0x10000040
  t19 = (*(uint64_t*)((uint64_t*)(((t17 | t18) + t17))));
  // b7 @0x10000060
  t34 = (*(uint64_t*)((uint64_t*)((t19 + t17))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t34;
  // b8 @0x10000070
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t35 - 0x8)))) = t34;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t35 - 0x10;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t35 - 0x8;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a91f0;
  // b11 @0x100000a0
  t36 = sub_16e220(__entry_x27, 0xfffffffffffffff8, t35 - 0x8, 0x9, 0x12, 0x170cd4, t35, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a91f0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b1030;
  // b12 @0x100000b0
  _cse17 = __entry_x25 + 0x70;
  t37 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t37 - 0x80;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x18)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x28)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x38)))) = t41;
  _cse18 = __entry_x25 + 0xc8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x48)))) = t42;
  _cse20 = __entry_x25 + 0xd8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x58)))) = t43;
  _cse22 = __entry_x25 + 0xe8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x68)))) = t44;
  _cse24 = __entry_x25 + 0xf8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x78)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t48;
  (*(uint64_t*)((uint64_t*)(_cse25))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse24))) = 0x620a91f0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b13 @0x100000c0
  t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse26 = __entry_x25 + 0xc8;
  t51 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse26))) + t50))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t51;
  // b14 @0x100000d0
  if (t51 != 0x0) {
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b1070;
    // b17 @0x10000100
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t52 = sub_16e2dc(__entry_x26, __entry_x27, 0x45bdc, /*undef*/0x0, /*undef*/0x0, 0x19, /*undef*/0x0, 0x21b);
    // b19 @0x10000120
    t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t56 = (*(uint64_t*)((uint64_t*)((t52 + t55))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t56;
    // b21 @0x10000140
    _cse27 = __entry_x25 + 0xc8;
    t72 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t56 ^ t72;
    // b22 @0x10000150
    if ((t56 ^ t72) == 0x0) {
      // b23 @0x10000160
      t0 = t55;
      t1 = t72;
      t2 = t56 ^ t72;
      t3 = 0x17de0c;
      goto L_0x10000110;
    }
    // b24 @0x10000170
    // b25 @0x10000180
    t73 = (*(uint8_t*)((uint8_t*)(((t56 ^ t72) + t55))));
    // b26 @0x10000190
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)(t73) & 0x3f) * 0x78;
    // b28 @0x100001b0
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (((uint64_t)(t73) & 0x3f) * 0x1e0) | 0x1;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xfffffffffffff880;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t55;
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t55 | (t56 ^ t72);
    // b33 @0x10000200
    goto L_0x10000210;
  }
  // b16 @0x100000f0
  t0 = t50;
  t1 = 0x0;
  t2 = 0x8;
  t3 = 0x19;
L_0x10000110:
  // b18 @0x10000110
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t53 + t54)))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b10e0;
  // b20 @0x10000130
  _cse28 = __entry_x25 + 0xf0;
  t57 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
  _cse30 = __entry_x25 + 0xd8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t59;
  _cse32 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t60;
  _cse34 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t57 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t57 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t57 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t57 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t57 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t57 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t57 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t57 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t57 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t57 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t57 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t57;
  t70 = sub_16e25c(__entry_x27, t0, t1, t2, 0x0, t3, t54, 0x0);
  _cse35 = t61 + 0x10;
  t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %434 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%432)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000210:
    // b34 @0x10000210
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t75 = (*(uint32_t*)((uint32_t*)((t74 + 0x1))));
    // b35 @0x10000220
    if (t75 != 0x77f) {
      // b36 @0x10000230
      // b38 @0x10000250
      goto L_0x10000270;
    } else {
      // b37 @0x10000240
      // b39 @0x10000260
      t76 = (*(uint32_t*)((uint32_t*)((t74 + 0x5))));
      // b41 @0x10000280
      if (t76 != 0x77f) {
        // b43 @0x100002a0
        // b46 @0x100002d0
        t78 = (*(uint32_t*)((uint32_t*)((t74 + 0x9))));
        // b49 @0x10000300
        if (t78 != 0x77f) {
          // b51 @0x10000320
          // b54 @0x10000350
          t79 = (*(uint32_t*)((uint32_t*)((t74 + 0xd))));
          // b57 @0x10000380
          if (t79 != 0x77f) {
            // b59 @0x100003a0
            // b61 @0x100003c0
            t80 = (*(uint32_t*)((uint32_t*)((t74 + 0x5))));
            // b62 @0x100003d0
            if (t80 <= 0x77f) {
              // b63 @0x100003e0
              // b65 @0x10000400
              t81 = (*(uint32_t*)((uint32_t*)((t74 + 0x9))));
              // b66 @0x10000410
              if (t80 != t81) {
                // b67 @0x10000420
                // b69 @0x10000440
                t82 = (*(uint32_t*)((uint32_t*)((t74 + 0xd))));
                // b70 @0x10000450
                if (t80 != t82) {
                  // b71 @0x10000460
                  // b73 @0x10000480
                  t83 = (*(uint32_t*)((uint32_t*)((t74 + 0x9))));
                  // b74 @0x10000490
                  if (t83 <= 0x77f) {
                    // b75 @0x100004a0
                    // b77 @0x100004c0
                    t84 = (*(uint32_t*)((uint32_t*)((t74 + 0xd))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t84;
                    // b78 @0x100004d0
                    if (t83 != t84) {
                      // b79 @0x100004e0
                      // b81 @0x10000500
                      t85 = (*(uint32_t*)((uint32_t*)((t74 + 0xd))));
                      // b82 @0x10000510
                      if (t85 <= 0x77f) {
                        // b83 @0x10000520
                        // b85 @0x10000540
                        if (0x780 > (((uint64_t)(t73) & 0x3f) * 0x78)) {
                          // b87 @0x10000560
                          // b89 @0x10000580
                          t86 = (*(uint32_t*)((uint32_t*)((t74 + ((((uint64_t)(t73) & 0x3f) * 0x1e0) | 0x1)))));
                          // b90 @0x10000590
                          if (t86 <= 0x77f) {
                            // b91 @0x100005a0
                            // b93 @0x100005c0
                            // b94 @0x100005d0
                            // b95 @0x100005e0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((t56 ^ t72) - (int64_t)((int32_t)(t86))) + 0x77f;
                            // b96 @0x100005f0
                            if ((((t56 ^ t72) - (int64_t)((int32_t)(t86))) + 0x77f) == t74) {
                              // b98 @0x10000610
                              // b99 @0x10000620
                              t87 = (*(uint64_t*)((uint64_t*)((t74 - 0x797))));
                              // b100 @0x10000630
                              t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                              (*(uint64_t*)((uint64_t*)((t88 + t55)))) = t87;
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b14d0;
                              // b101 @0x10000640
                              _cse36 = __entry_x25 + 0xf0;
                              t89 = (*(uint64_t*)((uint64_t*)(_cse36)));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t88;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t87;
                              _cse37 = (uint64_t)(t73) & 0x3f;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse37 * 0x78;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (_cse37 * 0x1e0) | 0x1;
                              _cse38 = __entry_x25 + 0xe8;
                              t90 = (*(uint64_t*)((uint64_t*)(_cse38)));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t55;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t90;
                              _cse39 = __entry_x25 + 0xf8;
                              t91 = (*(uint64_t*)((uint64_t*)(_cse39)));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t91;
                              t92 = (*(uint64_t*)((uint64_t*)((t89 + 0x8))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t89)));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t92;
                              t93 = (*(uint64_t*)((uint64_t*)((t89 + 0x18))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x10))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t93;
                              t94 = (*(uint64_t*)((uint64_t*)((t89 + 0x28))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x20))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t94;
                              t95 = (*(uint64_t*)((uint64_t*)((t89 + 0x38))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x30))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t95;
                              t96 = (*(uint64_t*)((uint64_t*)((t89 + 0x48))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x40))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96;
                              t97 = (*(uint64_t*)((uint64_t*)((t89 + 0x58))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x50))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t97;
                              t98 = (*(uint64_t*)((uint64_t*)((t89 + 0x68))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x60))));
                              (*(uint64_t*)((uint64_t*)(_cse38))) = t98;
                              t99 = (*(uint64_t*)((uint64_t*)((t89 + 0x78))));
                              (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t89 + 0x70))));
                              (*(uint64_t*)((uint64_t*)(_cse39))) = t99;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t89;
                              t100 = sub_16e25c(__entry_x27, t74, 0x19, 0x2, 0x19, 0xfffffffffffff869, t87, 0x0);
                              _cse40 = t91 + 0x10;
                              t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
                              __xdec_unimplemented("unresolved indirect branch at 0x187614 to %851 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%849)), const:i64(0x3)), const:i64(0x63000000))");
                            }
                            // b97 @0x10000600
                            goto L_0x10000270;
                          } else {
                            // b92 @0x100005b0
                            goto L_0x10000270;
                          }
                        }
                        // b86 @0x10000550
                        // b88 @0x10000570
                        goto L_0x10000270;
                      } else {
                        // b84 @0x10000530
                        goto L_0x10000270;
                      }
                    }
                    // b80 @0x100004f0
                    goto L_0x10000270;
                  } else {
                    // b76 @0x100004b0
                    goto L_0x10000270;
                  }
                }
                // b72 @0x10000470
                goto L_0x10000270;
              } else {
                // b68 @0x10000430
                goto L_0x10000270;
              }
            }
            // b64 @0x100003f0
            goto L_0x10000270;
          } else {
            // b60 @0x100003b0
            goto L_0x10000270;
          }
        }
        // b52 @0x10000330
        goto L_0x10000270;
      } else {
        // b44 @0x100002b0
L_0x10000270:
        // b40 @0x10000270
        t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t77 + 0x1;
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t55;
      }
    }
    // b45 @0x100002c0
    if (t77 > (t77 + 0x1)) {
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x1;
    }
    // b47 @0x100002e0
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t74 + 0x1;
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t55 | (t77 + 0x1);
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))))) == 0x1) {
      // b55 @0x10000360
      // b58 @0x10000390
      t0 = 0x17d424;
      t1 = 0x2;
      t2 = t74;
      t3 = 0x3;
      goto L_0x10000110;
    } else {
      // b56 @0x10000370
      continue;
    }
  }
}
