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
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse47, _cse46, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53;
  uint8_t t108;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0x150;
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
  t23 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffeb0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b8d0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x315e0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t24;
  // b2 @0x10000010
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x0) {
    // b4 @0x10000030
    // b6 @0x10000050
    t26 = (*(uint64_t*)((uint64_t*)((t24 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t26;
    // b8 @0x10000070
    if (t26 == 0x0) {
      // b11 @0x100000a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c960;
      t0 = 0x4;
      t1 = 0x0;
      t2 = t3 = 0x0; /* t2, t3: never set up on this edge */
L_0x100000e0:
      // b15 @0x100000e0
      t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x315d8, t0, t1, 0x18, t2, t3);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t30;
      // b20 @0x10000130
      t32 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t33 = (*(uint64_t*)((uint64_t*)((t30 + t32))));
      // b24 @0x10000170
      goto L_0x100001b0;
    }
    // b10 @0x10000090
    // b14 @0x100000d0
    t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if ((uint32_t)(t29) != 0x0) {
      // b19 @0x10000120
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ca00;
      // b23 @0x10000160
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t35 = sub_16e2dc(__entry_x26, __entry_x27, 0x315e0, t29, 0x1a, 0xc, /*undef*/0x0, 0x187);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ca20;
      // b27 @0x100001a0
      _cse9 = __entry_x25 + 0xf0;
      t36 = (*(uint64_t*)((uint64_t*)(_cse9)));
      _cse10 = __entry_x25 + 0xc8;
      t37 = (*(uint64_t*)((uint64_t*)(_cse10)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t35;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
      _cse11 = __entry_x25 + 0xd8;
      t38 = (*(uint64_t*)((uint64_t*)(_cse11)));
      _cse12 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t38;
      _cse13 = __entry_x25 + 0xe8;
      t39 = (*(uint64_t*)((uint64_t*)(_cse13)));
      _cse14 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t39;
      _cse15 = __entry_x25 + 0xf8;
      t40 = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t40;
      t41 = (*(uint64_t*)((uint64_t*)((t36 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t36)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t41;
      t42 = (*(uint64_t*)((uint64_t*)((t36 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t42;
      t43 = (*(uint64_t*)((uint64_t*)((t36 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t43;
      t44 = (*(uint64_t*)((uint64_t*)((t36 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t44;
      t45 = (*(uint64_t*)((uint64_t*)((t36 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t45;
      t46 = (*(uint64_t*)((uint64_t*)((t36 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t36 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t46;
      t47 = (*(uint64_t*)((uint64_t*)((t36 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t36 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t47;
      t48 = (*(uint64_t*)((uint64_t*)((t36 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t36 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t48;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t36;
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t49 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
      _cse16 = t40 + 0x10;
      t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %288 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%286)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c960;
    t0 = t29;
    t1 = 0x1a;
    t2 = 0x17a1f4;
    t3 = 0x187;
    goto L_0x100000e0;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b910;
  // b5 @0x10000040
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e2dc(__entry_x26, __entry_x27, 0x315e8, /*undef*/0x0, 0x0, 0x173);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t25;
  // b7 @0x10000060
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t28 = (*(uint64_t*)((uint64_t*)((t25 + t27))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t28;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  if (t28 == 0x0) {
    goto L_0x100000b0;
  }
  // b13 @0x100000c0
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t27;
  // b22 @0x10000150
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint16_t*)((uint16_t*)((t34 - 0x78)))) = (uint16_t)(t27);
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((t34 - 0x80)))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c140;
  // b30 @0x100001d0
  t52 = sub_16e2dc(__entry_x26, __entry_x27, 0x30ac4, 0x21b, t27, 0x0, t34, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c160;
  // b34 @0x10000210
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f849, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t53;
  // b37 @0x10000240
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t54 - 0x80;
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0xa;
  t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t56 | (t54 - 0x80);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t56 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c1c0;
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c1c0;
  t71 = sub_161474(__entry_x28, __entry_x27, 0x7, 0x11, 0xb, 0x0, t56, t54 - 0x80);
  if (t71 == 0x0) {
    // b47 @0x100002e0
    _cse17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %605 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%603)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b48 @0x100002f0
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t71)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t71;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %613 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%611)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000b0:
  // b12 @0x100000b0
  // b16 @0x100000f0
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t31 - 0x80)))) = (uint32_t)(t27);
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xb;
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31 - 0x80;
  // b36 @0x10000230
  _cse18 = t27 | 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b9e0;
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t27;
  t55 = sub_16e220(__entry_x27, 0x0, t27, t27, t27, t27 | 0x1, 0x0, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b9e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087ea0;
  // b43 @0x100002a0
  _cse19 = __entry_x25 + 0x70;
  t58 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t58 - 0xe0;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x18)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x28)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t58 + 0x38)))) = t62;
  _cse20 = __entry_x25 + 0xc8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x48)))) = t63;
  _cse22 = __entry_x25 + 0xd8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x58)))) = t64;
  _cse24 = __entry_x25 + 0xe8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x68)))) = t65;
  _cse26 = __entry_x25 + 0xf8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t58 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t58 + 0x78)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t69;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t58;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x6201b9e0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t70 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b46 @0x100002d0
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t86 - 0x4)))) = (uint32_t)(t87);
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t86 - 0x4;
  // b50 @0x10000310
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87 | t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t87 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t87 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b51 @0x10000320
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t87 | t91;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087f00;
  // b52 @0x10000330
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  _cse28 = t87 | t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse28;
  t93 = sub_16e220(__entry_x27, 0x0, _cse28, t87, _cse28, t87 | t90, t91, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087f00;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087960;
  // b53 @0x10000340
  _cse29 = __entry_x25 + 0x70;
  t94 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t94 - 0xf0;
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t94))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t94 + 0x8)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t94 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t94 + 0x18)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t94 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t94 + 0x28)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t94 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t94 + 0x38)))) = t98;
  _cse30 = __entry_x25 + 0xc8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t94 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t94 + 0x48)))) = t99;
  _cse32 = __entry_x25 + 0xd8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t94 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t94 + 0x58)))) = t100;
  _cse34 = __entry_x25 + 0xe8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t94 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t94 + 0x68)))) = t101;
  _cse36 = __entry_x25 + 0xf8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t94 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t94 + 0x78)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t105;
  (*(uint64_t*)((uint64_t*)(_cse37))) = t94;
  (*(uint64_t*)((uint64_t*)(_cse36))) = 0x62087f00;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t106 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087970;
  // b54 @0x10000350
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t107 = sub_16e2dc(__entry_x26, __entry_x27, 0x31bd8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t107;
  // b55 @0x10000360
  t108 = (*(uint8_t*)((uint8_t*)((t107 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t108;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879a0;
  // b56 @0x10000370
  t109 = sub_16e2dc(__entry_x26, __entry_x27, 0x31be0, (uint64_t)(t108), t107, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t109;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879c0;
  // b57 @0x10000380
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t110 = sub_16e2dc(__entry_x26, __entry_x27, 0x31be8, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t110;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620879e0;
  // b58 @0x10000390
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t111 = sub_16e2dc(__entry_x26, __entry_x27, 0x31bf0, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t111;
  // b59 @0x100003a0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) != 0x0) {
    goto L_0x100003c0;
  }
  // b60 @0x100003b0
  // b62 @0x100003d0
  t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t113 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t112 - 0x8)))) = t113;
  (*(uint64_t*)((uint64_t*)((t112 - 0x10)))) = t113;
  (*(uint64_t*)((uint64_t*)((t112 - 0x18)))) = t113;
  // b64 @0x100003f0
  (*(uint64_t*)((uint64_t*)((t112 - 0x28)))) = t113;
  (*(uint64_t*)((uint64_t*)((t112 - 0x30)))) = t113;
  (*(uint64_t*)((uint64_t*)((t112 - 0x38)))) = t113;
  // b66 @0x10000410
  (*(uint64_t*)((uint64_t*)((t112 - 0x40)))) = t113;
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t112 - 0x18;
  // b72 @0x10000470
  (*(uint64_t*)((uint64_t*)((t112 - 0x20)))) = t112 - 0x18;
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t112 - 0x40;
  // b80 @0x100004f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087ad0;
  // b84 @0x10000530
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087ad0;
  t119 = sub_161474(__entry_x28, __entry_x27, 0x40, 0x8, 0x206, 0x0, t112, 0x1e);
  if (t119 == 0x0) {
    // b88 @0x10000570
    _cse38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t134 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1065 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1063)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b89 @0x10000580
  t135 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t119)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t119;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1073 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1071)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003c0:
  // b61 @0x100003c0
  // b63 @0x100003e0
  t114 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t115 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) + t114))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t115;
  // b65 @0x10000400
  if (t115 == 0x0) {
    // b68 @0x10000430
    t6 = 0x2;
    t7 = 0x0; /* t7: never set up on this edge */
L_0x10000460:
    // b71 @0x10000460
    goto L_0x10000490;
  }
  // b67 @0x10000420
  // b70 @0x10000450
  t116 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t114))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t116;
  // b73 @0x10000480
  if (t116 == 0x0) {
    // b76 @0x100004b0
    // b81 @0x10000500
    t118 = (*(uint64_t*)((uint64_t*)((t111 + t114))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t118;
    // b85 @0x10000540
    if (t118 == 0x0) {
      // b91 @0x100005a0
      // b93 @0x100005c0
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t137 - 0x40)))) = t114;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087cf0;
      // b95 @0x100005e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62087cf0;
      t139 = sub_161474(__entry_x28, __entry_x27, 0x27, 0x11, 0x2, 0x1b, t137, 0x1e);
      if (t139 == 0x0) {
        // b97 @0x10000600
        _cse39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t140 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1136 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1134)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b98 @0x10000610
      t141 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t139)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t139;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1144 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1142)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000590:
      // b90 @0x10000590
      t6 = 0x2;
      t7 = 0x206;
      goto L_0x10000460;
    }
    goto L_0x10000590;
  }
  // b77 @0x100004c0
  t6 = 0x5;
  t7 = 0x1f9;
  goto L_0x10000460;
