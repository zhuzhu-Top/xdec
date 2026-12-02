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
  uint64_t t72, t73, t74, t76, t79, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40;
  uint8_t t75;
  uint32_t t77, t78, t80, t81, t82, t83, t84, t85, t86, t87, t88;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t4 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t4 - 0x120;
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
  t16 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffee0);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x0;
  // b2 @0x10000010
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t17 != 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a9110;
  // b8 @0x10000070
  _cse9 = __entry_x25 + 0xf0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  _cse11 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
  _cse13 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse15 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t22 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t22 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t22 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t22 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t22 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t22 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t22 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t22 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t22;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e25c(__entry_x27, 0x13, 0x0, 0x1c1, /*undef*/0x0, 0x18, 0x0, 0x180ec0);
  _cse16 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %198 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%196)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  // b5 @0x10000040
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint64_t*)((uint64_t*)((t17 + t18))));
  // b7 @0x10000060
  t21 = (*(uint64_t*)((uint64_t*)((t19 + t18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t21;
  // b9 @0x10000080
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t37 - 0x18)))) = t21;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37 - 0x20;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37 - 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a7560;
  // b12 @0x100000b0
  t38 = sub_16e220(__entry_x27, 0xffffffffffffffe8, t37 - 0x18, 0x9, 0x12, 0x170cd4, t37, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a7560;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b1030;
  // b13 @0x100000c0
  _cse17 = __entry_x25 + 0x70;
  t39 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t39 - 0x80;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x18)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x28)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t39 + 0x38)))) = t43;
  _cse18 = __entry_x25 + 0xc8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x48)))) = t44;
  _cse20 = __entry_x25 + 0xd8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x58)))) = t45;
  _cse22 = __entry_x25 + 0xe8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x68)))) = t46;
  _cse24 = __entry_x25 + 0xf8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t39 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t39 + 0x78)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t50;
  (*(uint64_t*)((uint64_t*)(_cse25))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse24))) = 0x620a7560;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t51 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b14 @0x100000d0
  t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse26 = __entry_x25 + 0xc8;
  t53 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse26))) + t52))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t53;
  // b15 @0x100000e0
  if (t53 != 0x0) {
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b1070;
    // b18 @0x10000110
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x45bdc, /*undef*/0x0, /*undef*/0x0, 0x19, /*undef*/0x0, 0x21b);
    // b20 @0x10000130
    t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t58 = (*(uint64_t*)((uint64_t*)((t54 + t57))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t58;
    // b22 @0x10000150
    _cse27 = __entry_x25 + 0xc8;
    t74 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t58 ^ t74;
    // b23 @0x10000160
    if ((t58 ^ t74) == 0x0) {
      // b24 @0x10000170
      t0 = t57;
      t1 = t74;
      t2 = t58 ^ t74;
      t3 = 0x17de0c;
      goto L_0x10000120;
    }
    // b25 @0x10000180
    // b26 @0x10000190
    t75 = (*(uint8_t*)((uint8_t*)(((t58 ^ t74) + t57))));
    // b27 @0x100001a0
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)(t75) & 0x3f) * 0x78;
    // b29 @0x100001c0
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (((uint64_t)(t75) & 0x3f) * 0x1e0) | 0x1;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xfffffffffffff880;
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t57;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t57 | (t58 ^ t74);
    // b34 @0x10000210
    goto L_0x10000220;
  }
  // b17 @0x10000100
  t0 = t52;
  t1 = 0x0;
  t2 = 0x8;
  t3 = 0x19;
