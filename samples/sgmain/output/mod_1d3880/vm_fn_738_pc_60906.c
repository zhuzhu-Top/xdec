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
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t108, t109, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse39, _cse40, _cse41, _cse43, _cse45, _cse44, _cse47, _cse48, _cse50;
  uint64_t _cse51, _cse53, _cse55, _cse54, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64;
  uint64_t _cse66, _cse65, _cse68, _cse67, _cse70, _cse69, _cse71, _cse73, _cse72, _cse74, _cse75, _cse76;
  uint64_t _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88;
  uint64_t _cse91, _cse90, _cse89, _cse92;
  uint8_t _cse37, _cse38;
  uint32_t _cse42, _cse46, _cse49, _cse52, _cse56;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xc0;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t9))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x8)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x18)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x28)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x38)))) = t13;
  _cse1 = __entry_x25 + 0xc8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x48)))) = t14;
  _cse3 = __entry_x25 + 0xd8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x58)))) = t15;
  _cse5 = __entry_x25 + 0xe8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x68)))) = t16;
  _cse7 = __entry_x25 + 0xf8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x78)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t9;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t22 - 0x8)))) = t23;
  (*(uint64_t*)((uint64_t*)((t22 - 0x10)))) = t23;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x46dd0138;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t22 - 0x8;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22 - 0x10;
  // b5 @0x10000040
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23 | t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t23 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620edf30;
  // b6 @0x10000050
  t26 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t23 | t25, t23 | t24, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620edf30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62121e10;
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0x70;
  t27 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t27 - 0xb0;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x18)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x28)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x38)))) = t31;
  _cse10 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x48)))) = t32;
  _cse12 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x58)))) = t33;
  _cse14 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x68)))) = t34;
  _cse16 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t27;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620edf30;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b8 @0x10000070
  t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t40 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b9 @0x10000080
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t40 | t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t40 | t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t40 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62121e60;
  // b10 @0x10000090
  t43 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1d, t40 | t42, t40 | t41, 0x0, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62121e60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621332a0;
  // b11 @0x100000a0
  _cse18 = __entry_x25 + 0x70;
  t44 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t44 - 0x190;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x18)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x28)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t44 + 0x38)))) = t48;
  _cse19 = __entry_x25 + 0xc8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x48)))) = t49;
  _cse21 = __entry_x25 + 0xd8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x58)))) = t50;
  _cse23 = __entry_x25 + 0xe8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x68)))) = t51;
  _cse25 = __entry_x25 + 0xf8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t44 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t44 + 0x78)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62121e60;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffe70);
  // b12 @0x100000b0
  t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b13 @0x100000c0
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t58 > t59) {
    goto L_0x100000e0;
  }
  // b14 @0x100000d0
  // b16 @0x100000f0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) == 0x0) {
    // b19 @0x10000120
    t0 = 0x1c;
    t1 = 0x19;
    goto L_0x10000100;
  }
  // b18 @0x10000110
  // b21 @0x10000140
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) != 0x0) {
    // b22 @0x10000150
    // b24 @0x10000170
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t74 - 0xc8;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0xc8;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57 | (t74 - 0xc8);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62133360;
    // b26 @0x10000190
    _cse27 = t57 | 0xc8;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse27;
    t75 = sub_16e220(__entry_x27, 0x0, _cse27, t57, _cse27, 0x11, 0x0, 0x11);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62133360;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f240;
    // b27 @0x100001a0
    _cse28 = __entry_x25 + 0x70;
    t76 = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t76 - 0x80;
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t76))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x8)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x18)))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x28)))) = t79;
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t76 + 0x38)))) = t80;
    _cse29 = __entry_x25 + 0xc8;
    t81 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t76 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((t76 + 0x48)))) = t81;
    _cse31 = __entry_x25 + 0xd8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t76 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((t76 + 0x58)))) = t82;
    _cse33 = __entry_x25 + 0xe8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t76 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((t76 + 0x68)))) = t83;
    _cse35 = __entry_x25 + 0xf8;
    t84 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t76 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((t76 + 0x78)))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = t87;
    (*(uint64_t*)((uint64_t*)(_cse36))) = t76;
    (*(uint64_t*)((uint64_t*)(_cse35))) = 0x62133360;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t88 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b28 @0x100001b0
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t89 != 0x0) {
      // b29 @0x100001c0
      // b31 @0x100001e0
      t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t91 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t90 + t91)))) = (uint8_t)(t92);
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t89 + t90;
      // b34 @0x10000210
      (*(uint8_t*)((uint8_t*)(((t89 + t90) - 0x1)))) = (uint8_t)(t92);
      // b35 @0x10000220
      if (0x3 <= t89) {
        // b36 @0x10000230
        // b38 @0x10000250
        _cse37 = (uint8_t)(t92);
        (*(uint8_t*)((uint8_t*)((t90 + 0x1)))) = _cse37;
        (*(uint8_t*)((uint8_t*)((t90 + 0x2)))) = _cse37;
        (*(uint8_t*)((uint8_t*)(((t89 + t90) - 0x2)))) = _cse37;
        // b39 @0x10000260
        (*(uint8_t*)((uint8_t*)(((t89 + t90) - 0x3)))) = (uint8_t)(t92);
        // b40 @0x10000270
        if (0x7 <= t89) {
          // b41 @0x10000280
          // b43 @0x100002a0
          _cse38 = (uint8_t)(t92);
          (*(uint8_t*)((uint8_t*)((t90 + 0x3)))) = _cse38;
          (*(uint8_t*)((uint8_t*)(((t89 + t90) - 0x4)))) = _cse38;
          // b44 @0x100002b0
          if (0x9 <= t89) {
            // b45 @0x100002c0
            // b47 @0x100002e0
            // b48 @0x100002f0
            // b49 @0x10000300
            // b50 @0x10000310
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t90 + (-t90 & 0x3);
            // b51 @0x10000320
            // b52 @0x10000330
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t89 - (-t90 & 0x3)) & 0xfffffffffffffffc;
            // b53 @0x10000340
            // b54 @0x10000350
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b55 @0x10000360
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t92 & 0xff) * 0x1010101;
            // b56 @0x10000370
            (*(uint32_t*)((uint32_t*)((t90 + (-t90 & 0x3))))) = (uint32_t)(((t92 & 0xff) * 0x1010101));
            // b57 @0x10000380
            _cse39 = -t90 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t90 + _cse39) + ((t89 - _cse39) & 0xfffffffffffffffc);
            // b58 @0x10000390
            _cse40 = ((-(t90)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t90 + _cse40) + ((t89 - _cse40) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t92 & 0xff) * 0x1010101));
            // b59 @0x100003a0
            if (0x9 <= ((t89 - (-t90 & 0x3)) & 0xfffffffffffffffc)) {
              // b60 @0x100003b0
              // b62 @0x100003d0
              _cse41 = (t90 + ((-(t90)) & 0x3));
              _cse43 = (t92 & 0xff) * 0x1010101;
              _cse42 = (uint32_t)(_cse43);
              (*(uint32_t*)((uint32_t*)((_cse41 + 0x4)))) = _cse42;
              (*(uint32_t*)((uint32_t*)((_cse41 + 0x8)))) = _cse42;
              // b63 @0x100003e0
              _cse45 = ((-(t90)) & 0x3);
              _cse44 = ((t90 + _cse45) + ((t89 - _cse45) & 0xfffffffffffffffc));
              _cse47 = (t92 & 0xff) * 0x1010101;
              _cse46 = (uint32_t)(_cse47);
              (*(uint32_t*)((uint32_t*)((_cse44 - 0xc)))) = _cse46;
              (*(uint32_t*)((uint32_t*)((_cse44 - 0x8)))) = _cse46;
              // b64 @0x100003f0
              if (0x19 <= ((t89 - (-t90 & 0x3)) & 0xfffffffffffffffc)) {
                // b65 @0x10000400
                // b67 @0x10000420
                _cse48 = (t90 + ((-(t90)) & 0x3));
                _cse50 = (t92 & 0xff) * 0x1010101;
                _cse49 = (uint32_t)(_cse50);
                (*(uint32_t*)((uint32_t*)((_cse48 + 0xc)))) = _cse49;
                (*(uint32_t*)((uint32_t*)((_cse48 + 0x10)))) = _cse49;
                // b68 @0x10000430
                _cse51 = (t90 + ((-(t90)) & 0x3));
                _cse53 = (t92 & 0xff) * 0x1010101;
                _cse52 = (uint32_t)(_cse53);
                (*(uint32_t*)((uint32_t*)((_cse51 + 0x14)))) = _cse52;
                (*(uint32_t*)((uint32_t*)((_cse51 + 0x18)))) = _cse52;
                // b69 @0x10000440
                _cse55 = ((-(t90)) & 0x3);
                _cse54 = ((t90 + _cse55) + ((t89 - _cse55) & 0xfffffffffffffffc));
                _cse57 = (t92 & 0xff) * 0x1010101;
                _cse56 = (uint32_t)(_cse57);
                (*(uint32_t*)((uint32_t*)((_cse54 - 0x1c)))) = _cse56;
                (*(uint32_t*)((uint32_t*)((_cse54 - 0x18)))) = _cse56;
                // b70 @0x10000450
                _cse58 = ((-(t90)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t90 + _cse58) + ((t89 - _cse58) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t92 & 0xff) * 0x1010101));
                // b71 @0x10000460
                // b72 @0x10000470
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t90 + (-t90 & 0x3)) & 0x4) | 0x18;
                // b73 @0x10000480
                _cse59 = -t90 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t89 - _cse59) & 0xfffffffffffffffc) - (((t90 + _cse59) & 0x4) | 0x18);
                // b74 @0x10000490
                _cse60 = ((-(t90)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t90 + _cse60) + ((t89 - _cse60) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t92 & 0xff) * 0x1010101));
                // b75 @0x100004a0
                _cse61 = -t90 & 0x3;
                if (0x20 <= (((t89 - _cse61) & 0xfffffffffffffffc) - (((t90 + _cse61) & 0x4) | 0x18))) {
                  // b76 @0x100004b0
                  // b78 @0x100004d0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t92 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b79 @0x100004e0
                  _cse62 = (uint64_t)((uint32_t)(((t92 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse62 << 0x20) | _cse62;
                  // b80 @0x100004f0
                  _cse63 = t90 + (-t90 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse63 + ((_cse63 & 0x4) | 0x18);
                  goto L_0x10000500;
                }
                // b77 @0x100004c0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
                t2 = 0x17c8e0;
                _cse64 = -t90 & 0x3;
                t3 = ((t89 - _cse64) & 0xfffffffffffffffc) - (((t90 + _cse64) & 0x4) | 0x18);
                t4 = 0x20;
                t5 = 0x1b;
                t6 = 0xfffffffffffffff0;
                t7 = 0x17c008;
                t8 = 0x187594;
                goto L_0x100001f0;
              }
              // b66 @0x10000410
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
              t2 = 0x1c;
              _cse66 = -t90 & 0x3;
              _cse65 = (t89 - _cse66) & 0xfffffffffffffffc;
              t3 = _cse65;
              t4 = 0x19;
              t5 = 0xfffffffffffffff4;
              _cse68 = t90 + _cse66;
              _cse67 = _cse68 + _cse65;
              t6 = _cse67;
              t7 = _cse67;
              t8 = 0x187594;
              goto L_0x100001f0;
            }
            // b61 @0x100003c0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
            t2 = 0x17c8e0;
            _cse70 = -t90;
            _cse69 = _cse70 & 0x3;
            t3 = (t89 - _cse69) & 0xfffffffffffffffc;
            t4 = 0x9;
            t5 = 0x1010101;
            t6 = 0xfffffffffffffffc;
            t7 = _cse69;
            t8 = 0x187594;
            goto L_0x100001f0;
          }
          // b46 @0x100002d0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
          t2 = 0x18;
          t3 = t89;
          t4 = 0x9;
          t5 = 0x19;
          t6 = t92;
          t7 = 0x1b;
          t8 = 0x187594;
          goto L_0x100001f0;
        }
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
        t2 = 0x186208;
        t3 = t89;
        t4 = 0x7;
        t5 = t92;
        t6 = t92;
        t7 = 0x1b;
        t8 = 0x187594;
        goto L_0x100001f0;
      }
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t2 = 0x0; /* t2: never set up on this edge */
      t3 = t89;
      t4 = 0x3;
      t5 = 0x19;
      t6 = 0x1a;
      t7 = 0x1b;
      t8 = 0x187594;
      goto L_0x100001f0;
    }
    goto L_0x100001d0;
  }
  // b23 @0x10000160
  t0 = 0x1d;
  t1 = 0x292;
  goto L_0x10000100;
