#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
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
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t108, t109, t110, t111, t112, t113, t114, t115, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse53, _cse54;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0x120;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffee0);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t26 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((t25 | t26) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t27 == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620929d0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x0;
    t2 = 0x338;
    t3 = 0x292;
    t4 = 0x19;
    t5 = 0x292;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t25 | t42;
  if (t42 == 0x0) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620929d0;
    t0 = 0x336;
    t1 = 0x187594;
    t2 = 0x1a;
    t3 = t25 | t42;
    t4 = 0x1a;
    t5 = 0x0;
    goto L_0x10000050;
  }
  goto L_0x10000090;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620929d0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x33a;
  t3 = 0x292;
  t4 = 0x1d;
  t5 = t26;
L_0x10000050:
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0xf0;
  t28 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29;
  _cse12 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t30;
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = t25 | t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse15;
  _cse16 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t28 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t28 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t28 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t28 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t28 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t28 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t28 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t28 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t28 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t28 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t28 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t28;
  t40 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, _cse15, t5);
  _cse17 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %187 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%185)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000090:
  // b10 @0x10000090
  // b12 @0x100000b0
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t43 - 0x8)))) = t25;
  (*(uint64_t*)((uint64_t*)((t43 - 0x10)))) = t25;
  (*(uint64_t*)((uint64_t*)((t43 - 0x18)))) = t25;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((t43 - 0x20)))) = t25;
  (*(uint64_t*)((uint64_t*)((t43 - 0x28)))) = t25;
  (*(uint64_t*)((uint64_t*)((t43 - 0x30)))) = t25;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((t43 - 0x38)))) = t25;
  (*(uint64_t*)((uint64_t*)((t43 - 0x40)))) = t25;
  (*(uint64_t*)((uint64_t*)((t43 - 0x48)))) = t25;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((t43 - 0x50)))) = t25;
  (*(uint64_t*)((uint64_t*)((t43 - 0x58)))) = t25;
  // b16 @0x100000f0
  _cse18 = (__entry_x25 + 0x70);
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)(_cse18))) - 0x30;
  // b17 @0x10000100
  _cse19 = t25 | t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = _cse19 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25 | _cse19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25 | t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t25 | (t25 | t42);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208f780;
  // b18 @0x10000110
  t44 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x10, t25 | t27, t25 | (t25 | t26), 0x0, 0x1d);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208f780;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208e2b0;
  // b19 @0x10000120
  _cse20 = __entry_x25 + 0x70;
  t45 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t45 - 0xe0;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x18)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x28)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x38)))) = t49;
  _cse21 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
  _cse23 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
  _cse25 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
  _cse27 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x6208f780;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20);
  // b20 @0x10000130
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t58 != 0x0) {
    // b21 @0x10000140
    // b23 @0x10000160
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ec10;
      t6 = 0x93;
      t7 = 0x19;
      t8 = 0x292;
      goto L_0x10000170;
    }
    // b25 @0x10000180
    // b27 @0x100001a0
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b28 @0x100001b0
      // b30 @0x100001d0
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      t75 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((t74 - 0x10)))) = t75;
      (*(uint64_t*)((uint64_t*)((t74 - 0x18)))) = t75;
      (*(uint64_t*)((uint64_t*)((t74 - 0x20)))) = t75;
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((t74 - 0x28)))) = t75;
      (*(uint64_t*)((uint64_t*)((t74 - 0x30)))) = t75;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208e370;
      // b32 @0x100001f0
      t76 = sub_16e2dc(__entry_x26, __entry_x27, 0x40cf7, t74, 0x0, 0x17698c, t74, 0xfffffffffffffff0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t76;
      t77 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t77 | t78;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208e3a0;
      // b33 @0x10000200
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t79 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t77 | t78, 0x0, /*undef*/0x0, 0x9, 0x8);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208e3a0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c1900;
      // b34 @0x10000210
      _cse29 = __entry_x25 + 0x70;
      t80 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t80 - 0xb0;
      t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t80))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t80 + 0x8)))) = t81;
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t80 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t80 + 0x18)))) = t82;
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t80 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t80 + 0x28)))) = t83;
      t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t80 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t80 + 0x38)))) = t84;
      _cse30 = __entry_x25 + 0xc8;
      t85 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t80 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((t80 + 0x48)))) = t85;
      _cse32 = __entry_x25 + 0xd8;
      t86 = (*(uint64_t*)((uint64_t*)(_cse32)));
      _cse33 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t80 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)((t80 + 0x58)))) = t86;
      _cse34 = __entry_x25 + 0xe8;
      t87 = (*(uint64_t*)((uint64_t*)(_cse34)));
      _cse35 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t80 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
      (*(uint64_t*)((uint64_t*)((t80 + 0x68)))) = t87;
      _cse36 = __entry_x25 + 0xf8;
      t88 = (*(uint64_t*)((uint64_t*)(_cse36)));
      _cse37 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t80 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
      (*(uint64_t*)((uint64_t*)((t80 + 0x78)))) = t88;
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t89;
      t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t90;
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t91;
      (*(uint64_t*)((uint64_t*)(_cse37))) = t80;
      (*(uint64_t*)((uint64_t*)(_cse36))) = 0x6208e3a0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t92 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
      t93 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      _cse38 = __entry_x25 + 0xc8;
      t94 = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t93 | t94;
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)(_cse38))) = t93 | t95;
      // b36 @0x10000230
      if ((t93 | t95) != 0x0) {
        // b37 @0x10000240
        // b39 @0x10000260
        if ((t93 | t94) != 0x0) {
          // b41 @0x10000280
          // b43 @0x100002a0
          t110 = (*(uint64_t*)((uint64_t*)(((t93 | t95) + t93))));
          // b44 @0x100002b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t110 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c19c0;
          // b45 @0x100002c0
          t111 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cce, 0x18, t93, 0x30, 0x1f9, 0x0);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t111;
          t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t112 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c19f0;
          // b46 @0x100002d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620c19f0;
          _cse39 = __entry_x25 + 0xc0;
          t113 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse39))) + t112, (*(uint64_t*)((uint64_t*)(_cse39))), 0x0, t112, 0x6, 0x8);
          if (t113 == 0x0) {
            // b47 @0x100002e0
            _cse40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t114 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
            __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %911 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%909)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b48 @0x100002f0
          t115 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t113)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t113;
          __xdec_unimplemented("unresolved indirect branch at 0x16faac to %919 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%917)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000290:
          // b42 @0x10000290
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c1b40;
          t9 = 0x1d;
          t10 = 0x9;
          t11 = 0x237;
          goto L_0x10000270;
        }
        goto L_0x10000290;
      }
      goto L_0x10000250;
    }
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ec10;
    t6 = 0x91;
    t7 = 0x1a;
    t8 = 0x292;
    goto L_0x10000170;
  }
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ec10;
  t6 = 0x95;
  t7 = 0x18;
  t8 = 0x181aa8;
