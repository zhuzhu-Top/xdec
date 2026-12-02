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
  uint64_t t108, t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119;
  uint64_t t120, t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131;
  uint64_t t132, t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143;
  uint64_t t144, t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t155;
  uint64_t t156, t157, t158, t159, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse19, _cse18;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse41, _cse40, _cse42, _cse44;
  uint64_t _cse43, _cse45, _cse47, _cse46, _cse48, _cse50, _cse49, _cse52, _cse51, _cse54, _cse53, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse64, _cse63, _cse65, _cse66, _cse67;
  uint64_t _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x100;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff00);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t20) == 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202f4c0;
  // b7 @0x10000060
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e220(__entry_x27, 0x8, 0x12, t20, 0x19, 0x18, /*undef*/0x0, 0x182308);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202f4c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca760;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t25 - 0xb0;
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
  _cse10 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse12 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse14 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse16 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6202f4c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b11 @0x100000a0
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51 + 0x1;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int32_t)((uint32_t)((t51 + 0x1))));
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xfffffffffffffffe;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ca7a0;
  // b17 @0x10000100
  t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse19 = (int64_t)((int32_t)((uint32_t)((t51 + 0x1))));
  _cse18 = t69 | _cse19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ca7a0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t70 = sub_161474(__entry_x28, __entry_x27, 0x6d, 0x0, t69, 0xfffffffffffffffe, /*undef*/0x0, _cse18);
  if (t70 == 0x0) {
    // b19 @0x10000120
    _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %441 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%439)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b20 @0x10000130
  t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t70)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t70;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %449 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%447)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x21663;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202f410;
  // b8 @0x10000070
  t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse21 = t22 | t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
  t24 = sub_16e220(__entry_x27, 0x0, _cse21, t22, _cse21, 0x0, 0x180ec0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202f410;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec020;
  // b10 @0x10000090
  _cse22 = __entry_x25 + 0x70;
  t38 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t38 - 0xb0;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x18)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x28)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t38 + 0x38)))) = t42;
  _cse23 = __entry_x25 + 0xc8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x48)))) = t43;
  _cse25 = __entry_x25 + 0xd8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x58)))) = t44;
  _cse27 = __entry_x25 + 0xe8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x68)))) = t45;
  _cse29 = __entry_x25 + 0xf8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t38 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t38 + 0x78)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t49;
  (*(uint64_t*)((uint64_t*)(_cse30))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse29))) = 0x6202f410;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b12 @0x100000b0
  t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t52 | t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t52 | t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t52 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ec050;
  // b14 @0x100000d0
  t55 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t52 | t54, t52 | t53, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ec050;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0630;
  // b16 @0x100000f0
  _cse31 = __entry_x25 + 0x70;
  t56 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t56 - 0xb0;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x18)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x28)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t56 + 0x38)))) = t60;
  _cse32 = __entry_x25 + 0xc8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x48)))) = t61;
  _cse34 = __entry_x25 + 0xd8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x58)))) = t62;
  _cse36 = __entry_x25 + 0xe8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x68)))) = t63;
  _cse38 = __entry_x25 + 0xf8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x78)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t67;
  (*(uint64_t*)((uint64_t*)(_cse39))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse38))) = 0x620ec050;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t68 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb09ff;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  // b22 @0x10000150
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((int32_t)((uint32_t)(t73)) <= 0xb09ff) {
    // b23 @0x10000160
    // b25 @0x10000180
    if ((uint32_t)(t73) == 0x6ba) {
      // b28 @0x100001b0
      // b31 @0x100001e0
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((uint32_t)(t74) == 0x1) {
        // b35 @0x10000220
        // b41 @0x10000280
        t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t76)) & 0xffffffff) << 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0ac0;
        // b48 @0x100002f0
        _cse41 = (uint32_t)(t76);
        _cse40 = _cse41 & 0xffffffff;
        t79 = sub_16e2dc(__entry_x26, __entry_x27, 0x497ec, _cse40, 0x21b, 0x3, t76, _cse40);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t79;
        // b55 @0x10000360
        t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t98 = (*(uint64_t*)((uint64_t*)((t79 + t97))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t98;
        // b62 @0x100003d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t79 + t97;
        // b70 @0x10000450
        if (t98 != 0x0) {
          goto L_0x100004e0;
        }
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0b20;
        // b87 @0x10000560
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t110 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t110;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0b40;
        // b97 @0x10000600
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0b40;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t118 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
        if (t118 == 0x0) {
          // b104 @0x10000670
          _cse42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t138 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1036 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1034)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b105 @0x10000680
        t139 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t118)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t118;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1044 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1042)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004e0:
        // b79 @0x100004e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
        t5 = t98;
        goto L_0x10000570;
      } else {
        // b36 @0x10000230
        t0 = 0x1;
        t1 = t74;
        t2 = 0x19;
        t3 = 0x62;
        t4 = 0x17d8f4;
        goto L_0x10000290;
      }
    }
    // b27 @0x100001a0
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1fdc6;
    // b34 @0x10000210
    if ((uint32_t)(t73) != 0x1fdc6) {
      // b39 @0x10000260
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x21663;
      // b53 @0x10000340
      if ((uint32_t)(t73) == 0x21663) {
        // b60 @0x100003b0
        // b68 @0x10000430
        t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        if ((uint32_t)(t105) == 0x0) {
          // b75 @0x100004a0
          // b84 @0x10000530
          t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t109)) & 0xffffffff) << 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0770;
          // b94 @0x100005d0
          _cse44 = (uint32_t)(t109);
          _cse43 = _cse44 & 0xffffffff;
          t114 = sub_16e2dc(__entry_x26, __entry_x27, 0x497d4, _cse43, 0x21b, 0x3, t109, _cse43);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t114;
          // b102 @0x10000650
          t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t136 = (*(uint64_t*)((uint64_t*)((t114 + t135))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t136;
          // b109 @0x100006c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114 + t135;
          // b116 @0x10000730
          if (t136 == 0x0) {
            // b120 @0x10000770
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d07d0;
            // b123 @0x100007a0
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t152 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t152;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d07f0;
            // b126 @0x100007d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d07f0;
            /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t153 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
            if (t153 == 0x0) {
              // b128 @0x100007f0
              _cse45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t155 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
              __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1190 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1188)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b129 @0x10000800
            t156 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t153)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t153;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1198 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1196)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000780:
            // b121 @0x10000780
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
            t5 = t136;
            goto L_0x10000570;
          }
          goto L_0x10000780;
        }
        // b76 @0x100004b0
        t0 = 0x0;
        t1 = t105;
        t2 = 0x19;
        t3 = 0x97;
        t4 = 0x21663;
        goto L_0x10000290;
      }
      // b59 @0x100003a0
      // b67 @0x10000420
      t0 = 0x1b;
      t1 = 0x0; /* t1: never set up on this edge */
      t2 = 0x6ba;
      t3 = 0x1fdc6;
      t4 = 0x21663;
      goto L_0x10000290;
    }
    // b40 @0x10000270
    // b47 @0x100002e0
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)((uint32_t)(t78)) & 0xffffffff) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0bd0;
    // b54 @0x10000350
    _cse47 = (uint32_t)(t78);
    _cse46 = _cse47 & 0xffffffff;
    t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x497bc, _cse46, 0x21b, 0x3, t78, _cse46);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t96;
    // b61 @0x100003c0
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t102 = (*(uint64_t*)((uint64_t*)((t96 + t101))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t102;
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t96 + t101;
    // b77 @0x100004c0
    if (t102 == 0x0) {
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0c30;
      // b95 @0x100005e0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t115 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t115;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0c50;
      // b103 @0x10000660
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0c50;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t137 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t137 == 0x0) {
        // b110 @0x100006d0
        _cse48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t143 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1081 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1079)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b111 @0x100006e0
      t144 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t137)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t137;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1089 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1087)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000550:
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0dd0;
      // b96 @0x100005f0
      t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      _cse50 = t96 + t101;
      _cse49 = t116 | _cse50;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse49;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t117 = sub_16e220(__entry_x27, 0x0, _cse49, t116, _cse49, t102, /*undef*/0x0, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0dd0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff10;
      t6 = 0x186768;
      goto L_0x10000610;
    }
    goto L_0x10000550;
  }
  // b24 @0x10000170
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb0a00;
  // b29 @0x100001c0
  if ((uint32_t)(t73) == 0xb0a00) {
    // b33 @0x10000200
    // b38 @0x10000250
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t75) == 0x0) {
      goto L_0x100002b0;
    }
    // b45 @0x100002c0
    t0 = 0x0;
    t1 = t75;
    t2 = 0x19;
    t3 = 0x2a;
    t4 = 0xb0a00;
    goto L_0x10000290;
  }
  // b32 @0x100001f0
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb0a2a;
  // b43 @0x100002a0
  if ((uint32_t)(t73) == 0xb0a2a) {
    // b51 @0x10000320
    // b57 @0x10000380
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t99) != 0x0) {
      // b65 @0x10000400
      t0 = 0x0;
      t1 = t99;
      t2 = 0x19;
      t3 = 0xe;
      t4 = 0xb0a2a;
      goto L_0x10000290;
    }
    // b64 @0x100003f0
    // b73 @0x10000480
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t106)) & 0xffffffff) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d1000;
    // b82 @0x10000510
    _cse52 = (uint32_t)(t106);
    _cse51 = _cse52 & 0xffffffff;
    t108 = sub_16e2dc(__entry_x26, __entry_x27, 0x49834, _cse51, 0x21b, 0x3, t106, _cse51);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t108;
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t108 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d1030;
    // b100 @0x10000630
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t133 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d1030;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff10;
    t6 = 0x0; /* t6: never set up on this edge */
    goto L_0x10000610;
  }
  // b50 @0x10000310
  // b56 @0x10000370
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb5491;
  // b63 @0x100003e0
  if ((uint32_t)(t73) == 0xb5491) {
    // b72 @0x10000470
    // b81 @0x10000500
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t107) != 0x0) {
      // b90 @0x10000590
      t0 = 0x0;
      t1 = t107;
      t2 = 0x19;
      t3 = 0x76;
      t4 = 0xb5491;
      goto L_0x10000290;
    }
    // b89 @0x10000580
    // b99 @0x10000620
    t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t132)) & 0xffffffff) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0980;
    // b107 @0x100006a0
    _cse54 = (uint32_t)(t132);
    _cse53 = _cse54 & 0xffffffff;
    t141 = sub_16e2dc(__entry_x26, __entry_x27, 0x4981c, _cse53, 0x21b, 0x3, t132, _cse53);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t141;
    // b113 @0x10000700
    t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t147 = (*(uint64_t*)((uint64_t*)((t141 + t146))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t147;
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t141 + t146;
    // b122 @0x10000790
    if (t147 == 0x0) {
      // b124 @0x100007b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d09e0;
      // b127 @0x100007e0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t154 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t154;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0a00;
      // b130 @0x10000810
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0a00;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t157 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t157 == 0x0) {
        // b131 @0x10000820
        _cse55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t158 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1214 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1212)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b132 @0x10000830
      t159 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t157)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t157;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1222 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1220)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100007c0:
      // b125 @0x100007c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
      t5 = t147;
      goto L_0x10000570;
    }
    goto L_0x100007c0;
  }
  // b71 @0x10000460
  // b80 @0x100004f0
  t0 = 0x8;
  t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
  t3 = 0x1a;
  t4 = 0xb5491;
