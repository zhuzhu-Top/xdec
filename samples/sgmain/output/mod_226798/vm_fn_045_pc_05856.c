#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse46, _cse47, _cse48, _cse50, _cse52, _cse51;
  uint64_t _cse54, _cse55, _cse57, _cse58, _cse60, _cse62, _cse61, _cse64, _cse65, _cse66, _cse67, _cse68;
  uint64_t _cse69, _cse70, _cse71, _cse73, _cse72, _cse75, _cse74, _cse77, _cse76, _cse78, _cse79, _cse80;
  uint64_t _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92;
  uint64_t _cse93, _cse94, _cse97, _cse96, _cse95, _cse98;
  uint8_t t61, _cse44, _cse45;
  uint32_t _cse49, _cse53, _cse56, _cse59, _cse63;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xc0;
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
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t25;
  // b2 @0x10000010
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint16_t*)((uint16_t*)((t26 - 0x2)))) = (uint16_t)(t25);
  // b3 @0x10000020
  (*(uint8_t*)((uint8_t*)((t26 - 0x2)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26 - 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016e50;
  // b5 @0x10000040
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse9 = t25 | t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  t28 = sub_16e220(__entry_x27, 0x0, _cse9, t25, _cse9, 0x17ca50, 0x1e, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016e50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016750;
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0x70;
  t29 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t29 - 0xb0;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x18)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x28)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x38)))) = t33;
  _cse11 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x48)))) = t34;
  _cse13 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x58)))) = t35;
  _cse15 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x68)))) = t36;
  _cse17 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62016e50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b8 @0x10000070
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t42 == 0x0) {
    goto L_0x10000090;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43 | t44;
  if (t44 == 0x0) {
    // b14 @0x100000d0
    t0 = 0x65;
    t1 = 0x19;
    t2 = t43 | t44;
    t3 = 0x19;
    t4 = 0x0;
    goto L_0x100000b0;
  }
  // b13 @0x100000c0
  // b16 @0x100000f0
  t61 = (*(uint8_t*)((uint8_t*)((t42 + t43))));
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t61) & 0xff;
  // b18 @0x10000110
  if ((uint32_t)(((uint64_t)(t61) & 0xff)) != 0x0) {
    // b19 @0x10000120
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016820;
    // b22 @0x10000150
    t62 = sub_16e220(__entry_x27, t43, 0x0, (uint64_t)(t61) & 0xffffffff, 0x0, 0x19, 0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016820;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016370;
    // b23 @0x10000160
    _cse19 = __entry_x25 + 0x70;
    t63 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t63 - 0xb0;
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x8)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x18)))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x28)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x38)))) = t67;
    _cse20 = __entry_x25 + 0xc8;
    t68 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t63 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((t63 + 0x48)))) = t68;
    _cse22 = __entry_x25 + 0xd8;
    t69 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t63 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t63 + 0x58)))) = t69;
    _cse24 = __entry_x25 + 0xe8;
    t70 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t63 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t63 + 0x68)))) = t70;
    _cse26 = __entry_x25 + 0xf8;
    t71 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t63 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t63 + 0x78)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t74;
    (*(uint64_t*)((uint64_t*)(_cse27))) = t63;
    (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62016820;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t75 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016390;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016390;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t76 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0x40, /*undef*/0x0, 0x180ec0);
    if (t76 != 0x0) {
      goto L_0x100001a0;
    }
    // b26 @0x10000190
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    // b29 @0x100001c0
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t78 == 0x0) {
      // b31 @0x100001e0
      // b33 @0x10000200
      t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016660;
      // b35 @0x10000220
      _cse28 = __entry_x25 + 0xf0;
      t81 = (*(uint64_t*)((uint64_t*)(_cse28)));
      _cse29 = __entry_x25 + 0xc8;
      t82 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t82;
      _cse30 = __entry_x25 + 0xd8;
      t83 = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t83;
      _cse31 = __entry_x25 + 0xe8;
      t84 = (*(uint64_t*)((uint64_t*)(_cse31)));
      _cse32 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t84;
      _cse33 = __entry_x25 + 0xf8;
      t85 = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t85;
      t86 = (*(uint64_t*)((uint64_t*)((t81 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t81)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t86;
      t87 = (*(uint64_t*)((uint64_t*)((t81 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t87;
      t88 = (*(uint64_t*)((uint64_t*)((t81 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t88;
      t89 = (*(uint64_t*)((uint64_t*)((t81 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t89;
      t90 = (*(uint64_t*)((uint64_t*)((t81 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t90;
      t91 = (*(uint64_t*)((uint64_t*)((t81 + 0x58))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t81 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t91;
      t92 = (*(uint64_t*)((uint64_t*)((t81 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t81 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t92;
      t93 = (*(uint64_t*)((uint64_t*)((t81 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t81 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t93;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t81;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t94 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x2a, /*undef*/0x0, 0x8, 0x0);
      _cse34 = t85 + 0x10;
      t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %598 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%596)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001a0:
      // b27 @0x100001a0
      t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t76)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t76;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %464 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%462)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
      // b20 @0x10000130
      t0 = 0x221;
      t1 = 0x60;
      t2 = 0x0;
      t3 = 0x179d00;
      t4 = 0x0;
      goto L_0x100000b0;
    }
    // b30 @0x100001d0
    // b32 @0x100001f0
    t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t79 | t78;
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t79;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016410;
    // b36 @0x10000230
    t96 = sub_16e220(__entry_x27, 0x0, 0x1a, 0x9, t79, 0xa, 0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016410;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
    // b37 @0x10000240
    _cse35 = __entry_x25 + 0x70;
    t97 = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)(_cse35))) = t97 - 0x80;
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t97))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t97 + 0x8)))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t97 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t97 + 0x18)))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t97 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t97 + 0x28)))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t97 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t97 + 0x38)))) = t101;
    _cse36 = __entry_x25 + 0xc8;
    t102 = (*(uint64_t*)((uint64_t*)(_cse36)));
    _cse37 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t97 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((t97 + 0x48)))) = t102;
    _cse38 = __entry_x25 + 0xd8;
    t103 = (*(uint64_t*)((uint64_t*)(_cse38)));
    _cse39 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t97 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((t97 + 0x58)))) = t103;
    _cse40 = __entry_x25 + 0xe8;
    t104 = (*(uint64_t*)((uint64_t*)(_cse40)));
    _cse41 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t97 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)((t97 + 0x68)))) = t104;
    _cse42 = __entry_x25 + 0xf8;
    t105 = (*(uint64_t*)((uint64_t*)(_cse42)));
    _cse43 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t97 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((t97 + 0x78)))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t106;
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = t107;
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = t108;
    (*(uint64_t*)((uint64_t*)(_cse43))) = t97;
    (*(uint64_t*)((uint64_t*)(_cse42))) = 0x62016410;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t109 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b38 @0x10000250
    t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t110 != 0x0) {
      // b39 @0x10000260
      // b41 @0x10000280
      t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t111 + t112)))) = (uint8_t)(t113);
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t110 + t111;
      // b44 @0x100002b0
      (*(uint8_t*)((uint8_t*)(((t110 + t111) - 0x1)))) = (uint8_t)(t113);
      // b45 @0x100002c0
      if (0x3 <= t110) {
        // b46 @0x100002d0
        // b48 @0x100002f0
        _cse44 = (uint8_t)(t113);
        (*(uint8_t*)((uint8_t*)((t111 + 0x1)))) = _cse44;
        (*(uint8_t*)((uint8_t*)((t111 + 0x2)))) = _cse44;
        (*(uint8_t*)((uint8_t*)(((t110 + t111) - 0x2)))) = _cse44;
        // b49 @0x10000300
        (*(uint8_t*)((uint8_t*)(((t110 + t111) - 0x3)))) = (uint8_t)(t113);
        // b50 @0x10000310
        if (0x7 <= t110) {
          // b51 @0x10000320
          // b53 @0x10000340
          _cse45 = (uint8_t)(t113);
          (*(uint8_t*)((uint8_t*)((t111 + 0x3)))) = _cse45;
          (*(uint8_t*)((uint8_t*)(((t110 + t111) - 0x4)))) = _cse45;
          // b54 @0x10000350
          if (0x9 <= t110) {
            // b55 @0x10000360
            // b57 @0x10000380
            // b58 @0x10000390
            // b59 @0x100003a0
            // b60 @0x100003b0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t111 + (-t111 & 0x3);
            // b61 @0x100003c0
            // b62 @0x100003d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t110 - (-t111 & 0x3)) & 0xfffffffffffffffc;
            // b63 @0x100003e0
            // b64 @0x100003f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b65 @0x10000400
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t113 & 0xff) * 0x1010101;
            // b66 @0x10000410
            (*(uint32_t*)((uint32_t*)((t111 + (-t111 & 0x3))))) = (uint32_t)(((t113 & 0xff) * 0x1010101));
            // b67 @0x10000420
            _cse46 = -t111 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t111 + _cse46) + ((t110 - _cse46) & 0xfffffffffffffffc);
            // b68 @0x10000430
            _cse47 = ((-(t111)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t111 + _cse47) + ((t110 - _cse47) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t113 & 0xff) * 0x1010101));
            // b69 @0x10000440
            if (0x9 <= ((t110 - (-t111 & 0x3)) & 0xfffffffffffffffc)) {
              // b70 @0x10000450
              // b72 @0x10000470
              _cse48 = (t111 + ((-(t111)) & 0x3));
              _cse50 = (t113 & 0xff) * 0x1010101;
              _cse49 = (uint32_t)(_cse50);
              (*(uint32_t*)((uint32_t*)((_cse48 + 0x4)))) = _cse49;
              (*(uint32_t*)((uint32_t*)((_cse48 + 0x8)))) = _cse49;
              // b73 @0x10000480
              _cse52 = ((-(t111)) & 0x3);
              _cse51 = ((t111 + _cse52) + ((t110 - _cse52) & 0xfffffffffffffffc));
              _cse54 = (t113 & 0xff) * 0x1010101;
              _cse53 = (uint32_t)(_cse54);
              (*(uint32_t*)((uint32_t*)((_cse51 - 0xc)))) = _cse53;
              (*(uint32_t*)((uint32_t*)((_cse51 - 0x8)))) = _cse53;
              // b74 @0x10000490
              if (0x19 <= ((t110 - (-t111 & 0x3)) & 0xfffffffffffffffc)) {
                // b75 @0x100004a0
                // b77 @0x100004c0
                _cse55 = (t111 + ((-(t111)) & 0x3));
                _cse57 = (t113 & 0xff) * 0x1010101;
                _cse56 = (uint32_t)(_cse57);
                (*(uint32_t*)((uint32_t*)((_cse55 + 0xc)))) = _cse56;
                (*(uint32_t*)((uint32_t*)((_cse55 + 0x10)))) = _cse56;
                // b78 @0x100004d0
                _cse58 = (t111 + ((-(t111)) & 0x3));
                _cse60 = (t113 & 0xff) * 0x1010101;
                _cse59 = (uint32_t)(_cse60);
                (*(uint32_t*)((uint32_t*)((_cse58 + 0x14)))) = _cse59;
                (*(uint32_t*)((uint32_t*)((_cse58 + 0x18)))) = _cse59;
                // b79 @0x100004e0
                _cse62 = ((-(t111)) & 0x3);
                _cse61 = ((t111 + _cse62) + ((t110 - _cse62) & 0xfffffffffffffffc));
                _cse64 = (t113 & 0xff) * 0x1010101;
                _cse63 = (uint32_t)(_cse64);
                (*(uint32_t*)((uint32_t*)((_cse61 - 0x1c)))) = _cse63;
                (*(uint32_t*)((uint32_t*)((_cse61 - 0x18)))) = _cse63;
                // b80 @0x100004f0
                _cse65 = ((-(t111)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t111 + _cse65) + ((t110 - _cse65) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t113 & 0xff) * 0x1010101));
                // b81 @0x10000500
                // b82 @0x10000510
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t111 + (-t111 & 0x3)) & 0x4) | 0x18;
                // b83 @0x10000520
                _cse66 = -t111 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t110 - _cse66) & 0xfffffffffffffffc) - (((t111 + _cse66) & 0x4) | 0x18);
                // b84 @0x10000530
                _cse67 = ((-(t111)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t111 + _cse67) + ((t110 - _cse67) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t113 & 0xff) * 0x1010101));
                // b85 @0x10000540
                _cse68 = -t111 & 0x3;
                if (0x20 <= (((t110 - _cse68) & 0xfffffffffffffffc) - (((t111 + _cse68) & 0x4) | 0x18))) {
                  // b86 @0x10000550
                  // b88 @0x10000570
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t113 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b89 @0x10000580
                  _cse69 = (uint64_t)((uint32_t)(((t113 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse69 << 0x20) | _cse69;
                  // b90 @0x10000590
                  _cse70 = t111 + (-t111 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse70 + ((_cse70 & 0x4) | 0x18);
                  goto L_0x100005a0;
                }
                // b87 @0x10000560
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t5 = 0x17c8e0;
                _cse71 = -t111 & 0x3;
                t6 = ((t110 - _cse71) & 0xfffffffffffffffc) - (((t111 + _cse71) & 0x4) | 0x18);
                t7 = 0x20;
                t8 = 0x1b;
                t9 = 0xfffffffffffffff0;
                t10 = 0x17c008;
                t11 = 0x187594;
                goto L_0x10000290;
              }
              // b76 @0x100004b0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t5 = 0x1c;
              _cse73 = -t111 & 0x3;
              _cse72 = (t110 - _cse73) & 0xfffffffffffffffc;
              t6 = _cse72;
              t7 = 0x19;
              t8 = 0xfffffffffffffff4;
              _cse75 = t111 + _cse73;
              _cse74 = _cse75 + _cse72;
              t9 = _cse74;
              t10 = _cse74;
              t11 = 0x187594;
              goto L_0x10000290;
            }
            // b71 @0x10000460
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t5 = 0x17c8e0;
            _cse77 = -t111;
            _cse76 = _cse77 & 0x3;
            t6 = (t110 - _cse76) & 0xfffffffffffffffc;
            t7 = 0x9;
            t8 = 0x1010101;
            t9 = 0xfffffffffffffffc;
            t10 = _cse76;
            t11 = 0x187594;
            goto L_0x10000290;
          }
          // b56 @0x10000370
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t5 = 0x18;
          t6 = t110;
          t7 = 0x9;
          t8 = 0x19;
          t9 = t113;
          t10 = 0x1b;
          t11 = 0x187594;
          goto L_0x10000290;
        }
        // b52 @0x10000330
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t5 = 0x186208;
        t6 = t110;
        t7 = 0x7;
        t8 = t113;
        t9 = t113;
        t10 = 0x1b;
        t11 = 0x187594;
        goto L_0x10000290;
      }
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t5 = 0x0; /* t5: never set up on this edge */
      t6 = t110;
      t7 = 0x3;
      t8 = 0x19;
      t9 = 0x1a;
      t10 = 0x1b;
      t11 = 0x187594;
      goto L_0x10000290;
    }
    goto L_0x10000270;
  }
  goto L_0x10000130;