L_0x10000170:
  // b24 @0x10000170
  _cse41 = __entry_x25 + 0xf0;
  t59 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xc8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t60;
  _cse43 = __entry_x25 + 0xd8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t61;
  _cse45 = __entry_x25 + 0xe8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t62;
  _cse47 = __entry_x25 + 0xf8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t59 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t59 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t59 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t59 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t59 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t59 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t59 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t59 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t59 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t59 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t59 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t59;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t6, /*undef*/0x0, t7, /*undef*/0x0, t8);
  _cse48 = t63 + 0x10;
  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %537 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%535)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000250:
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c1b40;
  t9 = 0x20;
  t10 = 0x19;
  t11 = t93;
L_0x10000270:
  // b40 @0x10000270
  _cse49 = __entry_x25 + 0xf0;
  t96 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t93;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t93 | t95;
  _cse50 = __entry_x25 + 0xd8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t97;
  _cse51 = __entry_x25 + 0xe8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t98;
  _cse53 = __entry_x25 + 0xf8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t96 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t96 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t96 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t96 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t96 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t96 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t96 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t96 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t96 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t96 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t96 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t96;
  t108 = sub_16e25c(__entry_x27, t9, 0x187594, t10, t93, 0x1a, t11, 0x0);
  _cse54 = t99 + 0x10;
  t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %850 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%848)), const:i64(0x3)), const:i64(0x63000000))");
}
