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
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t71, t72;
  uint64_t t73, t75, t76, t77, t78, t79, t80, t81, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t136;
  uint64_t t138, t139, t140, t141, t142, t143, t144, t145, t146, t147, t148, t149;
  uint64_t t150, t151, t152, t153, t154, t156, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint64_t _cse54, _cse55, _cse56, _cse58, _cse57, _cse59, _cse60, _cse61, _cse62;
  uint8_t t70, t82, t135, t137, t155, t157;
  uint32_t t74, t117;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0xb0;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x8)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x18)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x28)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x38)))) = t17;
  _cse1 = __entry_x25 + 0xc8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x48)))) = t18;
  _cse3 = __entry_x25 + 0xd8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x58)))) = t19;
  _cse5 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x68)))) = t20;
  _cse7 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t26 | t27;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((t26 | t27) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t28 = (*(uint64_t*)((uint64_t*)(((t26 | t27) + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t28;
  if (t28 == 0x0) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint32_t*)((uint32_t*)(((t26 | t27) + t26))));
  // b10 @0x10000090
  _cse10 = t26 | t27;
  t43 = (*(uint64_t*)((uint64_t*)((_cse10 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((_cse10 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t44;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036830;
  // b11 @0x100000a0
  t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x176fc, t44, t43, 0x21b, t26 | t27, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036850;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036850;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t46 != 0x0) {
    // b14 @0x100000d0
    t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t46)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t46;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %250 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%248)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000070:
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036ba0;
    t0 = 0x1c;
    t1 = 0x18;
    t2 = t26 | t27;
    t3 = t28;
    t4 = 0x1d;
    t5 = 0x1f1;
    goto L_0x10000050;
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036860;
  // b15 @0x100000e0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x17724, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62036850);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t48;
  // b16 @0x100000f0
  t49 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t50 = (*(uint64_t*)((uint64_t*)((t48 + t49))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t50;
  // b17 @0x10000100
  if (t50 == 0x0) {
    // b18 @0x10000110
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x20;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620368c0;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620368c0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t53 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0x20);
    if (t53 != 0x0) {
      // b25 @0x10000180
      t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t53)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t53;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %387 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%385)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b24 @0x10000170
    // b27 @0x100001a0
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t71 == 0x0) {
      // b29 @0x100001c0
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036bb0;
      // b40 @0x10000270
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x176fc, /*undef*/0x0, 0x0, 0x17de0c, 0x2b, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t75;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036bd0;
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036bd0;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t76 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t76 == 0x0) {
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036be0;
        // b53 @0x10000340
        _cse11 = __entry_x25 + 0xf0;
        t83 = (*(uint64_t*)((uint64_t*)(_cse11)));
        _cse12 = __entry_x25 + 0xc8;
        t84 = (*(uint64_t*)((uint64_t*)(_cse12)));
        _cse13 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t84;
        _cse14 = __entry_x25 + 0xd8;
        t85 = (*(uint64_t*)((uint64_t*)(_cse14)));
        _cse15 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t85;
        _cse16 = __entry_x25 + 0xe8;
        t86 = (*(uint64_t*)((uint64_t*)(_cse16)));
        _cse17 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t86;
        _cse18 = __entry_x25 + 0xf8;
        t87 = (*(uint64_t*)((uint64_t*)(_cse18)));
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
        (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t83 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t92;
        t93 = (*(uint64_t*)((uint64_t*)((t83 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t83 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = t93;
        t94 = (*(uint64_t*)((uint64_t*)((t83 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t83 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse16))) = t94;
        t95 = (*(uint64_t*)((uint64_t*)((t83 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t83 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse18))) = t95;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t83;
        /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t96 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x62036bd0);
        _cse19 = t87 + 0x10;
        t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %651 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%649)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b49 @0x10000300
      t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t76)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t76;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %554 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%552)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
      // b30 @0x100001d0
      // b33 @0x10000200
      t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((t71 + 0x18)))) = t73;
      (*(uint64_t*)((uint64_t*)((t71 + 0x10)))) = t73;
      (*(uint64_t*)((uint64_t*)((t71 + 0x8)))) = t73;
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((t71 + t73)))) = t73;
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) + t73)))) = t71;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036960;
      // b45 @0x100002c0
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      _cse20 = t73 | t77;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse20;
      t78 = sub_16e220(__entry_x27, 0x0, _cse20, t73, _cse20, 0x0, t71, 0x1c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036960;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005410;
      goto L_0x10000160;
    }
    goto L_0x100001d0;
  }
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036960;
  // b21 @0x10000140
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  _cse21 = t49 | t51;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse21;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e220(__entry_x27, 0x0, _cse21, t49, _cse21, t50, /*undef*/0x0, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036960;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005410;
L_0x10000160:
  // b23 @0x10000160
  _cse22 = __entry_x25 + 0x70;
  t54 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t54 - 0xb0;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x18)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x28)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x38)))) = t58;
  _cse23 = __entry_x25 + 0xc8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x48)))) = t59;
  _cse25 = __entry_x25 + 0xd8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x58)))) = t60;
  _cse27 = __entry_x25 + 0xe8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x68)))) = t61;
  _cse29 = __entry_x25 + 0xf8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x78)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t65;
  (*(uint64_t*)((uint64_t*)(_cse30))) = t54;
  (*(uint64_t*)((uint64_t*)(_cse29))) = 0x62036960;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t66 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b26 @0x10000190
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t70 = (*(uint8_t*)((uint8_t*)((t68 + t69))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t70;
  // b28 @0x100001b0
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t69 | t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1505;
  // b31 @0x100001e0
  if (t70 != 0x0) {
    // b34 @0x10000210
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t68 + 0x1;
    // b42 @0x10000290
    goto L_0x100002d0;
  }
  goto L_0x10000220;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036ba0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x3f;
  t2 = 0x292;
  t3 = 0x1d;
  t4 = t26 | t27;
  t5 = t27;
L_0x10000050:
  // b6 @0x10000050
  _cse31 = __entry_x25 + 0xf0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  _cse33 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t31;
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26 | t27;
  _cse36 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t29 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t29 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t29 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t29 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t29 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t29 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
  t41 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
  _cse37 = t32 + 0x10;
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %198 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%196)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000220:
  // b35 @0x10000220
L_0x10000260:
  // b39 @0x10000260
  t74 = (*(uint32_t*)((uint32_t*)(((t69 | t72) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t74;
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b47 @0x100002e0
  if (t74 != 0x0) {
    // b51 @0x10000320
    // b55 @0x10000360
    t99 = (*(uint64_t*)((uint64_t*)(((t69 | t72) + t69))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t99;
    // b58 @0x10000390
    // b60 @0x100003b0
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b62 @0x100003d0
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)((uint32_t)(((((uint64_t)(t74) - 0x1) & 0xffffffff) & t114)))) << 0x3;
    // b66 @0x10000410
    t115 = (*(uint64_t*)((uint64_t*)((t99 + ((int64_t)((int32_t)((uint32_t)(((((uint64_t)(t74) - 0x1) & 0xffffffff) & t114)))) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t115;
    // b67 @0x10000420
    if (t115 == 0x0) {
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620056d0;
      t6 = (int64_t)((int32_t)((uint32_t)(((((uint64_t)(t74) - 0x1) & 0xffffffff) & t114)))) << 0x3;
      t7 = 0x0;
      t8 = 0x13;
      t9 = 0x1d;
      t10 = 0x1a;
      t11 = 0xe8;
      t12 = 0x1a;
      goto L_0x10000370;
    }
    // b68 @0x10000430
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t99 + ((int64_t)((int32_t)((uint32_t)(((((uint64_t)(t74) - 0x1) & 0xffffffff) & t114)))) << 0x3);
    goto L_0x10000460;
  }
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620056d0;
  t6 = 0x249;
  t7 = 0x173;
  t8 = 0x1b;
  t9 = 0x0;
  t10 = 0x187594;
  t11 = 0xe8;
  t12 = 0x1d;
L_0x10000370:
  // b56 @0x10000370
  _cse38 = __entry_x25 + 0xf0;
  t100 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t68;
  _cse39 = __entry_x25 + 0xd8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t101;
  _cse41 = __entry_x25 + 0xe8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t102;
  _cse43 = __entry_x25 + 0xf8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t100 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t100 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t100 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t100 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t100 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t100 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t100 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t100 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t100 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t100 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t100 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t111;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t100;
  t112 = sub_16e25c(__entry_x27, t6, t7, t8, t9, t10, t11, t12);
  _cse44 = t103 + 0x10;
  t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %752 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%750)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100002d0:
    // b46 @0x100002d0
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b50 @0x10000310
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t82 = (*(uint8_t*)((uint8_t*)((t81 + t69))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t82;
    // b54 @0x10000350
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b57 @0x10000380
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((t98 * 0x21) ^ (t79 & 0xff)) & 0xffffffff;
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t81 + 0x1;
    // b61 @0x100003c0
    if (t82 == 0x0) {
      // b63 @0x100003e0
      goto L_0x10000260;
    } else {
      // b64 @0x100003f0
      continue;
    }
  }
  while (true) {
L_0x10000460:
    // b71 @0x10000460
    t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t117 = (*(uint32_t*)((uint32_t*)((t116 + t69))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t117;
    // b72 @0x10000470
    if (t117 == (uint32_t)(t114)) {
      goto L_0x10000480;
    } else {
      // b74 @0x10000490
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t116 + 0x10;
      // b78 @0x100004d0
      t119 = (*(uint64_t*)((uint64_t*)((t116 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t119;
      if (t119 != 0x0) {
        // b80 @0x100004f0
        // b83 @0x10000520
        continue;
      } else {
        // b81 @0x10000500
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620056d0;
        t6 = 0x1a;
        t7 = 0x0;
        t8 = 0x10;
        t9 = t116;
        t10 = t119;
        t11 = 0x1a;
        t12 = 0x1f1;
        goto L_0x10000370;
      }
    }
  }
L_0x10000480:
  // b73 @0x10000480
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t116 + 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62005610;
  // b77 @0x100004c0
  _cse45 = t69 | t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse45;
  t118 = sub_16e220(__entry_x27, 0x0, _cse45, t69, _cse45, t116 + 0x18, 0x8, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62005610;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054130;
  // b79 @0x100004e0
  _cse46 = __entry_x25 + 0x70;
  t120 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t120 - 0x80;
  t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t120))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t120 + 0x8)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t120 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t120 + 0x18)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t120 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t120 + 0x28)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t120 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t120 + 0x38)))) = t124;
  _cse47 = __entry_x25 + 0xc8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t120 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((t120 + 0x48)))) = t125;
  _cse49 = __entry_x25 + 0xd8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t120 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((t120 + 0x58)))) = t126;
  _cse51 = __entry_x25 + 0xe8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t120 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((t120 + 0x68)))) = t127;
  _cse53 = __entry_x25 + 0xf8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t120 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((t120 + 0x78)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t131;
  (*(uint64_t*)((uint64_t*)(_cse54))) = t120;
  (*(uint64_t*)((uint64_t*)(_cse53))) = 0x62005610;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t132 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b82 @0x10000510
  t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t134 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t135 = (*(uint8_t*)((uint8_t*)((t133 + t134))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t137 = (*(uint8_t*)((uint8_t*)((t136 + t134))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t137;
  // b84 @0x10000530
  if (t135 != 0x0) {
    // b85 @0x10000540
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t137) & 0xff;
    // b89 @0x10000580
    if ((uint32_t)(t135) != (uint32_t)(((uint64_t)(t137) & 0xff))) {
      // b92 @0x100005b0
      goto L_0x10000570;
    }
    // b91 @0x100005a0
    // b94 @0x100005d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t136 + 0x1;
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t133 + 0x1;
    goto L_0x100005f0;
  }
  // b86 @0x10000550
L_0x10000570:
  // b88 @0x10000570
  t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b90 @0x10000590
  t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054280;
  // b93 @0x100005c0
  _cse55 = __entry_x25 + 0xf0;
  t140 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xc8;
  t141 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse58 = t138 & 0xff;
  _cse57 = t139 - _cse58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse57;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t141;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t139;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t138;
  _cse59 = __entry_x25 + 0xe8;
  t142 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t142;
  _cse61 = __entry_x25 + 0xf8;
  t143 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t143;
  t144 = (*(uint64_t*)((uint64_t*)((t140 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t140)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t144;
  t145 = (*(uint64_t*)((uint64_t*)((t140 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t145;
  t146 = (*(uint64_t*)((uint64_t*)((t140 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t146;
  t147 = (*(uint64_t*)((uint64_t*)((t140 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t147;
  t148 = (*(uint64_t*)((uint64_t*)((t140 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t148;
  t149 = (*(uint64_t*)((uint64_t*)((t140 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t140 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t140 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t140 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t140 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t140 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t151;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t140;
  t152 = sub_16e25c(__entry_x27, t138, _cse58, _cse57, 0xff, 0x18, 0x18, 0x187594);
  _cse62 = t143 + 0x10;
  t153 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse62)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse62;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1122 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1120)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005f0:
    // b96 @0x100005f0
    t154 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t155 = (*(uint8_t*)((uint8_t*)((t154 + t134))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t155;
    t156 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t157 = (*(uint8_t*)((uint8_t*)((t156 + t134))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t157;
    // b97 @0x10000600
    if (t155 != 0x0) {
      // b98 @0x10000610
      // b100 @0x10000630
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t156 + 0x1;
      // b101 @0x10000640
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t157) & 0xff;
      // b102 @0x10000650
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t154 + 0x1;
      // b103 @0x10000660
      if ((uint32_t)(t155) != (uint32_t)(((uint64_t)(t157) & 0xff))) {
        // b104 @0x10000670
        goto L_0x10000570;
      } else {
        // b105 @0x10000680
        continue;
      }
    } else {
      // b99 @0x10000620
      goto L_0x10000570;
    }
  }
}
