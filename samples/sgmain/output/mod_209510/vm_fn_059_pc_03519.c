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
  uint64_t t72, t73, t74, t75, t76, t77, t80, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t116, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse11, _cse10, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint32_t t78;
  uint8_t t79, t81, t115, t117;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0xb0;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t10))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x8)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x18)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x28)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x38)))) = t14;
  _cse1 = __entry_x25 + 0xc8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x48)))) = t15;
  _cse3 = __entry_x25 + 0xd8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x58)))) = t16;
  _cse5 = __entry_x25 + 0xe8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x68)))) = t17;
  _cse7 = __entry_x25 + 0xf8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x78)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t10;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23 | t24;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t25 == 0x0) {
    // b4 @0x10000030
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ded0;
    t0 = 0x18;
    t1 = t23 | t24;
L_0x10000050:
    // b6 @0x10000050
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23;
    t26 = sub_16e220(__entry_x27, 0x0, t23, t23, t23, t0, t1, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ded0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000690;
    t2 = 0x186768;
    goto L_0x10000080;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((t23 | t24) == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ded0;
    t0 = 0x1a;
    t1 = t23 | t24;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t40 = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t40;
  if (t40 != 0x0) {
    // b12 @0x100000b0
    // b16 @0x100000f0
    t42 = (*(uint64_t*)((uint64_t*)((t40 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t42;
    if (t42 != 0x0) {
      // b19 @0x10000120
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200dcc0;
      // b22 @0x10000150
      _cse11 = t23 | t24;
      _cse10 = t23 | _cse11;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
      t60 = sub_16e220(__entry_x27, 0x0, _cse10, t23, _cse10, t42, 0x1b, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200dcc0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017480;
      // b24 @0x10000170
      _cse12 = __entry_x25 + 0x70;
      t61 = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t61 - 0x80;
      t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t61 + 0x8)))) = t62;
      t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t61 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t61 + 0x18)))) = t63;
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t61 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t61 + 0x28)))) = t64;
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t61 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t61 + 0x38)))) = t65;
      _cse13 = __entry_x25 + 0xc8;
      t66 = (*(uint64_t*)((uint64_t*)(_cse13)));
      _cse14 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t61 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((t61 + 0x48)))) = t66;
      _cse15 = __entry_x25 + 0xd8;
      t67 = (*(uint64_t*)((uint64_t*)(_cse15)));
      _cse16 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t61 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)((t61 + 0x58)))) = t67;
      _cse17 = __entry_x25 + 0xe8;
      t68 = (*(uint64_t*)((uint64_t*)(_cse17)));
      _cse18 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t61 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((t61 + 0x68)))) = t68;
      _cse19 = __entry_x25 + 0xf8;
      t69 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t61 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((t61 + 0x78)))) = t69;
      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t70;
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t71;
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse17))) = t72;
      (*(uint64_t*)((uint64_t*)(_cse20))) = t61;
      (*(uint64_t*)((uint64_t*)(_cse19))) = 0x6200dcc0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t73 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b26 @0x10000190
      t76 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t76 | t77;
      // b28 @0x100001b0
      t79 = (*(uint8_t*)((uint8_t*)((t77 + t76))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t79;
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t81 = (*(uint8_t*)((uint8_t*)((t80 + t76))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t81;
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
      // b32 @0x100001f0
      if ((uint32_t)(t81) <= (uint32_t)(t79)) {
        // b34 @0x10000210
        // b38 @0x10000250
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80 + 0x1;
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t76 | t77) + 0x1;
        // b46 @0x100002d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
        // b50 @0x10000310
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t76;
        goto L_0x10000340;
      }
      goto L_0x10000220;
    }
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ded0;
    t0 = t42;
    t1 = 0x1b;
    goto L_0x10000050;
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ded0;
  t0 = t40;
  t1 = 0x18;
  goto L_0x10000050;
  while (true) {
L_0x10000080:
    // b9 @0x10000080
    _cse21 = __entry_x25 + 0x70;
    t27 = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t27 - 0xb0;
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
    _cse22 = __entry_x25 + 0xc8;
    t32 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t27 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t27 + 0x48)))) = t32;
    _cse24 = __entry_x25 + 0xd8;
    t33 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t27 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t27 + 0x58)))) = t33;
    _cse26 = __entry_x25 + 0xe8;
    t34 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t27 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t27 + 0x68)))) = t34;
    _cse28 = __entry_x25 + 0xf8;
    t35 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t27 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((t27 + 0x78)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t38;
    (*(uint64_t*)((uint64_t*)(_cse29))) = t27;
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t39 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, t2);
    // b11 @0x100000a0
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t41 != 0x0) {
      // b14 @0x100000d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620006c0;
      // b17 @0x10000100
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a50, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t43;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620006e0;
      // b21 @0x10000140
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t59 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a75, /*undef*/0x0, /*undef*/0x0, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59;
      // b23 @0x10000160
      // b25 @0x10000180
      t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t74 | t75;
      // b27 @0x100001a0
      t78 = (*(uint32_t*)((uint32_t*)((t75 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t78;
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t75 + t74))));
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t78) & 0x100;
      // b33 @0x10000200
      if ((uint32_t)(((uint64_t)(t78) & 0x100)) == 0x0) {
        // b36 @0x10000230
        // b40 @0x10000270
        t96 = (*(uint64_t*)((uint64_t*)(((t74 | t75) + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t96;
        if (t96 != 0x0) {
          // b43 @0x100002a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000810;
          // b47 @0x100002e0
          t97 = sub_16e220(__entry_x27, 0x8, 0x0, 0x10, t74 | t75, t96, 0x19, 0x1c);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000810;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000690;
          t2 = 0x0; /* t2: never set up on this edge */
          continue;
        } else {
          // b44 @0x100002b0
          goto L_0x10000280;
        }
      }
      // b37 @0x10000240
L_0x10000280:
      // b41 @0x10000280
      // b45 @0x100002c0
      if ((uint32_t)(((uint64_t)(t78) & 0x100)) == 0x0) {
        // b48 @0x100002f0
        // b51 @0x10000320
        t98 = (*(uint64_t*)((uint64_t*)(((t74 | t75) + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t98;
        if (t98 != 0x0) {
          // b54 @0x10000350
          // b58 @0x10000390
          t101 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t101;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t74 | t59;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620008b0;
          // b62 @0x100003d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620008b0;
          t102 = sub_1618dc(__entry_x28, __entry_x27, t101 + t74, t101, 0x0, t74, t74, t59);
          if (t102 == 0x0) {
            // b67 @0x10000420
            _cse30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %827 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%825)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b68 @0x10000430
          t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t102)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t102;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %835 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%833)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b55 @0x10000360
        goto L_0x10000330;
      } else {
        // b49 @0x10000300
L_0x10000330:
        // b52 @0x10000330
        // b56 @0x10000370
        if ((uint32_t)(((uint64_t)(t78) & 0x200)) == 0x0) {
          // b59 @0x100003a0
          // b63 @0x100003e0
          t103 = (*(uint64_t*)((uint64_t*)(((t74 | t75) + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t103;
          if (t103 != 0x0) {
            // b69 @0x10000440
            // b73 @0x10000480
            t107 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t107;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t74 | t59;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000950;
            // b76 @0x100004b0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000950;
            t109 = sub_1618dc(__entry_x28, __entry_x27, t107 + t74, t107, 0x0, t74, t74, t59);
            if (t109 == 0x0) {
              // b81 @0x10000500
              _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %934 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%932)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b82 @0x10000510
            t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t109)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t109;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %942 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%940)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b70 @0x10000450
          goto L_0x100003f0;
        } else {
          goto L_0x100003b0;
        }
      }
    } else {
      goto L_0x100000e0;
    }
  }
L_0x100000e0:
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000770;
  // b18 @0x10000110
  _cse32 = __entry_x25 + 0xf0;
  t44 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45;
  _cse34 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t46;
  _cse36 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t47;
  _cse38 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t44 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t44 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t44 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t44 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t44 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t44 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t44 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t44 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t44 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t44 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t44 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t44;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xd, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse39 = t48 + 0x10;
  t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %332 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%330)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003b0:
  // b60 @0x100003b0
L_0x100003f0:
  // b64 @0x100003f0
  t104 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t74 | t59;
  // b71 @0x10000460
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74 | (t74 | t75);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000740;
  // b74 @0x10000490
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000740;
  t108 = sub_1618dc(__entry_x28, __entry_x27, t104 + t74, t104, 0x0, t74, t74 | t75, t59);
  if (t108 == 0x0) {
    // b77 @0x100004c0
    _cse40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %914 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%912)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b78 @0x100004d0
  t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t108)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t108;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %922 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%920)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000220:
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
  t3 = t76;
  t4 = 0xffffffffffffffff;
  t5 = 0x3;
  t6 = t80 | t76;
  t7 = 0x1b;
  t8 = 0x0;
  t9 = 0xffffffffffffffff;
L_0x10000260:
  // b39 @0x10000260
  _cse41 = __entry_x25 + 0xf0;
  t82 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xc8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
  _cse44 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0xffffffffffffffff;
  _cse45 = __entry_x25 + 0xe8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t84;
  _cse47 = __entry_x25 + 0xf8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t82 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t82 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t82 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t82 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t82 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t82 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t93;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
  t94 = sub_16e25c(__entry_x27, t3, t4, t5, t6, t7, t8, t9);
  _cse48 = t85 + 0x10;
  t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %629 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%627)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000340:
    // b53 @0x10000340
    _cse49 = __entry_x25 + 0x18;
    t99 = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)(_cse49))) = t99 & 0xff;
    // b57 @0x10000380
    _cse50 = __entry_x25 + 0xe8;
    t100 = (*(uint64_t*)((uint64_t*)(_cse50)));
    (*(uint64_t*)((uint64_t*)(_cse50))) = t100 & 0xff;
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t76 | 0x1;
    if ((uint32_t)((t100 & 0xff)) <= (uint32_t)((t99 & 0xff))) {
      // b65 @0x10000400
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t76;
      // b75 @0x100004a0
      if ((uint32_t)((t100 & 0xff)) != 0x0) {
        // b79 @0x100004e0
        // b83 @0x10000520
        t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        t115 = (*(uint8_t*)((uint8_t*)((t114 + t76))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t115;
        t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t117 = (*(uint8_t*)((uint8_t*)((t116 + t76))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t117;
        // b84 @0x10000530
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t116 + 0x1;
        // b85 @0x10000540
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t114 + 0x1;
        // b86 @0x10000550
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
        if ((uint32_t)(t115) < (uint32_t)(t117)) {
          // b87 @0x10000560
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
          t3 = 0x3;
          t4 = t115;
          t5 = 0x1d;
          t6 = 0x0;
          t7 = 0x249;
          t8 = 0x0;
          t9 = 0xffffffffffffffff;
          goto L_0x10000260;
        } else {
          // b88 @0x10000570
          continue;
        }
      }
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
      t3 = 0x249;
      t4 = 0x0;
      t5 = 0x9;
      t6 = 0x0;
      t7 = 0x187594;
      t8 = t76;
      t9 = 0x1;
      goto L_0x10000260;
    } else {
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017630;
      t3 = t99 & 0xff;
      t4 = 0xd;
      t5 = t100 & 0xff;
      t6 = 0x18;
      t7 = 0x0;
      t8 = t76;
      t9 = 0x1;
      goto L_0x10000260;
    }
  }
}
