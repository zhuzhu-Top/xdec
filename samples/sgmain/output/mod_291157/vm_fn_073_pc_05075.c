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
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse61, _cse62, _cse63, _cse64, _cse65;
  uint8_t t93, t123, t146;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013d40;
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013d40;
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_161474(__entry_x28, __entry_x27, 0x6, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x18c870);
  if (t16 != 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b5 @0x10000040
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t18 == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014000;
    // b9 @0x10000080
    _cse9 = __entry_x25 + 0xf0;
    t19 = (*(uint64_t*)((uint64_t*)(_cse9)));
    _cse10 = __entry_x25 + 0xc8;
    t20 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20;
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
    t24 = (*(uint64_t*)((uint64_t*)((t19 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t24;
    t25 = (*(uint64_t*)((uint64_t*)((t19 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25;
    t26 = (*(uint64_t*)((uint64_t*)((t19 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t26;
    t27 = (*(uint64_t*)((uint64_t*)((t19 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t27;
    t28 = (*(uint64_t*)((uint64_t*)((t19 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t28;
    t29 = (*(uint64_t*)((uint64_t*)((t19 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t19 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t29;
    t30 = (*(uint64_t*)((uint64_t*)((t19 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t19 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t30;
    t31 = (*(uint64_t*)((uint64_t*)((t19 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t19 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t31;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t19;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t32 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x2a, /*undef*/0x0, 0x8, 0x62013d40);
    _cse16 = t23 + 0x10;
    t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %194 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%192)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013d90;
  // b10 @0x10000090
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x6878, /*undef*/0x0, /*undef*/0x0, 0x8, t18, 0x221);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t34;
  // b11 @0x100000a0
  t35 = (*(uint64_t*)((uint64_t*)((t34 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t35;
  // b12 @0x100000b0
  if (t35 == 0x0) {
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013de0;
    // b15 @0x100000e0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x5e3a, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e00;
    // b17 @0x10000100
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t38 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013e00;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
    // b19 @0x10000120
    _cse17 = __entry_x25 + 0x70;
    t39 = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t39 - 0xb0;
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t39 + 0x8)))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t39 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t39 + 0x18)))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t39 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t39 + 0x28)))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t39 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t39 + 0x38)))) = t43;
    _cse18 = __entry_x25 + 0xc8;
    t44 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t39 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((t39 + 0x48)))) = t44;
    _cse20 = __entry_x25 + 0xd8;
    t45 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t39 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((t39 + 0x58)))) = t45;
    _cse22 = __entry_x25 + 0xe8;
    t46 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t39 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t39 + 0x68)))) = t46;
    _cse24 = __entry_x25 + 0xf8;
    t47 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t39 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t39 + 0x78)))) = t47;
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t48;
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t50;
    (*(uint64_t*)((uint64_t*)(_cse25))) = t39;
    (*(uint64_t*)((uint64_t*)(_cse24))) = 0x62013e00;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t51 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
    // b22 @0x10000150
    t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse26 = t52 | t53;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse26;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t54 = sub_16e220(__entry_x27, 0x0, _cse26, t52, _cse26, /*undef*/0x0, /*undef*/0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
L_0x10000180:
    // b25 @0x10000180
    _cse27 = __entry_x25 + 0x70;
    t57 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t57 - 0x80;
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x8)))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x18)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x28)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t57 + 0x38)))) = t61;
    _cse28 = __entry_x25 + 0xc8;
    t62 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t57 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((t57 + 0x48)))) = t62;
    _cse30 = __entry_x25 + 0xd8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t57 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((t57 + 0x58)))) = t63;
    _cse32 = __entry_x25 + 0xe8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t57 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t57 + 0x68)))) = t64;
    _cse34 = __entry_x25 + 0xf8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t57 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((t57 + 0x78)))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t68;
    (*(uint64_t*)((uint64_t*)(_cse35))) = t57;
    (*(uint64_t*)((uint64_t*)(_cse34))) = 0x62016d10;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t69 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b28 @0x100001b0
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b31 @0x100001e0
    t86 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t86 | t71;
    if ((t71 & 0x7) != 0x0) {
      // b35 @0x10000220
      // b38 @0x10000250
      t93 = (*(uint8_t*)((uint8_t*)((t71 + t86))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t93;
      // b41 @0x10000280
      // b45 @0x100002c0
      if (t93 == 0x0) {
        goto L_0x10000300;
      }
      // b48 @0x100002f0
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t71 + 0x1;
      // b57 @0x10000380
      goto L_0x100003c0;
    }
    // b36 @0x10000230
L_0x10000260:
    // b39 @0x10000260
    _cse36 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)(_cse36))) - 0x8;
    goto L_0x10000290;
  }
  // b14 @0x100000d0
  // b16 @0x100000f0
  t37 = (*(uint64_t*)((uint64_t*)((t34 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t37;
  // b18 @0x10000110
  if (t37 == 0x0) {
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e60;
    // b23 @0x10000160
    t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x6129, 0x18, 0x7, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e80;
    // b26 @0x10000190
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t70 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013e80;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d00;
    // b29 @0x100001c0
    _cse37 = __entry_x25 + 0x70;
    t72 = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t72 - 0xb0;
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t72))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x8)))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x18)))) = t74;
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x28)))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t72 + 0x38)))) = t76;
    _cse38 = __entry_x25 + 0xc8;
    t77 = (*(uint64_t*)((uint64_t*)(_cse38)));
    _cse39 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t72 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x48)))) = t77;
    _cse40 = __entry_x25 + 0xd8;
    t78 = (*(uint64_t*)((uint64_t*)(_cse40)));
    _cse41 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t72 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x58)))) = t78;
    _cse42 = __entry_x25 + 0xe8;
    t79 = (*(uint64_t*)((uint64_t*)(_cse42)));
    _cse43 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t72 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x68)))) = t79;
    _cse44 = __entry_x25 + 0xf8;
    t80 = (*(uint64_t*)((uint64_t*)(_cse44)));
    _cse45 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t72 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x78)))) = t80;
    t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = t81;
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = t82;
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t83;
    (*(uint64_t*)((uint64_t*)(_cse45))) = t72;
    (*(uint64_t*)((uint64_t*)(_cse44))) = 0x62013e80;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t84 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016d10;
    // b32 @0x100001f0
    t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse46 = t87 | t88;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse46;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t89 = sub_16e220(__entry_x27, 0x0, _cse46, t87, _cse46, /*undef*/0x0, /*undef*/0x0, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016d10;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016de0;
    goto L_0x10000180;
  }
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013eb0;
  // b24 @0x10000170
  t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x625f, 0x18, 0x7, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t56;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  goto L_0x100001d0;