L_0x10000120:
  // b19 @0x10000120
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t55 + t56)))) = t56;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b10e0;
  // b21 @0x10000140
  _cse28 = __entry_x25 + 0xf0;
  t59 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t60;
  _cse30 = __entry_x25 + 0xd8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t61;
  _cse32 = __entry_x25 + 0xe8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t62;
  _cse34 = __entry_x25 + 0xf8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse34)));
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
  (*(uint64_t*)((uint64_t*)(_cse29))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t59 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t59 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t59 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t59 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t59 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t59 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t59;
  t72 = sub_16e25c(__entry_x27, t0, t1, t2, 0x0, t3, t56, 0x0);
  _cse35 = t63 + 0x10;
  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %429 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%427)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000220:
    // b35 @0x10000220
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t77 = (*(uint32_t*)((uint32_t*)((t76 + 0x1))));
    // b36 @0x10000230
    if (t77 != 0x77f) {
      // b37 @0x10000240
      // b39 @0x10000260
      goto L_0x10000280;
    } else {
      // b38 @0x10000250
      // b40 @0x10000270
      t78 = (*(uint32_t*)((uint32_t*)((t76 + 0x5))));
      // b42 @0x10000290
      if (t78 != 0x77f) {
        // b44 @0x100002b0
        // b47 @0x100002e0
        t80 = (*(uint32_t*)((uint32_t*)((t76 + 0x9))));
        // b50 @0x10000310
        if (t80 != 0x77f) {
          // b52 @0x10000330
          // b55 @0x10000360
          t81 = (*(uint32_t*)((uint32_t*)((t76 + 0xd))));
          // b58 @0x10000390
          if (t81 != 0x77f) {
            // b60 @0x100003b0
            // b62 @0x100003d0
            t82 = (*(uint32_t*)((uint32_t*)((t76 + 0x5))));
            // b63 @0x100003e0
            if (t82 <= 0x77f) {
              // b64 @0x100003f0
              // b66 @0x10000410
              t83 = (*(uint32_t*)((uint32_t*)((t76 + 0x9))));
              // b67 @0x10000420
              if (t82 != t83) {
                // b68 @0x10000430
                // b70 @0x10000450
                t84 = (*(uint32_t*)((uint32_t*)((t76 + 0xd))));
                // b71 @0x10000460
                if (t82 != t84) {
                  // b72 @0x10000470
                  // b74 @0x10000490
                  t85 = (*(uint32_t*)((uint32_t*)((t76 + 0x9))));
                  // b75 @0x100004a0
                  if (t85 <= 0x77f) {
                    // b76 @0x100004b0
                    // b78 @0x100004d0
                    t86 = (*(uint32_t*)((uint32_t*)((t76 + 0xd))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t86;
                    // b79 @0x100004e0
                    if (t85 != t86) {
                      // b80 @0x100004f0
                      // b82 @0x10000510
                      t87 = (*(uint32_t*)((uint32_t*)((t76 + 0xd))));
                      // b83 @0x10000520
                      if (t87 <= 0x77f) {
                        // b84 @0x10000530
                        // b86 @0x10000550
                        if (0x780 > (((uint64_t)(t75) & 0x3f) * 0x78)) {
                          // b88 @0x10000570
                          // b90 @0x10000590
                          t88 = (*(uint32_t*)((uint32_t*)((t76 + ((((uint64_t)(t75) & 0x3f) * 0x1e0) | 0x1)))));
                          // b91 @0x100005a0
                          if (t88 <= 0x77f) {
                            // b92 @0x100005b0
                            // b94 @0x100005d0
                            // b95 @0x100005e0
                            // b96 @0x100005f0
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((t58 ^ t74) - (int64_t)((int32_t)(t88))) + 0x77f;
                            // b97 @0x10000600
                            if ((((t58 ^ t74) - (int64_t)((int32_t)(t88))) + 0x77f) == t76) {
                              // b99 @0x10000620
                              // b100 @0x10000630
                              t89 = (*(uint64_t*)((uint64_t*)((t76 - 0x797))));
                              // b101 @0x10000640
                              t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                              (*(uint64_t*)((uint64_t*)((t90 + t57)))) = t89;
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b14d0;
                              // b102 @0x10000650
                              _cse36 = __entry_x25 + 0xf0;
                              t91 = (*(uint64_t*)((uint64_t*)(_cse36)));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t90;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t89;
                              _cse37 = (uint64_t)(t75) & 0x3f;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse37 * 0x78;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (_cse37 * 0x1e0) | 0x1;
                              _cse38 = __entry_x25 + 0xe8;
                              t92 = (*(uint64_t*)((uint64_t*)(_cse38)));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t57;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t92;
                              _cse39 = __entry_x25 + 0xf8;
                              t93 = (*(uint64_t*)((uint64_t*)(_cse39)));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t93;
                              t94 = (*(uint64_t*)((uint64_t*)((t91 + 0x8))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t91)));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t94;
                              t95 = (*(uint64_t*)((uint64_t*)((t91 + 0x18))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x10))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t95;
                              t96 = (*(uint64_t*)((uint64_t*)((t91 + 0x28))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x20))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t96;
                              t97 = (*(uint64_t*)((uint64_t*)((t91 + 0x38))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x30))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t97;
                              t98 = (*(uint64_t*)((uint64_t*)((t91 + 0x48))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x40))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98;
                              t99 = (*(uint64_t*)((uint64_t*)((t91 + 0x58))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x50))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t99;
                              t100 = (*(uint64_t*)((uint64_t*)((t91 + 0x68))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x60))));
                              (*(uint64_t*)((uint64_t*)(_cse38))) = t100;
                              t101 = (*(uint64_t*)((uint64_t*)((t91 + 0x78))));
                              (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t91 + 0x70))));
                              (*(uint64_t*)((uint64_t*)(_cse39))) = t101;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t91;
                              t102 = sub_16e25c(__entry_x27, t76, 0x19, 0x2, 0x19, 0xfffffffffffff869, t89, 0x0);
                              _cse40 = t93 + 0x10;
                              t103 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
                              __xdec_unimplemented("unresolved indirect branch at 0x187614 to %846 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%844)), const:i64(0x3)), const:i64(0x63000000))");
                            }
                            // b98 @0x10000610
                            goto L_0x10000280;
                          } else {
                            // b93 @0x100005c0
                            goto L_0x10000280;
                          }
                        }
                        // b87 @0x10000560
                        // b89 @0x10000580
                        goto L_0x10000280;
                      } else {
                        // b85 @0x10000540
                        goto L_0x10000280;
                      }
                    }
                    // b81 @0x10000500
                    goto L_0x10000280;
                  } else {
                    // b77 @0x100004c0
                    goto L_0x10000280;
                  }
                }
                // b73 @0x10000480
                goto L_0x10000280;
              } else {
                // b69 @0x10000440
                goto L_0x10000280;
              }
            }
            // b65 @0x10000400
            goto L_0x10000280;
          } else {
            // b61 @0x100003c0
            goto L_0x10000280;
          }
        }
        // b53 @0x10000340
        goto L_0x10000280;
      } else {
        // b45 @0x100002c0
L_0x10000280:
        // b41 @0x10000280
        t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t79 + 0x1;
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t57;
      }
    }
    // b46 @0x100002d0
    if (t79 > (t79 + 0x1)) {
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x1;
    }
    // b48 @0x100002f0
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t76 + 0x1;
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t57 | (t79 + 0x1);
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))))) == 0x1) {
      // b56 @0x10000370
      // b59 @0x100003a0
      t0 = 0x17d424;
      t1 = 0x2;
      t2 = t76;
      t3 = 0x3;
      goto L_0x10000120;
    } else {
      // b57 @0x10000380
      continue;
    }
  }
}