L_0x10000090:
  // b10 @0x10000090
  t0 = 0x1a;
  t1 = 0x67;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x180ec0;
L_0x100000b0:
  // b12 @0x100000b0
  t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016df0;
  // b15 @0x100000e0
  _cse78 = __entry_x25 + 0xf0;
  t46 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xc8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47;
  _cse80 = __entry_x25 + 0xd8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t48;
  _cse81 = __entry_x25 + 0xe8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t49;
  _cse83 = __entry_x25 + 0xf8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t46 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t46 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t46 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t46 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t46 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t46 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t46 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t46 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t46 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t46 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t46;
  t59 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0x0, t4);
  _cse84 = t50 + 0x10;
  t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse84)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse84;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %324 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%322)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000270:
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x0;
  t7 = 0x3f;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x10000290:
  // b42 @0x10000290
  _cse85 = __entry_x25 + 0xf0;
  t114 = (*(uint64_t*)((uint64_t*)(_cse85)));
  _cse86 = __entry_x25 + 0xc8;
  t115 = (*(uint64_t*)((uint64_t*)(_cse86)));
  _cse87 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t115;
  _cse88 = __entry_x25 + 0xd8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t116;
  _cse90 = __entry_x25 + 0xe8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse90)));
  _cse91 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t117;
  _cse92 = __entry_x25 + 0xf8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t114 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t114)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t114 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t114 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t114 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t114 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t114 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t114 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = (*(uint64_t*)((uint64_t*)((t114 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t114 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t114 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t114 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((t114 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = t126;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t114;
  t127 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse93 = t118 + 0x10;
  t128 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse93)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse93;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %782 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%780)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005a0:
    // b91 @0x100005a0
    t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse94 = (uint64_t)((uint32_t)(((t113 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t129 + t112)))) = (_cse94 << 0x20) | _cse94;
    // b92 @0x100005b0
    _cse97 = (uint64_t)((uint32_t)(((t113 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse96 = _cse97 << 0x20;
    _cse95 = _cse96 | _cse97;
    (*(uint64_t*)((uint64_t*)((t129 + 0x8)))) = _cse95;
    (*(uint64_t*)((uint64_t*)((t129 + 0x10)))) = _cse95;
    (*(uint64_t*)((uint64_t*)((t129 + 0x18)))) = _cse95;
    // b93 @0x100005c0
    _cse98 = __entry_x25 + 0xd0;
    t130 = (*(uint64_t*)((uint64_t*)(_cse98)));
    (*(uint64_t*)((uint64_t*)(_cse98))) = t130 - 0x20;
    // b94 @0x100005d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t129 + 0x20;
    // b95 @0x100005e0
    if ((t130 - 0x20) <= 0x1f) {
      // b96 @0x100005f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t5 = 0x18;
      t6 = 0x1b;
      t7 = t129;
      t8 = 0x20;
      t9 = 0x1f;
      t10 = 0x1b;
      t11 = 0x296;
      goto L_0x10000290;
    } else {
      // b97 @0x10000600
      continue;
    }
  }
}
