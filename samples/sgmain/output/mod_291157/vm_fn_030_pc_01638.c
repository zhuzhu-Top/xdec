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
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157;
  uint64_t t158, t159, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint64_t _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69;
  uint64_t _cse70, _cse71, _cse72, _cse73, _cse74;
  uint8_t t107, t137, t160;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0xb0;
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
  t15 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006670;
  // b1 @0x10000000
  /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006670;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013d30;
  // b2 @0x10000010
  _cse9 = __entry_x25 + 0x70;
  t17 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t17 - 0xb0;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x8)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x18)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x28)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t17 + 0x38)))) = t21;
  _cse10 = __entry_x25 + 0xc8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x48)))) = t22;
  _cse12 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x58)))) = t23;
  _cse14 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x68)))) = t24;
  _cse16 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t17 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t17 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62006670;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013d40;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013d40;
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_161474(__entry_x28, __entry_x27, 0x6, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x18c870);
  if (t30 != 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b7 @0x10000060
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t32 == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014000;
    // b11 @0x100000a0
    _cse18 = __entry_x25 + 0xf0;
    t33 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xc8;
    t34 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t34;
    _cse20 = __entry_x25 + 0xd8;
    t35 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t35;
    _cse22 = __entry_x25 + 0xe8;
    t36 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t36;
    _cse24 = __entry_x25 + 0xf8;
    t37 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t33 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t33)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t33 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((t33 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((t33 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((t33 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((t33 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t33 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((t33 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t33 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((t33 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t33 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t45;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t33;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t46 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x2a, /*undef*/0x0, 0x8, 0x62013d40);
    _cse25 = t37 + 0x10;
    t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %277 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%275)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b8 @0x10000070
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t32;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013d90;
  // b12 @0x100000b0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x6878, /*undef*/0x0, /*undef*/0x0, 0x8, t32, 0x221);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t48;
  // b13 @0x100000c0
  t49 = (*(uint64_t*)((uint64_t*)((t48 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t49;
  // b14 @0x100000d0
  if (t49 == 0x0) {
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013de0;
    // b17 @0x10000100
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x5e3a, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t50;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e00;
    // b19 @0x10000120
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t52 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013e00;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
    // b21 @0x10000140
    _cse26 = __entry_x25 + 0x70;
    t53 = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t53 - 0xb0;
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
    _cse27 = __entry_x25 + 0xc8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t53 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((t53 + 0x48)))) = t58;
    _cse29 = __entry_x25 + 0xd8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t53 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((t53 + 0x58)))) = t59;
    _cse31 = __entry_x25 + 0xe8;
    t60 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t53 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((t53 + 0x68)))) = t60;
    _cse33 = __entry_x25 + 0xf8;
    t61 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t53 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((t53 + 0x78)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t64;
    (*(uint64_t*)((uint64_t*)(_cse34))) = t53;
    (*(uint64_t*)((uint64_t*)(_cse33))) = 0x62013e00;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t65 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
    // b24 @0x10000170
    t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse35 = t66 | t67;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse35;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t68 = sub_16e220(__entry_x27, 0x0, _cse35, t66, _cse35, /*undef*/0x0, /*undef*/0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
L_0x100001a0:
    // b27 @0x100001a0
    _cse36 = __entry_x25 + 0x70;
    t71 = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t71 - 0x80;
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t71))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t71 + 0x8)))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t71 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t71 + 0x18)))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t71 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t71 + 0x28)))) = t74;
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t71 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t71 + 0x38)))) = t75;
    _cse37 = __entry_x25 + 0xc8;
    t76 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t71 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((t71 + 0x48)))) = t76;
    _cse39 = __entry_x25 + 0xd8;
    t77 = (*(uint64_t*)((uint64_t*)(_cse39)));
    _cse40 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t71 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((t71 + 0x58)))) = t77;
    _cse41 = __entry_x25 + 0xe8;
    t78 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t71 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((t71 + 0x68)))) = t78;
    _cse43 = __entry_x25 + 0xf8;
    t79 = (*(uint64_t*)((uint64_t*)(_cse43)));
    _cse44 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t71 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((t71 + 0x78)))) = t79;
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t82;
    (*(uint64_t*)((uint64_t*)(_cse44))) = t71;
    (*(uint64_t*)((uint64_t*)(_cse43))) = 0x62016d10;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t83 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b30 @0x100001d0
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b33 @0x10000200
    t100 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t100 | t85;
    if ((t85 & 0x7) != 0x0) {
      // b37 @0x10000240
      // b40 @0x10000270
      t107 = (*(uint8_t*)((uint8_t*)((t85 + t100))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t107;
      // b43 @0x100002a0
      // b47 @0x100002e0
      if (t107 == 0x0) {
        goto L_0x10000320;
      }
      // b50 @0x10000310
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85 + 0x1;
      // b59 @0x100003a0
      goto L_0x100003e0;
    }
    // b38 @0x10000250
L_0x10000280:
    // b41 @0x10000280
    _cse45 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)(_cse45))) - 0x8;
    goto L_0x100002b0;
  }
  // b16 @0x100000f0
  // b18 @0x10000110
  t51 = (*(uint64_t*)((uint64_t*)((t48 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t51;
  // b20 @0x10000130
  if (t51 == 0x0) {
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e60;
    // b25 @0x10000180
    t69 = sub_16e2dc(__entry_x26, __entry_x27, 0x6129, 0x18, 0x7, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t69;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e80;
    // b28 @0x100001b0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t84 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013e80;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
    // b31 @0x100001e0
    _cse46 = __entry_x25 + 0x70;
    t86 = (*(uint64_t*)((uint64_t*)(_cse46)));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t86 - 0xb0;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t86))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x8)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x18)))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x28)))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t86 + 0x38)))) = t90;
    _cse47 = __entry_x25 + 0xc8;
    t91 = (*(uint64_t*)((uint64_t*)(_cse47)));
    _cse48 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x48)))) = t91;
    _cse49 = __entry_x25 + 0xd8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse49)));
    _cse50 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x58)))) = t92;
    _cse51 = __entry_x25 + 0xe8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse51)));
    _cse52 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x68)))) = t93;
    _cse53 = __entry_x25 + 0xf8;
    t94 = (*(uint64_t*)((uint64_t*)(_cse53)));
    _cse54 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t86 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
    (*(uint64_t*)((uint64_t*)((t86 + 0x78)))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse49))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = t97;
    (*(uint64_t*)((uint64_t*)(_cse54))) = t86;
    (*(uint64_t*)((uint64_t*)(_cse53))) = 0x62013e80;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t98 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
    // b34 @0x10000210
    t101 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse55 = t101 | t102;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse55;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t103 = sub_16e220(__entry_x27, 0x0, _cse55, t101, _cse55, /*undef*/0x0, /*undef*/0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
    goto L_0x100001a0;
  }
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013eb0;
  // b26 @0x10000190
  t70 = sub_16e2dc(__entry_x26, __entry_x27, 0x625f, 0x18, 0x7, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t70;
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  goto L_0x100001f0;
L_0x10000040:
  // b5 @0x10000040
  t31 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t30)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t30;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %175 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%173)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
  // b32 @0x100001f0
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  if (t99 == 0x0) {
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t70;
  }
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013f00;
  // b39 @0x10000260
  t104 = sub_16e2dc(__entry_x26, __entry_x27, 0x5fa8, 0x17698c, 0xa, t99);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t105 | t106;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013f30;
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013f30;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t108 = sub_161474(__entry_x28, __entry_x27, 0xb, t105 | t106, 0x0, /*undef*/0x0, 0x9, 0x8);
  if (t108 != 0x0) {
    goto L_0x100002d0;
  }
  // b45 @0x100002c0
  // b49 @0x10000300
  t112 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t112;
  goto L_0x10000340;
