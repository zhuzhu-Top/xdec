#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint16_t* t0, t1, t2;
  uint64_t t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14;
  uint64_t t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t37, t38, t39;
  uint64_t t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t103, t104, t105, t107, t108, t109, t110, t111, t112, t113;
  uint64_t t114, t115, t116, t117, t118, t120, t121, t122, t123, t124, t125, t126;
  uint64_t t127, t128, t129, t130, t131, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint32_t t36, t106, t119;
  uint8_t t102;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0xc0;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t3))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x8)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x18)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x28)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x38)))) = t7;
  _cse1 = __entry_x25 + 0xc8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x48)))) = t8;
  _cse3 = __entry_x25 + 0xd8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x58)))) = t9;
  _cse5 = __entry_x25 + 0xe8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x68)))) = t10;
  _cse7 = __entry_x25 + 0xf8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x78)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t3;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t17 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t16 | t17;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t18 != 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037140;
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t18;
  _cse11 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t21;
  _cse13 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22;
  _cse15 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x52, 0x292, 0x19, t16 | t17, t17);
  _cse16 = t23 + 0x10;
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036c40;
  // b5 @0x10000040
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, /*undef*/0x0, 0x292, 0x19, t16 | t17, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036c60;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036c60;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t34 == 0x0) {
    // b8 @0x10000070
    // b10 @0x10000090
    t36 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t36;
    // b11 @0x100000a0
    if (0x1 > (int32_t)(t36)) {
      // b13 @0x100000c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036df0;
      // b15 @0x100000e0
      t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, 0x18, 0x185, 0x1, 0xc0, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036e10;
      // b17 @0x10000100
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036e10;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t40 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t40 == 0x0) {
        goto L_0x10000120;
      } else {
        t0 = t40;
        goto L_0x10000130;
      }
    }
    // b12 @0x100000b0
    // b14 @0x100000d0
    t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t37;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036cb0;
    // b16 @0x100000f0
    t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x17174, 0x21b, t37, 0x0, 0x240, 0x179b24);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t39;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036cd0;
    // b18 @0x10000110
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x16a0f, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x3;
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036d10;
    // b25 @0x10000180
    t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x1716b, 0x1c, 0x206, 0x3);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t45;
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x5f;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036d40;
    // b28 @0x100001b0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x17114, /*undef*/0x0, /*undef*/0x0, 0x5f);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t61;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036d60;
    // b29 @0x100001c0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x17188, /*undef*/0x0, /*undef*/0x0, 0x21b);
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x10)))) = t62;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1;
    // b31 @0x100001e0
    // b32 @0x100001f0
    t63 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t64 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t63))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t64;
    // b33 @0x10000200
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)((uint32_t)(t65))) << 0x3;
    // b35 @0x10000220
    t66 = (*(uint64_t*)((uint64_t*)((t64 + ((int64_t)((int32_t)((uint32_t)(t65))) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t66;
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint32_t*)((uint32_t*)((t66 + t63))));
    // b37 @0x10000240
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t63 | t67;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t63 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036eb0;
    // b38 @0x10000250
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse17 = t63 | t68;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse17;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036eb0;
    t69 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x0, t63, t63 | t67, 0x0, _cse17);
    if (t69 != 0x0) {
      t1 = t69;
      goto L_0x10000270;
    }
    goto L_0x10000260;
  }
  // b9 @0x10000080
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t34;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %205 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%203)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000260:
    // b39 @0x10000260
    // b41 @0x10000280
    t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + t71))));
    // b42 @0x10000290
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    t73 = (*(uint64_t*)((uint64_t*)((t72 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t73;
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x3))));
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t71 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71 | t72;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036f20;
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036f20;
    t74 = sub_1618dc(__entry_x28, __entry_x27, t73 + t71, t73, 0x0, t71, t72);
    if (t74 == 0x0) {
      // b47 @0x100002e0
      // b49 @0x10000300
      if (0x10 <= (int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))))))) {
        // b50 @0x10000310
        // b52 @0x10000330
        t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        t77 = (*(uint64_t*)((uint64_t*)((t76 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t77;
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x2))));
        // b56 @0x10000370
        t81 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t81 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81 | t76;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036f90;
        // b61 @0x100003c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036f90;
        t84 = sub_1618dc(__entry_x28, __entry_x27, t77 + t81, t77, 0x0, t81, t76, 0x17f670);
        if (t84 == 0x0) {
          // b63 @0x100003e0
          // b66 @0x10000410
          t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          t91 = (*(uint64_t*)((uint64_t*)((t90 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t91;
          // b68 @0x10000430
          t92 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t92 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92 | t90;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t92 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036fd0;
          // b70 @0x10000450
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036fd0;
          t93 = sub_1618dc(__entry_x28, __entry_x27, t91 + t92, t91, 0x0, t92, 0x0, 0x13);
          if (t93 == 0x0) {
            goto L_0x100003a0;
          } else {
            t2 = t93;
            goto L_0x100003b0;
          }
        }
        // b64 @0x100003f0
        t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t84)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t84;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %716 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%714)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b51 @0x10000320
      // b53 @0x10000340
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      t79 = (*(uint64_t*)((uint64_t*)((t78 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t79;
      // b55 @0x10000360
      t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t80 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80 | t78;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t80 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036fd0;
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036fd0;
      t82 = sub_1618dc(__entry_x28, __entry_x27, t79 + t80, t79, 0x0, t80, 0x0, 0x13);
      if (t82 != 0x0) {
        t2 = t82;
        goto L_0x100003b0;
      }
    } else {
      goto L_0x100002f0;
    }
L_0x100003a0:
    // b59 @0x100003a0
    // b62 @0x100003d0
    t85 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    t87 = (*(uint64_t*)((uint64_t*)((t86 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t87;
    // b65 @0x10000400
    t89 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t85 + t89))));
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint32_t*)((uint32_t*)((t85 + 0x8))));
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t89 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    // b71 @0x10000460
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t89 | t86;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037040;
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037040;
    t94 = sub_1618dc(__entry_x28, __entry_x27, t87 + t89, t87, 0x0, t89, t86, 0xa);
    if (t94 == 0x0) {
      // b73 @0x10000480
      // b75 @0x100004a0
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      t97 = (*(uint64_t*)((uint64_t*)((t96 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t97;
      // b76 @0x100004b0
      t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t98 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t98 | t96;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037080;
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037080;
      t99 = sub_1618dc(__entry_x28, __entry_x27, t97 + t98, t97, 0x0, t98, 0x0, 0x13);
      if (t99 == 0x0) {
        // b78 @0x100004d0
        // b80 @0x100004f0
        t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        t102 = (*(uint8_t*)((uint8_t*)((t101 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t102;
        // b81 @0x10000500
        if (t102 == 0x0) {
          // b82 @0x10000510
          // b84 @0x10000530
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t101 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620370d0;
          // b86 @0x10000550
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620370d0;
          t104 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x16, 0x2, 0x8, 0x17f670, 0x17661c);
          if (t104 == 0x0) {
            // b88 @0x10000570
            // b91 @0x100005a0
            t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            t109 = (*(uint64_t*)((uint64_t*)((t108 + 0x20))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t109;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x10))));
            // b94 @0x100005d0
            t110 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t110 | t108;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t110 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t110 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037120;
            // b97 @0x10000600
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62037120;
            t114 = sub_1618dc(__entry_x28, __entry_x27, t109 + t110, t109, 0x0, t110, 0x0, 0x19);
            if (t114 == 0x0) {
              // b100 @0x10000630
              // b103 @0x10000660
              // b105 @0x10000680
              t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t119 = (*(uint32_t*)((uint32_t*)((t118 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t119;
              // b107 @0x100006a0
              t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              if ((int32_t)(t119) <= (int32_t)((uint32_t)(t120))) {
                // b109 @0x100006c0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036df0;
                // b112 @0x100006f0
                /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t124 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, 0x180cac, 0x186, /*undef*/0x0, 0x10, 0x2);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t124;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036e10;
                // b114 @0x10000710
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036e10;
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t127 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
                if (t127 == 0x0) {
                  goto L_0x10000120;
                } else {
                  t0 = t127;
                  goto L_0x10000130;
                }
              }
              // b110 @0x100006d0
              // b113 @0x10000700
              t125 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t126 = (*(uint64_t*)((uint64_t*)((t118 + t125))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t126;
              // b115 @0x10000720
              // b116 @0x10000730
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)((uint32_t)(t120))) << 0x3;
              // b117 @0x10000740
              t128 = (*(uint64_t*)((uint64_t*)((t126 + ((int64_t)((int32_t)((uint32_t)(t120))) << 0x3)))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t128;
              // b118 @0x10000750
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint32_t*)((uint32_t*)((t128 + t125))));
              // b119 @0x10000760
              t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t125 | t129;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t125 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t125 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036eb0;
              // b120 @0x10000770
              t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
              _cse18 = t125 | t130;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse18;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036eb0;
              t131 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x0, t125, t125 | t129, 0x0, _cse18);
              if (t131 == 0x0) {
                continue;
              } else {
                t1 = t131;
                goto L_0x10000270;
              }
            }
            // b101 @0x10000640
            t116 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t114)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t114;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1059 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1057)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b89 @0x10000580
          t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t104)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t104;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %944 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%942)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b83 @0x10000520
        // b85 @0x10000540
        _cse19 = __entry_x25 + 0xd0;
        t103 = (*(uint64_t*)((uint64_t*)(_cse19)));
        (*(uint64_t*)((uint64_t*)(_cse19))) = t103 + 0x1;
        // b87 @0x10000560
        t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t106 = (*(uint32_t*)((uint32_t*)((t105 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t106;
        // b90 @0x10000590
        if ((int32_t)(t106) <= (int32_t)((uint32_t)((t103 + 0x1)))) {
          // b92 @0x100005b0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036df0;
          // b95 @0x100005e0
          t111 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, 0x180cac, 0x186, 0x17eac8, 0x10, 0x2);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t111;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036e10;
          // b98 @0x10000610
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036e10;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t115 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
          if (t115 == 0x0) {
            goto L_0x10000120;
          } else {
            t0 = t115;
            goto L_0x10000130;
          }
        }
        // b93 @0x100005c0
        // b96 @0x100005f0
        t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t113 = (*(uint64_t*)((uint64_t*)((t105 + t112))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t113;
        // b99 @0x10000620
        // b102 @0x10000650
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)((uint32_t)((t103 + 0x1)))) << 0x3;
        // b104 @0x10000670
        t117 = (*(uint64_t*)((uint64_t*)((t113 + ((int64_t)((int32_t)((uint32_t)((t103 + 0x1)))) << 0x3)))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t117;
        // b106 @0x10000690
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint32_t*)((uint32_t*)((t117 + t112))));
        // b108 @0x100006b0
        t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t112 | t121;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t112 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t112 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036eb0;
        // b111 @0x100006e0
        t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        _cse20 = t112 | t122;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse20;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036eb0;
        t123 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x0, t112, t112 | t121, 0x0, _cse20);
        if (t123 == 0x0) {
          continue;
        } else {
          t1 = t123;
          goto L_0x10000270;
        }
      }
      // b79 @0x100004e0
      t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t99)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t99;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %895 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%893)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b74 @0x10000490
    t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t94)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t94;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %829 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%827)), const:i64(0x3)), const:i64(0x63000000))");
  }
L_0x100002f0:
  // b48 @0x100002f0
  t75 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t74;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %572 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%570)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003b0:
  // b60 @0x100003b0
  t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t2))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t2;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %676 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%674)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000270:
  // b40 @0x10000270
  t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t1))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t1;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %508 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%506)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000130:
  // b20 @0x10000130
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %261 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%259)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
  // b19 @0x10000120
  // b22 @0x10000150
  t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62037140;
  // b26 @0x10000190
  _cse21 = __entry_x25 + 0xf0;
  t46 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43 | t44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47;
  _cse23 = __entry_x25 + 0xd8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t48;
  _cse25 = __entry_x25 + 0xe8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t49;
  _cse27 = __entry_x25 + 0xf8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse27)));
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
  (*(uint64_t*)((uint64_t*)(_cse22))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t46 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t46 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t46 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t46 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t46 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t46 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t46;
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t59 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x31);
  _cse28 = t50 + 0x10;
  t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %370 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%368)), const:i64(0x3)), const:i64(0x63000000))");
}