L_0x100001b0:
  // b28 @0x100001b0
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((uint32_t)(t51) != 0x0) {
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  }
  // b31 @0x100001e0
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b38 @0x10000250
  if (t33 != 0x0) {
    // b42 @0x10000290
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t57;
    t4 = 0x19;
    t5 = t57;
  } else {
    t4 = t32;
    t5 = 0x0;
  }
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c9f0;
  // b45 @0x100002c0
  _cse40 = __entry_x25 + 0xf0;
  t72 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xc8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t33;
  _cse43 = __entry_x25 + 0xe8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t74;
  _cse44 = __entry_x25 + 0xf8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t72 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t72 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t72 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t72 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t72 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t72 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t72 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t72 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t72 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t72 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t83;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t72;
  t84 = sub_16e25c(__entry_x27, 0x18, 0x187594, 0x1af, t4, t5, t51, 0x0);
  _cse45 = t75 + 0x10;
  t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %588 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%586)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000490:
  // b74 @0x10000490
  t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if (t117 != 0x0) {
    // b78 @0x100004d0
    // b82 @0x10000510
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x2710;
    // b86 @0x10000550
    t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b92 @0x100005b0
    t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b94 @0x100005d0
    t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b96 @0x100005f0
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x26b0;
    // b100 @0x10000630
    // b101 @0x10000640
    (*(uint32_t*)((uint32_t*)((t117 + t114)))) = (uint32_t)((((((t136 * 0x64) + (t120 * 0x2710)) + t138) * 0x2710) + 0x26b0));
    // b102 @0x10000650
    _cse47 = ((t136 * 0x64) + (t120 * 0x2710)) + t138;
    _cse46 = _cse47 * 0x2710;
    t8 = _cse46 + 0x26b0;
    t9 = _cse46;
    t6 = 0x2710;
    t10 = 0x26b0;
    t7 = 0x0;
  } else {
    // b79 @0x100004e0
    t8 = 0x1b;
    t9 = 0x26;
    t10 = 0x1d;
  }
  // b83 @0x10000520
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62087e90;
  // b87 @0x10000560
  _cse48 = __entry_x25 + 0xf0;
  t121 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xc8;
  t122 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t122;
  _cse50 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse51 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t117;
  _cse52 = __entry_x25 + 0xf8;
  t123 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t121 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t121 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t121 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t121 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t121 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t121 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t121 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t121 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t121 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t121 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t121 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t121 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t131;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t121;
  t132 = sub_16e25c(__entry_x27, t8, 0x0, t9, t6, t10, 0x0, t7);
  _cse53 = t123 + 0x10;
  t133 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1055 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1053)), const:i64(0x3)), const:i64(0x63000000))");
}
