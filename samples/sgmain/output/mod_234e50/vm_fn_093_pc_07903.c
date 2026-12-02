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
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t81, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t124, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint64_t _cse58, _cse60, _cse59, _cse61, _cse62, _cse63, _cse64;
  uint8_t t80, t82, t123, t125;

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
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t13 != 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ee40;
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t16 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t17;
  _cse12 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t18;
  _cse13 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t19;
  _cse15 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t16 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t16 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t16 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t16 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t16 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t16 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t16 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t16 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t16 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t16 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t16 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t16 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t16;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x4, /*undef*/0x0, 0x1a, /*undef*/0x0, 0x181aa8);
  _cse16 = t20 + 0x10;
  t30 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %186 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%184)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ee20;
  // b4 @0x10000030
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse17 = t14 | t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse17;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e220(__entry_x27, 0x0, _cse17, t14, _cse17, 0x1a, /*undef*/0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ee20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ee50;
  // b6 @0x10000050
  _cse18 = __entry_x25 + 0x70;
  t31 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t31 - 0xb0;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x18)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x28)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x38)))) = t35;
  _cse19 = __entry_x25 + 0xc8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x48)))) = t36;
  _cse21 = __entry_x25 + 0xd8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x58)))) = t37;
  _cse23 = __entry_x25 + 0xe8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x68)))) = t38;
  _cse25 = __entry_x25 + 0xf8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x78)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t42;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x6201ee20;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse27 = __entry_x25 + 0xc0;
  t45 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t44 | t45;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t44;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t44;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t44;
  if ((t44 | t45) == 0x0) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f550;
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44;
    t49 = sub_16e220(__entry_x27, 0x0, t44, t44, t44, 0x1a, 0x0, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201f550;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015e00;
    // b15 @0x100000e0
    _cse28 = __entry_x25 + 0x70;
    t51 = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t51 - 0xb0;
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t51 + 0x8)))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t51 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t51 + 0x18)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t51 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t51 + 0x28)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t51 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t51 + 0x38)))) = t55;
    _cse29 = __entry_x25 + 0xc8;
    t56 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x48)))) = t56;
    _cse31 = __entry_x25 + 0xd8;
    t57 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x58)))) = t57;
    _cse33 = __entry_x25 + 0xe8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x68)))) = t58;
    _cse35 = __entry_x25 + 0xf8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse35)));
    _cse36 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x78)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = t62;
    (*(uint64_t*)((uint64_t*)(_cse36))) = t51;
    (*(uint64_t*)((uint64_t*)(_cse35))) = 0x6201f550;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b17 @0x10000100
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t77 != 0x0) {
      // b19 @0x10000120
      // b22 @0x10000150
      t83 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t84 = (*(uint64_t*)((uint64_t*)((t77 + t83))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t84;
      // b26 @0x10000190
      if (t84 != 0x0) {
        // b29 @0x100001c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015e60;
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015e60;
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t102 = sub_161474(__entry_x28, __entry_x27, 0xd, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
        if (t102 == 0x0) {
          // b38 @0x10000250
          _cse37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t118 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %820 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%818)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b39 @0x10000260
        t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t102)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t102;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %828 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%826)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015e70;
      // b34 @0x10000210
      _cse38 = t83 | t77;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse38;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015e70;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t103 = sub_161474(__entry_x28, __entry_x27, 0xd, 0x0, t83, 0x8, /*undef*/0x0, _cse38);
      if (t103 == 0x0) {
        // b40 @0x10000270
        _cse39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t120 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %838 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%836)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b41 @0x10000280
      t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t103)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t103;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %846 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%844)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015e90;
    // b23 @0x10000160
    _cse40 = __entry_x25 + 0xf0;
    t85 = (*(uint64_t*)((uint64_t*)(_cse40)));
    _cse41 = __entry_x25 + 0xc8;
    t86 = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t77;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t86;
    _cse42 = __entry_x25 + 0xd8;
    t87 = (*(uint64_t*)((uint64_t*)(_cse42)));
    _cse43 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t87;
    _cse44 = __entry_x25 + 0xe8;
    t88 = (*(uint64_t*)((uint64_t*)(_cse44)));
    _cse45 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t88;
    _cse46 = __entry_x25 + 0xf8;
    t89 = (*(uint64_t*)((uint64_t*)(_cse46)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t89;
    t90 = (*(uint64_t*)((uint64_t*)((t85 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t85)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t90;
    t91 = (*(uint64_t*)((uint64_t*)((t85 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t91;
    t92 = (*(uint64_t*)((uint64_t*)((t85 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)((t85 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((t85 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((t85 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t85 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((t85 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t85 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = t96;
    t97 = (*(uint64_t*)((uint64_t*)((t85 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t85 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t97;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t85;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t98 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x8, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
    _cse47 = t89 + 0x10;
    t99 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %659 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%657)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201eed0;
  // b12 @0x100000b0
  t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x154d4, 0x1c, t44, 0x1a, 0x21c, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t47 | t48;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ef00;
  // b14 @0x100000d0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t47 | t48, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ef00;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c200;
  // b16 @0x100000f0
  _cse48 = __entry_x25 + 0x70;
  t64 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t64 - 0x80;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x18)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x28)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t64 + 0x38)))) = t68;
  _cse49 = __entry_x25 + 0xc8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t64 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((t64 + 0x48)))) = t69;
  _cse51 = __entry_x25 + 0xd8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t64 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((t64 + 0x58)))) = t70;
  _cse53 = __entry_x25 + 0xe8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t64 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((t64 + 0x68)))) = t71;
  _cse55 = __entry_x25 + 0xf8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t64 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((t64 + 0x78)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t75;
  (*(uint64_t*)((uint64_t*)(_cse56))) = t64;
  (*(uint64_t*)((uint64_t*)(_cse55))) = 0x6201ef00;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t76 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b18 @0x10000110
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t80 = (*(uint8_t*)((uint8_t*)((t78 + t79))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t82 = (*(uint8_t*)((uint8_t*)((t81 + t79))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t82;
  // b21 @0x10000140
  if (t80 != 0x0) {
    // b24 @0x10000170
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t82) & 0xff;
    // b31 @0x100001e0
    if ((uint32_t)(t80) != (uint32_t)(((uint64_t)(t82) & 0xff))) {
      // b36 @0x10000230
      goto L_0x100001b0;
    }
    // b35 @0x10000220
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81 + 0x1;
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t78 + 0x1;
    goto L_0x100002b0;
  }
  // b25 @0x10000180
L_0x100001b0:
  // b28 @0x100001b0
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b32 @0x100001f0
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204c350;
  // b37 @0x10000240
  _cse57 = __entry_x25 + 0xf0;
  t104 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xc8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse60 = t100 & 0xff;
  _cse59 = t101 - _cse60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t105;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t101;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t100;
  _cse61 = __entry_x25 + 0xe8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t106;
  _cse63 = __entry_x25 + 0xf8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t104 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t104 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t104 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t104 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t104 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t104 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t104 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t104 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t104 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t104 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t115;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t104;
  t116 = sub_16e25c(__entry_x27, t100, _cse60, _cse59, 0xff, 0x18, 0x18, 0x187594);
  _cse64 = t107 + 0x10;
  t117 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse64)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse64;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %810 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%808)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100002b0:
    // b44 @0x100002b0
    t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t123 = (*(uint8_t*)((uint8_t*)((t122 + t79))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t123;
    t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t125 = (*(uint8_t*)((uint8_t*)((t124 + t79))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t125;
    // b45 @0x100002c0
    if (t123 != 0x0) {
      // b46 @0x100002d0
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124 + 0x1;
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t125) & 0xff;
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t122 + 0x1;
      // b51 @0x10000320
      if ((uint32_t)(t123) != (uint32_t)(((uint64_t)(t125) & 0xff))) {
        // b52 @0x10000330
        goto L_0x100001b0;
      } else {
        // b53 @0x10000340
        continue;
      }
    } else {
      // b47 @0x100002e0
      goto L_0x100001b0;
    }
  }
}
