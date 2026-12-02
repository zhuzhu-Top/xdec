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
  uint64_t t108, t109, t110, t111, t112, t113, t114, t115, t116, t117, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse29, _cse28, _cse27, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse43, _cse44, _cse45, _cse47, _cse49, _cse48, _cse51, _cse52, _cse54;
  uint64_t _cse55, _cse57, _cse59, _cse58, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68;
  uint64_t _cse70, _cse69, _cse72, _cse71, _cse74, _cse73, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80;
  uint64_t _cse81, _cse82, _cse84, _cse83, _cse88, _cse87, _cse86, _cse90, _cse89, _cse91, _cse93, _cse92;
  uint64_t _cse94, _cse96, _cse95, _cse97, _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105;
  uint64_t _cse106, _cse109, _cse108, _cse107, _cse110;
  uint8_t _cse41, _cse42;
  uint32_t _cse46, _cse50, _cse53, _cse56, _cse60, _cse85;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0x100;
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
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff00);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t25 | t26;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25 | (t25 | t26);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62003590;
  // b3 @0x10000020
  t27 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0x9, 0x0, t25, t25 | t26);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62003590;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004000;
  // b4 @0x10000030
  _cse9 = __entry_x25 + 0x70;
  t28 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t28 - 0xf0;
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
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62003590;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10);
  // b5 @0x10000040
  t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t41 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x40;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62004060;
  // b8 @0x10000070
  t42 = sub_16e220(__entry_x27, 0x0, 0x18, 0x9, t41, 0xa, 0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62004060;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019be0;
  // b9 @0x10000080
  _cse18 = __entry_x25 + 0x70;
  t43 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t43 - 0xb0;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x18)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x28)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x38)))) = t47;
  _cse19 = __entry_x25 + 0xc8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x48)))) = t48;
  _cse21 = __entry_x25 + 0xd8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x58)))) = t49;
  _cse23 = __entry_x25 + 0xe8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x68)))) = t50;
  _cse25 = __entry_x25 + 0xf8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x78)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t54;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t43;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62004060;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b10 @0x10000090
  t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t56 | t57;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    goto L_0x100000b0;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57 & 0x3;
  // b15 @0x100000e0
  if ((t57 & 0x3) == 0x0) {
    // b19 @0x10000120
    t0 = 0xd;
    t1 = t56 | t57;
    t2 = 0x3;
    t3 = 0x0;
    goto L_0x100000d0;
  }
  // b18 @0x10000110
  // b22 @0x10000150
  goto L_0x10000170;
L_0x100000b0:
  // b12 @0x100000b0
  t0 = 0x11;
  t1 = t56 | t57;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x0;