L_0x10000290:
  // b42 @0x10000290
  t77 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d10b0;
  // b49 @0x10000300
  _cse56 = __entry_x25 + 0xf0;
  t80 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xc8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t77;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t81;
  _cse58 = __entry_x25 + 0xd8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t82;
  _cse59 = __entry_x25 + 0xe8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t83;
  _cse61 = __entry_x25 + 0xf8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t80 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t80 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t80 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t80 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t80 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t80 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t80 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t80 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t80 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t80 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t80;
  t93 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0x0, t4);
  _cse62 = t84 + 0x10;
  t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse62)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse62;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %645 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%643)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002b0:
  // b44 @0x100002b0
  // b52 @0x10000330
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t95)) & 0xffffffff) << 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0e40;
  // b58 @0x10000390
  _cse64 = (uint32_t)(t95);
  _cse63 = _cse64 & 0xffffffff;
  t100 = sub_16e2dc(__entry_x26, __entry_x27, 0x49804, _cse63, 0x21b, 0x3, t95, _cse63);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t100;
  // b66 @0x10000410
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t104 = (*(uint64_t*)((uint64_t*)((t100 + t103))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t104;
  // b74 @0x10000490
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t100 + t103;
  // b83 @0x10000520
  if (t104 == 0x0) {
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0ea0;
    // b101 @0x10000640
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t134 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t134;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0ec0;
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0ec0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t142 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t142 == 0x0) {
      // b114 @0x10000710
      _cse65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t148 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1115 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1113)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b115 @0x10000720
    t149 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t142)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t142;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1123 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1121)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b93 @0x100005c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
  t5 = t104;
