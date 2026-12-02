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
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52;
  uint64_t _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62;
  uint32_t t82;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xb0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t21 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21 + 0x1;
  // b3 @0x10000020
  if (0x2 <= (t21 + 0x1)) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x8)))) = t22;
  // b9 @0x10000080
  t24 = (*(uint64_t*)((uint64_t*)((t20 + t22))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a1140;
  // b11 @0x100000a0
  t38 = sub_16e220(__entry_x27, t22, 0x8, 0x1f9, 0x1, t24, t20, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a1140;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a2960;
  // b13 @0x100000c0
  _cse9 = __entry_x25 + 0x70;
  t40 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t40 - 0xb0;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x18)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x28)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x38)))) = t44;
  _cse10 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x48)))) = t45;
  _cse12 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x58)))) = t46;
  _cse14 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x68)))) = t47;
  _cse16 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620a1140;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b15 @0x100000e0
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t66 == 0x0) {
    goto L_0x10000110;
  }
  // b17 @0x10000100
  // b19 @0x10000120
  t82 = (*(uint32_t*)((uint32_t*)((t66 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t82;
  // b21 @0x10000140
  if (0x0 <= (int32_t)(t82)) {
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a29c0;
    // b24 @0x10000170
    t98 = sub_16e220(__entry_x27, (uint64_t)(t82), 0x0, 0x8, 0x185, 0x0, 0x12, 0x170cd4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a29c0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc6b0;
    // b25 @0x10000180
    _cse18 = __entry_x25 + 0x70;
    t99 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t99 - 0xc0;
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t99))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t99 + 0x8)))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t99 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t99 + 0x18)))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t99 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t99 + 0x28)))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t99 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t99 + 0x38)))) = t103;
    _cse19 = __entry_x25 + 0xc8;
    t104 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t99 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t99 + 0x48)))) = t104;
    _cse21 = __entry_x25 + 0xd8;
    t105 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t99 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t99 + 0x58)))) = t105;
    _cse23 = __entry_x25 + 0xe8;
    t106 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t99 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t99 + 0x68)))) = t106;
    _cse25 = __entry_x25 + 0xf8;
    t107 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t99 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t99 + 0x78)))) = t107;
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t108;
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t109;
    t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t110;
    (*(uint64_t*)((uint64_t*)(_cse26))) = t99;
    (*(uint64_t*)((uint64_t*)(_cse25))) = 0x620a29c0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t111 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))))));
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x39;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
    t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) + 0xb0)))) = t112;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t112;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t112;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t112;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bc720;
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bc720;
    t113 = sub_161474(__entry_x28, __entry_x27, 0x43, 0xa, t112, t112, 0x0, 0xa);
    if (t113 == 0x0) {
      // b31 @0x100001e0
      _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t114 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %723 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%721)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b32 @0x100001f0
    t115 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t113)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t113;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %731 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%729)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a2a10;
    t0 = t82;
    t1 = 0x249;
    t2 = 0x8;
    t3 = 0x185;
    t4 = 0x0;
    t5 = 0x40;
    t6 = 0x8;
    goto L_0x10000130;
  }
  goto L_0x10000160;
L_0x10000110:
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a2a10;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0xa;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x18;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000130:
  // b20 @0x10000130
  _cse28 = __entry_x25 + 0xf0;
  t83 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t66;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t84;
  _cse30 = __entry_x25 + 0xd8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t85;
  _cse32 = __entry_x25 + 0xe8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t86;
  _cse34 = __entry_x25 + 0xf8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t83 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t83 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t83 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t83 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t83 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t83 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t83 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t83 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t83 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t83 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t83 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t95;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t83;
  t96 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse35 = t87 + 0x10;
  t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %557 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%555)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a1110;
  // b8 @0x10000070
  t23 = sub_16e220(__entry_x27, t20, 0x9, 0x18, 0x1, 0x10, 0x19, 0x290);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a1110;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8fc0;
  // b10 @0x10000090
  _cse36 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t25 - 0xc0;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x18)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x28)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x38)))) = t29;
  _cse37 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse39 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse41 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse43 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse44))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse43))) = 0x620a1110;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8fd0;
  // b12 @0x100000b0
  /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b8fd0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8dd0;
  // b14 @0x100000d0
  _cse45 = __entry_x25 + 0x70;
  t53 = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t53 - 0x80;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x18)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x28)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t53 + 0x38)))) = t57;
  _cse46 = __entry_x25 + 0xc8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x48)))) = t58;
  _cse48 = __entry_x25 + 0xd8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x58)))) = t59;
  _cse50 = __entry_x25 + 0xe8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x68)))) = t60;
  _cse52 = __entry_x25 + 0xf8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t53 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t53 + 0x78)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t64;
  (*(uint64_t*)((uint64_t*)(_cse53))) = t53;
  (*(uint64_t*)((uint64_t*)(_cse52))) = 0x620b8fd0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t65 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b8de0;
  // b16 @0x100000f0
  _cse54 = __entry_x25 + 0xf0;
  t67 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xc8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t68;
  _cse57 = __entry_x25 + 0xd8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t69;
  _cse59 = __entry_x25 + 0xe8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t70;
  _cse61 = __entry_x25 + 0xf8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t67 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t67 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t67 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t67 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t67 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t67 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t67 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t67 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t67 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t67 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t67 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t67 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t67 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t67;
  /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t80 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x187594);
  _cse62 = t71 + 0x10;
  t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse62)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse62;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %463 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%461)), const:i64(0x3)), const:i64(0x63000000))");
}
