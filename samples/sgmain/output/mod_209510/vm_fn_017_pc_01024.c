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
  uint64_t t96, t97, t98, t99, t100, t101, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse20, _cse19, _cse18, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse34, _cse35, _cse36, _cse38, _cse40, _cse39, _cse42, _cse43, _cse45, _cse46;
  uint64_t _cse48, _cse50, _cse49, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse61;
  uint64_t _cse60, _cse63, _cse62, _cse65, _cse64, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72;
  uint64_t _cse73, _cse75, _cse74, _cse79, _cse78, _cse77, _cse81, _cse80, _cse82, _cse84, _cse83, _cse85;
  uint64_t _cse87, _cse86, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96, _cse97;
  uint64_t _cse100, _cse99, _cse98, _cse101;
  uint8_t _cse32, _cse33;
  uint32_t _cse37, _cse41, _cse44, _cse47, _cse51, _cse76;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xf0;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff10);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t25 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x40;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004060;
  // b4 @0x10000030
  t26 = sub_16e220(__entry_x27, 0x0, 0x18, 0x9, t25, 0xa, 0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004060;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019be0;
  // b5 @0x10000040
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
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62004060;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b6 @0x10000050
  t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40 | t41;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41 & 0x3;
  // b11 @0x100000a0
  if ((t41 & 0x3) == 0x0) {
    // b15 @0x100000e0
    t0 = 0xd;
    t1 = t40 | t41;
    t2 = 0x3;
    t3 = 0x0;
    goto L_0x10000090;
  }
  // b14 @0x100000d0
  // b18 @0x10000110
  goto L_0x10000130;
L_0x10000070:
  // b8 @0x10000070
  t0 = 0x11;
  t1 = t40 | t41;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x0;
L_0x10000090:
  // b10 @0x10000090
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t42 != 0x0) {
    // b12 @0x100000b0
    // b16 @0x100000f0
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b19 @0x10000120
    // b21 @0x10000140
    _cse20 = t43 & 0xff;
    _cse19 = ((uint64_t)(((uint32_t)(_cse20) << 0x8)) & 0xffffffff) | _cse20;
    _cse18 = (uint64_t)(((uint32_t)(_cse19) << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse18;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse18 | _cse19;
    // b23 @0x10000160
    if (0x10 <= t42) {
      // b25 @0x10000180
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40 | t42;
      goto L_0x100001e0;
    }
    // b26 @0x10000190
    t0 = 0x1b;
    _cse21 = t43 & 0xff;
    t1 = ((uint64_t)(((uint32_t)(_cse21) << 0x8)) & 0xffffffff) | _cse21;
    t2 = 0x290;
L_0x100001c0:
    // b29 @0x100001c0
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x4 > t61) {
      // b33 @0x10000200
      t3 = 0x181aa8;
L_0x10000250:
      // b38 @0x10000250
      t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t63 != 0x0) {
        // b42 @0x10000290
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40 | t43;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019ef0;
        // b52 @0x10000330
        _cse22 = t40 | t63;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse22;
        t67 = sub_16e220(__entry_x27, 0x0, _cse22, t40, _cse22, 0x1a, t43, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019ef0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab70;
        // b55 @0x10000360
        _cse23 = __entry_x25 + 0x70;
        t68 = (*(uint64_t*)((uint64_t*)(_cse23)));
        (*(uint64_t*)((uint64_t*)(_cse23))) = t68 - 0x80;
        t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t68 + 0x8)))) = t69;
        t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t68 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t68 + 0x18)))) = t70;
        t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t68 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t68 + 0x28)))) = t71;
        t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t68 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t68 + 0x38)))) = t72;
        _cse24 = __entry_x25 + 0xc8;
        t73 = (*(uint64_t*)((uint64_t*)(_cse24)));
        _cse25 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t68 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
        (*(uint64_t*)((uint64_t*)((t68 + 0x48)))) = t73;
        _cse26 = __entry_x25 + 0xd8;
        t74 = (*(uint64_t*)((uint64_t*)(_cse26)));
        _cse27 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t68 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)((t68 + 0x58)))) = t74;
        _cse28 = __entry_x25 + 0xe8;
        t75 = (*(uint64_t*)((uint64_t*)(_cse28)));
        _cse29 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t68 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)((t68 + 0x68)))) = t75;
        _cse30 = __entry_x25 + 0xf8;
        t76 = (*(uint64_t*)((uint64_t*)(_cse30)));
        _cse31 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t68 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)((t68 + 0x78)))) = t76;
        t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = t77;
        t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = t78;
        t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = t79;
        (*(uint64_t*)((uint64_t*)(_cse31))) = t68;
        (*(uint64_t*)((uint64_t*)(_cse30))) = 0x62019ef0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t80 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b60 @0x100003b0
        t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (t81 != 0x0) {
          // b63 @0x100003e0
          // b65 @0x10000400
          t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t83 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint8_t*)((uint8_t*)((t82 + t83)))) = (uint8_t)(t84);
          // b67 @0x10000420
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t81 + t82;
          // b68 @0x10000430
          (*(uint8_t*)((uint8_t*)(((t81 + t82) - 0x1)))) = (uint8_t)(t84);
          // b69 @0x10000440
          if (0x3 <= t81) {
            // b70 @0x10000450
            // b72 @0x10000470
            _cse32 = (uint8_t)(t84);
            (*(uint8_t*)((uint8_t*)((t82 + 0x1)))) = _cse32;
            (*(uint8_t*)((uint8_t*)((t82 + 0x2)))) = _cse32;
            (*(uint8_t*)((uint8_t*)(((t81 + t82) - 0x2)))) = _cse32;
            // b73 @0x10000480
            (*(uint8_t*)((uint8_t*)(((t81 + t82) - 0x3)))) = (uint8_t)(t84);
            // b74 @0x10000490
            if (0x7 <= t81) {
              // b75 @0x100004a0
              // b77 @0x100004c0
              _cse33 = (uint8_t)(t84);
              (*(uint8_t*)((uint8_t*)((t82 + 0x3)))) = _cse33;
              (*(uint8_t*)((uint8_t*)(((t81 + t82) - 0x4)))) = _cse33;
              // b78 @0x100004d0
              if (0x9 <= t81) {
                // b79 @0x100004e0
                // b81 @0x10000500
                // b82 @0x10000510
                // b83 @0x10000520
                // b84 @0x10000530
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t82 + (-t82 & 0x3);
                // b85 @0x10000540
                // b86 @0x10000550
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t81 - (-t82 & 0x3)) & 0xfffffffffffffffc;
                // b87 @0x10000560
                // b88 @0x10000570
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                // b89 @0x10000580
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t84 & 0xff) * 0x1010101;
                // b90 @0x10000590
                (*(uint32_t*)((uint32_t*)((t82 + (-t82 & 0x3))))) = (uint32_t)(((t84 & 0xff) * 0x1010101));
                // b91 @0x100005a0
                _cse34 = -t82 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t82 + _cse34) + ((t81 - _cse34) & 0xfffffffffffffffc);
                // b92 @0x100005b0
                _cse35 = ((-(t82)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t82 + _cse35) + ((t81 - _cse35) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t84 & 0xff) * 0x1010101));
                // b93 @0x100005c0
                if (0x9 <= ((t81 - (-t82 & 0x3)) & 0xfffffffffffffffc)) {
                  // b94 @0x100005d0
                  // b96 @0x100005f0
                  _cse36 = (t82 + ((-(t82)) & 0x3));
                  _cse38 = (t84 & 0xff) * 0x1010101;
                  _cse37 = (uint32_t)(_cse38);
                  (*(uint32_t*)((uint32_t*)((_cse36 + 0x4)))) = _cse37;
                  (*(uint32_t*)((uint32_t*)((_cse36 + 0x8)))) = _cse37;
                  // b97 @0x10000600
                  _cse40 = ((-(t82)) & 0x3);
                  _cse39 = ((t82 + _cse40) + ((t81 - _cse40) & 0xfffffffffffffffc));
                  _cse42 = (t84 & 0xff) * 0x1010101;
                  _cse41 = (uint32_t)(_cse42);
                  (*(uint32_t*)((uint32_t*)((_cse39 - 0xc)))) = _cse41;
                  (*(uint32_t*)((uint32_t*)((_cse39 - 0x8)))) = _cse41;
                  // b98 @0x10000610
                  if (0x19 <= ((t81 - (-t82 & 0x3)) & 0xfffffffffffffffc)) {
                    // b99 @0x10000620
                    // b101 @0x10000640
                    _cse43 = (t82 + ((-(t82)) & 0x3));
                    _cse45 = (t84 & 0xff) * 0x1010101;
                    _cse44 = (uint32_t)(_cse45);
                    (*(uint32_t*)((uint32_t*)((_cse43 + 0xc)))) = _cse44;
                    (*(uint32_t*)((uint32_t*)((_cse43 + 0x10)))) = _cse44;
                    // b102 @0x10000650
                    _cse46 = (t82 + ((-(t82)) & 0x3));
                    _cse48 = (t84 & 0xff) * 0x1010101;
                    _cse47 = (uint32_t)(_cse48);
                    (*(uint32_t*)((uint32_t*)((_cse46 + 0x14)))) = _cse47;
                    (*(uint32_t*)((uint32_t*)((_cse46 + 0x18)))) = _cse47;
                    // b103 @0x10000660
                    _cse50 = ((-(t82)) & 0x3);
                    _cse49 = ((t82 + _cse50) + ((t81 - _cse50) & 0xfffffffffffffffc));
                    _cse52 = (t84 & 0xff) * 0x1010101;
                    _cse51 = (uint32_t)(_cse52);
                    (*(uint32_t*)((uint32_t*)((_cse49 - 0x1c)))) = _cse51;
                    (*(uint32_t*)((uint32_t*)((_cse49 - 0x18)))) = _cse51;
                    // b104 @0x10000670
                    _cse53 = ((-(t82)) & 0x3);
                    (*(uint32_t*)((uint32_t*)((((t82 + _cse53) + ((t81 - _cse53) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t84 & 0xff) * 0x1010101));
                    // b105 @0x10000680
                    // b106 @0x10000690
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t82 + (-t82 & 0x3)) & 0x4) | 0x18;
                    // b107 @0x100006a0
                    _cse54 = -t82 & 0x3;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t81 - _cse54) & 0xfffffffffffffffc) - (((t82 + _cse54) & 0x4) | 0x18);
                    // b108 @0x100006b0
                    _cse55 = ((-(t82)) & 0x3);
                    (*(uint32_t*)((uint32_t*)((((t82 + _cse55) + ((t81 - _cse55) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t84 & 0xff) * 0x1010101));
                    // b109 @0x100006c0
                    _cse56 = -t82 & 0x3;
                    if (0x20 <= (((t81 - _cse56) & 0xfffffffffffffffc) - (((t82 + _cse56) & 0x4) | 0x18))) {
                      // b110 @0x100006d0
                      // b112 @0x100006f0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t84 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                      // b113 @0x10000700
                      _cse57 = (uint64_t)((uint32_t)(((t84 & 0xff) * 0x1010101))) & 0xffffffff;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse57 << 0x20) | _cse57;
                      // b114 @0x10000710
                      _cse58 = t82 + (-t82 & 0x3);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse58 + ((_cse58 & 0x4) | 0x18);
                      goto L_0x10000720;
                    }
                    // b111 @0x100006e0
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                    t5 = 0x17c8e0;
                    _cse59 = -t82 & 0x3;
                    t6 = ((t81 - _cse59) & 0xfffffffffffffffc) - (((t82 + _cse59) & 0x4) | 0x18);
                    t7 = 0x20;
                    t8 = 0x1b;
                    t9 = 0xfffffffffffffff0;
                    t10 = 0x17c008;
                    t11 = 0x187594;
                    goto L_0x10000410;
                  }
                  // b100 @0x10000630
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                  t5 = 0x1c;
                  _cse61 = -t82 & 0x3;
                  _cse60 = (t81 - _cse61) & 0xfffffffffffffffc;
                  t6 = _cse60;
                  t7 = 0x19;
                  t8 = 0xfffffffffffffff4;
                  _cse63 = t82 + _cse61;
                  _cse62 = _cse63 + _cse60;
                  t9 = _cse62;
                  t10 = _cse62;
                  t11 = 0x187594;
                  goto L_0x10000410;
                }
                // b95 @0x100005e0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                t5 = 0x17c8e0;
                _cse65 = -t82;
                _cse64 = _cse65 & 0x3;
                t6 = (t81 - _cse64) & 0xfffffffffffffffc;
                t7 = 0x9;
                t8 = 0x1010101;
                t9 = 0xfffffffffffffffc;
                t10 = _cse64;
                t11 = 0x187594;
                goto L_0x10000410;
              }
              // b80 @0x100004f0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
              t5 = 0x18;
              t6 = t81;
              t7 = 0x9;
              t8 = 0x19;
              t9 = t84;
              t10 = 0x1b;
              t11 = 0x187594;
              goto L_0x10000410;
            }
            // b76 @0x100004b0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
            t5 = 0x186208;
            t6 = t81;
            t7 = 0x7;
            t8 = t84;
            t9 = t84;
            t10 = 0x1b;
            t11 = 0x187594;
            goto L_0x10000410;
          }
          // b71 @0x10000460
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
          t5 = 0x0; /* t5: never set up on this edge */
          t6 = t81;
          t7 = 0x3;
          t8 = 0x19;
          t9 = 0x1a;
          t10 = 0x1b;
          t11 = 0x187594;
          goto L_0x10000410;
        }
        goto L_0x100003f0;
      }
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019f10;
      t4 = 0x5;
      goto L_0x10000100;
    }
    // b32 @0x100001f0
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40 | t61;
    goto L_0x10000280;
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019f10;
  t4 = 0x21;