L_0x100000e0:
  // b15 @0x100000e0
  t0 = 0x0;
  t1 = 0x19;
L_0x10000100:
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621334d0;
  // b20 @0x10000130
  _cse71 = __entry_x25 + 0xf0;
  t60 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse73 = (uint32_t)(t57);
  _cse72 = _cse73 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
  _cse74 = __entry_x25 + 0xd8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t61;
  _cse75 = __entry_x25 + 0xe8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t62;
  _cse77 = __entry_x25 + 0xf8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t60 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t60 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t60 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t60 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t60 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t60 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t60 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t60 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t60 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t60 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t60;
  t72 = sub_16e25c(__entry_x27, _cse72, 0x249, 0x8, 0x0, t0, 0x187594, t1);
  _cse78 = t63 + 0x10;
  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %505 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%503)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x0;
  t4 = 0x3f;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x1a;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x181aa8;
L_0x100001f0:
  // b32 @0x100001f0
  _cse79 = __entry_x25 + 0xf0;
  t93 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xc8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t94;
  _cse82 = __entry_x25 + 0xd8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse82)));
  _cse83 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t95;
  _cse84 = __entry_x25 + 0xe8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t96;
  _cse86 = __entry_x25 + 0xf8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t93 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t93)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t93 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t93 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t93 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t93 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t93 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t93 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t93 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t93 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t93 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((t93 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t93 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t93 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t105;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t93;
  t106 = sub_16e25c(__entry_x27, t2, t3, t4, t5, t6, t7, t8);
  _cse87 = t97 + 0x10;
  t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse87)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse87;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %740 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%738)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000500:
    // b81 @0x10000500
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse88 = (uint64_t)((uint32_t)(((t92 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t108 + t91)))) = (_cse88 << 0x20) | _cse88;
    // b82 @0x10000510
    _cse91 = (uint64_t)((uint32_t)(((t92 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse90 = _cse91 << 0x20;
    _cse89 = _cse90 | _cse91;
    (*(uint64_t*)((uint64_t*)((t108 + 0x8)))) = _cse89;
    (*(uint64_t*)((uint64_t*)((t108 + 0x10)))) = _cse89;
    (*(uint64_t*)((uint64_t*)((t108 + 0x18)))) = _cse89;
    // b83 @0x10000520
    _cse92 = __entry_x25 + 0xd0;
    t109 = (*(uint64_t*)((uint64_t*)(_cse92)));
    (*(uint64_t*)((uint64_t*)(_cse92))) = t109 - 0x20;
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t108 + 0x20;
    // b85 @0x10000540
    if ((t109 - 0x20) <= 0x1f) {
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t2 = 0x18;
      t3 = 0x1b;
      t4 = t108;
      t5 = 0x20;
      t6 = 0x1f;
      t7 = 0x1b;
      t8 = 0x296;
      goto L_0x100001f0;
    } else {
      // b87 @0x10000560
      continue;
    }
  }
}