L_0x10000020:
  // b3 @0x10000020
  t17 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t16;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %92 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%90)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
  // b30 @0x100001d0
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  if (t85 == 0x0) {
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t56;
  }
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013f00;
  // b37 @0x10000240
  t90 = sub_16e2dc(__entry_x26, __entry_x27, 0x5fa8, 0x17698c, 0xa, t85);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t91 | t92;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013f30;
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013f30;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t94 = sub_161474(__entry_x28, __entry_x27, 0xb, t91 | t92, 0x0, /*undef*/0x0, 0x9, 0x8);
  if (t94 != 0x0) {
    goto L_0x100002b0;
  }
  // b43 @0x100002a0
  // b47 @0x100002e0
  t98 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t98;
  goto L_0x10000320;
L_0x100002b0:
  // b44 @0x100002b0
  t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t94)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t94;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %634 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%632)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000320:
  // b51 @0x10000320
  if (t98 == 0x0) {
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  }
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013f70;
  // b60 @0x100003b0
  t114 = sub_16e2dc(__entry_x26, __entry_x27, 0x6087, 0x17698c, 0xa, t98, 0x62013f30);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t115 | t116;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013fa0;
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013fa0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t118 = sub_161474(__entry_x28, __entry_x27, 0xb, t115 | t116, 0x0, /*undef*/0x0, 0x9, 0x8);
  if (t118 == 0x0) {
    goto L_0x10000410;
  }
  // b67 @0x10000420
  t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t118)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t118;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %847 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%845)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000410:
  // b66 @0x10000410
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013fb0;
  // b71 @0x10000460
  t120 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse47 = t120 | t121;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013fb0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t122 = sub_161474(__entry_x28, __entry_x27, 0x8, 0x0, t120, /*undef*/0x0, 0x62013fa0, _cse47);
  if (t122 == 0x0) {
    // b74 @0x10000490
    // b78 @0x100004d0
    t125 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t125 | t126;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013fe0;
    // b81 @0x10000500
    t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse48 = t125 | t127;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse48;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013fe0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t128 = sub_161474(__entry_x28, __entry_x27, 0x7, 0x0, t125, /*undef*/0x0, t126, _cse48);
    if (t128 == 0x0) {
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014000;
      // b90 @0x10000590
      _cse49 = __entry_x25 + 0xf0;
      t130 = (*(uint64_t*)((uint64_t*)(_cse49)));
      _cse50 = __entry_x25 + 0xc8;
      t131 = (*(uint64_t*)((uint64_t*)(_cse50)));
      _cse51 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t131;
      _cse52 = __entry_x25 + 0xd8;
      t132 = (*(uint64_t*)((uint64_t*)(_cse52)));
      _cse53 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t132;
      _cse54 = __entry_x25 + 0xe8;
      t133 = (*(uint64_t*)((uint64_t*)(_cse54)));
      _cse55 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t133;
      _cse56 = __entry_x25 + 0xf8;
      t134 = (*(uint64_t*)((uint64_t*)(_cse56)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t134;
      t135 = (*(uint64_t*)((uint64_t*)((t130 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t130)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t135;
      t136 = (*(uint64_t*)((uint64_t*)((t130 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t130 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t136;
      t137 = (*(uint64_t*)((uint64_t*)((t130 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t130 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t137;
      t138 = (*(uint64_t*)((uint64_t*)((t130 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t130 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t138;
      t139 = (*(uint64_t*)((uint64_t*)((t130 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t130 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse50))) = t139;
      t140 = (*(uint64_t*)((uint64_t*)((t130 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t130 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse52))) = t140;
      t141 = (*(uint64_t*)((uint64_t*)((t130 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t130 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse54))) = t141;
      t142 = (*(uint64_t*)((uint64_t*)((t130 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t130 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse56))) = t142;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t130;
      /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t143 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
      _cse57 = t134 + 0x10;
      t144 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1075 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1073)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b87 @0x10000560
    t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t128)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t128;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %977 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%975)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b75 @0x100004a0
  t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t122)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t122;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %914 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%912)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000300:
  // b49 @0x10000300
  t0 = 0x285;
  t1 = 0x0;
  t2 = 0x17b1b0;
L_0x10000340:
  // b53 @0x10000340
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170f0;
  // b58 @0x10000390
  _cse58 = __entry_x25 + 0xf0;
  t100 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = t99 - t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t99;
  _cse60 = __entry_x25 + 0xd8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t101;
  _cse62 = __entry_x25 + 0xe8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t102;
  _cse64 = __entry_x25 + 0xf8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse64)));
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
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t100 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t100 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t100 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t100 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t100 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t111;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t100;
  t112 = sub_16e25c(__entry_x27, t0, 0x19, 0x18, t1, t2, 0x187594, _cse59);
  _cse65 = t103 + 0x10;
  t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %781 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%779)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003c0:
    // b61 @0x100003c0
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b64 @0x100003f0
    if ((t117 & 0x7) == 0x0) {
      // b68 @0x10000430
      goto L_0x10000260;
    } else {
      // b69 @0x10000440
      // b72 @0x10000470
      t123 = (*(uint8_t*)((uint8_t*)((t117 + t86))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t123;
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117 + 0x1;
      // b79 @0x100004e0
      if (t123 != 0x0) {
        // b82 @0x10000510
        continue;
      } else {
        // b83 @0x10000520
        // b88 @0x10000570
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117;
        t0 = 0x0;
        t1 = 0xffffffffffffffff;
        t2 = t117;
        goto L_0x10000340;
      }
    }
  }
  while (true) {
L_0x10000290:
    // b42 @0x10000290
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t96 = (*(uint64_t*)((uint64_t*)((t95 + 0x8))));
    // b46 @0x100002d0
    // b50 @0x10000310
    // b54 @0x10000350
    // b59 @0x100003a0
    // b62 @0x100003d0
    // b65 @0x10000400
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t96 & (t96 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t95 + 0x8;
    // b80 @0x100004f0
    if (((~t96 & (t96 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b84 @0x10000530
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t96 & 0xff;
      // b91 @0x100005a0
      if ((uint32_t)((t96 & 0xff)) != 0x0) {
        // b92 @0x100005b0
        // b94 @0x100005d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t86 | (t95 + 0x8);
        goto L_0x100005f0;
      } else {
        // b93 @0x100005c0
        t0 = 0xe;
        t1 = 0x0;
        t2 = 0x18ac04;
        goto L_0x10000340;
      }
    } else {
      // b85 @0x10000540
      continue;
    }
  }
  while (true) {
L_0x100005f0:
    // b96 @0x100005f0
    t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t146 = (*(uint8_t*)((uint8_t*)((t145 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t146;
    // b97 @0x10000600
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t145 + 0x1;
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t86 | (t145 + 0x1);
    if (t146 == 0x0) {
      // b99 @0x10000620
      t0 = t146;
      t1 = 0x1b;
      t2 = 0x19;
      goto L_0x10000340;
    } else {
      // b100 @0x10000630
      continue;
    }
  }
}