L_0x10000570:
  // b88 @0x10000570
  t111 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse66 = t111 | t112;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse66;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t113 = sub_16e220(__entry_x27, 0x0, _cse66, t111, _cse66, t5, /*undef*/0x0, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0f90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff10;
  t6 = 0x186768;
L_0x10000610:
  // b98 @0x10000610
  _cse67 = __entry_x25 + 0x70;
  t119 = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t119 - 0xb0;
  t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t119))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x8)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x18)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x28)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t119 + 0x38)))) = t123;
  _cse68 = __entry_x25 + 0xc8;
  t124 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t119 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse69)));
  (*(uint64_t*)((uint64_t*)((t119 + 0x48)))) = t124;
  _cse70 = __entry_x25 + 0xd8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t119 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((t119 + 0x58)))) = t125;
  _cse72 = __entry_x25 + 0xe8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t119 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((t119 + 0x68)))) = t126;
  _cse74 = __entry_x25 + 0xf8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t119 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((t119 + 0x78)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t130;
  (*(uint64_t*)((uint64_t*)(_cse75))) = t119;
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t131 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, t6);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff20;
  // b106 @0x10000690
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t140 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t140;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff40;
  // b112 @0x100006f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cff40;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t145 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t145 == 0x0) {
    // b117 @0x10000740
    _cse76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t150 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse76)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse76;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1137 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1135)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b118 @0x10000750
  t151 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t145)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t145;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1145 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1143)), const:i64(0x3)), const:i64(0x63000000))");
}
