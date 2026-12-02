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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t23, t24;
  uint64_t t25, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse33, _cse34, _cse35;
  uint64_t _cse37, _cse39, _cse38, _cse41, _cse42, _cse44, _cse45, _cse47, _cse49, _cse48, _cse51, _cse52;
  uint64_t _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse60, _cse59, _cse62, _cse61, _cse64, _cse63;
  uint64_t _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse77, _cse76;
  uint64_t _cse75, _cse78;
  uint32_t t22, _cse36, _cse40, _cse43, _cse46, _cse50;
  uint8_t t26, _cse31, _cse32;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x2b0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffd50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62134920;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c3d0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint32_t*)((uint32_t*)((t20 + t21))));
  // b3 @0x10000020
  if ((int32_t)(t22) <= 0x0) {
    // b4 @0x10000030
    // b6 @0x10000050
    t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23 - 0x200;
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x5c;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | (t23 - 0x200);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621349b0;
    // b11 @0x100000a0
    t24 = sub_16e220(__entry_x27, 0x0, 0x1a, 0x8, t21 | (t23 - 0x200), 0xa, 0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x621349b0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f240;
    goto L_0x100000d0;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  if (0x18 <= (int32_t)(t22)) {
    goto L_0x10000080;
  }
  // b10 @0x10000090
  // b13 @0x100000c0
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | t27;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62134ac0;
  // b16 @0x100000f0
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse9 = t21 | t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62134ac0;
  t42 = sub_161474(__entry_x28, __entry_x27, 0x79, 0x0, t21, 0x18, t27, _cse9);
  if (t42 == 0x0) {
    // b20 @0x10000130
    _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %277 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%275)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b21 @0x10000140
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t42)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t42;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %285 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%283)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000080:
  // b9 @0x10000080
  // b12 @0x100000b0
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t26 = (*(uint8_t*)((uint8_t*)((t25 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26;
  // b15 @0x100000e0
  if (t26 != 0x2f) {
    goto L_0x10000120;
  }
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62134a80;
  // b24 @0x10000170
  _cse11 = t21 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse11;
  t46 = sub_16e220(__entry_x27, 0x0, _cse11, t21, _cse11, 0x187, 0x17ca50, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62134a80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621364d0;
  // b28 @0x100001b0
  _cse12 = __entry_x25 + 0x70;
  t66 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t66 - 0x1c0;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x18)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x28)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x38)))) = t70;
  _cse13 = __entry_x25 + 0xc8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x48)))) = t71;
  _cse15 = __entry_x25 + 0xd8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x58)))) = t72;
  _cse17 = __entry_x25 + 0xe8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x68)))) = t73;
  _cse19 = __entry_x25 + 0xf8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x78)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t77;
  (*(uint64_t*)((uint64_t*)(_cse20))) = t66;
  (*(uint64_t*)((uint64_t*)(_cse19))) = 0x62134a80;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t78 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffe40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b31 @0x100001e0
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t79;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621364f0;
  // b34 @0x10000210
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x54fda, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t79, 0x179d00);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62136510;
  // b37 @0x10000240
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t82 = sub_16e2dc(__entry_x26, __entry_x27, 0x549a6, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t82;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62136530;
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62136530;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t83 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t83 == 0x0) {
    // b42 @0x10000290
    _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %609 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%607)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b43 @0x100002a0
  t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t83)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t83;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %617 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%615)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
  // b19 @0x10000120
  // b25 @0x10000180
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47 - 0x200;
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47 - 0x1f1;
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1f1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 | (t47 - 0x1f1);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62134b40;
  // b35 @0x10000220
  t81 = sub_16e220(__entry_x27, 0x0, 0x1a, 0x8, t21 | (t47 - 0x1f1), 0xa, 0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62134b40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f240;
L_0x100000d0:
  // b14 @0x100000d0
  _cse22 = __entry_x25 + 0x70;
  t28 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t28 - 0x80;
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
  _cse23 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x48)))) = t33;
  _cse25 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x58)))) = t34;
  _cse27 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x68)))) = t35;
  _cse29 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse30))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b17 @0x10000100
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t43 == 0x0) {
    goto L_0x10000160;
  }
  // b22 @0x10000150
  // b26 @0x10000190
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t49 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t48 + t49)))) = (uint8_t)(t50);
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43 + t48;
  // b33 @0x10000200
  (*(uint8_t*)((uint8_t*)(((t43 + t48) - 0x1)))) = (uint8_t)(t50);
  // b36 @0x10000230
  if (0x3 <= t43) {
    // b38 @0x10000250
    // b41 @0x10000280
    _cse31 = (uint8_t)(t50);
    (*(uint8_t*)((uint8_t*)((t48 + 0x1)))) = _cse31;
    (*(uint8_t*)((uint8_t*)((t48 + 0x2)))) = _cse31;
    (*(uint8_t*)((uint8_t*)(((t43 + t48) - 0x2)))) = _cse31;
    // b44 @0x100002b0
    (*(uint8_t*)((uint8_t*)(((t43 + t48) - 0x3)))) = (uint8_t)(t50);
    // b45 @0x100002c0
    if (0x7 <= t43) {
      // b46 @0x100002d0
      // b48 @0x100002f0
      _cse32 = (uint8_t)(t50);
      (*(uint8_t*)((uint8_t*)((t48 + 0x3)))) = _cse32;
      (*(uint8_t*)((uint8_t*)(((t43 + t48) - 0x4)))) = _cse32;
      // b49 @0x10000300
      if (0x9 <= t43) {
        // b50 @0x10000310
        // b52 @0x10000330
        // b53 @0x10000340
        // b54 @0x10000350
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t48 + (-t48 & 0x3);
        // b56 @0x10000370
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t43 - (-t48 & 0x3)) & 0xfffffffffffffffc;
        // b58 @0x10000390
        // b59 @0x100003a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b60 @0x100003b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t50 & 0xff) * 0x1010101;
        // b61 @0x100003c0
        (*(uint32_t*)((uint32_t*)((t48 + (-t48 & 0x3))))) = (uint32_t)(((t50 & 0xff) * 0x1010101));
        // b62 @0x100003d0
        _cse33 = -t48 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t48 + _cse33) + ((t43 - _cse33) & 0xfffffffffffffffc);
        // b63 @0x100003e0
        _cse34 = ((-(t48)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t48 + _cse34) + ((t43 - _cse34) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t50 & 0xff) * 0x1010101));
        // b64 @0x100003f0
        if (0x9 <= ((t43 - (-t48 & 0x3)) & 0xfffffffffffffffc)) {
          // b65 @0x10000400
          // b67 @0x10000420
          _cse35 = (t48 + ((-(t48)) & 0x3));
          _cse37 = (t50 & 0xff) * 0x1010101;
          _cse36 = (uint32_t)(_cse37);
          (*(uint32_t*)((uint32_t*)((_cse35 + 0x4)))) = _cse36;
          (*(uint32_t*)((uint32_t*)((_cse35 + 0x8)))) = _cse36;
          // b68 @0x10000430
          _cse39 = ((-(t48)) & 0x3);
          _cse38 = ((t48 + _cse39) + ((t43 - _cse39) & 0xfffffffffffffffc));
          _cse41 = (t50 & 0xff) * 0x1010101;
          _cse40 = (uint32_t)(_cse41);
          (*(uint32_t*)((uint32_t*)((_cse38 - 0xc)))) = _cse40;
          (*(uint32_t*)((uint32_t*)((_cse38 - 0x8)))) = _cse40;
          // b69 @0x10000440
          if (0x19 <= ((t43 - (-t48 & 0x3)) & 0xfffffffffffffffc)) {
            // b70 @0x10000450
            // b72 @0x10000470
            _cse42 = (t48 + ((-(t48)) & 0x3));
            _cse44 = (t50 & 0xff) * 0x1010101;
            _cse43 = (uint32_t)(_cse44);
            (*(uint32_t*)((uint32_t*)((_cse42 + 0xc)))) = _cse43;
            (*(uint32_t*)((uint32_t*)((_cse42 + 0x10)))) = _cse43;
            // b73 @0x10000480
            _cse45 = (t48 + ((-(t48)) & 0x3));
            _cse47 = (t50 & 0xff) * 0x1010101;
            _cse46 = (uint32_t)(_cse47);
            (*(uint32_t*)((uint32_t*)((_cse45 + 0x14)))) = _cse46;
            (*(uint32_t*)((uint32_t*)((_cse45 + 0x18)))) = _cse46;
            // b74 @0x10000490
            _cse49 = ((-(t48)) & 0x3);
            _cse48 = ((t48 + _cse49) + ((t43 - _cse49) & 0xfffffffffffffffc));
            _cse51 = (t50 & 0xff) * 0x1010101;
            _cse50 = (uint32_t)(_cse51);
            (*(uint32_t*)((uint32_t*)((_cse48 - 0x1c)))) = _cse50;
            (*(uint32_t*)((uint32_t*)((_cse48 - 0x18)))) = _cse50;
            // b75 @0x100004a0
            _cse52 = ((-(t48)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t48 + _cse52) + ((t43 - _cse52) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t50 & 0xff) * 0x1010101));
            // b76 @0x100004b0
            // b77 @0x100004c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t48 + (-t48 & 0x3)) & 0x4) | 0x18;
            // b78 @0x100004d0
            _cse53 = -t48 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t43 - _cse53) & 0xfffffffffffffffc) - (((t48 + _cse53) & 0x4) | 0x18);
            // b79 @0x100004e0
            _cse54 = ((-(t48)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t48 + _cse54) + ((t43 - _cse54) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t50 & 0xff) * 0x1010101));
            // b80 @0x100004f0
            _cse55 = -t48 & 0x3;
            if (0x20 <= (((t43 - _cse55) & 0xfffffffffffffffc) - (((t48 + _cse55) & 0x4) | 0x18))) {
              // b81 @0x10000500
              // b83 @0x10000520
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t50 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b84 @0x10000530
              _cse56 = (uint64_t)((uint32_t)(((t50 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse56 << 0x20) | _cse56;
              // b85 @0x10000540
              _cse57 = t48 + (-t48 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse57 + ((_cse57 & 0x4) | 0x18);
              goto L_0x10000550;
            }
            // b82 @0x10000510
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
            t0 = 0x17c8e0;
            _cse58 = -t48 & 0x3;
            t1 = ((t43 - _cse58) & 0xfffffffffffffffc) - (((t48 + _cse58) & 0x4) | 0x18);
            t2 = 0x20;
            t3 = 0x1b;
            t4 = 0xfffffffffffffff0;
            t5 = 0x17c008;
            t6 = 0x187594;
            goto L_0x100001a0;
          }
          // b71 @0x10000460
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
          t0 = 0x1c;
          _cse60 = -t48 & 0x3;
          _cse59 = (t43 - _cse60) & 0xfffffffffffffffc;
          t1 = _cse59;
          t2 = 0x19;
          t3 = 0xfffffffffffffff4;
          _cse62 = t48 + _cse60;
          _cse61 = _cse62 + _cse59;
          t4 = _cse61;
          t5 = _cse61;
          t6 = 0x187594;
          goto L_0x100001a0;
        }
        // b66 @0x10000410
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
        t0 = 0x17c8e0;
        _cse64 = -t48;
        _cse63 = _cse64 & 0x3;
        t1 = (t43 - _cse63) & 0xfffffffffffffffc;
        t2 = 0x9;
        t3 = 0x1010101;
        t4 = 0xfffffffffffffffc;
        t5 = _cse63;
        t6 = 0x187594;
        goto L_0x100001a0;
      }
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t0 = 0x18;
      t1 = t43;
      t2 = 0x9;
      t3 = 0x19;
      t4 = t50;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x100001a0;
    }
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
    t0 = 0x186208;
    t1 = t43;
    t2 = 0x7;
    t3 = t50;
    t4 = t50;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x100001a0;
  }
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = t43;
  t2 = 0x3;
  t3 = 0x19;
  t4 = 0x1a;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x100001a0;
