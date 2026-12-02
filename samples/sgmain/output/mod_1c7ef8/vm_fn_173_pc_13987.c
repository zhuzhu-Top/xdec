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
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse17, _cse16, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint64_t _cse50;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xe0;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t13 | t14;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t13;
  // b3 @0x10000020
  if ((t13 | t14) != 0x0) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037640;
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0xf0;
  t16 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t17;
  _cse11 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t13 | t14;
  _cse12 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t18;
  _cse14 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((t16 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t16 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t16 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t16 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t16 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t16 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t16 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t16 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t16 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t16 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t16 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t16;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xbe, t13, 0x1b, t14, 0x179d00);
  _cse15 = t19 + 0x10;
  t29 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %204 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%202)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036a80;
  // b6 @0x10000050
  _cse17 = t13 | t14;
  _cse16 = t13 | _cse17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse16;
  t15 = sub_16e220(__entry_x27, 0x0, _cse16, t13, _cse16, 0x1b, t14, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036a80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036650;
  // b8 @0x10000070
  _cse18 = __entry_x25 + 0x70;
  t30 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t30 - 0xb0;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x18)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x28)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x38)))) = t34;
  _cse19 = __entry_x25 + 0xc8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x48)))) = t35;
  _cse21 = __entry_x25 + 0xd8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x58)))) = t36;
  _cse23 = __entry_x25 + 0xe8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x68)))) = t37;
  _cse25 = __entry_x25 + 0xf8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x78)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62036a80;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b9 @0x10000080
  t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t43 | t44;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t43;
  // b11 @0x100000a0
  if ((t43 | t44) != 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620366a0;
    // b14 @0x100000d0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t45 = sub_16e220(__entry_x27, /*undef*/0x0, 0x0, 0x292, t43, 0x19, t44, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620366a0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033dc0;
    // b16 @0x100000f0
    _cse27 = __entry_x25 + 0x70;
    t60 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t60 - 0xe0;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t60 + 0x8)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t60 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t60 + 0x18)))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t60 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t60 + 0x28)))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t60 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t60 + 0x38)))) = t64;
    _cse28 = __entry_x25 + 0xc8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t60 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((t60 + 0x48)))) = t65;
    _cse30 = __entry_x25 + 0xd8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t60 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((t60 + 0x58)))) = t66;
    _cse32 = __entry_x25 + 0xe8;
    t67 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t60 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t60 + 0x68)))) = t67;
    _cse34 = __entry_x25 + 0xf8;
    t68 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t60 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((t60 + 0x78)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t71;
    (*(uint64_t*)((uint64_t*)(_cse35))) = t60;
    (*(uint64_t*)((uint64_t*)(_cse34))) = 0x620366a0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t72 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033dd0;
    // b17 @0x10000100
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t73 = sub_16e2dc(__entry_x26, __entry_x27, 0x11a70, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73;
    // b18 @0x10000110
    t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t75 = (*(uint64_t*)((uint64_t*)((t73 + t74))));
    // b19 @0x10000120
    if (t75 == 0x0) {
      // b20 @0x10000130
      // b22 @0x10000150
      t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t76 - 0x4)))) = (uint32_t)(t74);
      (*(uint64_t*)((uint64_t*)((t76 - 0x10)))) = t74;
      (*(uint64_t*)((uint64_t*)((t76 - 0x18)))) = t74;
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((t76 - 0x30)))) = 0x1;
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((t76 - 0x28)))) = 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x8;
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((t76 - 0x20)))) = 0x8;
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t76 - 0x30;
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62033ec0;
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62033ec0;
      t91 = sub_161474(__entry_x28, __entry_x27, 0x5e, 0x8, 0x206, 0x0, t76, 0x1e);
      if (t91 == 0x0) {
        // b30 @0x100001d0
        _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %671 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%669)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b31 @0x100001e0
      t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t91)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t91;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %679 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%677)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62034190;
    // b23 @0x10000160
    _cse37 = __entry_x25 + 0xf0;
    t77 = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t75;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t73;
    _cse38 = __entry_x25 + 0xd8;
    t78 = (*(uint64_t*)((uint64_t*)(_cse38)));
    _cse39 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t78;
    _cse40 = __entry_x25 + 0xe8;
    t79 = (*(uint64_t*)((uint64_t*)(_cse40)));
    _cse41 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t79;
    _cse42 = __entry_x25 + 0xf8;
    t80 = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((t77 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t77)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((t77 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((t77 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((t77 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((t77 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((t77 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t77 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((t77 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t77 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((t77 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t77 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t88;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t77;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t89 = sub_16e25c(__entry_x27, t74, 0x18, /*undef*/0x0, 0x39, t75);
    _cse43 = t80 + 0x10;
    t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %614 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%612)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036a20;
  // b15 @0x100000e0
  _cse44 = __entry_x25 + 0xf0;
  t46 = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t43 | t44;
  _cse45 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t47;
  _cse47 = __entry_x25 + 0xe8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t48;
  _cse49 = __entry_x25 + 0xf8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t46 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t46 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t46 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t46 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t46 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t46 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t46 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t46 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t46 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t46 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t46 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t46;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x3a, t43, 0x19, t44, 0x179d00);
  _cse50 = t49 + 0x10;
  t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %398 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%396)), const:i64(0x3)), const:i64(0x63000000))");
}
