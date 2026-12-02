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
  uint64_t t12, t13, t14, t15, t16, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t94, t95, t96, t97, t98, t99;
  uint64_t t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t116;
  uint64_t t117, t118, t120, t121, t122, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47, _cse49, _cse48, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint8_t t17;
  uint16_t t91, t92, t93, t119;
  uint32_t t111, t112, t113, t114, t115;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xe0;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x8)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x18)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x28)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x38)))) = t6;
  _cse1 = __entry_x25 + 0xc8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x48)))) = t7;
  _cse3 = __entry_x25 + 0xd8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x58)))) = t8;
  _cse5 = __entry_x25 + 0xe8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x68)))) = t9;
  _cse7 = __entry_x25 + 0xf8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x78)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t2;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t16 = (*(uint64_t*)((uint64_t*)((t15 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t16;
  // b2 @0x10000010
  if (t16 == 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620063b0;
  // b8 @0x10000070
  _cse9 = __entry_x25 + 0xf0;
  t19 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18 | t16;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20;
  _cse11 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t16;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t21;
  _cse12 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22;
  _cse14 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse14)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t19 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t19 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t19 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t19 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t19;
  t32 = sub_16e25c(__entry_x27, t15, 0x0, 0x18, 0x3c, 0x18, t16, 0x17f670);
  _cse15 = t23 + 0x10;
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %194 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%192)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  // b5 @0x10000040
  t17 = (*(uint8_t*)((uint8_t*)((t15 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t17;
  // b7 @0x10000060
  if (t17 != 0x0) {
    // b9 @0x10000080
    // b11 @0x100000a0
    t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t34 - 0x8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006050;
    // b15 @0x100000e0
    t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x445c4, 0x18, 0x0, 0x30, t34, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t36;
    // b18 @0x10000110
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39 - 0x8;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006080;
    // b19 @0x10000120
    t40 = sub_16e220(__entry_x27, 0xfffffffffffffff8, t39 - 0x8, 0x8, 0x12, 0x170cd4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006080;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f3b0;
    // b20 @0x10000130
    _cse16 = __entry_x25 + 0x70;
    t41 = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t41 - 0x120;
    t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t41))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x8)))) = t42;
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x18)))) = t43;
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x28)))) = t44;
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t41 + 0x38)))) = t45;
    _cse17 = __entry_x25 + 0xc8;
    t46 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t41 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t41 + 0x48)))) = t46;
    _cse19 = __entry_x25 + 0xd8;
    t47 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t41 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t41 + 0x58)))) = t47;
    _cse21 = __entry_x25 + 0xe8;
    t48 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t41 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t41 + 0x68)))) = t48;
    _cse23 = __entry_x25 + 0xf8;
    t49 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t41 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t41 + 0x78)))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t52;
    (*(uint64_t*)((uint64_t*)(_cse24))) = t41;
    (*(uint64_t*)((uint64_t*)(_cse23))) = 0x62006080;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t53 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffee0);
    // b21 @0x10000140
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t54 - 0x48)))) = t55;
    (*(uint64_t*)((uint64_t*)((t54 - 0x50)))) = t55;
    (*(uint64_t*)((uint64_t*)((t54 - 0x58)))) = t55;
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((t54 - 0x60)))) = t55;
    (*(uint64_t*)((uint64_t*)((t54 - 0x68)))) = t55;
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54 - 0x40;
    // b24 @0x10000170
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t55 | t56;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f430;
    // b25 @0x10000180
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    _cse25 = t55 | t57;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse25;
    t58 = sub_16e220(__entry_x27, 0x0, _cse25, t55, _cse25, 0x179d00, t56, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201f430;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014ca0;
    // b26 @0x10000190
    _cse26 = __entry_x25 + 0x70;
    t59 = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t59 - 0xb0;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x8)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x18)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x28)))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x38)))) = t63;
    _cse27 = __entry_x25 + 0xc8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
    _cse29 = __entry_x25 + 0xd8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
    _cse31 = __entry_x25 + 0xe8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
    _cse33 = __entry_x25 + 0xf8;
    t67 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t70;
    (*(uint64_t*)((uint64_t*)(_cse34))) = t59;
    (*(uint64_t*)((uint64_t*)(_cse33))) = 0x6201f430;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b27 @0x100001a0
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t72 + 0x38)))) = t73;
    (*(uint64_t*)((uint64_t*)((t72 + 0x30)))) = t73;
    (*(uint64_t*)((uint64_t*)((t72 + 0x28)))) = t73;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((t72 + 0x20)))) = t73;
    (*(uint64_t*)((uint64_t*)((t72 + 0x18)))) = t73;
    (*(uint64_t*)((uint64_t*)((t72 + 0x10)))) = t73;
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((t72 + t73)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((t72 + 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d30;
    // b31 @0x100001e0
    _cse35 = t73 | t72;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse35;
    t74 = sub_16e220(__entry_x27, 0x0, _cse35, t73, _cse35, 0x0, t72, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014d30;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013500;
    // b32 @0x100001f0
    _cse36 = __entry_x25 + 0x70;
    t75 = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t75 - 0x80;
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x8)))) = t76;
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x18)))) = t77;
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x28)))) = t78;
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t75 + 0x38)))) = t79;
    _cse37 = __entry_x25 + 0xc8;
    t80 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t75 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((t75 + 0x48)))) = t80;
    _cse39 = __entry_x25 + 0xd8;
    t81 = (*(uint64_t*)((uint64_t*)(_cse39)));
    _cse40 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t75 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((t75 + 0x58)))) = t81;
    _cse41 = __entry_x25 + 0xe8;
    t82 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t75 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((t75 + 0x68)))) = t82;
    _cse43 = __entry_x25 + 0xf8;
    t83 = (*(uint64_t*)((uint64_t*)(_cse43)));
    _cse44 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t75 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((t75 + 0x78)))) = t83;
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t84;
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t86;
    (*(uint64_t*)((uint64_t*)(_cse44))) = t75;
    (*(uint64_t*)((uint64_t*)(_cse43))) = 0x62014d30;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t87 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b33 @0x10000200
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t89 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t90 = (*(uint64_t*)((uint64_t*)((t88 + t89))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t90;
    // b34 @0x10000210
    t91 = (*(uint16_t*)((uint16_t*)((t88 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91;
    // b35 @0x10000220
    t92 = (*(uint16_t*)((uint16_t*)((t90 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t92;
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t89;
    // b37 @0x10000240
    if ((uint32_t)(t91) >= (uint32_t)(t92)) {
      // b39 @0x10000260
      t0 = 0x0;
      t1 = 0x17b6c0;
      goto L_0x10000280;
    }
    // b38 @0x10000250
    // b40 @0x10000270
    t93 = (*(uint16_t*)((uint16_t*)((t88 + 0x12))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t93;
    // b42 @0x10000290
    t95 = (*(uint64_t*)((uint64_t*)((t90 + t89))));
    // b44 @0x100002b0
    t111 = (*(uint32_t*)((uint32_t*)((t95 + (((uint64_t)(t93) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t111;
    // b45 @0x100002c0
    // b46 @0x100002d0
    // b47 @0x100002e0
    (*(uint8_t*)((uint8_t*)((t88 + 0x1e)))) = (uint8_t)(((uint64_t)((t111 >> 0x8)) & 0xffffffff));
    goto L_0x100002f0;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62006310;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62006310;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_161474(__entry_x28, __entry_x27, 0x1b, 0x18, 0x0, 0x10, /*undef*/0x0, 0x17f670);
  if (t35 == 0x0) {
    // b16 @0x100000f0
    _cse45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %239 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%237)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b17 @0x10000100
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t35;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %247 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%245)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002f0:
  // b48 @0x100002f0
  if ((uint32_t)(((uint64_t)(t111) & 0x3)) != 0x2) {
    // b49 @0x10000300
    // b51 @0x10000320
    if ((uint32_t)(((uint64_t)(t111) & 0x3)) != 0x1) {
      // b53 @0x10000340
      // b56 @0x10000370
      if ((uint32_t)(((uint64_t)(t111) & 0x3)) == 0x0) {
        // b59 @0x100003a0
        // b63 @0x100003e0
        // b67 @0x10000420
        (*(uint16_t*)((uint16_t*)((t88 + 0x1c)))) = 0x1;
        // b71 @0x10000460
        // b75 @0x100004a0
        // b79 @0x100004e0
        (*(uint16_t*)((uint16_t*)((t88 + 0x18)))) = (uint16_t)(((uint64_t)((t111 >> 0x2)) & 0x3f));
        // b83 @0x10000520
        // b87 @0x10000560
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t111 >> 0x18)) & 0xf;
        // b91 @0x100005a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t111 >> 0x10)) & 0xff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t111 >> 0x1c)) & 0xffffffff;
        // b95 @0x100005e0
      } else {
        // b60 @0x100003b0
        // b64 @0x100003f0
        // b68 @0x10000430
        t114 = (*(uint32_t*)((uint32_t*)((t95 + (((uint64_t)((uint32_t)(((uint64_t)(t93) + 0x1))) & 0xffffffff) << 0x2)))));
        // b72 @0x10000470
        // b76 @0x100004b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t95 + (((uint64_t)((uint32_t)(((uint64_t)(t93) + 0x2))) & 0xffffffff) << 0x2)))));
        // b80 @0x100004f0
        // b84 @0x10000530
        // b88 @0x10000570
        t115 = (*(uint32_t*)((uint32_t*)((t95 + (((uint64_t)((uint32_t)(((uint64_t)(t93) + 0x4))) & 0xffffffff) << 0x2)))));
        // b92 @0x100005b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t95 + (((uint64_t)((uint32_t)(((uint64_t)(t93) + 0x3))) & 0xffffffff) << 0x2)))));
        // b96 @0x100005f0
        (*(uint16_t*)((uint16_t*)((t88 + 0x1c)))) = (uint16_t)(t115);
        // b100 @0x10000630
        // b104 @0x10000670
        // b108 @0x100006b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
        // b112 @0x100006f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t114 >> 0x2)) & 0xffc0;
        // b116 @0x10000730
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t114 >> 0x2)) & 0xffc0) | ((uint64_t)((t111 >> 0x2)) & 0x3f);
        // b120 @0x10000770
        (*(uint16_t*)((uint16_t*)((t88 + 0x18)))) = (uint16_t)((((uint64_t)((t114 >> 0x2)) & 0xffc0) | ((uint64_t)((t111 >> 0x2)) & 0x3f)));
        // b123 @0x100007a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t114) & 0xff;
      }
    } else {
      // b54 @0x10000350
      // b57 @0x10000380
      // b61 @0x100003c0
      t113 = (*(uint32_t*)((uint32_t*)((((((uint64_t)(t93) & 0xffffffff) << 0x2) + t95) + 0x4))));
      // b65 @0x10000400
      // b69 @0x10000440
      // b73 @0x10000480
      (*(uint16_t*)((uint16_t*)((t88 + 0x1c)))) = (uint16_t)(((uint64_t)((t111 >> 0x10)) & 0xfff));
      // b77 @0x100004c0
      // b81 @0x10000500
      // b85 @0x10000540
      // b89 @0x10000580
      // b93 @0x100005c0
      (*(uint16_t*)((uint16_t*)((t88 + 0x18)))) = (uint16_t)((((uint64_t)((t113 >> 0x16)) & 0x3c0) | ((uint64_t)((t111 >> 0x2)) & 0x3f)));
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t111 >> 0x1c)) & 0xffffffff;
      // b101 @0x10000640
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t113) & 0xffff;
      // b109 @0x100006c0
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t113 >> 0x10)) & 0xfff;
      // b117 @0x10000740
    }
  } else {
    // b50 @0x10000310
    // b52 @0x10000330
    // b55 @0x10000360
    t112 = (*(uint32_t*)((uint32_t*)((t95 + (((uint64_t)((uint32_t)(((uint64_t)(t93) + 0x1))) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t112;
    // b58 @0x10000390
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t95 + (((uint64_t)((uint32_t)(((uint64_t)(t93) + 0x2))) & 0xffffffff) << 0x2)))));
    // b66 @0x10000410
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t95 + (((uint64_t)((uint32_t)(((uint64_t)(t93) + 0x3))) & 0xffffffff) << 0x2)))));
    // b74 @0x10000490
    // b78 @0x100004d0
    (*(uint16_t*)((uint16_t*)((t88 + 0x1c)))) = (uint16_t)(((uint64_t)((t111 >> 0x10)) & 0xffffffff));
    // b82 @0x10000510
    // b86 @0x10000550
    // b90 @0x10000590
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
    // b94 @0x100005d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t112 >> 0x2)) & 0xffc0;
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t112 >> 0x2)) & 0xffc0) | ((uint64_t)((t111 >> 0x2)) & 0x3f);
    // b102 @0x10000650
    (*(uint16_t*)((uint16_t*)((t88 + 0x18)))) = (uint16_t)((((uint64_t)((t112 >> 0x2)) & 0xffc0) | ((uint64_t)((t111 >> 0x2)) & 0x3f)));
    // b106 @0x10000690
  }
  // b99 @0x10000620
  (*(uint16_t*)((uint16_t*)((t88 + 0x1a)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
  // b103 @0x10000660
  t116 = (*(uint64_t*)((uint64_t*)((t88 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t116;
  // b107 @0x100006a0
  if (t116 == 0x0) {
    // b110 @0x100006d0
    // b114 @0x10000710
    (*(uint64_t*)((uint64_t*)((t88 + 0x20)))) = t89;
    (*(uint64_t*)((uint64_t*)((t88 + 0x30)))) = t89;
    // b118 @0x10000750
    goto L_0x10000780;
  }
  // b111 @0x100006e0
  // b115 @0x10000720
  t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t117 & 0xff;
  t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b119 @0x10000760
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t116 + ((uint64_t)((uint32_t)(t118)) & 0xffffffff);
  // b122 @0x10000790
  (*(uint64_t*)((uint64_t*)((t88 + 0x20)))) = t116 + ((uint64_t)((uint32_t)(t118)) & 0xffffffff);
  // b125 @0x100007c0
  if ((uint32_t)((t117 & 0xff)) != 0x0) {
    // b128 @0x100007f0
    // b132 @0x10000830
    // b136 @0x10000870
    // b139 @0x100008a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t89;
    // b142 @0x100008d0
    // b145 @0x10000900
    // b149 @0x10000940
    (*(uint64_t*)((uint64_t*)((t88 + 0x30)))) = (t116 + ((uint64_t)((uint32_t)(t118)) & 0xffffffff)) + (int64_t)((int32_t)((uint32_t)((t89 - (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t117) << 0x18)) & 0xffffffff))) >> 0x18)))))));
    // b152 @0x10000970
    goto L_0x10000990;
  }
  // b129 @0x10000800
  // b133 @0x10000840
  // b137 @0x10000880
  // b140 @0x100008b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2000;
  // b143 @0x100008e0
  if ((uint32_t)(((uint64_t)(t111) & 0x3000)) == 0x2000) {
    // b146 @0x10000910
    // b150 @0x10000950
    // b153 @0x10000980
    // b155 @0x100009a0
    if ((uint32_t)((((uint64_t)((t111 >> 0x8)) & 0x40) | 0x80)) == 0x80) {
      // b158 @0x100009d0
      // b162 @0x10000a10
      // b165 @0x10000a40
      (*(uint64_t*)((uint64_t*)((t88 + 0x30)))) = t88 + 0x1c;
      // b167 @0x10000a60
      goto L_0x10000990;
    }
    // b157 @0x100009c0
    // b161 @0x10000a00
    goto L_0x10000960;
  }
  // b147 @0x10000920
L_0x10000960:
  // b151 @0x10000960
  (*(uint64_t*)((uint64_t*)((t88 + 0x30)))) = t89;
L_0x10000990:
  // b154 @0x10000990
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((t111 >> 0x8)) & 0xc0;
  // b156 @0x100009b0
  if ((uint32_t)(((uint64_t)((t111 >> 0x8)) & 0xc0)) == 0x80) {
    // b159 @0x100009e0
    // b163 @0x10000a20
    t122 = (*(uint64_t*)((uint64_t*)(((t116 + ((uint64_t)((uint32_t)(t118)) & 0xffffffff)) + t89))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t122;
    // b166 @0x10000a50
    (*(uint64_t*)((uint64_t*)((t88 + 0x28)))) = t122;
    // b168 @0x10000a70
  } else {
    // b160 @0x100009f0
    // b164 @0x10000a30
    (*(uint64_t*)((uint64_t*)((t88 + 0x28)))) = t116 + ((uint64_t)((uint32_t)(t118)) & 0xffffffff);
  }
L_0x10000780:
  // b121 @0x10000780
  // b124 @0x100007b0
  if ((uint32_t)(((uint64_t)((t111 >> 0x8)) & 0xe)) == 0x8) {
    // b126 @0x100007d0
    // b130 @0x10000810
    t119 = (*(uint16_t*)((uint16_t*)((t88 + 0x16))));
    // b134 @0x10000850
    t120 = (*(uint64_t*)((uint64_t*)((t90 + 0x8))));
    // b138 @0x10000890
    // b141 @0x100008c0
    t121 = (*(uint64_t*)((uint64_t*)((t120 + ((uint64_t)(t119) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121;
    // b144 @0x100008f0
    (*(uint64_t*)((uint64_t*)((t88 + 0x38)))) = t121;
    // b148 @0x10000930
  } else {
    // b127 @0x100007e0
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((t88 + 0x38)))) = t89;
  }
  // b135 @0x10000860
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  t0 = 0x1;
  t1 = 0x18;
L_0x10000280:
  // b41 @0x10000280
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e60;
  // b43 @0x100002a0
  _cse46 = __entry_x25 + 0xf0;
  t96 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xc8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse49 = (uint32_t)(t94);
  _cse48 = _cse49 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t97;
  _cse50 = __entry_x25 + 0xd8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t98;
  _cse51 = __entry_x25 + 0xe8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t99;
  _cse53 = __entry_x25 + 0xf8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t96 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t96 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t96 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t96 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t96 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t96 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t96 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t96 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t96 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t96 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t108;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t96;
  t109 = sub_16e25c(__entry_x27, _cse48, 0x249, 0x1a, 0x0, t0, 0x187594, t1);
  _cse54 = t100 + 0x10;
  t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %824 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%822)), const:i64(0x3)), const:i64(0x63000000))");
}