L_0x10000100:
  // b17 @0x10000100
  _cse66 = __entry_x25 + 0xf0;
  t44 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45;
  _cse68 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t46;
  _cse70 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t47;
  _cse72 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse72)));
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
  (*(uint64_t*)((uint64_t*)(_cse67))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t44 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t44 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t44 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t44 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t44 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t44 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t44;
  t57 = sub_16e25c(__entry_x27, t0, 0x0, t4, t1, 0x1a, t2, t3);
  _cse73 = t48 + 0x10;
  t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse73)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse73;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %343 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%341)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000130:
    // b20 @0x10000130
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t40 | t59;
    // b22 @0x10000150
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint8_t*)((uint8_t*)((t60 + t40)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60 + 0x1;
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t59 - 0x1;
    // b30 @0x100001d0
    if ((t40 | t59) != 0x1) {
      // b34 @0x10000210
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t60 + 0x1) & 0x3;
      // b44 @0x100002b0
      if (((t60 + 0x1) & 0x3) == 0x0) {
        // b48 @0x100002f0
        t0 = 0x0; /* t0: never set up on this edge */
        t1 = 0x8;
        t2 = 0x3;
        t3 = 0x2a0;
        goto L_0x10000090;
      } else {
        // b49 @0x10000300
        continue;
      }
    } else {
      // b35 @0x10000220
      t0 = 0x0; /* t0: never set up on this edge */
      t1 = 0xffffffffffffffff;
      t2 = 0x1a;
      t3 = 0x292;
      goto L_0x10000090;
    }
  }
  while (true) {
L_0x100001e0:
    // b31 @0x100001e0
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    _cse75 = t43 & 0xff;
    _cse74 = ((uint64_t)(((uint32_t)(_cse75) << 0x8)) & 0xffffffff) | _cse75;
    (*(uint32_t*)((uint32_t*)((t62 + t40)))) = (uint32_t)((((uint64_t)(((uint32_t)(_cse74) << 0x10)) & 0xffffffff) | _cse74));
    // b36 @0x10000230
    _cse79 = t43 & 0xff;
    _cse78 = ((uint64_t)(((uint32_t)(_cse79) << 0x8)) & 0xffffffff) | _cse79;
    _cse77 = ((uint64_t)(((uint32_t)(_cse78) << 0x10)) & 0xffffffff) | _cse78;
    _cse76 = (uint32_t)(_cse77);
    (*(uint32_t*)((uint32_t*)((t62 + 0x4)))) = _cse76;
    (*(uint32_t*)((uint32_t*)((t62 + 0x8)))) = _cse76;
    // b40 @0x10000270
    _cse81 = t43 & 0xff;
    _cse80 = ((uint64_t)(((uint32_t)(_cse81) << 0x8)) & 0xffffffff) | _cse81;
    (*(uint32_t*)((uint32_t*)((t62 + 0xc)))) = (uint32_t)((((uint64_t)(((uint32_t)(_cse80) << 0x10)) & 0xffffffff) | _cse80));
    // b45 @0x100002c0
    _cse82 = __entry_x25 + 0xe0;
    t65 = (*(uint64_t*)((uint64_t*)(_cse82)));
    (*(uint64_t*)((uint64_t*)(_cse82))) = t65 - 0x10;
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62 + 0x10;
    // b53 @0x10000340
    if ((t65 - 0x10) <= 0xf) {
      // b56 @0x10000370
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t42 & 0xf;
      t0 = 0x17d424;
      t1 = 0x1a;
      t2 = 0xf;
      goto L_0x100001c0;
    } else {
      // b57 @0x10000380
      continue;
    }
  }
  while (true) {
L_0x10000280:
    // b41 @0x10000280
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    _cse84 = t43 & 0xff;
    _cse83 = ((uint64_t)(((uint32_t)(_cse84) << 0x8)) & 0xffffffff) | _cse84;
    (*(uint32_t*)((uint32_t*)((t64 + t40)))) = (uint32_t)((((uint64_t)(((uint32_t)(_cse83) << 0x10)) & 0xffffffff) | _cse83));
    // b46 @0x100002d0
    _cse85 = __entry_x25 + 0xe0;
    t66 = (*(uint64_t*)((uint64_t*)(_cse85)));
    (*(uint64_t*)((uint64_t*)(_cse85))) = t66 - 0x4;
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64 + 0x4;
    // b54 @0x10000350
    if ((t66 - 0x4) <= 0x3) {
      // b58 @0x10000390
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t61 & 0x3;
      _cse87 = t43 & 0xff;
      _cse86 = ((uint64_t)(((uint32_t)(_cse87) << 0x8)) & 0xffffffff) | _cse87;
      t0 = ((uint64_t)(((uint32_t)(_cse86) << 0x10)) & 0xffffffff) | _cse86;
      t1 = 0x1a;
      t2 = 0x3;
      t3 = 0x292;
      goto L_0x10000250;
    } else {
      // b59 @0x100003a0
      continue;
    }
  }
