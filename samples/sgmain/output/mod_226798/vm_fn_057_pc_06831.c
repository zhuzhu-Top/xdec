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
  uint64_t t60, t61, t62, t63, t64, t65, t66, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144;
  uint64_t t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156;
  uint64_t t157, t158, t159, t160, t161, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint64_t _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66;
  uint64_t _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78;
  uint64_t _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse88;
  uint32_t t67;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xb0;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t13 | t14;
  // b2 @0x10000010
  // b3 @0x10000020
  if ((t13 | t14) != 0x0) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201abc0;
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0xf0;
  t15 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t13 | t14;
  _cse10 = __entry_x25 + 0xd8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t16;
  _cse12 = __entry_x25 + 0xe8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t17;
  _cse14 = __entry_x25 + 0xf8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((t15 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((t15 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t15 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t15 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t15 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t15 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t15 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t15 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t15 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t15 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t15 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t15;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xa, t13, 0x19, t14, 0x179d00);
  _cse15 = t18 + 0x10;
  t28 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %192 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%190)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)(((t13 | t14) + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ab50;
  // b8 @0x10000070
  t29 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d60, 0x19, t13, 0x28, t14, 0x1ea);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t30 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ab80;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ab80;
  _cse16 = __entry_x25 + 0xc0;
  t31 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse16))) + t30, (*(uint64_t*)((uint64_t*)(_cse16))), 0x0, t30, 0x6, 0x8);
  if (t31 == 0x0) {
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ab90;
    // b12 @0x100000b0
    t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse17 = t33 | t34;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse17;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t35 = sub_16e220(__entry_x27, 0x0, _cse17, t33, _cse17, /*undef*/0x0, /*undef*/0x0, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ab90;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bf80;
    // b13 @0x100000c0
    _cse18 = __entry_x25 + 0x70;
    t36 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t36 - 0xb0;
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t36 + 0x8)))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t36 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t36 + 0x18)))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t36 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t36 + 0x28)))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t36 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t36 + 0x38)))) = t40;
    _cse19 = __entry_x25 + 0xc8;
    t41 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t36 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t36 + 0x48)))) = t41;
    _cse21 = __entry_x25 + 0xd8;
    t42 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t36 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t36 + 0x58)))) = t42;
    _cse23 = __entry_x25 + 0xe8;
    t43 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t36 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t36 + 0x68)))) = t43;
    _cse25 = __entry_x25 + 0xf8;
    t44 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t36 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t36 + 0x78)))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t45;
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t46;
    t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t47;
    (*(uint64_t*)((uint64_t*)(_cse26))) = t36;
    (*(uint64_t*)((uint64_t*)(_cse25))) = 0x6201ab90;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t48 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b14 @0x100000d0
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t49 != 0x0) {
      // b15 @0x100000e0
      // b17 @0x10000100
      t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t51 = (*(uint64_t*)((uint64_t*)((t49 + t50))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t51;
      // b19 @0x10000120
      if (t51 != 0x0) {
        // b20 @0x10000130
        // b22 @0x10000150
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x4;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bff0;
        // b24 @0x10000170
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t68 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x4, /*undef*/0x0, 0x206);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201bff0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052350;
        // b26 @0x10000190
        _cse27 = __entry_x25 + 0x70;
        t69 = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)(_cse27))) = t69 - 0xc0;
        t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t69 + 0x8)))) = t70;
        t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t69 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t69 + 0x18)))) = t71;
        t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t69 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t69 + 0x28)))) = t72;
        t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t69 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t69 + 0x38)))) = t73;
        _cse28 = __entry_x25 + 0xc8;
        t74 = (*(uint64_t*)((uint64_t*)(_cse28)));
        _cse29 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t69 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)((t69 + 0x48)))) = t74;
        _cse30 = __entry_x25 + 0xd8;
        t75 = (*(uint64_t*)((uint64_t*)(_cse30)));
        _cse31 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t69 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)((t69 + 0x58)))) = t75;
        _cse32 = __entry_x25 + 0xe8;
        t76 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t69 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((t69 + 0x68)))) = t76;
        _cse34 = __entry_x25 + 0xf8;
        t77 = (*(uint64_t*)((uint64_t*)(_cse34)));
        _cse35 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t69 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
        (*(uint64_t*)((uint64_t*)((t69 + 0x78)))) = t77;
        t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = t78;
        t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = t79;
        t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = t80;
        (*(uint64_t*)((uint64_t*)(_cse35))) = t69;
        (*(uint64_t*)((uint64_t*)(_cse34))) = 0x6201bff0;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t81 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052360;
        // b29 @0x100001c0
        /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t82 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62052360;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052400;
        // b32 @0x100001f0
        _cse36 = __entry_x25 + 0x70;
        t85 = (*(uint64_t*)((uint64_t*)(_cse36)));
        (*(uint64_t*)((uint64_t*)(_cse36))) = t85 - 0x80;
        t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t85))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t85 + 0x8)))) = t86;
        t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t85 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t85 + 0x18)))) = t87;
        t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t85 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t85 + 0x28)))) = t88;
        t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t85 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t85 + 0x38)))) = t89;
        _cse37 = __entry_x25 + 0xc8;
        t90 = (*(uint64_t*)((uint64_t*)(_cse37)));
        _cse38 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t85 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
        (*(uint64_t*)((uint64_t*)((t85 + 0x48)))) = t90;
        _cse39 = __entry_x25 + 0xd8;
        t91 = (*(uint64_t*)((uint64_t*)(_cse39)));
        _cse40 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t85 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
        (*(uint64_t*)((uint64_t*)((t85 + 0x58)))) = t91;
        _cse41 = __entry_x25 + 0xe8;
        t92 = (*(uint64_t*)((uint64_t*)(_cse41)));
        _cse42 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t85 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
        (*(uint64_t*)((uint64_t*)((t85 + 0x68)))) = t92;
        _cse43 = __entry_x25 + 0xf8;
        t93 = (*(uint64_t*)((uint64_t*)(_cse43)));
        _cse44 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t85 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
        (*(uint64_t*)((uint64_t*)((t85 + 0x78)))) = t93;
        t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse37))) = t94;
        t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse39))) = t95;
        t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse41))) = t96;
        (*(uint64_t*)((uint64_t*)(_cse44))) = t85;
        (*(uint64_t*)((uint64_t*)(_cse43))) = 0x62052360;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t97 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052410;
        // b36 @0x10000230
        _cse45 = __entry_x25 + 0xf0;
        t112 = (*(uint64_t*)((uint64_t*)(_cse45)));
        _cse46 = __entry_x25 + 0xc8;
        t113 = (*(uint64_t*)((uint64_t*)(_cse46)));
        _cse47 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t113;
        _cse48 = __entry_x25 + 0xd8;
        t114 = (*(uint64_t*)((uint64_t*)(_cse48)));
        _cse49 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t114;
        _cse50 = __entry_x25 + 0xe8;
        t115 = (*(uint64_t*)((uint64_t*)(_cse50)));
        _cse51 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t115;
        _cse52 = __entry_x25 + 0xf8;
        t116 = (*(uint64_t*)((uint64_t*)(_cse52)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t116;
        t117 = (*(uint64_t*)((uint64_t*)((t112 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t112)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t117;
        t118 = (*(uint64_t*)((uint64_t*)((t112 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t118;
        t119 = (*(uint64_t*)((uint64_t*)((t112 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t119;
        t120 = (*(uint64_t*)((uint64_t*)((t112 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t120;
        t121 = (*(uint64_t*)((uint64_t*)((t112 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t112 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse46))) = t121;
        t122 = (*(uint64_t*)((uint64_t*)((t112 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t112 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse48))) = t122;
        t123 = (*(uint64_t*)((uint64_t*)((t112 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t112 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse50))) = t123;
        t124 = (*(uint64_t*)((uint64_t*)((t112 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t112 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse52))) = t124;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t112;
        /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t125 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x187594);
        _cse53 = t116 + 0x10;
        t126 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %817 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%815)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b21 @0x10000140
      // b23 @0x10000160
      t67 = (*(uint32_t*)((uint32_t*)((t49 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t67;
      // b25 @0x10000180
      if (0x1 <= (int32_t)(t67)) {
        // b27 @0x100001a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c030;
        // b30 @0x100001d0
        t83 = sub_16e220(__entry_x27, (uint64_t)(t67), 0x0, 0x8, 0x185, 0x1, 0x12, 0x170cd4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c030;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056650;
        // b33 @0x10000200
        _cse54 = __entry_x25 + 0x70;
        t98 = (*(uint64_t*)((uint64_t*)(_cse54)));
        (*(uint64_t*)((uint64_t*)(_cse54))) = t98 - 0xc0;
        t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t98))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t98 + 0x8)))) = t99;
        t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t98 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t98 + 0x18)))) = t100;
        t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t98 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t98 + 0x28)))) = t101;
        t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t98 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t98 + 0x38)))) = t102;
        _cse55 = __entry_x25 + 0xc8;
        t103 = (*(uint64_t*)((uint64_t*)(_cse55)));
        _cse56 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t98 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
        (*(uint64_t*)((uint64_t*)((t98 + 0x48)))) = t103;
        _cse57 = __entry_x25 + 0xd8;
        t104 = (*(uint64_t*)((uint64_t*)(_cse57)));
        _cse58 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t98 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
        (*(uint64_t*)((uint64_t*)((t98 + 0x58)))) = t104;
        _cse59 = __entry_x25 + 0xe8;
        t105 = (*(uint64_t*)((uint64_t*)(_cse59)));
        _cse60 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t98 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
        (*(uint64_t*)((uint64_t*)((t98 + 0x68)))) = t105;
        _cse61 = __entry_x25 + 0xf8;
        t106 = (*(uint64_t*)((uint64_t*)(_cse61)));
        _cse62 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t98 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
        (*(uint64_t*)((uint64_t*)((t98 + 0x78)))) = t106;
        t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse55))) = t107;
        t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse57))) = t108;
        t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse59))) = t109;
        (*(uint64_t*)((uint64_t*)(_cse62))) = t98;
        (*(uint64_t*)((uint64_t*)(_cse61))) = 0x6201c030;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t110 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
        // b37 @0x10000240
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))))));
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x39;
        // b40 @0x10000270
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
        t142 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) + 0xb0)))) = t142;
        // b41 @0x10000280
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t142;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t142;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t142;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620566c0;
        // b42 @0x10000290
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620566c0;
        t143 = sub_161474(__entry_x28, __entry_x27, 0x4f, 0xa, t142, t142, 0x0, 0xa);
        if (t143 == 0x0) {
          // b43 @0x100002a0
          // b45 @0x100002c0
          t145 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          t146 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620566e0;
          // b46 @0x100002d0
          _cse63 = __entry_x25 + 0xf0;
          t147 = (*(uint64_t*)((uint64_t*)(_cse63)));
          _cse64 = __entry_x25 + 0xc8;
          t148 = (*(uint64_t*)((uint64_t*)(_cse64)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t145 | t146;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t148;
          _cse65 = __entry_x25 + 0xd8;
          t149 = (*(uint64_t*)((uint64_t*)(_cse65)));
          _cse66 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t149;
          _cse67 = __entry_x25 + 0xe8;
          t150 = (*(uint64_t*)((uint64_t*)(_cse67)));
          _cse68 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t150;
          _cse69 = __entry_x25 + 0xf8;
          t151 = (*(uint64_t*)((uint64_t*)(_cse69)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t151;
          t152 = (*(uint64_t*)((uint64_t*)((t147 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t147)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t152;
          t153 = (*(uint64_t*)((uint64_t*)((t147 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t147 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t153;
          t154 = (*(uint64_t*)((uint64_t*)((t147 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t147 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t154;
          t155 = (*(uint64_t*)((uint64_t*)((t147 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t147 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t155;
          t156 = (*(uint64_t*)((uint64_t*)((t147 + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t147 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse64))) = t156;
          t157 = (*(uint64_t*)((uint64_t*)((t147 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t147 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse65))) = t157;
          t158 = (*(uint64_t*)((uint64_t*)((t147 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t147 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse67))) = t158;
          t159 = (*(uint64_t*)((uint64_t*)((t147 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t147 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse69))) = t159;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t147;
          /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t160 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t146);
          _cse70 = t151 + 0x10;
          t161 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse70)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse70;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1071 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1069)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b44 @0x100002b0
        t144 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t143)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t143;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %977 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%975)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c040;
      // b31 @0x100001e0
      _cse71 = t50 | t49;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse71;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c040;
      t84 = sub_161474(__entry_x28, __entry_x27, 0x34, 0x0, t50, 0x1, 0x40, _cse71);
      if (t84 == 0x0) {
        // b34 @0x10000210
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c060;
        // b38 @0x10000250
        _cse72 = __entry_x25 + 0xf0;
        t127 = (*(uint64_t*)((uint64_t*)(_cse72)));
        _cse73 = __entry_x25 + 0xc8;
        t128 = (*(uint64_t*)((uint64_t*)(_cse73)));
        _cse74 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t128;
        _cse75 = __entry_x25 + 0xd8;
        t129 = (*(uint64_t*)((uint64_t*)(_cse75)));
        _cse76 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t129;
        _cse77 = __entry_x25 + 0xe8;
        t130 = (*(uint64_t*)((uint64_t*)(_cse77)));
        _cse78 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse78)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t130;
        _cse79 = __entry_x25 + 0xf8;
        t131 = (*(uint64_t*)((uint64_t*)(_cse79)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t131;
        t132 = (*(uint64_t*)((uint64_t*)((t127 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t127)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t132;
        t133 = (*(uint64_t*)((uint64_t*)((t127 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t133;
        t134 = (*(uint64_t*)((uint64_t*)((t127 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t134;
        t135 = (*(uint64_t*)((uint64_t*)((t127 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t135;
        t136 = (*(uint64_t*)((uint64_t*)((t127 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t127 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse73))) = t136;
        t137 = (*(uint64_t*)((uint64_t*)((t127 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t127 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse75))) = t137;
        t138 = (*(uint64_t*)((uint64_t*)((t127 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t127 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse77))) = t138;
        t139 = (*(uint64_t*)((uint64_t*)((t127 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t127 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse79))) = t139;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t127;
        /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t140 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
        _cse80 = t131 + 0x10;
        t141 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse80)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse80;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %909 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%907)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b35 @0x10000220
      t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t84)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t84;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %732 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%730)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c060;
    // b18 @0x10000110
    _cse81 = __entry_x25 + 0xf0;
    t52 = (*(uint64_t*)((uint64_t*)(_cse81)));
    _cse82 = __entry_x25 + 0xc8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse82)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53;
    _cse83 = __entry_x25 + 0xd8;
    t54 = (*(uint64_t*)((uint64_t*)(_cse83)));
    _cse84 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t54;
    _cse85 = __entry_x25 + 0xe8;
    t55 = (*(uint64_t*)((uint64_t*)(_cse85)));
    _cse86 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse86)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t55;
    _cse87 = __entry_x25 + 0xf8;
    t56 = (*(uint64_t*)((uint64_t*)(_cse87)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((t52 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t52)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((t52 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((t52 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((t52 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((t52 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse82))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((t52 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t52 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse83))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((t52 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse86))) = (*(uint64_t*)((uint64_t*)((t52 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse85))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((t52 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t52 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse87))) = t64;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t52;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t65 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0xd, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
    _cse88 = t56 + 0x10;
    t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse88)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse88;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %432 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%430)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b11 @0x100000a0
  t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t31)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t31;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %234 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%232)), const:i64(0x3)), const:i64(0x63000000))");
}
