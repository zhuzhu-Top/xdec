#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t112, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse29, _cse28, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56;
  uint64_t _cse57;
  uint8_t t92, t111, t113;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t4 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t4 - 0x940;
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
  t16 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffff6c0);
  // b1 @0x10000000
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t17 - 0x8)))) = t18;
  // b2 @0x10000010
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t19 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t20 == 0x0) {
    // b7 @0x10000060
    t0 = 0x2a0;
    goto L_0x10000050;
  }
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202f240;
  // b10 @0x10000090
  _cse9 = t18 | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  t22 = sub_16e220(__entry_x27, 0x0, _cse9, t18, _cse9, 0x19, t17, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202f240;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009bf0;
  // b13 @0x100000c0
  _cse10 = __entry_x25 + 0x70;
  t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t23 - 0xb0;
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
  _cse11 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x48)))) = t28;
  _cse13 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x58)))) = t29;
  _cse15 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x68)))) = t30;
  _cse17 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6202f240;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b16 @0x100000f0
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse19 = __entry_x25 + 0xc0;
  t49 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48 | t49;
  (*(uint64_t*)((uint64_t*)(_cse19))) = 0x0;
  // b18 @0x10000110
  if ((t48 | t49) == 0x0) {
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009fa0;
    // b23 @0x10000160
    _cse20 = __entry_x25 + 0xf0;
    t63 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    _cse21 = t48 | t49;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse21;
    _cse22 = __entry_x25 + 0xd8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t64;
    _cse24 = __entry_x25 + 0xe8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t65;
    _cse26 = __entry_x25 + 0xf8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((t63 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t63)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((t63 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((t63 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((t63 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((t63 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t63 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((t63 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t63 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((t63 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t63 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((t63 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t63 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t74;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t63;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t75 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x38, 0x292, 0x19, _cse21, t49);
    _cse27 = t66 + 0x10;
    t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %517 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%515)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009c40;
  // b22 @0x10000150
  _cse29 = t48 | t49;
  _cse28 = t48 | _cse29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
  t62 = sub_16e220(__entry_x27, 0x0, _cse28, t48, _cse28, 0x19, _cse29, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009c40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e790;
  // b24 @0x10000170
  _cse30 = __entry_x25 + 0x70;
  t77 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t77 - 0x80;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t77 + 0x8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t77 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t77 + 0x18)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t77 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t77 + 0x28)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t77 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t77 + 0x38)))) = t81;
  _cse31 = __entry_x25 + 0xc8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t77 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t77 + 0x48)))) = t82;
  _cse33 = __entry_x25 + 0xd8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t77 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t77 + 0x58)))) = t83;
  _cse35 = __entry_x25 + 0xe8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t77 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t77 + 0x68)))) = t84;
  _cse37 = __entry_x25 + 0xf8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t77 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t77 + 0x78)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t88;
  (*(uint64_t*)((uint64_t*)(_cse38))) = t77;
  (*(uint64_t*)((uint64_t*)(_cse37))) = 0x62009c40;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t89 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b25 @0x10000180
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b26 @0x10000190
  t91 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t91 | t90;
  if ((t90 & 0x7) != 0x0) {
    // b27 @0x100001a0
    // b29 @0x100001c0
    t92 = (*(uint8_t*)((uint8_t*)((t90 + t91))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t92;
    // b31 @0x100001e0
    // b33 @0x10000200
    if (t92 != 0x0) {
      // b35 @0x10000220
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t90 + 0x1;
      // b41 @0x10000280
      goto L_0x100002b0;
    }
    goto L_0x10000230;
  }
  // b28 @0x100001b0
L_0x100001d0:
  // b30 @0x100001d0
  _cse39 = (__entry_x25 + 0xc8);
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)(_cse39))) - 0x8;
  goto L_0x100001f0;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x1e;