L_0x100000d0:
  // b14 @0x100000d0
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t58 != 0x0) {
    // b16 @0x100000f0
    // b20 @0x10000130
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b23 @0x10000160
    // b25 @0x10000180
    _cse29 = t59 & 0xff;
    _cse28 = ((uint64_t)(((uint32_t)(_cse29) << 0x8)) & 0xffffffff) | _cse29;
    _cse27 = (uint64_t)(((uint32_t)(_cse28) << 0x10)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse27;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse27 | _cse28;
    // b27 @0x100001a0
    if (0x10 <= t58) {
      // b29 @0x100001c0
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t56 | t58;
      goto L_0x10000220;
    }
    // b30 @0x100001d0
    t0 = 0x1b;
    _cse30 = t59 & 0xff;
    t1 = ((uint64_t)(((uint32_t)(_cse30) << 0x8)) & 0xffffffff) | _cse30;
    t2 = 0x290;
L_0x10000200:
    // b33 @0x10000200
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x4 > t77) {
      // b37 @0x10000240
      t3 = 0x181aa8;
L_0x10000290:
      // b42 @0x10000290
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t79 != 0x0) {
        // b46 @0x100002d0
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t56 | t59;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019ef0;
        // b56 @0x10000370
        _cse31 = t56 | t79;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse31;
        t83 = sub_16e220(__entry_x27, 0x0, _cse31, t56, _cse31, 0x1a, t59, 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62019ef0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab70;
        // b59 @0x100003a0
        _cse32 = __entry_x25 + 0x70;
        t84 = (*(uint64_t*)((uint64_t*)(_cse32)));
        (*(uint64_t*)((uint64_t*)(_cse32))) = t84 - 0x80;
        t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t84))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t84 + 0x8)))) = t85;
        t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t84 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t84 + 0x18)))) = t86;
        t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t84 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t84 + 0x28)))) = t87;
        t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t84 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t84 + 0x38)))) = t88;
        _cse33 = __entry_x25 + 0xc8;
        t89 = (*(uint64_t*)((uint64_t*)(_cse33)));
        _cse34 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t84 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
        (*(uint64_t*)((uint64_t*)((t84 + 0x48)))) = t89;
        _cse35 = __entry_x25 + 0xd8;
        t90 = (*(uint64_t*)((uint64_t*)(_cse35)));
        _cse36 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t84 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
        (*(uint64_t*)((uint64_t*)((t84 + 0x58)))) = t90;
        _cse37 = __entry_x25 + 0xe8;
        t91 = (*(uint64_t*)((uint64_t*)(_cse37)));
        _cse38 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t84 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
        (*(uint64_t*)((uint64_t*)((t84 + 0x68)))) = t91;
        _cse39 = __entry_x25 + 0xf8;
        t92 = (*(uint64_t*)((uint64_t*)(_cse39)));
        _cse40 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t84 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
        (*(uint64_t*)((uint64_t*)((t84 + 0x78)))) = t92;
        t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = t93;
        t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse35))) = t94;
        t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse37))) = t95;
        (*(uint64_t*)((uint64_t*)(_cse40))) = t84;
        (*(uint64_t*)((uint64_t*)(_cse39))) = 0x62019ef0;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t96 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b64 @0x100003f0
        t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (t97 != 0x0) {
          // b67 @0x10000420
          // b69 @0x10000440
          t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t99 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint8_t*)((uint8_t*)((t98 + t99)))) = (uint8_t)(t100);
          // b71 @0x10000460
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t97 + t98;
          // b72 @0x10000470
          (*(uint8_t*)((uint8_t*)(((t97 + t98) - 0x1)))) = (uint8_t)(t100);
          // b73 @0x10000480
          if (0x3 <= t97) {
            // b74 @0x10000490
            // b76 @0x100004b0
            _cse41 = (uint8_t)(t100);
            (*(uint8_t*)((uint8_t*)((t98 + 0x1)))) = _cse41;
            (*(uint8_t*)((uint8_t*)((t98 + 0x2)))) = _cse41;
            (*(uint8_t*)((uint8_t*)(((t97 + t98) - 0x2)))) = _cse41;
            // b77 @0x100004c0
            (*(uint8_t*)((uint8_t*)(((t97 + t98) - 0x3)))) = (uint8_t)(t100);
            // b78 @0x100004d0
            if (0x7 <= t97) {
              // b79 @0x100004e0
              // b81 @0x10000500
              _cse42 = (uint8_t)(t100);
              (*(uint8_t*)((uint8_t*)((t98 + 0x3)))) = _cse42;
              (*(uint8_t*)((uint8_t*)(((t97 + t98) - 0x4)))) = _cse42;
              // b82 @0x10000510
              if (0x9 <= t97) {
                // b83 @0x10000520
                // b85 @0x10000540
                // b86 @0x10000550
                // b87 @0x10000560
                // b88 @0x10000570
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98 + (-t98 & 0x3);
                // b89 @0x10000580
                // b90 @0x10000590
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t97 - (-t98 & 0x3)) & 0xfffffffffffffffc;
                // b91 @0x100005a0
                // b92 @0x100005b0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                // b93 @0x100005c0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t100 & 0xff) * 0x1010101;
                // b94 @0x100005d0
                (*(uint32_t*)((uint32_t*)((t98 + (-t98 & 0x3))))) = (uint32_t)(((t100 & 0xff) * 0x1010101));
                // b95 @0x100005e0
                _cse43 = -t98 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t98 + _cse43) + ((t97 - _cse43) & 0xfffffffffffffffc);
                // b96 @0x100005f0
                _cse44 = ((-(t98)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t98 + _cse44) + ((t97 - _cse44) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t100 & 0xff) * 0x1010101));
                // b97 @0x10000600
                if (0x9 <= ((t97 - (-t98 & 0x3)) & 0xfffffffffffffffc)) {
                  // b98 @0x10000610
                  // b100 @0x10000630
                  _cse45 = (t98 + ((-(t98)) & 0x3));
                  _cse47 = (t100 & 0xff) * 0x1010101;
                  _cse46 = (uint32_t)(_cse47);
                  (*(uint32_t*)((uint32_t*)((_cse45 + 0x4)))) = _cse46;
                  (*(uint32_t*)((uint32_t*)((_cse45 + 0x8)))) = _cse46;
                  // b101 @0x10000640
                  _cse49 = ((-(t98)) & 0x3);
                  _cse48 = ((t98 + _cse49) + ((t97 - _cse49) & 0xfffffffffffffffc));
                  _cse51 = (t100 & 0xff) * 0x1010101;
                  _cse50 = (uint32_t)(_cse51);
                  (*(uint32_t*)((uint32_t*)((_cse48 - 0xc)))) = _cse50;
                  (*(uint32_t*)((uint32_t*)((_cse48 - 0x8)))) = _cse50;
                  // b102 @0x10000650
                  if (0x19 <= ((t97 - (-t98 & 0x3)) & 0xfffffffffffffffc)) {
                    // b103 @0x10000660
                    // b105 @0x10000680
                    _cse52 = (t98 + ((-(t98)) & 0x3));
                    _cse54 = (t100 & 0xff) * 0x1010101;
                    _cse53 = (uint32_t)(_cse54);
                    (*(uint32_t*)((uint32_t*)((_cse52 + 0xc)))) = _cse53;
                    (*(uint32_t*)((uint32_t*)((_cse52 + 0x10)))) = _cse53;
                    // b106 @0x10000690
                    _cse55 = (t98 + ((-(t98)) & 0x3));
                    _cse57 = (t100 & 0xff) * 0x1010101;
                    _cse56 = (uint32_t)(_cse57);
                    (*(uint32_t*)((uint32_t*)((_cse55 + 0x14)))) = _cse56;
                    (*(uint32_t*)((uint32_t*)((_cse55 + 0x18)))) = _cse56;
                    // b107 @0x100006a0
                    _cse59 = ((-(t98)) & 0x3);
                    _cse58 = ((t98 + _cse59) + ((t97 - _cse59) & 0xfffffffffffffffc));
                    _cse61 = (t100 & 0xff) * 0x1010101;
                    _cse60 = (uint32_t)(_cse61);
                    (*(uint32_t*)((uint32_t*)((_cse58 - 0x1c)))) = _cse60;
                    (*(uint32_t*)((uint32_t*)((_cse58 - 0x18)))) = _cse60;
                    // b108 @0x100006b0
                    _cse62 = ((-(t98)) & 0x3);
                    (*(uint32_t*)((uint32_t*)((((t98 + _cse62) + ((t97 - _cse62) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t100 & 0xff) * 0x1010101));
                    // b109 @0x100006c0
                    // b110 @0x100006d0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t98 + (-t98 & 0x3)) & 0x4) | 0x18;
                    // b111 @0x100006e0
                    _cse63 = -t98 & 0x3;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t97 - _cse63) & 0xfffffffffffffffc) - (((t98 + _cse63) & 0x4) | 0x18);
                    // b112 @0x100006f0
                    _cse64 = ((-(t98)) & 0x3);
                    (*(uint32_t*)((uint32_t*)((((t98 + _cse64) + ((t97 - _cse64) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t100 & 0xff) * 0x1010101));
                    // b113 @0x10000700
                    _cse65 = -t98 & 0x3;
                    if (0x20 <= (((t97 - _cse65) & 0xfffffffffffffffc) - (((t98 + _cse65) & 0x4) | 0x18))) {
                      // b114 @0x10000710
                      // b116 @0x10000730
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t100 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                      // b117 @0x10000740
                      _cse66 = (uint64_t)((uint32_t)(((t100 & 0xff) * 0x1010101))) & 0xffffffff;
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse66 << 0x20) | _cse66;
                      // b118 @0x10000750
                      _cse67 = t98 + (-t98 & 0x3);
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse67 + ((_cse67 & 0x4) | 0x18);
                      goto L_0x10000760;
                    }
                    // b115 @0x10000720
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                    t5 = 0x17c8e0;
                    _cse68 = -t98 & 0x3;
                    t6 = ((t97 - _cse68) & 0xfffffffffffffffc) - (((t98 + _cse68) & 0x4) | 0x18);
                    t7 = 0x20;
                    t8 = 0x1b;
                    t9 = 0xfffffffffffffff0;
                    t10 = 0x17c008;
                    t11 = 0x187594;
                    goto L_0x10000450;
                  }
                  // b104 @0x10000670
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                  t5 = 0x1c;
                  _cse70 = -t98 & 0x3;
                  _cse69 = (t97 - _cse70) & 0xfffffffffffffffc;
                  t6 = _cse69;
                  t7 = 0x19;
                  t8 = 0xfffffffffffffff4;
                  _cse72 = t98 + _cse70;
                  _cse71 = _cse72 + _cse69;
                  t9 = _cse71;
                  t10 = _cse71;
                  t11 = 0x187594;
                  goto L_0x10000450;
                }
                // b99 @0x10000620
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                t5 = 0x17c8e0;
                _cse74 = -t98;
                _cse73 = _cse74 & 0x3;
                t6 = (t97 - _cse73) & 0xfffffffffffffffc;
                t7 = 0x9;
                t8 = 0x1010101;
                t9 = 0xfffffffffffffffc;
                t10 = _cse73;
                t11 = 0x187594;
                goto L_0x10000450;
              }
              // b84 @0x10000530
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
              t5 = 0x18;
              t6 = t97;
              t7 = 0x9;
              t8 = 0x19;
              t9 = t100;
              t10 = 0x1b;
              t11 = 0x187594;
              goto L_0x10000450;
            }
            // b80 @0x100004f0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
            t5 = 0x186208;
            t6 = t97;
            t7 = 0x7;
            t8 = t100;
            t9 = t100;
            t10 = 0x1b;
            t11 = 0x187594;
            goto L_0x10000450;
          }
          // b75 @0x100004a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
          t5 = 0x0; /* t5: never set up on this edge */
          t6 = t97;
          t7 = 0x3;
          t8 = 0x19;
          t9 = 0x1a;
          t10 = 0x1b;
          t11 = 0x187594;
          goto L_0x10000450;
        }
        goto L_0x10000430;
      }
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019f10;
      t4 = 0x5;
      goto L_0x10000140;
    }
    // b36 @0x10000230
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t56 | t77;
    goto L_0x100002c0;
  }
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62019f10;
  t4 = 0x21;
