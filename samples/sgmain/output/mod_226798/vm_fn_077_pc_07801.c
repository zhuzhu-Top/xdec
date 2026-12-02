#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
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
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse36, _cse37, _cse38, _cse40, _cse42;
  uint64_t _cse41, _cse44, _cse45, _cse47, _cse48, _cse50, _cse52, _cse51, _cse54, _cse55, _cse56, _cse57;
  uint64_t _cse58, _cse59, _cse60, _cse61, _cse63, _cse62, _cse65, _cse64, _cse67, _cse66, _cse68, _cse69;
  uint64_t _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81;
  uint64_t _cse82, _cse83, _cse84, _cse87, _cse86, _cse85, _cse88;
  uint8_t _cse34, _cse35;
  uint32_t _cse39, _cse43, _cse46, _cse49, _cse53;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xb0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b2 @0x10000010
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e970;
  // b8 @0x10000070
  _cse9 = __entry_x25 + 0xf0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  _cse11 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
  _cse12 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse14 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t22 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t22 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t22 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t22 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t22 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t22 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t22 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t22;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x1b, /*undef*/0x0, 0x18, 0x0, 0x180ec0);
  _cse15 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %185 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%183)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201e7e0;
  // b7 @0x10000060
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e220(__entry_x27, 0x8, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0, /*undef*/0x0, 0x206);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201e7e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016370;
  // b9 @0x10000080
  _cse16 = __entry_x25 + 0x70;
  t37 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t37 - 0xb0;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x18)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x28)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t37 + 0x38)))) = t41;
  _cse17 = __entry_x25 + 0xc8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x48)))) = t42;
  _cse19 = __entry_x25 + 0xd8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x58)))) = t43;
  _cse21 = __entry_x25 + 0xe8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x68)))) = t44;
  _cse23 = __entry_x25 + 0xf8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t37 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t37 + 0x78)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t48;
  (*(uint64_t*)((uint64_t*)(_cse24))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse23))) = 0x6201e7e0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016390;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016390;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0x40, /*undef*/0x0, 0x180ec0);
  if (t50 == 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
    // b15 @0x100000e0
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    if (t52 != 0x0) {
      // b16 @0x100000f0
      // b18 @0x10000110
      t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t53 | t52;
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016410;
      // b22 @0x10000150
      t70 = sub_16e220(__entry_x27, 0x0, 0x1a, 0x9, t53, 0xa, 0x0, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016410;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
      // b23 @0x10000160
      _cse25 = __entry_x25 + 0x70;
      t71 = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t71 - 0x80;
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
      _cse26 = __entry_x25 + 0xc8;
      t76 = (*(uint64_t*)((uint64_t*)(_cse26)));
      _cse27 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t71 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((t71 + 0x48)))) = t76;
      _cse28 = __entry_x25 + 0xd8;
      t77 = (*(uint64_t*)((uint64_t*)(_cse28)));
      _cse29 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t71 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((t71 + 0x58)))) = t77;
      _cse30 = __entry_x25 + 0xe8;
      t78 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t71 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((t71 + 0x68)))) = t78;
      _cse32 = __entry_x25 + 0xf8;
      t79 = (*(uint64_t*)((uint64_t*)(_cse32)));
      _cse33 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t71 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)((t71 + 0x78)))) = t79;
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t80;
      t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t81;
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t82;
      (*(uint64_t*)((uint64_t*)(_cse33))) = t71;
      (*(uint64_t*)((uint64_t*)(_cse32))) = 0x62016410;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t83 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b24 @0x10000170
      t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t84 == 0x0) {
        goto L_0x10000190;
      }
      // b25 @0x10000180
      // b27 @0x100001a0
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t86 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint8_t*)((uint8_t*)((t85 + t86)))) = (uint8_t)(t87);
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t84 + t85;
      // b30 @0x100001d0
      (*(uint8_t*)((uint8_t*)(((t84 + t85) - 0x1)))) = (uint8_t)(t87);
      // b31 @0x100001e0
      if (0x3 <= t84) {
        // b32 @0x100001f0
        // b34 @0x10000210
        _cse34 = (uint8_t)(t87);
        (*(uint8_t*)((uint8_t*)((t85 + 0x1)))) = _cse34;
        (*(uint8_t*)((uint8_t*)((t85 + 0x2)))) = _cse34;
        (*(uint8_t*)((uint8_t*)(((t84 + t85) - 0x2)))) = _cse34;
        // b35 @0x10000220
        (*(uint8_t*)((uint8_t*)(((t84 + t85) - 0x3)))) = (uint8_t)(t87);
        // b36 @0x10000230
        if (0x7 <= t84) {
          // b37 @0x10000240
          // b39 @0x10000260
          _cse35 = (uint8_t)(t87);
          (*(uint8_t*)((uint8_t*)((t85 + 0x3)))) = _cse35;
          (*(uint8_t*)((uint8_t*)(((t84 + t85) - 0x4)))) = _cse35;
          // b40 @0x10000270
          if (0x9 <= t84) {
            // b41 @0x10000280
            // b43 @0x100002a0
            // b44 @0x100002b0
            // b45 @0x100002c0
            // b46 @0x100002d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85 + (-t85 & 0x3);
            // b47 @0x100002e0
            // b48 @0x100002f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t84 - (-t85 & 0x3)) & 0xfffffffffffffffc;
            // b49 @0x10000300
            // b50 @0x10000310
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
            // b51 @0x10000320
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t87 & 0xff) * 0x1010101;
            // b52 @0x10000330
            (*(uint32_t*)((uint32_t*)((t85 + (-t85 & 0x3))))) = (uint32_t)(((t87 & 0xff) * 0x1010101));
            // b53 @0x10000340
            _cse36 = -t85 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t85 + _cse36) + ((t84 - _cse36) & 0xfffffffffffffffc);
            // b54 @0x10000350
            _cse37 = ((-(t85)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t85 + _cse37) + ((t84 - _cse37) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t87 & 0xff) * 0x1010101));
            // b55 @0x10000360
            if (0x9 <= ((t84 - (-t85 & 0x3)) & 0xfffffffffffffffc)) {
              // b56 @0x10000370
              // b58 @0x10000390
              _cse38 = (t85 + ((-(t85)) & 0x3));
              _cse40 = (t87 & 0xff) * 0x1010101;
              _cse39 = (uint32_t)(_cse40);
              (*(uint32_t*)((uint32_t*)((_cse38 + 0x4)))) = _cse39;
              (*(uint32_t*)((uint32_t*)((_cse38 + 0x8)))) = _cse39;
              // b59 @0x100003a0
              _cse42 = ((-(t85)) & 0x3);
              _cse41 = ((t85 + _cse42) + ((t84 - _cse42) & 0xfffffffffffffffc));
              _cse44 = (t87 & 0xff) * 0x1010101;
              _cse43 = (uint32_t)(_cse44);
              (*(uint32_t*)((uint32_t*)((_cse41 - 0xc)))) = _cse43;
              (*(uint32_t*)((uint32_t*)((_cse41 - 0x8)))) = _cse43;
              // b60 @0x100003b0
              if (0x19 <= ((t84 - (-t85 & 0x3)) & 0xfffffffffffffffc)) {
                // b61 @0x100003c0
                // b63 @0x100003e0
                _cse45 = (t85 + ((-(t85)) & 0x3));
                _cse47 = (t87 & 0xff) * 0x1010101;
                _cse46 = (uint32_t)(_cse47);
                (*(uint32_t*)((uint32_t*)((_cse45 + 0xc)))) = _cse46;
                (*(uint32_t*)((uint32_t*)((_cse45 + 0x10)))) = _cse46;
                // b64 @0x100003f0
                _cse48 = (t85 + ((-(t85)) & 0x3));
                _cse50 = (t87 & 0xff) * 0x1010101;
                _cse49 = (uint32_t)(_cse50);
                (*(uint32_t*)((uint32_t*)((_cse48 + 0x14)))) = _cse49;
                (*(uint32_t*)((uint32_t*)((_cse48 + 0x18)))) = _cse49;
                // b65 @0x10000400
                _cse52 = ((-(t85)) & 0x3);
                _cse51 = ((t85 + _cse52) + ((t84 - _cse52) & 0xfffffffffffffffc));
                _cse54 = (t87 & 0xff) * 0x1010101;
                _cse53 = (uint32_t)(_cse54);
                (*(uint32_t*)((uint32_t*)((_cse51 - 0x1c)))) = _cse53;
                (*(uint32_t*)((uint32_t*)((_cse51 - 0x18)))) = _cse53;
                // b66 @0x10000410
                _cse55 = ((-(t85)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t85 + _cse55) + ((t84 - _cse55) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t87 & 0xff) * 0x1010101));
                // b67 @0x10000420
                // b68 @0x10000430
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t85 + (-t85 & 0x3)) & 0x4) | 0x18;
                // b69 @0x10000440
                _cse56 = -t85 & 0x3;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t84 - _cse56) & 0xfffffffffffffffc) - (((t85 + _cse56) & 0x4) | 0x18);
                // b70 @0x10000450
                _cse57 = ((-(t85)) & 0x3);
                (*(uint32_t*)((uint32_t*)((((t85 + _cse57) + ((t84 - _cse57) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t87 & 0xff) * 0x1010101));
                // b71 @0x10000460
                _cse58 = -t85 & 0x3;
                if (0x20 <= (((t84 - _cse58) & 0xfffffffffffffffc) - (((t85 + _cse58) & 0x4) | 0x18))) {
                  // b72 @0x10000470
                  // b74 @0x10000490
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t87 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                  // b75 @0x100004a0
                  _cse59 = (uint64_t)((uint32_t)(((t87 & 0xff) * 0x1010101))) & 0xffffffff;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse59 << 0x20) | _cse59;
                  // b76 @0x100004b0
                  _cse60 = t85 + (-t85 & 0x3);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse60 + ((_cse60 & 0x4) | 0x18);
                  goto L_0x100004c0;
                }
                // b73 @0x10000480
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t0 = 0x17c8e0;
                _cse61 = -t85 & 0x3;
                t1 = ((t84 - _cse61) & 0xfffffffffffffffc) - (((t85 + _cse61) & 0x4) | 0x18);
                t2 = 0x20;
                t3 = 0x1b;
                t4 = 0xfffffffffffffff0;
                t5 = 0x17c008;
                t6 = 0x187594;
                goto L_0x100001b0;
              }
              // b62 @0x100003d0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t0 = 0x1c;
              _cse63 = -t85 & 0x3;
              _cse62 = (t84 - _cse63) & 0xfffffffffffffffc;
              t1 = _cse62;
              t2 = 0x19;
              t3 = 0xfffffffffffffff4;
              _cse65 = t85 + _cse63;
              _cse64 = _cse65 + _cse62;
              t4 = _cse64;
              t5 = _cse64;
              t6 = 0x187594;
              goto L_0x100001b0;
            }
            // b57 @0x10000380
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t0 = 0x17c8e0;
            _cse67 = -t85;
            _cse66 = _cse67 & 0x3;
            t1 = (t84 - _cse66) & 0xfffffffffffffffc;
            t2 = 0x9;
            t3 = 0x1010101;
            t4 = 0xfffffffffffffffc;
            t5 = _cse66;
            t6 = 0x187594;
            goto L_0x100001b0;
          }
          // b42 @0x10000290
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t0 = 0x18;
          t1 = t84;
          t2 = 0x9;
          t3 = 0x19;
          t4 = t87;
          t5 = 0x1b;
          t6 = 0x187594;
          goto L_0x100001b0;
        }
        // b38 @0x10000250
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t0 = 0x186208;
        t1 = t84;
        t2 = 0x7;
        t3 = t87;
        t4 = t87;
        t5 = 0x1b;
        t6 = 0x187594;
        goto L_0x100001b0;
      }
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x0; /* t0: never set up on this edge */
      t1 = t84;
      t2 = 0x3;
      t3 = 0x19;
      t4 = 0x1a;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x100001b0;
    }
    // b17 @0x10000100
    // b19 @0x10000120
    t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016660;
    // b21 @0x10000140
    _cse68 = __entry_x25 + 0xf0;
    t55 = (*(uint64_t*)((uint64_t*)(_cse68)));
    _cse69 = __entry_x25 + 0xc8;
    t56 = (*(uint64_t*)((uint64_t*)(_cse69)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t56;
    _cse70 = __entry_x25 + 0xd8;
    t57 = (*(uint64_t*)((uint64_t*)(_cse70)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t57;
    _cse71 = __entry_x25 + 0xe8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse71)));
    _cse72 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t58;
    _cse73 = __entry_x25 + 0xf8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse73)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((t55 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t55)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((t55 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((t55 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((t55 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((t55 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse69))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((t55 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse70))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((t55 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t55 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse71))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((t55 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t55 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse73))) = t67;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t55;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t68 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x2a, /*undef*/0x0, 0x8, 0x0);
    _cse74 = t59 + 0x10;
    t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %415 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%413)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b13 @0x100000c0
  t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t50)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t50;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %281 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%279)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000190:
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x100001b0:
  // b28 @0x100001b0
  _cse75 = __entry_x25 + 0xf0;
  t88 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xc8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t89;
  _cse78 = __entry_x25 + 0xd8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t90;
  _cse80 = __entry_x25 + 0xe8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t91;
  _cse82 = __entry_x25 + 0xf8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t88 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t88)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t88 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t88 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t88 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t88 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t88 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t88 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t88 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t88 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t88 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t88 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t88 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t88;
  t101 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse83 = t92 + 0x10;
  t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse83)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse83;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %599 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%597)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004c0:
    // b77 @0x100004c0
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse84 = (uint64_t)((uint32_t)(((t87 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t103 + t86)))) = (_cse84 << 0x20) | _cse84;
    // b78 @0x100004d0
    _cse87 = (uint64_t)((uint32_t)(((t87 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse86 = _cse87 << 0x20;
    _cse85 = _cse86 | _cse87;
    (*(uint64_t*)((uint64_t*)((t103 + 0x8)))) = _cse85;
    (*(uint64_t*)((uint64_t*)((t103 + 0x10)))) = _cse85;
    (*(uint64_t*)((uint64_t*)((t103 + 0x18)))) = _cse85;
    // b79 @0x100004e0
    _cse88 = __entry_x25 + 0xd0;
    t104 = (*(uint64_t*)((uint64_t*)(_cse88)));
    (*(uint64_t*)((uint64_t*)(_cse88))) = t104 - 0x20;
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t103 + 0x20;
    // b81 @0x10000500
    if ((t104 - 0x20) <= 0x1f) {
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t103;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x100001b0;
    } else {
      // b83 @0x10000520
      continue;
    }
  }
}
