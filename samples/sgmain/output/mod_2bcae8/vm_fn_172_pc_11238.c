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
  uint64_t t24, t25, t26, t27, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse29, _cse28, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint8_t t28;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xb0;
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
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22;
  // b2 @0x10000010
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t23 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t24 = (*(uint64_t*)((uint64_t*)((t23 + t22))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t24;
  // b7 @0x10000060
  if (t24 == 0x0) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202c0c0;
    t0 = 0x18;
    t1 = t22;
    t2 = 0x19;
    goto L_0x10000050;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  t28 = (*(uint8_t*)((uint8_t*)((t24 + t22))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t28;
  // b13 @0x100000c0
  // b14 @0x100000d0
  if (t28 != 0x0) {
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202bf30;
    // b17 @0x10000100
    t29 = sub_16e2dc(__entry_x26, __entry_x27, 0x1036d, (uint64_t)(t28), 0x0, 0x221, 0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202bf50;
    // b18 @0x10000110
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x104b3, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t30;
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x1;
    t31 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202bfa0;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t31;
    t32 = sub_16e220(__entry_x27, 0x0, t31, t31, t31, 0xc, 0x0, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202bfa0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e200;
    // b21 @0x10000140
    _cse9 = __entry_x25 + 0x70;
    t33 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t33 - 0x560;
    t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t33 + 0x8)))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t33 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t33 + 0x18)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t33 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t33 + 0x28)))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t33 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t33 + 0x38)))) = t37;
    _cse10 = __entry_x25 + 0xc8;
    t38 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t33 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t33 + 0x48)))) = t38;
    _cse12 = __entry_x25 + 0xd8;
    t39 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t33 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t33 + 0x58)))) = t39;
    _cse14 = __entry_x25 + 0xe8;
    t40 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t33 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t33 + 0x68)))) = t40;
    _cse16 = __entry_x25 + 0xf8;
    t41 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t33 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t33 + 0x78)))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t44;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t33;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6202bfa0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t45 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffaa0, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b22 @0x10000150
    t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse18 = __entry_x25 + 0xc0;
    t47 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46 | t47;
    (*(uint64_t*)((uint64_t*)(_cse18))) = 0x0;
    // b23 @0x10000160
    if ((t46 | t47) != 0x0) {
      // b24 @0x10000170
      // b26 @0x10000190
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t46 | t48;
      if (t48 != 0x0) {
        // b28 @0x100001b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e280;
        // b30 @0x100001d0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t64 = sub_16e220(__entry_x27, /*undef*/0x0, 0x0, 0x19, t46 | t48, 0x19, 0x12, 0x0);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200e280;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000180;
        // b31 @0x100001e0
        _cse19 = __entry_x25 + 0x70;
        t65 = (*(uint64_t*)((uint64_t*)(_cse19)));
        (*(uint64_t*)((uint64_t*)(_cse19))) = t65 - 0x270;
        t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t65 + 0x8)))) = t66;
        t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t65 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t65 + 0x18)))) = t67;
        t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t65 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t65 + 0x28)))) = t68;
        t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t65 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t65 + 0x38)))) = t69;
        _cse20 = __entry_x25 + 0xc8;
        t70 = (*(uint64_t*)((uint64_t*)(_cse20)));
        _cse21 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t65 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
        (*(uint64_t*)((uint64_t*)((t65 + 0x48)))) = t70;
        _cse22 = __entry_x25 + 0xd8;
        t71 = (*(uint64_t*)((uint64_t*)(_cse22)));
        _cse23 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t65 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
        (*(uint64_t*)((uint64_t*)((t65 + 0x58)))) = t71;
        _cse24 = __entry_x25 + 0xe8;
        t72 = (*(uint64_t*)((uint64_t*)(_cse24)));
        _cse25 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t65 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
        (*(uint64_t*)((uint64_t*)((t65 + 0x68)))) = t72;
        _cse26 = __entry_x25 + 0xf8;
        t73 = (*(uint64_t*)((uint64_t*)(_cse26)));
        _cse27 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t65 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)((t65 + 0x78)))) = t73;
        t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse20))) = t74;
        t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = t75;
        t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = t76;
        (*(uint64_t*)((uint64_t*)(_cse27))) = t65;
        (*(uint64_t*)((uint64_t*)(_cse26))) = 0x6200e280;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t77 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffd90);
        // b32 @0x100001f0
        t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((t78 - 0x118)))) = t79;
        (*(uint64_t*)((uint64_t*)((t78 - 0x110)))) = t79;
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78 - 0x160;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620001c0;
        // b34 @0x10000210
        _cse29 = t78 - 0x160;
        _cse28 = t79 | _cse29;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
        t80 = sub_16e220(__entry_x27, 0x0, _cse28, t79, _cse28, 0x17ca50, t78, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620001c0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c510;
        // b35 @0x10000220
        _cse30 = __entry_x25 + 0x70;
        t81 = (*(uint64_t*)((uint64_t*)(_cse30)));
        (*(uint64_t*)((uint64_t*)(_cse30))) = t81 - 0x80;
        t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t81))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t81 + 0x8)))) = t82;
        t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t81 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t81 + 0x18)))) = t83;
        t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t81 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t81 + 0x28)))) = t84;
        t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t81 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t81 + 0x38)))) = t85;
        _cse31 = __entry_x25 + 0xc8;
        t86 = (*(uint64_t*)((uint64_t*)(_cse31)));
        _cse32 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t81 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
        (*(uint64_t*)((uint64_t*)((t81 + 0x48)))) = t86;
        _cse33 = __entry_x25 + 0xd8;
        t87 = (*(uint64_t*)((uint64_t*)(_cse33)));
        _cse34 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t81 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
        (*(uint64_t*)((uint64_t*)((t81 + 0x58)))) = t87;
        _cse35 = __entry_x25 + 0xe8;
        t88 = (*(uint64_t*)((uint64_t*)(_cse35)));
        _cse36 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t81 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
        (*(uint64_t*)((uint64_t*)((t81 + 0x68)))) = t88;
        _cse37 = __entry_x25 + 0xf8;
        t89 = (*(uint64_t*)((uint64_t*)(_cse37)));
        _cse38 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t81 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
        (*(uint64_t*)((uint64_t*)((t81 + 0x78)))) = t89;
        t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = t90;
        t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = t91;
        t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse35))) = t92;
        (*(uint64_t*)((uint64_t*)(_cse38))) = t81;
        (*(uint64_t*)((uint64_t*)(_cse37))) = 0x620001c0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t93 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c520;
        // b36 @0x10000230
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t94 = sub_16e2dc(__entry_x26, __entry_x27, 0x31a8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t94;
        // b37 @0x10000240
        (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t94;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c550;
        // b38 @0x10000250
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x30e0, /*undef*/0x0, 0x19, 0x27e, t94, 0x0);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t95;
        // b39 @0x10000260
        t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((t96 + 0x8)))) = t95;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c580;
        // b40 @0x10000270
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t97 = sub_16e2dc(__entry_x26, __entry_x27, 0x3100, 0x21b, /*undef*/0x0, 0x27a, t96, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97;
        // b41 @0x10000280
        t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((t98 + 0x10)))) = t97;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c5b0;
        // b42 @0x10000290
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t99 = sub_16e2dc(__entry_x26, __entry_x27, 0x3210, 0x21b, /*undef*/0x0, 0x27a, t98, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99;
        // b43 @0x100002a0
        t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((t100 + 0x18)))) = t99;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c5e0;
        // b44 @0x100002b0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t101 = sub_16e2dc(__entry_x26, __entry_x27, 0x3224, 0x21b, /*undef*/0x0, 0x27a, t100, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101;
        // b45 @0x100002c0
        t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((t102 + 0x20)))) = t101;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c610;
        // b46 @0x100002d0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t103 = sub_16e2dc(__entry_x26, __entry_x27, 0x3120, 0x21b, /*undef*/0x0, 0x27a, t102, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t103;
        // b47 @0x100002e0
        t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((t104 + 0x28)))) = t103;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c640;
        // b48 @0x100002f0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t105 = sub_16e2dc(__entry_x26, __entry_x27, 0x3134, 0x21b, /*undef*/0x0, 0x27a, t104, 0x18);
        // b49 @0x10000300
        t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((t106 + 0x30)))) = t105;
        (*(uint64_t*)((uint64_t*)((t106 + 0x38)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c680;
        // b50 @0x10000310
        _cse39 = __entry_x25 + 0xf0;
        t107 = (*(uint64_t*)((uint64_t*)(_cse39)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t106;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t105;
        _cse40 = __entry_x25 + 0xd8;
        t108 = (*(uint64_t*)((uint64_t*)(_cse40)));
        _cse41 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t108;
        _cse42 = __entry_x25 + 0xe8;
        t109 = (*(uint64_t*)((uint64_t*)(_cse42)));
        _cse43 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t109;
        _cse44 = __entry_x25 + 0xf8;
        t110 = (*(uint64_t*)((uint64_t*)(_cse44)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t110;
        t111 = (*(uint64_t*)((uint64_t*)((t107 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t107)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t111;
        t112 = (*(uint64_t*)((uint64_t*)((t107 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t112;
        t113 = (*(uint64_t*)((uint64_t*)((t107 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t113;
        t114 = (*(uint64_t*)((uint64_t*)((t107 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t114;
        t115 = (*(uint64_t*)((uint64_t*)((t107 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t115;
        t116 = (*(uint64_t*)((uint64_t*)((t107 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t107 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse40))) = t116;
        t117 = (*(uint64_t*)((uint64_t*)((t107 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t107 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse42))) = t117;
        t118 = (*(uint64_t*)((uint64_t*)((t107 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t107 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse44))) = t118;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t107;
        t119 = sub_16e25c(__entry_x27, t106 | 0x30, 0x249, t106, 0x19, 0x187594, t106);
        _cse45 = t110 + 0x10;
        t120 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %836 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%834)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e7c0;
      t3 = 0x57;
      t4 = 0x187594;
      t5 = 0x19;
      t6 = t46 | t48;
      t7 = 0x19;
      t8 = 0x0;
      goto L_0x100001a0;
    }
    goto L_0x10000180;
  }
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202c0c0;
  t0 = 0x1b;
  t1 = 0x0;
  t2 = 0x18c870;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202c0c0;
  t0 = 0x23;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x18;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202c0c0;
  t25 = sub_161474(__entry_x28, __entry_x27, 0x3, t0, t1, t2, 0x0, 0x0);
  if (t25 == 0x0) {
    // b8 @0x10000070
    _cse46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t26 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse46)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse46;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %142 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%140)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b9 @0x10000080
  t27 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t25;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %150 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%148)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200e7c0;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x0;
  t5 = 0x59;
  t6 = 0x292;
  t7 = 0x8;
  t8 = t47;
L_0x100001a0:
  // b27 @0x100001a0
  _cse47 = __entry_x25 + 0xf0;
  t49 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t50;
  _cse49 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51;
  _cse51 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t52;
  _cse53 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t49 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t49 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t49 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t49 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t49 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t49 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t49 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t49 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t49 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t49 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t49 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t49;
  t62 = sub_16e25c(__entry_x27, t3, t4, t5, t6, t7, t46 | t47, t8);
  _cse54 = t53 + 0x10;
  t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %436 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%434)), const:i64(0x3)), const:i64(0x63000000))");
}
