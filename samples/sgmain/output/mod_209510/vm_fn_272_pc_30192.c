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
  uint64_t t24, t25, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56;
  uint64_t _cse57;
  uint32_t t26, t81;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xc0;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x8)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x18)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x28)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x38)))) = t15;
  _cse1 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x48)))) = t16;
  _cse3 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x58)))) = t17;
  _cse5 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x68)))) = t18;
  _cse7 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t24 | (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)(t24);
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t24;
  // b4 @0x10000030
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t25 == 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t26 = (*(uint32_t*)((uint32_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t26;
  // b9 @0x10000080
  // b11 @0x100000a0
  if (t26 == 0x0) {
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62076220;
    t0 = 0x12;
    t1 = 0x17e224;
    t2 = 0x27;
    t3 = 0x0;
    t4 = 0x170cd4;
    goto L_0x10000070;
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62075fd0;
  // b17 @0x10000100
  _cse10 = t24 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
  t42 = sub_16e220(__entry_x27, 0x0, _cse10, t24, _cse10, t24, 0x0, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62075fd0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051770;
  // b20 @0x10000130
  _cse11 = __entry_x25 + 0x70;
  t60 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t60 - 0x8130;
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
  _cse12 = __entry_x25 + 0xc8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x48)))) = t65;
  _cse14 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x58)))) = t66;
  _cse16 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x68)))) = t67;
  _cse18 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x78)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t71;
  (*(uint64_t*)((uint64_t*)(_cse19))) = t60;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x62075fd0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffff7ed0, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b22 @0x10000150
  t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse20 = __entry_x25 + 0xc0;
  t74 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73 | t74;
  (*(uint64_t*)((uint64_t*)(_cse20))) = 0x0;
  // b25 @0x10000180
  if ((t73 | t74) != 0x0) {
    // b28 @0x100001b0
    // b34 @0x10000210
    t81 = (*(uint32_t*)((uint32_t*)(((t73 | t74) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t81;
    // b36 @0x10000230
    if (t81 != 0x0) {
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620517f0;
      // b39 @0x10000260
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t96 = sub_16e220(__entry_x27, /*undef*/0x0, 0x12, 0x17e224, 0x0, 0x19, 0xd0, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620517f0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a150;
      // b40 @0x10000270
      _cse21 = __entry_x25 + 0x70;
      t97 = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t97 - 0xc0;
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
      _cse22 = __entry_x25 + 0xc8;
      t102 = (*(uint64_t*)((uint64_t*)(_cse22)));
      _cse23 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t97 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)((t97 + 0x48)))) = t102;
      _cse24 = __entry_x25 + 0xd8;
      t103 = (*(uint64_t*)((uint64_t*)(_cse24)));
      _cse25 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t97 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((t97 + 0x58)))) = t103;
      _cse26 = __entry_x25 + 0xe8;
      t104 = (*(uint64_t*)((uint64_t*)(_cse26)));
      _cse27 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t97 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((t97 + 0x68)))) = t104;
      _cse28 = __entry_x25 + 0xf8;
      t105 = (*(uint64_t*)((uint64_t*)(_cse28)));
      _cse29 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t97 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((t97 + 0x78)))) = t105;
      t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = t106;
      t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t107;
      t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t108;
      (*(uint64_t*)((uint64_t*)(_cse29))) = t97;
      (*(uint64_t*)((uint64_t*)(_cse28))) = 0x620517f0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t109 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a170;
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208a170;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t110 = sub_161474(__entry_x28, __entry_x27, 0x2, /*undef*/0x0, /*undef*/0x0, 0x68, /*undef*/0x0, 0x180ec0);
      if (t110 == 0x0) {
        // b43 @0x100002a0
        _cse30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %768 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%766)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b44 @0x100002b0
      t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t110)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t110;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %776 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%774)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000250:
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051fb0;
      t5 = 0x249;
      t6 = 0x7e;
      t7 = 0x0;
      t8 = 0x187594;
      t9 = 0xd0;
      t10 = 0x1a;
      goto L_0x10000220;
    }
    goto L_0x10000250;
  }
  goto L_0x100001c0;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62076220;
  t0 = 0x292;
  t1 = 0x0;
  t2 = 0x2c;
  t3 = t24;
  t4 = 0x19;
L_0x10000070:
  // b8 @0x10000070
  t27 = sub_16e220(__entry_x27, t0, t1, t2, t3, t4, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62076220;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208adb0;
  // b10 @0x10000090
  _cse31 = __entry_x25 + 0x70;
  t28 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t28 - 0xb0;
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
  _cse32 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x48)))) = t33;
  _cse34 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x58)))) = t34;
  _cse36 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x68)))) = t35;
  _cse38 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse39))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse38))) = 0x62076220;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b12 @0x100000b0
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t41 != 0x0) {
    // b15 @0x100000e0
    // b18 @0x10000110
    t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t44 = (*(uint64_t*)((uint64_t*)((t41 + t43))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44;
    // b21 @0x10000140
    if (t44 != 0x0) {
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ae10;
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208ae10;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t75 = sub_161474(__entry_x28, __entry_x27, 0x1, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
      if (t75 == 0x0) {
        // b30 @0x100001d0
        _cse40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %541 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%539)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b31 @0x100001e0
      t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t75)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t75;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %549 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%547)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ae20;
    // b27 @0x100001a0
    _cse41 = t43 | t41;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse41;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208ae20;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t76 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t43, 0x8, /*undef*/0x0, _cse41);
    if (t76 == 0x0) {
      // b32 @0x100001f0
      _cse42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %559 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%557)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b33 @0x10000200
    t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t76)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t76;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %567 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%565)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ae40;
  // b19 @0x10000120
  _cse43 = __entry_x25 + 0xf0;
  t45 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xc8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t46;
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
  t50 = (*(uint64_t*)((uint64_t*)((t45 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t45 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t45 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t45 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t45 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t45 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t45 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t45 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t45 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t45 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t45 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t45 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t45;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x8, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse50 = t49 + 0x10;
  t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %397 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%395)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62051fb0;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x81;
  t7 = 0x292;
  t8 = 0x19;
  t9 = t73 | t74;
  t10 = t74;
L_0x10000220:
  // b35 @0x10000220
  _cse51 = __entry_x25 + 0xf0;
  t82 = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t73 | t74;
  _cse52 = __entry_x25 + 0xd8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t83;
  _cse54 = __entry_x25 + 0xe8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t84;
  _cse56 = __entry_x25 + 0xf8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse56)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t93;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
  t94 = sub_16e25c(__entry_x27, t5, 0x0, t6, t7, t8, t9, t10);
  _cse57 = t85 + 0x10;
  t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %659 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%657)), const:i64(0x3)), const:i64(0x63000000))");
}
