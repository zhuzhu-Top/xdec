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
  uint64_t t96, t97, t98, t99, t100, t101, t102, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse38, _cse39, _cse40, _cse42, _cse44;
  uint64_t _cse43, _cse46, _cse47, _cse49, _cse50, _cse52, _cse54, _cse53, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse62, _cse63, _cse65, _cse64, _cse67, _cse66, _cse69, _cse68, _cse70, _cse71;
  uint64_t _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83;
  uint64_t _cse84, _cse85, _cse86, _cse87, _cse90, _cse89, _cse88, _cse91;
  uint8_t _cse36, _cse37;
  uint32_t _cse41, _cse45, _cse48, _cse51, _cse55;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xe0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034220;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x16b2a, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034240;
  // b2 @0x10000010
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62034240;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a290;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0x70;
  t22 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t22 - 0xb0;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x18)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x28)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x38)))) = t26;
  _cse10 = __entry_x25 + 0xc8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x48)))) = t27;
  _cse12 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x58)))) = t28;
  _cse14 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x68)))) = t29;
  _cse16 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t33;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62034240;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a2a0;
  // b4 @0x10000030
  /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201a2a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a330;
  // b5 @0x10000040
  _cse18 = __entry_x25 + 0x70;
  t36 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t36 - 0xc0;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x18)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x28)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t36 + 0x38)))) = t40;
  _cse19 = __entry_x25 + 0xc8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x48)))) = t41;
  _cse21 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x58)))) = t42;
  _cse23 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x68)))) = t43;
  _cse25 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t36 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t36 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t47;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x6201a2a0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x38;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a350;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201a350;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0x38, /*undef*/0x0, 0x180ec0);
  if (t49 == 0x0) {
    goto L_0x10000070;
  }
  // b9 @0x10000080
  t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t49)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t49;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %266 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%264)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000070:
  // b8 @0x10000070
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b11 @0x100000a0
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t51 != 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t52 | t51;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x38;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t52;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a3d0;
    // b17 @0x10000100
    t68 = sub_16e220(__entry_x27, 0x0, 0x18, 0x9, t52, 0xa, 0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201a3d0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
    // b18 @0x10000110
    _cse27 = __entry_x25 + 0x70;
    t69 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t69 - 0x80;
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x8)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x18)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x28)))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t69 + 0x38)))) = t73;
    _cse28 = __entry_x25 + 0xc8;
    t74 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t69 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((t69 + 0x48)))) = t74;
    _cse30 = __entry_x25 + 0xd8;
    t75 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t69 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((t69 + 0x58)))) = t75;
    _cse32 = __entry_x25 + 0xe8;
    t76 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t69 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t69 + 0x68)))) = t76;
    _cse34 = __entry_x25 + 0xf8;
    t77 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t69 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((t69 + 0x78)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t79;
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t80;
    (*(uint64_t*)((uint64_t*)(_cse35))) = t69;
    (*(uint64_t*)((uint64_t*)(_cse34))) = 0x6201a3d0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t81 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b19 @0x10000120
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t82 == 0x0) {
      goto L_0x10000140;
    }
    // b20 @0x10000130
    // b22 @0x10000150
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint8_t*)((uint8_t*)((t83 + t84)))) = (uint8_t)(t85);
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t82 + t83;
    // b25 @0x10000180
    (*(uint8_t*)((uint8_t*)(((t82 + t83) - 0x1)))) = (uint8_t)(t85);
    // b26 @0x10000190
    if (0x3 <= t82) {
      // b27 @0x100001a0
      // b29 @0x100001c0
      _cse36 = (uint8_t)(t85);
      (*(uint8_t*)((uint8_t*)((t83 + 0x1)))) = _cse36;
      (*(uint8_t*)((uint8_t*)((t83 + 0x2)))) = _cse36;
      (*(uint8_t*)((uint8_t*)(((t82 + t83) - 0x2)))) = _cse36;
      // b30 @0x100001d0
      (*(uint8_t*)((uint8_t*)(((t82 + t83) - 0x3)))) = (uint8_t)(t85);
      // b31 @0x100001e0
      if (0x7 <= t82) {
        // b32 @0x100001f0
        // b34 @0x10000210
        _cse37 = (uint8_t)(t85);
        (*(uint8_t*)((uint8_t*)((t83 + 0x3)))) = _cse37;
        (*(uint8_t*)((uint8_t*)(((t82 + t83) - 0x4)))) = _cse37;
        // b35 @0x10000220
        if (0x9 <= t82) {
          // b36 @0x10000230
          // b38 @0x10000250
          // b39 @0x10000260
          // b40 @0x10000270
          // b41 @0x10000280
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83 + (-t83 & 0x3);
          // b42 @0x10000290
          // b43 @0x100002a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t82 - (-t83 & 0x3)) & 0xfffffffffffffffc;
          // b44 @0x100002b0
          // b45 @0x100002c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
          // b46 @0x100002d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t85 & 0xff) * 0x1010101;
          // b47 @0x100002e0
          (*(uint32_t*)((uint32_t*)((t83 + (-t83 & 0x3))))) = (uint32_t)(((t85 & 0xff) * 0x1010101));
          // b48 @0x100002f0
          _cse38 = -t83 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t83 + _cse38) + ((t82 - _cse38) & 0xfffffffffffffffc);
          // b49 @0x10000300
          _cse39 = ((-(t83)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t83 + _cse39) + ((t82 - _cse39) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t85 & 0xff) * 0x1010101));
          // b50 @0x10000310
          if (0x9 <= ((t82 - (-t83 & 0x3)) & 0xfffffffffffffffc)) {
            // b51 @0x10000320
            // b53 @0x10000340
            _cse40 = (t83 + ((-(t83)) & 0x3));
            _cse42 = (t85 & 0xff) * 0x1010101;
            _cse41 = (uint32_t)(_cse42);
            (*(uint32_t*)((uint32_t*)((_cse40 + 0x4)))) = _cse41;
            (*(uint32_t*)((uint32_t*)((_cse40 + 0x8)))) = _cse41;
            // b54 @0x10000350
            _cse44 = ((-(t83)) & 0x3);
            _cse43 = ((t83 + _cse44) + ((t82 - _cse44) & 0xfffffffffffffffc));
            _cse46 = (t85 & 0xff) * 0x1010101;
            _cse45 = (uint32_t)(_cse46);
            (*(uint32_t*)((uint32_t*)((_cse43 - 0xc)))) = _cse45;
            (*(uint32_t*)((uint32_t*)((_cse43 - 0x8)))) = _cse45;
            // b55 @0x10000360
            if (0x19 <= ((t82 - (-t83 & 0x3)) & 0xfffffffffffffffc)) {
              // b56 @0x10000370
              // b58 @0x10000390
              _cse47 = (t83 + ((-(t83)) & 0x3));
              _cse49 = (t85 & 0xff) * 0x1010101;
              _cse48 = (uint32_t)(_cse49);
              (*(uint32_t*)((uint32_t*)((_cse47 + 0xc)))) = _cse48;
              (*(uint32_t*)((uint32_t*)((_cse47 + 0x10)))) = _cse48;
              // b59 @0x100003a0
              _cse50 = (t83 + ((-(t83)) & 0x3));
              _cse52 = (t85 & 0xff) * 0x1010101;
              _cse51 = (uint32_t)(_cse52);
              (*(uint32_t*)((uint32_t*)((_cse50 + 0x14)))) = _cse51;
              (*(uint32_t*)((uint32_t*)((_cse50 + 0x18)))) = _cse51;
              // b60 @0x100003b0
              _cse54 = ((-(t83)) & 0x3);
              _cse53 = ((t83 + _cse54) + ((t82 - _cse54) & 0xfffffffffffffffc));
              _cse56 = (t85 & 0xff) * 0x1010101;
              _cse55 = (uint32_t)(_cse56);
              (*(uint32_t*)((uint32_t*)((_cse53 - 0x1c)))) = _cse55;
              (*(uint32_t*)((uint32_t*)((_cse53 - 0x18)))) = _cse55;
              // b61 @0x100003c0
              _cse57 = ((-(t83)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t83 + _cse57) + ((t82 - _cse57) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t85 & 0xff) * 0x1010101));
              // b62 @0x100003d0
              // b63 @0x100003e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t83 + (-t83 & 0x3)) & 0x4) | 0x18;
              // b64 @0x100003f0
              _cse58 = -t83 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t82 - _cse58) & 0xfffffffffffffffc) - (((t83 + _cse58) & 0x4) | 0x18);
              // b65 @0x10000400
              _cse59 = ((-(t83)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t83 + _cse59) + ((t82 - _cse59) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t85 & 0xff) * 0x1010101));
              // b66 @0x10000410
              _cse60 = -t83 & 0x3;
              if (0x20 <= (((t82 - _cse60) & 0xfffffffffffffffc) - (((t83 + _cse60) & 0x4) | 0x18))) {
                // b67 @0x10000420
                // b69 @0x10000440
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t85 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                // b70 @0x10000450
                _cse61 = (uint64_t)((uint32_t)(((t85 & 0xff) * 0x1010101))) & 0xffffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse61 << 0x20) | _cse61;
                // b71 @0x10000460
                _cse62 = t83 + (-t83 & 0x3);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse62 + ((_cse62 & 0x4) | 0x18);
                goto L_0x10000470;
              }
              // b68 @0x10000430
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t0 = 0x17c8e0;
              _cse63 = -t83 & 0x3;
              t1 = ((t82 - _cse63) & 0xfffffffffffffffc) - (((t83 + _cse63) & 0x4) | 0x18);
              t2 = 0x20;
              t3 = 0x1b;
              t4 = 0xfffffffffffffff0;
              t5 = 0x17c008;
              t6 = 0x187594;
              goto L_0x10000160;
            }
            // b57 @0x10000380
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t0 = 0x1c;
            _cse65 = -t83 & 0x3;
            _cse64 = (t82 - _cse65) & 0xfffffffffffffffc;
            t1 = _cse64;
            t2 = 0x19;
            t3 = 0xfffffffffffffff4;
            _cse67 = t83 + _cse65;
            _cse66 = _cse67 + _cse64;
            t4 = _cse66;
            t5 = _cse66;
            t6 = 0x187594;
            goto L_0x10000160;
          }
          // b52 @0x10000330
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t0 = 0x17c8e0;
          _cse69 = -t83;
          _cse68 = _cse69 & 0x3;
          t1 = (t82 - _cse68) & 0xfffffffffffffffc;
          t2 = 0x9;
          t3 = 0x1010101;
          t4 = 0xfffffffffffffffc;
          t5 = _cse68;
          t6 = 0x187594;
          goto L_0x10000160;
        }
        // b37 @0x10000240
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t0 = 0x18;
        t1 = t82;
        t2 = 0x9;
        t3 = 0x19;
        t4 = t85;
        t5 = 0x1b;
        t6 = 0x187594;
        goto L_0x10000160;
      }
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x186208;
      t1 = t82;
      t2 = 0x7;
      t3 = t85;
      t4 = t85;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000160;
    }
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = t82;
    t2 = 0x3;
    t3 = 0x19;
    t4 = 0x1a;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000160;
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a630;
  // b15 @0x100000e0
  _cse70 = __entry_x25 + 0xf0;
  t53 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54;
  _cse72 = __entry_x25 + 0xd8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t55;
  _cse74 = __entry_x25 + 0xe8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t56;
  _cse76 = __entry_x25 + 0xf8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t53 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t53 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t53 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t53 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t53 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t53 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t53 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t53 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t53 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t53 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t53 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t53;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t66 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x2c, /*undef*/0x0, 0x8, 0x6201a350);
  _cse77 = t57 + 0x10;
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %368 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%366)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000160:
  // b23 @0x10000160
  _cse78 = __entry_x25 + 0xf0;
  t86 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xc8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t87;
  _cse81 = __entry_x25 + 0xd8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t88;
  _cse83 = __entry_x25 + 0xe8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t89;
  _cse85 = __entry_x25 + 0xf8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t86 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t86 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t86 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t86 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t86 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t86 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t86 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t86 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t86 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t86 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t86 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t86 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t98;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t86;
  t99 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse86 = t90 + 0x10;
  t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %575 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%573)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000470:
    // b72 @0x10000470
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse87 = (uint64_t)((uint32_t)(((t85 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t101 + t84)))) = (_cse87 << 0x20) | _cse87;
    // b73 @0x10000480
    _cse90 = (uint64_t)((uint32_t)(((t85 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse89 = _cse90 << 0x20;
    _cse88 = _cse89 | _cse90;
    (*(uint64_t*)((uint64_t*)((t101 + 0x8)))) = _cse88;
    (*(uint64_t*)((uint64_t*)((t101 + 0x10)))) = _cse88;
    (*(uint64_t*)((uint64_t*)((t101 + 0x18)))) = _cse88;
    // b74 @0x10000490
    _cse91 = __entry_x25 + 0xd0;
    t102 = (*(uint64_t*)((uint64_t*)(_cse91)));
    (*(uint64_t*)((uint64_t*)(_cse91))) = t102 - 0x20;
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 + 0x20;
    // b76 @0x100004b0
    if ((t102 - 0x20) <= 0x1f) {
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t101;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000160;
    } else {
      // b78 @0x100004d0
      continue;
    }
  }
}