L_0x100003f0:
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x0;
  t7 = 0x3f;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x10000410:
  // b66 @0x10000410
  _cse88 = __entry_x25 + 0xf0;
  t85 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xc8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t86;
  _cse91 = __entry_x25 + 0xd8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t87;
  _cse93 = __entry_x25 + 0xe8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t88;
  _cse95 = __entry_x25 + 0xf8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t85 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t85 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t85 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t85 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t85 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t85 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t85 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t85 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t85 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((t85 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t85 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((t85 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t97;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t85;
  t98 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse96 = t89 + 0x10;
  t99 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse96)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse96;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %780 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%778)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000720:
    // b115 @0x10000720
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse97 = (uint64_t)((uint32_t)(((t84 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t100 + t83)))) = (_cse97 << 0x20) | _cse97;
    // b116 @0x10000730
    _cse100 = (uint64_t)((uint32_t)(((t84 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse99 = _cse100 << 0x20;
    _cse98 = _cse99 | _cse100;
    (*(uint64_t*)((uint64_t*)((t100 + 0x8)))) = _cse98;
    (*(uint64_t*)((uint64_t*)((t100 + 0x10)))) = _cse98;
    (*(uint64_t*)((uint64_t*)((t100 + 0x18)))) = _cse98;
    // b117 @0x10000740
    _cse101 = __entry_x25 + 0xd0;
    t101 = (*(uint64_t*)((uint64_t*)(_cse101)));
    (*(uint64_t*)((uint64_t*)(_cse101))) = t101 - 0x20;
    // b118 @0x10000750
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t100 + 0x20;
    // b119 @0x10000760
    if ((t101 - 0x20) <= 0x1f) {
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t5 = 0x18;
      t6 = 0x1b;
      t7 = t100;
      t8 = 0x20;
      t9 = 0x1f;
      t10 = 0x1b;
      t11 = 0x296;
      goto L_0x10000410;
    } else {
      // b121 @0x10000780
      continue;
    }
  }
}