L_0x10000050:
  // b6 @0x10000050
  // b9 @0x10000080
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if (t21 != 0x0) {
    // b11 @0x100000a0
    // b14 @0x100000d0
    // b17 @0x10000100
    (*(uint32_t*)((uint32_t*)((t21 + t18)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202f340;
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
    _cse40 = __entry_x25 + 0xd8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse40)));
    _cse41 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t50;
    _cse42 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t21;
    _cse43 = __entry_x25 + 0xf8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((t17 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t17)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((t17 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((t17 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((t17 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((t17 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((t17 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t17 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((t17 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t17 + 0x60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((t17 + 0x78))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = t59;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t17;
    t60 = sub_16e25c(__entry_x27, 0x1, 0x0, 0x17fcf0, 0x283, 0x1d, t18, 0x0);
    _cse44 = t51 + 0x10;
    t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %411 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%409)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620310b0;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19;
  _cse45 = __entry_x25 + 0xd8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t36;
  _cse47 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t21;
  _cse48 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t17 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t17 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t17 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t17 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t17 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t17 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t17 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t17 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t17 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t17 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t17;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x1eb, /*undef*/0x0, 0x1d, t17, t0);
  _cse49 = t37 + 0x10;
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %296 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%294)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
  // b36 @0x10000230
  t1 = 0x285;
  t2 = 0x0;
  t3 = 0x17b1b0;
L_0x10000260:
  // b39 @0x10000260
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203eaa0;
  // b42 @0x10000290
  _cse50 = __entry_x25 + 0xf0;
  t96 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = t95 - t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t95;
  _cse52 = __entry_x25 + 0xd8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t97;
  _cse54 = __entry_x25 + 0xe8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t98;
  _cse56 = __entry_x25 + 0xf8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t96 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t96 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t96 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t96 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t96 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t96 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t96 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t96 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t96 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t96 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t96 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t96;
  t108 = sub_16e25c(__entry_x27, t1, 0x19, 0x18, t2, t3, 0x187594, _cse51);
  _cse57 = t99 + 0x10;
  t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %786 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%784)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100002b0:
    // b44 @0x100002b0
    t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b46 @0x100002d0
    if ((t110 & 0x7) == 0x0) {
      // b48 @0x100002f0
      goto L_0x100001d0;
    } else {
      // b49 @0x10000300
      // b51 @0x10000320
      t111 = (*(uint8_t*)((uint8_t*)((t110 + t91))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t111;
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110 + 0x1;
      // b55 @0x10000360
      if (t111 != 0x0) {
        // b57 @0x10000380
        continue;
      } else {
        // b58 @0x10000390
        // b61 @0x100003c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110;
        t1 = 0x0;
        t2 = 0xffffffffffffffff;
        t3 = t110;
        goto L_0x10000260;
      }
    }
  }
  while (true) {
L_0x100001f0:
    // b32 @0x100001f0
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t94 = (*(uint64_t*)((uint64_t*)((t93 + 0x8))));
    // b34 @0x10000210
    // b37 @0x10000240
    // b40 @0x10000270
    // b43 @0x100002a0
    // b45 @0x100002c0
    // b47 @0x100002e0
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t94 & (t94 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93 + 0x8;
    // b56 @0x10000370
    if (((~t94 & (t94 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b59 @0x100003a0
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t94 & 0xff;
      // b63 @0x100003e0
      if ((uint32_t)((t94 & 0xff)) != 0x0) {
        // b64 @0x100003f0
        // b66 @0x10000410
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t91 | (t93 + 0x8);
        goto L_0x10000430;
      } else {
        // b65 @0x10000400
        t1 = 0xe;
        t2 = 0x0;
        t3 = 0x18ac04;
        goto L_0x10000260;
      }
    } else {
      // b60 @0x100003b0
      continue;
    }
  }
  while (true) {
L_0x10000430:
    // b68 @0x10000430
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t113 = (*(uint8_t*)((uint8_t*)((t112 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t113;
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t112 + 0x1;
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t91 | (t112 + 0x1);
    if (t113 == 0x0) {
      // b71 @0x10000460
      t1 = t113;
      t2 = 0x1b;
      t3 = 0x19;
      goto L_0x10000260;
    } else {
      // b72 @0x10000470
      continue;
    }
  }
}
