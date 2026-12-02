#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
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
  uint64_t t84, t86, t87, t88, t89, t90, t91, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157;
  uint64_t t158, t159, t160, t161, t162, t163, t164, t165, t166, t167, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse51;
  uint64_t _cse52, _cse53, _cse55, _cse57, _cse56, _cse59, _cse60, _cse62, _cse63, _cse65, _cse67, _cse66;
  uint64_t _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse78, _cse77, _cse80, _cse79;
  uint64_t _cse82, _cse81, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92;
  uint64_t _cse93, _cse94, _cse95, _cse96, _cse97, _cse98, _cse99, _cse100, _cse101, _cse104, _cse103, _cse102;
  uint64_t _cse105, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113;
  uint32_t t85, t92, _cse54, _cse58, _cse61, _cse64, _cse68;
  uint8_t _cse49, _cse50;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0xb0;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t10))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x8)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x18)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x28)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x38)))) = t14;
  _cse1 = __entry_x25 + 0xc8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x48)))) = t15;
  _cse3 = __entry_x25 + 0xd8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x58)))) = t16;
  _cse5 = __entry_x25 + 0xe8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x68)))) = t17;
  _cse7 = __entry_x25 + 0xf8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x78)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t10;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a9510;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x4477c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23;
  // b2 @0x10000010
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t25 = (*(uint64_t*)((uint64_t*)((t23 + t24))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  // b3 @0x10000020
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t24 | t26;
  // b4 @0x10000030
  if (t25 != 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a9570;
  // b7 @0x10000060
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x368d7, /*undef*/0x0, /*undef*/0x0, 0x17698c, t26);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28 | t29;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a95a0;
  // b9 @0x10000080
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t28 | t29, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a95a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e500;
  // b11 @0x100000a0
  _cse9 = __entry_x25 + 0x70;
  t34 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t34 - 0xb0;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x18)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x28)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t34 + 0x38)))) = t38;
  _cse10 = __entry_x25 + 0xc8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x48)))) = t39;
  _cse12 = __entry_x25 + 0xd8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x58)))) = t40;
  _cse14 = __entry_x25 + 0xe8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x68)))) = t41;
  _cse16 = __entry_x25 + 0xf8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t34 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t34 + 0x78)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620a95a0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b13 @0x100000c0
  t47 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47 | t48;
  // b16 @0x100000f0
  _cse18 = __entry_x25 + 0xc0;
  t49 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47 | t49;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x0;
  // b19 @0x10000120
  if ((t47 | t49) == 0x0) {
    goto L_0x10000160;
  }
  // b22 @0x10000150
  // b26 @0x10000190
  if ((t47 | t48) != 0x0) {
    // b30 @0x100001d0
    // b35 @0x10000220
    t88 = (*(uint64_t*)((uint64_t*)(((t47 | t49) + t47))));
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e5a0;
    // b40 @0x10000270
    t89 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e68f, 0x1a, 0x292, 0x30, t47 | t49, 0x1f9);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t90 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e5d0;
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205e5d0;
    _cse19 = __entry_x25 + 0xd0;
    t93 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse19))) + t90, (*(uint64_t*)((uint64_t*)(_cse19))), 0x0, t90, 0x6, 0x8);
    if (t93 == 0x0) {
      // b46 @0x100002d0
      _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %698 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%696)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b47 @0x100002e0
    t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t93)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t93;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %706 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%704)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001e0:
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e790;
    t0 = 0x23;
    t1 = 0x9;
    t2 = 0x292;
    goto L_0x100001a0;
  }
  goto L_0x100001e0;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a9600;
  // b8 @0x10000070
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x44784, /*undef*/0x0, 0xb, t25, t26);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t30;
  // b10 @0x10000090
  t32 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t33 = (*(uint64_t*)((uint64_t*)((t30 + t32))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t33;
  // b12 @0x100000b0
  if (t33 == 0x0) {
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a9650;
    // b17 @0x10000100
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f95, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t50;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a9670;
    // b20 @0x10000130
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t52 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a9670;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
    // b24 @0x10000170
    _cse21 = __entry_x25 + 0x70;
    t53 = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t53 - 0xb0;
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
    _cse22 = __entry_x25 + 0xc8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t53 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t53 + 0x48)))) = t58;
    _cse24 = __entry_x25 + 0xd8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t53 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t53 + 0x58)))) = t59;
    _cse26 = __entry_x25 + 0xe8;
    t60 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t53 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t53 + 0x68)))) = t60;
    _cse28 = __entry_x25 + 0xf8;
    t61 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t53 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((t53 + 0x78)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t64;
    (*(uint64_t*)((uint64_t*)(_cse29))) = t53;
    (*(uint64_t*)((uint64_t*)(_cse28))) = 0x620a9670;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t65 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
    // b28 @0x100001b0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t82 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t82;
    // b32 @0x100001f0
    t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t85 = (*(uint32_t*)((uint32_t*)((t82 + t84))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t85;
    // b36 @0x10000230
    if (t85 == 0x0) {
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
      // b41 @0x10000280
      t91 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t85), 0x18, 0x187, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t91;
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
      // b48 @0x100002f0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t111 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
      // b49 @0x10000300
      _cse30 = __entry_x25 + 0x70;
      t112 = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t112 - 0x4b0;
      t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t112))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x8)))) = t113;
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x18)))) = t114;
      t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x28)))) = t115;
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t112 + 0x38)))) = t116;
      _cse31 = __entry_x25 + 0xc8;
      t117 = (*(uint64_t*)((uint64_t*)(_cse31)));
      _cse32 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t112 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((t112 + 0x48)))) = t117;
      _cse33 = __entry_x25 + 0xd8;
      t118 = (*(uint64_t*)((uint64_t*)(_cse33)));
      _cse34 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t112 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)((t112 + 0x58)))) = t118;
      _cse35 = __entry_x25 + 0xe8;
      t119 = (*(uint64_t*)((uint64_t*)(_cse35)));
      _cse36 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t112 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)((t112 + 0x68)))) = t119;
      _cse37 = __entry_x25 + 0xf8;
      t120 = (*(uint64_t*)((uint64_t*)(_cse37)));
      _cse38 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t112 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)((t112 + 0x78)))) = t120;
      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t121;
      t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t122;
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse35))) = t123;
      (*(uint64_t*)((uint64_t*)(_cse38))) = t112;
      (*(uint64_t*)((uint64_t*)(_cse37))) = 0x6205d270;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t124 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
      // b50 @0x10000310
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t125 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125;
      // b51 @0x10000320
      t126 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t127 = (*(uint64_t*)((uint64_t*)((t125 + t126))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t127;
      // b52 @0x10000330
      if (t127 != 0x0) {
        goto L_0x10000350;
      }
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
      // b55 @0x10000360
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t128 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t128;
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t130 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
      if (t130 == 0x0) {
        // b61 @0x100003c0
        _cse39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t132 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %885 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%883)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b62 @0x100003d0
      t133 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t130)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t130;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %893 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%891)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000350:
      // b54 @0x10000350
      // b56 @0x10000370
      t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t129 - 0x400;
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t126 | (t129 - 0x400);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t126;
      t131 = sub_16e220(__entry_x27, 0x0, t126, t126, t126, 0xa, 0x0, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
      // b63 @0x100003e0
      _cse40 = __entry_x25 + 0x70;
      t134 = (*(uint64_t*)((uint64_t*)(_cse40)));
      (*(uint64_t*)((uint64_t*)(_cse40))) = t134 - 0x80;
      t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t134))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t134 + 0x8)))) = t135;
      t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t134 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t134 + 0x18)))) = t136;
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t134 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t134 + 0x28)))) = t137;
      t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t134 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t134 + 0x38)))) = t138;
      _cse41 = __entry_x25 + 0xc8;
      t139 = (*(uint64_t*)((uint64_t*)(_cse41)));
      _cse42 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t134 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)((t134 + 0x48)))) = t139;
      _cse43 = __entry_x25 + 0xd8;
      t140 = (*(uint64_t*)((uint64_t*)(_cse43)));
      _cse44 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t134 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
      (*(uint64_t*)((uint64_t*)((t134 + 0x58)))) = t140;
      _cse45 = __entry_x25 + 0xe8;
      t141 = (*(uint64_t*)((uint64_t*)(_cse45)));
      _cse46 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t134 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
      (*(uint64_t*)((uint64_t*)((t134 + 0x68)))) = t141;
      _cse47 = __entry_x25 + 0xf8;
      t142 = (*(uint64_t*)((uint64_t*)(_cse47)));
      _cse48 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t134 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
      (*(uint64_t*)((uint64_t*)((t134 + 0x78)))) = t142;
      t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse41))) = t143;
      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse43))) = t144;
      t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse45))) = t145;
      (*(uint64_t*)((uint64_t*)(_cse48))) = t134;
      (*(uint64_t*)((uint64_t*)(_cse47))) = 0x6205be50;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t146 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b64 @0x100003f0
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t147 == 0x0) {
        goto L_0x10000410;
      }
      // b65 @0x10000400
      // b67 @0x10000420
      t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t149 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t148 + t149)))) = (uint8_t)(t150);
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t147 + t148;
      // b70 @0x10000450
      (*(uint8_t*)((uint8_t*)(((t147 + t148) - 0x1)))) = (uint8_t)(t150);
      // b71 @0x10000460
      if (0x3 <= t147) {
        // b72 @0x10000470
        // b74 @0x10000490
        _cse49 = (uint8_t)(t150);
        (*(uint8_t*)((uint8_t*)((t148 + 0x1)))) = _cse49;
        (*(uint8_t*)((uint8_t*)((t148 + 0x2)))) = _cse49;
        (*(uint8_t*)((uint8_t*)(((t147 + t148) - 0x2)))) = _cse49;
        // b75 @0x100004a0
        (*(uint8_t*)((uint8_t*)(((t147 + t148) - 0x3)))) = (uint8_t)(t150);
        // b76 @0x100004b0
        if (0x7 <= t147) {
          // b77 @0x100004c0
          // b79 @0x100004e0
          _cse50 = (uint8_t)(t150);
          (*(uint8_t*)((uint8_t*)((t148 + 0x3)))) = _cse50;
          (*(uint8_t*)((uint8_t*)(((t147 + t148) - 0x4)))) = _cse50;
          // b80 @0x100004f0
          if (0x9 <= t147) {
            // b81 @0x10000500
            // b83 @0x10000520
            // b84 @0x10000530
            // b85 @0x10000540
            // b86 @0x10000550
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t148 + (-t148 & 0x3);
            // b87 @0x10000560
            // b88 @0x10000570
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t147 - (-t148 & 0x3)) & 0xfffffffffffffffc;
            // b89 @0x10000580
            // b90 @0x10000590
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b91 @0x100005a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t150 & 0xff) * 0x1010101;
            // b92 @0x100005b0
            (*(uint32_t*)((uint32_t*)((t148 + (-t148 & 0x3))))) = (uint32_t)(((t150 & 0xff) * 0x1010101));
            // b93 @0x100005c0
            _cse51 = -t148 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t148 + _cse51) + ((t147 - _cse51) & 0xfffffffffffffffc);
            // b94 @0x100005d0
            _cse52 = ((-(t148)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t148 + _cse52) + ((t147 - _cse52) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t150 & 0xff) * 0x1010101));
            // b95 @0x100005e0
            if (0x9 <= ((t147 - (-t148 & 0x3)) & 0xfffffffffffffffc)) {
              // b96 @0x100005f0
              // b98 @0x10000610
              _cse53 = (t148 + ((-(t148)) & 0x3));
              _cse55 = (t150 & 0xff) * 0x1010101;
              _cse54 = (uint32_t)(_cse55);
              (*(uint32_t*)((uint32_t*)((_cse53 + 0x4)))) = _cse54;
              (*(uint32_t*)((uint32_t*)((_cse53 + 0x8)))) = _cse54;
              // b99 @0x10000620
              _cse57 = ((-(t148)) & 0x3);
              _cse56 = ((t148 + _cse57) + ((t147 - _cse57) & 0xfffffffffffffffc));
              _cse59 = (t150 & 0xff) * 0x1010101;
              _cse58 = (uint32_t)(_cse59);
              (*(uint32_t*)((uint32_t*)((_cse56 - 0xc)))) = _cse58;
              (*(uint32_t*)((uint32_t*)((_cse56 - 0x8)))) = _cse58;
              // b100 @0x10000630
              if (0x19 <= ((t147 - (-t148 & 0x3)) & 0xfffffffffffffffc)) {
                // b101 @0x10000640
                // b103 @0x10000660
                _cse60 = (t148 + ((-(t148)) & 0x3));
                _cse62 = (t150 & 0xff) * 0x1010101;
                _cse61 = (uint32_t)(_cse62);
                (*(uint32_t*)((uint32_t*)((_cse60 + 0xc)))) = _cse61;
                (*(uint32_t*)((uint32_t*)((_cse60 + 0x10)))) = _cse61;
                // b104 @0x10000670
                _cse63 = (t148 + ((-(t148)) & 0x3));
                _cse65 = (t150 & 0xff) * 0x1010101;
                _cse64 = (uint32_t)(_cse65);
                (*(uint32_t*)((uint32_t*)((_cse63 + 0x14)))) = _cse64;
                (*(uint32_t*)((uint32_t*)((_cse63 + 0x18)))) = _cse64;
                // b105 @0x10000680
                _cse67 = ((-(t148)) & 0x3);
                _cse66 = ((t148 + _cse67) + ((t147 - _cse67) & 0xfffffffffffffffc));
                _cse69 = (t150 & 0xff) * 0x1010101;
                _cse68 = (uint32_t)(_cse69);
                (*(uint32_t*)((uint32_t*)((_cse66 - 0x1c)))) = _cse68;
                (*(uint32_t*)((uint32_t*)((_cse66 - 0x18)))) = _cse68;
                // b106 @0x10000690
                _cse70 = ((-(t148)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t148 + _cse70) + ((t147 - _cse70) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t150 & 0xff) * 0x1010101));
                // b107 @0x100006a0
                // b108 @0x100006b0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t148 + (-t148 & 0x3)) & 0x4) | 0x18;
                // b109 @0x100006c0
                _cse71 = -t148 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t147 - _cse71) & 0xfffffffffffffffc) - (((t148 + _cse71) & 0x4) | 0x18);
                // b110 @0x100006d0
                _cse72 = ((-(t148)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t148 + _cse72) + ((t147 - _cse72) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t150 & 0xff) * 0x1010101));
                // b111 @0x100006e0
                _cse73 = -t148 & 0x3;
                if (0x20 <= (((t147 - _cse73) & 0xfffffffffffffffc) - (((t148 + _cse73) & 0x4) | 0x18))) {
                  // b112 @0x100006f0
                  // b114 @0x10000710
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t150 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b115 @0x10000720
                  _cse74 = (uint64_t)((uint32_t)(((t150 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse74 << 0x20) | _cse74;
                  // b116 @0x10000730
                  _cse75 = t148 + (-t148 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse75 + ((_cse75 & 0x4) | 0x18);
                  goto L_0x10000740;
                }
                // b113 @0x10000700
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
                t3 = 0x17c8e0;
                _cse76 = -t148 & 0x3;
                t4 = ((t147 - _cse76) & 0xfffffffffffffffc) - (((t148 + _cse76) & 0x4) | 0x18);
                t5 = 0x20;
                t6 = 0x1b;
                t7 = 0xfffffffffffffff0;
                t8 = 0x17c008;
                t9 = 0x187594;
                goto L_0x10000430;
              }
              // b102 @0x10000650
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
              t3 = 0x1c;
              _cse78 = -t148 & 0x3;
              _cse77 = (t147 - _cse78) & 0xfffffffffffffffc;
              t4 = _cse77;
              t5 = 0x19;
              t6 = 0xfffffffffffffff4;
              _cse80 = t148 + _cse78;
              _cse79 = _cse80 + _cse77;
              t7 = _cse79;
              t8 = _cse79;
              t9 = 0x187594;
              goto L_0x10000430;
            }
            // b97 @0x10000600
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t3 = 0x17c8e0;
            _cse82 = -t148;
            _cse81 = _cse82 & 0x3;
            t4 = (t147 - _cse81) & 0xfffffffffffffffc;
            t5 = 0x9;
            t6 = 0x1010101;
            t7 = 0xfffffffffffffffc;
            t8 = _cse81;
            t9 = 0x187594;
            goto L_0x10000430;
          }
          // b82 @0x10000510
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t3 = 0x18;
          t4 = t147;
          t5 = 0x9;
          t6 = 0x19;
          t7 = t150;
          t8 = 0x1b;
          t9 = 0x187594;
          goto L_0x10000430;
        }
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t3 = 0x186208;
        t4 = t147;
        t5 = 0x7;
        t6 = t150;
        t7 = t150;
        t8 = 0x1b;
        t9 = 0x187594;
        goto L_0x10000430;
      }
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t3 = 0x0; /* t3: never set up on this edge */
      t4 = t147;
      t5 = 0x3;
      t6 = 0x19;
      t7 = 0x1a;
      t8 = 0x1b;
      t9 = 0x187594;
      goto L_0x10000430;
    }
    // b39 @0x10000260
    // b42 @0x10000290
    t92 = (*(uint32_t*)((uint32_t*)((t82 + t84))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
    // b45 @0x100002c0
    _cse83 = __entry_x25 + 0xf0;
    t94 = (*(uint64_t*)((uint64_t*)(_cse83)));
    _cse84 = __entry_x25 + 0xc8;
    t95 = (*(uint64_t*)((uint64_t*)(_cse84)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t95;
    _cse85 = __entry_x25 + 0xd8;
    t96 = (*(uint64_t*)((uint64_t*)(_cse85)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t82;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t96;
    _cse86 = __entry_x25 + 0xe8;
    t97 = (*(uint64_t*)((uint64_t*)(_cse86)));
    _cse87 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse87)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t97;
    _cse88 = __entry_x25 + 0xf8;
    t98 = (*(uint64_t*)((uint64_t*)(_cse88)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t98;
    t99 = (*(uint64_t*)((uint64_t*)((t94 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t94)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((t94 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)((t94 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((t94 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t102;
    t103 = (*(uint64_t*)((uint64_t*)((t94 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse84))) = t103;
    t104 = (*(uint64_t*)((uint64_t*)((t94 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse85))) = t104;
    t105 = (*(uint64_t*)((uint64_t*)((t94 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse87))) = (*(uint64_t*)((uint64_t*)((t94 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse86))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((t94 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse83))) = (*(uint64_t*)((uint64_t*)((t94 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse88))) = t106;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t94;
    t107 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
    _cse89 = t98 + 0x10;
    t108 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse89)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse89;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %688 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%686)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b15 @0x100000e0
  // b18 @0x10000110
  t51 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t32))));
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t51 + 0x390))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a9800;
  // b25 @0x10000180
  t66 = sub_16e2dc(__entry_x26, __entry_x27, 0x41f81, 0x18, 0x1b, 0x390);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t67 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a9830;
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a9830;
  _cse90 = __entry_x25 + 0xc0;
  t83 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse90))) + t67, (*(uint64_t*)((uint64_t*)(_cse90))), 0x0, t67, 0x6, 0x8);
  if (t83 == 0x0) {
    // b33 @0x10000200
    _cse91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse91)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse91;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %522 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%520)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b34 @0x10000210
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t83)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t83;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %530 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%528)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000410:
  // b66 @0x10000410
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x0;
  t5 = 0x3f;
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0x1a;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x181aa8;
L_0x10000430:
  // b68 @0x10000430
  _cse92 = __entry_x25 + 0xf0;
  t151 = (*(uint64_t*)((uint64_t*)(_cse92)));
  _cse93 = __entry_x25 + 0xc8;
  t152 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t152;
  _cse95 = __entry_x25 + 0xd8;
  t153 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t153;
  _cse97 = __entry_x25 + 0xe8;
  t154 = (*(uint64_t*)((uint64_t*)(_cse97)));
  _cse98 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t154;
  _cse99 = __entry_x25 + 0xf8;
  t155 = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t151 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t151)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t151 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t151 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t158;
  t159 = (*(uint64_t*)((uint64_t*)((t151 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t151 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t159;
  t160 = (*(uint64_t*)((uint64_t*)((t151 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((t151 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t160;
  t161 = (*(uint64_t*)((uint64_t*)((t151 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = (*(uint64_t*)((uint64_t*)((t151 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t161;
  t162 = (*(uint64_t*)((uint64_t*)((t151 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = (*(uint64_t*)((uint64_t*)((t151 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t162;
  t163 = (*(uint64_t*)((uint64_t*)((t151 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t151 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = t163;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t151;
  t164 = sub_16e25c(__entry_x27, t3, t4, t5, t6, t7, t8, t9);
  _cse100 = t155 + 0x10;
  t165 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse100)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse100;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1074 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1072)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000740:
    // b117 @0x10000740
    t166 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse101 = (uint64_t)((uint32_t)(((t150 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t166 + t149)))) = (_cse101 << 0x20) | _cse101;
    // b118 @0x10000750
    _cse104 = (uint64_t)((uint32_t)(((t150 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse103 = _cse104 << 0x20;
    _cse102 = _cse103 | _cse104;
    (*(uint64_t*)((uint64_t*)((t166 + 0x8)))) = _cse102;
    (*(uint64_t*)((uint64_t*)((t166 + 0x10)))) = _cse102;
    (*(uint64_t*)((uint64_t*)((t166 + 0x18)))) = _cse102;
    // b119 @0x10000760
    _cse105 = __entry_x25 + 0xd0;
    t167 = (*(uint64_t*)((uint64_t*)(_cse105)));
    (*(uint64_t*)((uint64_t*)(_cse105))) = t167 - 0x20;
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t166 + 0x20;
    // b121 @0x10000780
    if ((t167 - 0x20) <= 0x1f) {
      // b122 @0x10000790
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t3 = 0x18;
      t4 = 0x1b;
      t5 = t166;
      t6 = 0x20;
      t7 = 0x1f;
      t8 = 0x1b;
      t9 = 0x296;
      goto L_0x10000430;
    } else {
      // b123 @0x100007a0
      continue;
    }
  }
L_0x10000160:
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205e790;
  t0 = 0x25;
  t1 = 0x19;
  t2 = t49;
L_0x100001a0:
  // b27 @0x100001a0
  _cse106 = __entry_x25 + 0xf0;
  t68 = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse107 = t47 | t49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse107;
  _cse108 = __entry_x25 + 0xd8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse108)));
  _cse109 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t69;
  _cse110 = __entry_x25 + 0xe8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse110)));
  _cse111 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse111)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t70;
  _cse112 = __entry_x25 + 0xf8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t68 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t68 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t68 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t68 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t68 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = (*(uint64_t*)((uint64_t*)((t68 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t68 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = (*(uint64_t*)((uint64_t*)((t68 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t68 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t68 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t68;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t80 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, 0x292, t1, _cse107, t2);
  _cse113 = t71 + 0x10;
  t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse113)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse113;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %482 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%480)), const:i64(0x3)), const:i64(0x63000000))");
}
