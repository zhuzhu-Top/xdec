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
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157, t158;
  uint64_t t159, t160, t161, t162, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse69;
  uint64_t _cse70, _cse71, _cse73, _cse75, _cse74, _cse77, _cse78, _cse80, _cse81, _cse83, _cse85, _cse84;
  uint64_t _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse96, _cse95, _cse98, _cse97;
  uint64_t _cse100, _cse99, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109, _cse110;
  uint64_t _cse113, _cse112, _cse111, _cse114;
  uint32_t t22, t87, t104, _cse72, _cse76, _cse79, _cse82, _cse86;
  uint8_t _cse67, _cse68;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xc0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205a760;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e4cc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t22 = (*(uint32_t*)((uint32_t*)((t20 + t21))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t22;
  // b3 @0x10000020
  if (t22 == 0xffffffff) {
    // b4 @0x10000030
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205a7b0;
    // b6 @0x10000050
    t23 = sub_16e220(__entry_x27, 0xffffffffffffffff, 0x182308, (uint64_t)(t22), 0x19, 0x187, 0x170cd4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205a7b0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620003c0;
    // b8 @0x10000070
    _cse9 = __entry_x25 + 0x70;
    t24 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t24 - 0xb0;
    t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t24 + 0x8)))) = t25;
    t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t24 + 0x18)))) = t26;
    t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t24 + 0x28)))) = t27;
    t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t24 + 0x38)))) = t28;
    _cse10 = __entry_x25 + 0xc8;
    t29 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t24 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t24 + 0x48)))) = t29;
    _cse12 = __entry_x25 + 0xd8;
    t30 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t24 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t24 + 0x58)))) = t30;
    _cse14 = __entry_x25 + 0xe8;
    t31 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t24 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t24 + 0x68)))) = t31;
    _cse16 = __entry_x25 + 0xf8;
    t32 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t24 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t24 + 0x78)))) = t32;
    t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t33;
    t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t35;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t24;
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6205a7b0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t36 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620003d0;
    // b10 @0x10000090
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x42b74, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37;
    // b13 @0x100000c0
    t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t39 = (*(uint64_t*)((uint64_t*)((t37 + t38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t39;
    // b16 @0x100000f0
    if (t39 != 0x0) {
      // b19 @0x10000120
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000490;
      // b22 @0x10000150
      _cse18 = __entry_x25 + 0xf0;
      t70 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
      _cse19 = __entry_x25 + 0xd8;
      t71 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t71;
      _cse21 = __entry_x25 + 0xe8;
      t72 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t72;
      _cse23 = __entry_x25 + 0xf8;
      t73 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t73;
      t74 = (*(uint64_t*)((uint64_t*)((t70 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t70)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t74;
      t75 = (*(uint64_t*)((uint64_t*)((t70 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t75;
      t76 = (*(uint64_t*)((uint64_t*)((t70 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t76;
      t77 = (*(uint64_t*)((uint64_t*)((t70 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((t70 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)((t70 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t70 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t79;
      t80 = (*(uint64_t*)((uint64_t*)((t70 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t70 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t80;
      t81 = (*(uint64_t*)((uint64_t*)((t70 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t70 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t81;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t70;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t82 = sub_16e25c(__entry_x27, t38, 0x18, /*undef*/0x0, 0x9, t39);
      _cse24 = t73 + 0x10;
      t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %487 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%485)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000420;
    // b21 @0x10000140
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t69 = sub_16e2dc(__entry_x26, __entry_x27, 0x36ea4, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t69;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000440;
    // b24 @0x10000170
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t85 = sub_16e2dc(__entry_x26, __entry_x27, 0x38e81, /*undef*/0x0, /*undef*/0x0, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t85;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000460;
    // b26 @0x10000190
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t88 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000460;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
    goto L_0x100001b0;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t21;
  // b9 @0x10000080
  if (t22 == 0x1) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205ac80;
    // b15 @0x100000e0
    _cse25 = __entry_x25 + 0xf0;
    t41 = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22;
    _cse26 = __entry_x25 + 0xd8;
    t42 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t42;
    _cse28 = __entry_x25 + 0xe8;
    t43 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
    _cse30 = __entry_x25 + 0xf8;
    t44 = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((t41 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t41)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((t41 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((t41 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((t41 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((t41 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((t41 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t41 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((t41 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t41 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((t41 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t41 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t52;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t41;
    t53 = sub_16e25c(__entry_x27, 0x249, 0x179b24, 0x41, 0x1, 0x187594);
    _cse31 = t44 + 0x10;
    t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %305 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%303)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205a890;
  // b14 @0x100000d0
  t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e4ed, 0x173, 0x1, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205a8b0;
  // b17 @0x10000100
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205a8b0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
  // b20 @0x10000130
  _cse32 = __entry_x25 + 0x70;
  t56 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t56 - 0xb0;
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
  _cse33 = __entry_x25 + 0xc8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x48)))) = t61;
  _cse35 = __entry_x25 + 0xd8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x58)))) = t62;
  _cse37 = __entry_x25 + 0xe8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x68)))) = t63;
  _cse39 = __entry_x25 + 0xf8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t56 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t56 + 0x78)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t67;
  (*(uint64_t*)((uint64_t*)(_cse40))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse39))) = 0x6205a8b0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t68 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
  // b23 @0x10000160
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t84 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t84;
  // b25 @0x10000180
  t86 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t87 = (*(uint32_t*)((uint32_t*)((t84 + t86))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t87;
  // b27 @0x100001a0
  if (t87 != 0x0) {
    // b30 @0x100001d0
    // b33 @0x10000200
    t104 = (*(uint32_t*)((uint32_t*)((t84 + t86))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
    // b36 @0x10000230
    _cse41 = __entry_x25 + 0xf0;
    t107 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xc8;
    t108 = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t104;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t108;
    _cse43 = __entry_x25 + 0xd8;
    t109 = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t84;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t109;
    _cse44 = __entry_x25 + 0xe8;
    t110 = (*(uint64_t*)((uint64_t*)(_cse44)));
    _cse45 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t110;
    _cse46 = __entry_x25 + 0xf8;
    t111 = (*(uint64_t*)((uint64_t*)(_cse46)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t111;
    t112 = (*(uint64_t*)((uint64_t*)((t107 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t107)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t112;
    t113 = (*(uint64_t*)((uint64_t*)((t107 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t113;
    t114 = (*(uint64_t*)((uint64_t*)((t107 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t114;
    t115 = (*(uint64_t*)((uint64_t*)((t107 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t115;
    t116 = (*(uint64_t*)((uint64_t*)((t107 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t116;
    t117 = (*(uint64_t*)((uint64_t*)((t107 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = t117;
    t118 = (*(uint64_t*)((uint64_t*)((t107 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t107 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = t118;
    t119 = (*(uint64_t*)((uint64_t*)((t107 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t107 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t119;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t107;
    t120 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
    _cse47 = t111 + 0x10;
    t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %719 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%717)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
  // b32 @0x100001f0
  t103 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t87), 0x18, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t103;
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
  // b38 @0x10000250
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t122 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
L_0x100001b0:
  // b28 @0x100001b0
  _cse48 = __entry_x25 + 0x70;
  t89 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t89 - 0x4b0;
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t89))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t89 + 0x8)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t89 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t89 + 0x18)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t89 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t89 + 0x28)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t89 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t89 + 0x38)))) = t93;
  _cse49 = __entry_x25 + 0xc8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t89 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((t89 + 0x48)))) = t94;
  _cse51 = __entry_x25 + 0xd8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t89 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((t89 + 0x58)))) = t95;
  _cse53 = __entry_x25 + 0xe8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t89 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((t89 + 0x68)))) = t96;
  _cse55 = __entry_x25 + 0xf8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t89 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((t89 + 0x78)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t100;
  (*(uint64_t*)((uint64_t*)(_cse56))) = t89;
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t101 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
  // b31 @0x100001e0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t102 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t102;
  // b34 @0x10000210
  t105 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t106 = (*(uint64_t*)((uint64_t*)((t102 + t105))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t106;
  // b37 @0x10000240
  if (t106 != 0x0) {
    goto L_0x10000270;
  }
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
  // b41 @0x10000280
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t123 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t123;
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t125 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
  if (t125 == 0x0) {
    // b47 @0x100002e0
    _cse57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t127 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %802 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%800)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b48 @0x100002f0
  t128 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t125)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t125;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %810 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%808)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000270:
  // b40 @0x10000270
  // b42 @0x10000290
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t124 - 0x400;
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t105 | (t124 - 0x400);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t105;
  t126 = sub_16e220(__entry_x27, 0x0, t105, t105, t105, 0xa, 0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
  // b49 @0x10000300
  _cse58 = __entry_x25 + 0x70;
  t129 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t129 - 0x80;
  t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t129))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t129 + 0x8)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t129 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t129 + 0x18)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t129 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t129 + 0x28)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t129 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t129 + 0x38)))) = t133;
  _cse59 = __entry_x25 + 0xc8;
  t134 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t129 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((t129 + 0x48)))) = t134;
  _cse61 = __entry_x25 + 0xd8;
  t135 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t129 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((t129 + 0x58)))) = t135;
  _cse63 = __entry_x25 + 0xe8;
  t136 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t129 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((t129 + 0x68)))) = t136;
  _cse65 = __entry_x25 + 0xf8;
  t137 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t129 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((t129 + 0x78)))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t139;
  t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t140;
  (*(uint64_t*)((uint64_t*)(_cse66))) = t129;
  (*(uint64_t*)((uint64_t*)(_cse65))) = 0x6205be50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t141 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b50 @0x10000310
  t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t142 == 0x0) {
    goto L_0x10000330;
  }
  // b51 @0x10000320
  // b53 @0x10000340
  t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t144 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t143 + t144)))) = (uint8_t)(t145);
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t142 + t143;
  // b56 @0x10000370
  (*(uint8_t*)((uint8_t*)(((t142 + t143) - 0x1)))) = (uint8_t)(t145);
  // b57 @0x10000380
  if (0x3 <= t142) {
    // b58 @0x10000390
    // b60 @0x100003b0
    _cse67 = (uint8_t)(t145);
    (*(uint8_t*)((uint8_t*)((t143 + 0x1)))) = _cse67;
    (*(uint8_t*)((uint8_t*)((t143 + 0x2)))) = _cse67;
    (*(uint8_t*)((uint8_t*)(((t142 + t143) - 0x2)))) = _cse67;
    // b61 @0x100003c0
    (*(uint8_t*)((uint8_t*)(((t142 + t143) - 0x3)))) = (uint8_t)(t145);
    // b62 @0x100003d0
    if (0x7 <= t142) {
      // b63 @0x100003e0
      // b65 @0x10000400
      _cse68 = (uint8_t)(t145);
      (*(uint8_t*)((uint8_t*)((t143 + 0x3)))) = _cse68;
      (*(uint8_t*)((uint8_t*)(((t142 + t143) - 0x4)))) = _cse68;
      // b66 @0x10000410
      if (0x9 <= t142) {
        // b67 @0x10000420
        // b69 @0x10000440
        // b70 @0x10000450
        // b71 @0x10000460
        // b72 @0x10000470
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t143 + (-t143 & 0x3);
        // b73 @0x10000480
        // b74 @0x10000490
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t142 - (-t143 & 0x3)) & 0xfffffffffffffffc;
        // b75 @0x100004a0
        // b76 @0x100004b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b77 @0x100004c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t145 & 0xff) * 0x1010101;
        // b78 @0x100004d0
        (*(uint32_t*)((uint32_t*)((t143 + (-t143 & 0x3))))) = (uint32_t)(((t145 & 0xff) * 0x1010101));
        // b79 @0x100004e0
        _cse69 = -t143 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t143 + _cse69) + ((t142 - _cse69) & 0xfffffffffffffffc);
        // b80 @0x100004f0
        _cse70 = ((-(t143)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t143 + _cse70) + ((t142 - _cse70) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t145 & 0xff) * 0x1010101));
        // b81 @0x10000500
        if (0x9 <= ((t142 - (-t143 & 0x3)) & 0xfffffffffffffffc)) {
          // b82 @0x10000510
          // b84 @0x10000530
          _cse71 = (t143 + ((-(t143)) & 0x3));
          _cse73 = (t145 & 0xff) * 0x1010101;
          _cse72 = (uint32_t)(_cse73);
          (*(uint32_t*)((uint32_t*)((_cse71 + 0x4)))) = _cse72;
          (*(uint32_t*)((uint32_t*)((_cse71 + 0x8)))) = _cse72;
          // b85 @0x10000540
          _cse75 = ((-(t143)) & 0x3);
          _cse74 = ((t143 + _cse75) + ((t142 - _cse75) & 0xfffffffffffffffc));
          _cse77 = (t145 & 0xff) * 0x1010101;
          _cse76 = (uint32_t)(_cse77);
          (*(uint32_t*)((uint32_t*)((_cse74 - 0xc)))) = _cse76;
          (*(uint32_t*)((uint32_t*)((_cse74 - 0x8)))) = _cse76;
          // b86 @0x10000550
          if (0x19 <= ((t142 - (-t143 & 0x3)) & 0xfffffffffffffffc)) {
            // b87 @0x10000560
            // b89 @0x10000580
            _cse78 = (t143 + ((-(t143)) & 0x3));
            _cse80 = (t145 & 0xff) * 0x1010101;
            _cse79 = (uint32_t)(_cse80);
            (*(uint32_t*)((uint32_t*)((_cse78 + 0xc)))) = _cse79;
            (*(uint32_t*)((uint32_t*)((_cse78 + 0x10)))) = _cse79;
            // b90 @0x10000590
            _cse81 = (t143 + ((-(t143)) & 0x3));
            _cse83 = (t145 & 0xff) * 0x1010101;
            _cse82 = (uint32_t)(_cse83);
            (*(uint32_t*)((uint32_t*)((_cse81 + 0x14)))) = _cse82;
            (*(uint32_t*)((uint32_t*)((_cse81 + 0x18)))) = _cse82;
            // b91 @0x100005a0
            _cse85 = ((-(t143)) & 0x3);
            _cse84 = ((t143 + _cse85) + ((t142 - _cse85) & 0xfffffffffffffffc));
            _cse87 = (t145 & 0xff) * 0x1010101;
            _cse86 = (uint32_t)(_cse87);
            (*(uint32_t*)((uint32_t*)((_cse84 - 0x1c)))) = _cse86;
            (*(uint32_t*)((uint32_t*)((_cse84 - 0x18)))) = _cse86;
            // b92 @0x100005b0
            _cse88 = ((-(t143)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t143 + _cse88) + ((t142 - _cse88) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t145 & 0xff) * 0x1010101));
            // b93 @0x100005c0
            // b94 @0x100005d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t143 + (-t143 & 0x3)) & 0x4) | 0x18;
            // b95 @0x100005e0
            _cse89 = -t143 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t142 - _cse89) & 0xfffffffffffffffc) - (((t143 + _cse89) & 0x4) | 0x18);
            // b96 @0x100005f0
            _cse90 = ((-(t143)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t143 + _cse90) + ((t142 - _cse90) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t145 & 0xff) * 0x1010101));
            // b97 @0x10000600
            _cse91 = -t143 & 0x3;
            if (0x20 <= (((t142 - _cse91) & 0xfffffffffffffffc) - (((t143 + _cse91) & 0x4) | 0x18))) {
              // b98 @0x10000610
              // b100 @0x10000630
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t145 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b101 @0x10000640
              _cse92 = (uint64_t)((uint32_t)(((t145 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse92 << 0x20) | _cse92;
              // b102 @0x10000650
              _cse93 = t143 + (-t143 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse93 + ((_cse93 & 0x4) | 0x18);
              goto L_0x10000660;
            }
            // b99 @0x10000620
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t0 = 0x17c8e0;
            _cse94 = -t143 & 0x3;
            t1 = ((t142 - _cse94) & 0xfffffffffffffffc) - (((t143 + _cse94) & 0x4) | 0x18);
            t2 = 0x20;
            t3 = 0x1b;
            t4 = 0xfffffffffffffff0;
            t5 = 0x17c008;
            t6 = 0x187594;
            goto L_0x10000350;
          }
          // b88 @0x10000570
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t0 = 0x1c;
          _cse96 = -t143 & 0x3;
          _cse95 = (t142 - _cse96) & 0xfffffffffffffffc;
          t1 = _cse95;
          t2 = 0x19;
          t3 = 0xfffffffffffffff4;
          _cse98 = t143 + _cse96;
          _cse97 = _cse98 + _cse95;
          t4 = _cse97;
          t5 = _cse97;
          t6 = 0x187594;
          goto L_0x10000350;
        }
        // b83 @0x10000520
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t0 = 0x17c8e0;
        _cse100 = -t143;
        _cse99 = _cse100 & 0x3;
        t1 = (t142 - _cse99) & 0xfffffffffffffffc;
        t2 = 0x9;
        t3 = 0x1010101;
        t4 = 0xfffffffffffffffc;
        t5 = _cse99;
        t6 = 0x187594;
        goto L_0x10000350;
      }
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = t142;
      t2 = 0x9;
      t3 = 0x19;
      t4 = t145;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000350;
    }
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t0 = 0x186208;
    t1 = t142;
    t2 = 0x7;
    t3 = t145;
    t4 = t145;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000350;
  }
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = t142;
  t2 = 0x3;
  t3 = 0x19;
  t4 = 0x1a;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x10000350;
L_0x10000330:
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000350:
  // b54 @0x10000350
  _cse101 = __entry_x25 + 0xf0;
  t146 = (*(uint64_t*)((uint64_t*)(_cse101)));
  _cse102 = __entry_x25 + 0xc8;
  t147 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t147;
  _cse104 = __entry_x25 + 0xd8;
  t148 = (*(uint64_t*)((uint64_t*)(_cse104)));
  _cse105 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t148;
  _cse106 = __entry_x25 + 0xe8;
  t149 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t149;
  _cse108 = __entry_x25 + 0xf8;
  t150 = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t146 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t146)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t146 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t146 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t146 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t146 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t146 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = (*(uint64_t*)((uint64_t*)((t146 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t146 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = (*(uint64_t*)((uint64_t*)((t146 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t146 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = (*(uint64_t*)((uint64_t*)((t146 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = t157;
  t158 = (*(uint64_t*)((uint64_t*)((t146 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse101))) = (*(uint64_t*)((uint64_t*)((t146 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = t158;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t146;
  t159 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse109 = t150 + 0x10;
  t160 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse109)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse109;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %991 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%989)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000660:
    // b103 @0x10000660
    t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse110 = (uint64_t)((uint32_t)(((t145 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t161 + t144)))) = (_cse110 << 0x20) | _cse110;
    // b104 @0x10000670
    _cse113 = (uint64_t)((uint32_t)(((t145 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse112 = _cse113 << 0x20;
    _cse111 = _cse112 | _cse113;
    (*(uint64_t*)((uint64_t*)((t161 + 0x8)))) = _cse111;
    (*(uint64_t*)((uint64_t*)((t161 + 0x10)))) = _cse111;
    (*(uint64_t*)((uint64_t*)((t161 + 0x18)))) = _cse111;
    // b105 @0x10000680
    _cse114 = __entry_x25 + 0xd0;
    t162 = (*(uint64_t*)((uint64_t*)(_cse114)));
    (*(uint64_t*)((uint64_t*)(_cse114))) = t162 - 0x20;
    // b106 @0x10000690
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t161 + 0x20;
    // b107 @0x100006a0
    if ((t162 - 0x20) <= 0x1f) {
      // b108 @0x100006b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t161;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000350;
    } else {
      // b109 @0x100006c0
      continue;
    }
  }
}
