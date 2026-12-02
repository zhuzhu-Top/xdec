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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t44, t45, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t83, t84, t85, t86, t87;
  uint64_t t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100;
  uint64_t t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112;
  uint64_t t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123, t124;
  uint64_t t125, t126, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint64_t _cse58;
  uint32_t t43, t46, t81, t82, t88;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b3010;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e2dc(__entry_x26, __entry_x27, 0x37f04, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17698c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620b3040;
  // b2 @0x10000010
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t26 | t25, 0x0, /*undef*/0x0, 0x19, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620b3040;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b5e0;
  // b3 @0x10000020
  _cse9 = __entry_x25 + 0x70;
  t28 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t28 - 0xb0;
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
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620b3040;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b5f0;
  // b4 @0x10000030
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e584, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t41;
  // b5 @0x10000040
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t43 = (*(uint32_t*)((uint32_t*)((t41 + t42))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43;
  // b6 @0x10000050
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t42 | t44;
  if (t43 == 0xffffffff) {
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t46 = (*(uint32_t*)((uint32_t*)((t41 + t42))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t46;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t42;
  // b14 @0x100000d0
  if (t46 != 0x1) {
    goto L_0x10000100;
  }
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b6d0;
  // b20 @0x10000130
  t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x432d8, (uint64_t)(t46), 0x1a, 0x0, 0x17a1f4, t42 | t44);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t64;
  // b22 @0x10000150
  t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t81 = (*(uint32_t*)((uint32_t*)((t64 + t80))));
  goto L_0x10000160;
L_0x10000100:
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b890;
  t0 = 0x1;
  t1 = 0x187594;
  t2 = t46;
  t3 = 0x1a;
  t4 = 0x1e;
  t5 = t42;
  t6 = t42 | t44;
L_0x10000140:
  // b21 @0x10000140
  _cse18 = __entry_x25 + 0xf0;
  t65 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t66;
  _cse21 = __entry_x25 + 0xd8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t67;
  _cse23 = __entry_x25 + 0xe8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t68;
  _cse25 = __entry_x25 + 0xf8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t65 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t65 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t65 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t65 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t65 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t65 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t65 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t65 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t65 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t65 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t65 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t65 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t77;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t65;
  t78 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse26 = t69 + 0x10;
  t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %448 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%446)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  if (0x97 <= (int32_t)(t81)) {
    // b24 @0x10000170
    // b26 @0x10000190
    // b28 @0x100001b0
    (*(uint32_t*)((uint32_t*)((t64 + t80)))) = 0x96;
    t5 = t80;
    t6 = 0x0;
  } else {
    // b25 @0x10000180
    t5 = t6 = 0x0; /* t5, t6: never set up on this edge */
  }
  // b27 @0x100001a0
  t82 = (*(uint32_t*)((uint32_t*)((t64 + t80))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t82;
  // b29 @0x100001c0
  if (0x1 > (int32_t)(t82)) {
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b890;
    t0 = t82;
    t1 = 0x249;
    t2 = 0x1b;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = 0x1;
    goto L_0x10000140;
  }
  // b30 @0x100001d0
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b780;
  // b33 @0x10000200
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t83 = sub_16e2dc(__entry_x26, __entry_x27, 0x432dc, 0x1b, /*undef*/0x0, 0x0, 0x206, 0x180ec0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t83;
  t7 = 0x0; /* t7: never set up on this edge */
  goto L_0x10000210;
  while (true) {
L_0x10000210:
    // b34 @0x10000210
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t86 = (*(uint64_t*)((uint64_t*)((t84 + t85))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t86;
    // b35 @0x10000220
    if (t86 != 0x0) {
      // b36 @0x10000230
      // b38 @0x10000250
      t87 = (*(uint64_t*)((uint64_t*)((t86 + t85))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t87;
      // b40 @0x10000270
      if (t87 != 0x0) {
        goto L_0x10000290;
      } else {
        // b43 @0x100002a0
        goto L_0x10000260;
      }
    } else {
      // b37 @0x10000240
L_0x10000260:
      // b39 @0x10000260
      t88 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t85))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)(t88));
      // b41 @0x10000280
      _cse27 = __entry_x25 + 0xd8;
      t89 = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t89 + 0x1;
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t84 + 0x8;
      // b46 @0x100002d0
      if ((int64_t)((int64_t)((int32_t)(t88))) <= (int64_t)((t89 + 0x1))) {
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b890;
        t0 = 0x187594;
        t1 = 0x1b;
        t2 = 0x1d;
        t3 = 0x8;
        t4 = t84 + 0x8;
        t5 = 0x249;
        t6 = 0x29f;
        goto L_0x10000140;
      } else {
        // b49 @0x10000300
        t7 = 0x1c;
        continue;
      }
    }
  }
L_0x10000290:
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b800;
  // b45 @0x100002c0
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse28 = t85 | t90;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse28;
  t91 = sub_16e220(__entry_x27, 0x0, _cse28, t85, _cse28, 0x1d, t7, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205b800;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b000;
  // b47 @0x100002e0
  _cse29 = __entry_x25 + 0x70;
  t92 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t92 - 0xb0;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t92))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x8)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x18)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x28)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t92 + 0x38)))) = t96;
  _cse30 = __entry_x25 + 0xc8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t92 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t92 + 0x48)))) = t97;
  _cse32 = __entry_x25 + 0xd8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t92 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t92 + 0x58)))) = t98;
  _cse34 = __entry_x25 + 0xe8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t92 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t92 + 0x68)))) = t99;
  _cse36 = __entry_x25 + 0xf8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t92 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t92 + 0x78)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t103;
  (*(uint64_t*)((uint64_t*)(_cse37))) = t92;
  (*(uint64_t*)((uint64_t*)(_cse36))) = 0x6205b800;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t104 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b50 @0x10000310
  t105 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse38 = __entry_x25 + 0xc0;
  t106 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t105 | t106;
  (*(uint64_t*)((uint64_t*)(_cse38))) = 0x0;
  // b51 @0x10000320
  if ((t105 | t106) != 0x0) {
    // b52 @0x10000330
    // b54 @0x10000350
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t107 == 0x0) {
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b5d0;
      t8 = 0x0; /* t8: never set up on this edge */
      t9 = 0x58;
      t10 = 0x19;
      t11 = 0x292;
      goto L_0x10000360;
    }
    // b56 @0x10000370
    // b58 @0x10000390
    t123 = (*(uint64_t*)((uint64_t*)(((t105 | t106) + t105))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t123;
    // b59 @0x100003a0
    if (t123 != 0x0) {
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b0a0;
      // b62 @0x100003d0
      _cse39 = t105 | t107;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse39;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205b0a0;
      t124 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t105, 0x1b, t105 | t106, _cse39);
      if (t124 == 0x0) {
        // b63 @0x100003e0
        _cse40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %821 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%819)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b64 @0x100003f0
      t126 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t124)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t124;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %829 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%827)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003c0:
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b5d0;
      t8 = t105;
      t9 = 0x55;
      t10 = 0x1b;
      t11 = 0x1f9;
      goto L_0x10000360;
    }
    goto L_0x100003c0;
  }
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b5d0;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x5a;
  t10 = 0x1a;
  t11 = t106;