L_0x10000160:
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x100001a0:
  // b27 @0x100001a0
  _cse65 = __entry_x25 + 0xf0;
  t51 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xc8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t52;
  _cse68 = __entry_x25 + 0xd8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t53;
  _cse70 = __entry_x25 + 0xe8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t54;
  _cse72 = __entry_x25 + 0xf8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t51 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t51 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t51 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t51 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t51 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t51 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t51 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t51 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t51 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t51 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t51 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t51 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t51;
  t64 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse73 = t55 + 0x10;
  t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse73)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse73;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %407 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%405)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000550:
    // b86 @0x10000550
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse74 = (uint64_t)((uint32_t)(((t50 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t86 + t49)))) = (_cse74 << 0x20) | _cse74;
    // b87 @0x10000560
    _cse77 = (uint64_t)((uint32_t)(((t50 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse76 = _cse77 << 0x20;
    _cse75 = _cse76 | _cse77;
    (*(uint64_t*)((uint64_t*)((t86 + 0x8)))) = _cse75;
    (*(uint64_t*)((uint64_t*)((t86 + 0x10)))) = _cse75;
    (*(uint64_t*)((uint64_t*)((t86 + 0x18)))) = _cse75;
    // b88 @0x10000570
    _cse78 = __entry_x25 + 0xd0;
    t87 = (*(uint64_t*)((uint64_t*)(_cse78)));
    (*(uint64_t*)((uint64_t*)(_cse78))) = t87 - 0x20;
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t86 + 0x20;
    // b90 @0x10000590
    if ((t87 - 0x20) <= 0x1f) {
      // b91 @0x100005a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f640;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t86;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x100001a0;
    } else {
      // b92 @0x100005b0
      continue;
    }
  }
}