L_0x100002d0:
  // b46 @0x100002d0
  t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t108)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t108;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %717 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%715)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000340:
  // b53 @0x10000340
  if (t112 == 0x0) {
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  }
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013f70;
  // b62 @0x100003d0
  t128 = sub_16e2dc(__entry_x26, __entry_x27, 0x6087, 0x17698c, 0xa, t112, 0x62013f30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t129 | t130;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013fa0;
  // b65 @0x10000400
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013fa0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t132 = sub_161474(__entry_x28, __entry_x27, 0xb, t129 | t130, 0x0, /*undef*/0x0, 0x9, 0x8);
  if (t132 == 0x0) {
    goto L_0x10000430;
  }
  // b69 @0x10000440
  t133 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t132)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t132;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %930 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%928)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000430:
  // b68 @0x10000430
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013fb0;
  // b73 @0x10000480
  t134 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse56 = t134 | t135;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013fb0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t136 = sub_161474(__entry_x28, __entry_x27, 0x8, 0x0, t134, /*undef*/0x0, 0x62013fa0, _cse56);
  if (t136 == 0x0) {
    // b76 @0x100004b0
    // b80 @0x100004f0
    t139 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t139 | t140;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013fe0;
    // b83 @0x10000520
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse57 = t139 | t141;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse57;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013fe0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t142 = sub_161474(__entry_x28, __entry_x27, 0x7, 0x0, t139, /*undef*/0x0, t140, _cse57);
    if (t142 == 0x0) {
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014000;
      // b92 @0x100005b0
      _cse58 = __entry_x25 + 0xf0;
      t144 = (*(uint64_t*)((uint64_t*)(_cse58)));
      _cse59 = __entry_x25 + 0xc8;
      t145 = (*(uint64_t*)((uint64_t*)(_cse59)));
      _cse60 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t145;
      _cse61 = __entry_x25 + 0xd8;
      t146 = (*(uint64_t*)((uint64_t*)(_cse61)));
      _cse62 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t146;
      _cse63 = __entry_x25 + 0xe8;
      t147 = (*(uint64_t*)((uint64_t*)(_cse63)));
      _cse64 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t147;
      _cse65 = __entry_x25 + 0xf8;
      t148 = (*(uint64_t*)((uint64_t*)(_cse65)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t148;
      t149 = (*(uint64_t*)((uint64_t*)((t144 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t144)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t149;
      t150 = (*(uint64_t*)((uint64_t*)((t144 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t150;
      t151 = (*(uint64_t*)((uint64_t*)((t144 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t151;
      t152 = (*(uint64_t*)((uint64_t*)((t144 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t144 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t152;
      t153 = (*(uint64_t*)((uint64_t*)((t144 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t144 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse59))) = t153;
      t154 = (*(uint64_t*)((uint64_t*)((t144 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t144 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse61))) = t154;
      t155 = (*(uint64_t*)((uint64_t*)((t144 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t144 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse63))) = t155;
      t156 = (*(uint64_t*)((uint64_t*)((t144 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t144 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse65))) = t156;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t144;
      /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t157 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
      _cse66 = t148 + 0x10;
      t158 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse66)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse66;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1158 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1156)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b89 @0x10000580
    t143 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t142)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t142;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1060 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1058)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b77 @0x100004c0
  t138 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t136)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t136;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %997 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%995)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000320:
  // b51 @0x10000320
  t0 = 0x285;
  t1 = 0x0;
  t2 = 0x17b1b0;
L_0x10000360:
  // b55 @0x10000360
  t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170f0;
  // b60 @0x100003b0
  _cse67 = __entry_x25 + 0xf0;
  t114 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = t113 - t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t113;
  _cse69 = __entry_x25 + 0xd8;
  t115 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t115;
  _cse71 = __entry_x25 + 0xe8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t116;
  _cse73 = __entry_x25 + 0xf8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t114 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t114)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t114 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t114 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t114 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t114 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t114 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t114 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t114 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t114 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t114 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t114 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t114 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t125;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t114;
  t126 = sub_16e25c(__entry_x27, t0, 0x19, 0x18, t1, t2, 0x187594, _cse68);
  _cse74 = t117 + 0x10;
  t127 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %864 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%862)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003e0:
    // b63 @0x100003e0
    t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b66 @0x10000410
    if ((t131 & 0x7) == 0x0) {
      // b70 @0x10000450
      goto L_0x10000280;
    } else {
      // b71 @0x10000460
      // b74 @0x10000490
      t137 = (*(uint8_t*)((uint8_t*)((t131 + t100))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t137;
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131 + 0x1;
      // b81 @0x10000500
      if (t137 != 0x0) {
        // b84 @0x10000530
        continue;
      } else {
        // b85 @0x10000540
        // b90 @0x10000590
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131;
        t0 = 0x0;
        t1 = 0xffffffffffffffff;
        t2 = t131;
        goto L_0x10000360;
      }
    }
  }
  while (true) {
L_0x100002b0:
    // b44 @0x100002b0
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t110 = (*(uint64_t*)((uint64_t*)((t109 + 0x8))));
    // b48 @0x100002f0
    // b52 @0x10000330
    // b56 @0x10000370
    // b61 @0x100003c0
    // b64 @0x100003f0
    // b67 @0x10000420
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t110 & (t110 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t109 + 0x8;
    // b82 @0x10000510
    if (((~t110 & (t110 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b86 @0x10000550
      // b91 @0x100005a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t110 & 0xff;
      // b93 @0x100005c0
      if ((uint32_t)((t110 & 0xff)) != 0x0) {
        // b94 @0x100005d0
        // b96 @0x100005f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t100 | (t109 + 0x8);
        goto L_0x10000610;
      } else {
        // b95 @0x100005e0
        t0 = 0xe;
        t1 = 0x0;
        t2 = 0x18ac04;
        goto L_0x10000360;
      }
    } else {
      // b87 @0x10000560
      continue;
    }
  }
  while (true) {
L_0x10000610:
    // b98 @0x10000610
    t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t160 = (*(uint8_t*)((uint8_t*)((t159 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t160;
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t159 + 0x1;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t100 | (t159 + 0x1);
    if (t160 == 0x0) {
      // b101 @0x10000640
      t0 = t160;
      t1 = 0x1b;
      t2 = 0x19;
      goto L_0x10000360;
    } else {
      // b102 @0x10000650
      continue;
    }
  }
}