L_0x10000140:
  // b21 @0x10000140
  _cse75 = __entry_x25 + 0xf0;
  t60 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xc8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
  _cse77 = __entry_x25 + 0xd8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse77)));
  _cse78 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t62;
  _cse79 = __entry_x25 + 0xe8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t63;
  _cse81 = __entry_x25 + 0xf8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t60 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t60 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t60 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t60 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t60 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t60 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t60 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t60 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t60 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t60 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t60 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t60;
  t73 = sub_16e25c(__entry_x27, t0, 0x0, t4, t1, 0x1a, t2, t3);
  _cse82 = t64 + 0x10;
  t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse82)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse82;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %467 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%465)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000170:
    // b24 @0x10000170
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t56 | t75;
    // b26 @0x10000190
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint8_t*)((uint8_t*)((t76 + t56)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t76 + 0x1;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t75 - 0x1;
    // b34 @0x10000210
    if ((t56 | t75) != 0x1) {
      // b38 @0x10000250
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t76 + 0x1) & 0x3;
      // b48 @0x100002f0
      if (((t76 + 0x1) & 0x3) == 0x0) {
        // b52 @0x10000330
        t0 = 0x0; /* t0: never set up on this edge */
        t1 = 0x8;
        t2 = 0x3;
        t3 = 0x2a0;
        goto L_0x100000d0;
      } else {
        // b53 @0x10000340
        continue;
      }
    } else {
      // b39 @0x10000260
      t0 = 0x0; /* t0: never set up on this edge */
      t1 = 0xffffffffffffffff;
      t2 = 0x1a;
      t3 = 0x292;
      goto L_0x100000d0;
    }
  }
  while (true) {
L_0x10000220:
    // b35 @0x10000220
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    _cse84 = t59 & 0xff;
    _cse83 = ((uint64_t)(((uint32_t)(_cse84) << 0x8)) & 0xffffffff) | _cse84;
    (*(uint32_t*)((uint32_t*)((t78 + t56)))) = (uint32_t)((((uint64_t)(((uint32_t)(_cse83) << 0x10)) & 0xffffffff) | _cse83));
    // b40 @0x10000270
    _cse88 = t59 & 0xff;
    _cse87 = ((uint64_t)(((uint32_t)(_cse88) << 0x8)) & 0xffffffff) | _cse88;
    _cse86 = ((uint64_t)(((uint32_t)(_cse87) << 0x10)) & 0xffffffff) | _cse87;
    _cse85 = (uint32_t)(_cse86);
    (*(uint32_t*)((uint32_t*)((t78 + 0x4)))) = _cse85;
    (*(uint32_t*)((uint32_t*)((t78 + 0x8)))) = _cse85;
    // b44 @0x100002b0
    _cse90 = t59 & 0xff;
    _cse89 = ((uint64_t)(((uint32_t)(_cse90) << 0x8)) & 0xffffffff) | _cse90;
    (*(uint32_t*)((uint32_t*)((t78 + 0xc)))) = (uint32_t)((((uint64_t)(((uint32_t)(_cse89) << 0x10)) & 0xffffffff) | _cse89));
    // b49 @0x10000300
    _cse91 = __entry_x25 + 0xe0;
    t81 = (*(uint64_t*)((uint64_t*)(_cse91)));
    (*(uint64_t*)((uint64_t*)(_cse91))) = t81 - 0x10;
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t78 + 0x10;
    // b57 @0x10000380
    if ((t81 - 0x10) <= 0xf) {
      // b60 @0x100003b0
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t58 & 0xf;
      t0 = 0x17d424;
      t1 = 0x1a;
      t2 = 0xf;
      goto L_0x10000200;
    } else {
      // b61 @0x100003c0
      continue;
    }
  }
  while (true) {
L_0x100002c0:
    // b45 @0x100002c0
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    _cse93 = t59 & 0xff;
    _cse92 = ((uint64_t)(((uint32_t)(_cse93) << 0x8)) & 0xffffffff) | _cse93;
    (*(uint32_t*)((uint32_t*)((t80 + t56)))) = (uint32_t)((((uint64_t)(((uint32_t)(_cse92) << 0x10)) & 0xffffffff) | _cse92));
    // b50 @0x10000310
    _cse94 = __entry_x25 + 0xe0;
    t82 = (*(uint64_t*)((uint64_t*)(_cse94)));
    (*(uint64_t*)((uint64_t*)(_cse94))) = t82 - 0x4;
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80 + 0x4;
    // b58 @0x10000390
    if ((t82 - 0x4) <= 0x3) {
      // b62 @0x100003d0
      // b66 @0x10000410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t77 & 0x3;
      _cse96 = t59 & 0xff;
      _cse95 = ((uint64_t)(((uint32_t)(_cse96) << 0x8)) & 0xffffffff) | _cse96;
      t0 = ((uint64_t)(((uint32_t)(_cse95) << 0x10)) & 0xffffffff) | _cse95;
      t1 = 0x1a;
      t2 = 0x3;
      t3 = 0x292;
      goto L_0x10000290;
    } else {
      // b63 @0x100003e0
      continue;
    }
  }