L_0x10000360:
  // b55 @0x10000360
  _cse41 = __entry_x25 + 0xf0;
  t108 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xc8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t109;
  _cse43 = __entry_x25 + 0xd8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = t105 | t106;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t110;
  _cse45 = __entry_x25 + 0xe8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t111;
  _cse47 = __entry_x25 + 0xf8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t108 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t108 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t108 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t108 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t108 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t108 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t108 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t108 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t108 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t108 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t108 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t120;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t108;
  t121 = sub_16e25c(__entry_x27, t8, 0x0, t9, 0x292, t10, _cse44, t11);
  _cse48 = t112 + 0x10;
  t122 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %773 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%771)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000060:
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205b650;
  // b9 @0x10000080
  t45 = sub_16e220(__entry_x27, 0xd8, 0x1732a4, 0x1a, 0x1b, 0x18, t42, t42 | t44);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205b650;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205c6c0;
  // b11 @0x100000a0
  _cse49 = __entry_x25 + 0x70;
  t47 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t47 - 0x140;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x18)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x28)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t47 + 0x38)))) = t51;
  _cse50 = __entry_x25 + 0xc8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x48)))) = t52;
  _cse52 = __entry_x25 + 0xd8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x58)))) = t53;
  _cse54 = __entry_x25 + 0xe8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x68)))) = t54;
  _cse56 = __entry_x25 + 0xf8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t47 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t47 + 0x78)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t58;
  (*(uint64_t*)((uint64_t*)(_cse57))) = t47;
  (*(uint64_t*)((uint64_t*)(_cse56))) = 0x6205b650;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t59 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffec0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205c6d0;
  // b13 @0x100000c0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e2dc(__entry_x26, __entry_x27, 0x432b0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205c6f0;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205c6f0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t61 = sub_161474(__entry_x28, __entry_x27, 0x5f, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t61 == 0x0) {
    // b18 @0x10000110
    _cse58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %349 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%347)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b19 @0x10000120
  t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t61;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %357 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%355)), const:i64(0x3)), const:i64(0x63000000))");
}