L_0x10000430:
  // b68 @0x10000430
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x0;
  t7 = 0x3f;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x10000450:
  // b70 @0x10000450
  _cse97 = __entry_x25 + 0xf0;
  t101 = (*(uint64_t*)((uint64_t*)(_cse97)));
  _cse98 = __entry_x25 + 0xc8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t102;
  _cse100 = __entry_x25 + 0xd8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse100)));
  _cse101 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t103;
  _cse102 = __entry_x25 + 0xe8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t104;
  _cse104 = __entry_x25 + 0xf8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t101 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t101)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t101 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t101 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t101 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t101 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((t101 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t101 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((t101 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t101 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((t101 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t101 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = (*(uint64_t*)((uint64_t*)((t101 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t113;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t101;
  t114 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse105 = t105 + 0x10;
  t115 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse105)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse105;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %904 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%902)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000760:
    // b119 @0x10000760
    t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse106 = (uint64_t)((uint32_t)(((t100 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t116 + t99)))) = (_cse106 << 0x20) | _cse106;
    // b120 @0x10000770
    _cse109 = (uint64_t)((uint32_t)(((t100 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse108 = _cse109 << 0x20;
    _cse107 = _cse108 | _cse109;
    (*(uint64_t*)((uint64_t*)((t116 + 0x8)))) = _cse107;
    (*(uint64_t*)((uint64_t*)((t116 + 0x10)))) = _cse107;
    (*(uint64_t*)((uint64_t*)((t116 + 0x18)))) = _cse107;
    // b121 @0x10000780
    _cse110 = __entry_x25 + 0xd0;
    t117 = (*(uint64_t*)((uint64_t*)(_cse110)));
    (*(uint64_t*)((uint64_t*)(_cse110))) = t117 - 0x20;
    // b122 @0x10000790
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t116 + 0x20;
    // b123 @0x100007a0
    if ((t117 - 0x20) <= 0x1f) {
      // b124 @0x100007b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t5 = 0x18;
      t6 = 0x1b;
      t7 = t116;
      t8 = 0x20;
      t9 = 0x1f;
      t10 = 0x1b;
      t11 = 0x296;
      goto L_0x10000450;
    } else {
      // b125 @0x100007c0
      continue;
    }
  }
}
