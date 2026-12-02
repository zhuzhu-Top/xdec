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
  uint64_t t24, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t110;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53;
  uint8_t t25, t90, t109, t111;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xb0;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t9))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x8)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x18)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x28)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x38)))) = t13;
  _cse1 = __entry_x25 + 0xc8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x48)))) = t14;
  _cse3 = __entry_x25 + 0xd8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x58)))) = t15;
  _cse5 = __entry_x25 + 0xe8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x68)))) = t16;
  _cse7 = __entry_x25 + 0xf8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x78)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t9;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018140;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c974, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t22;
  // b2 @0x10000010
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t24 = (*(uint64_t*)((uint64_t*)((t22 + t23))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
  // b3 @0x10000020
  if (t24 != 0x0) {
    // b4 @0x10000030
    // b6 @0x10000050
    t25 = (*(uint8_t*)((uint8_t*)((t24 + t23))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t25;
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t23;
    // b10 @0x10000090
    if (t25 == 0x0) {
      // b13 @0x100000c0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620181f0;
      // b16 @0x100000f0
      _cse9 = __entry_x25 + 0xf0;
      t41 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
      _cse10 = __entry_x25 + 0xd8;
      t42 = (*(uint64_t*)((uint64_t*)(_cse10)));
      _cse11 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t42;
      _cse12 = __entry_x25 + 0xe8;
      t43 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
      _cse14 = __entry_x25 + 0xf8;
      t44 = (*(uint64_t*)((uint64_t*)(_cse14)));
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
      (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t41 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t50;
      t51 = (*(uint64_t*)((uint64_t*)((t41 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t41 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t51;
      t52 = (*(uint64_t*)((uint64_t*)((t41 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t41 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t52;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t41;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t53 = sub_16e25c(__entry_x27, 0x249, 0x0, 0x4, 0x0, 0x187594, /*undef*/0x0, 0x1e5);
      _cse15 = t44 + 0x10;
      t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %299 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%297)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620181d0;
    t0 = 0xc8;
    t1 = 0x12;
    t2 = 0x173;
    t3 = 0x0;
    t4 = 0x0;
    t5 = 0x1e5;
    goto L_0x10000060;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620181d0;
  t0 = t23;
  t1 = 0x0;
  t2 = 0x6;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x8;
  t5 = 0x0; /* t5: never set up on this edge */
L_0x10000060:
  // b7 @0x10000060
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e220(__entry_x27, t0, t1, t2, t3, t4, /*undef*/0x0, t5);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620181d0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620776e0;
  // b9 @0x10000080
  _cse16 = __entry_x25 + 0x70;
  t27 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t27 - 0xb0;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x18)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x28)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x38)))) = t31;
  _cse17 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x48)))) = t32;
  _cse19 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x58)))) = t33;
  _cse21 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x68)))) = t34;
  _cse23 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse24))) = t27;
  (*(uint64_t*)((uint64_t*)(_cse23))) = 0x620181d0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b11 @0x100000a0
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t40 != 0x0) {
    goto L_0x100000e0;
  }
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62077710;
  // b17 @0x10000100
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x59352, /*undef*/0x0, /*undef*/0x0, 0x17a1f4, /*undef*/0x0, 0x18d4a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t55;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62077730;
  // b19 @0x10000120
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t58 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62077730;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  // b21 @0x10000140
  _cse25 = __entry_x25 + 0x70;
  t72 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t72 - 0xb0;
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
  _cse26 = __entry_x25 + 0xc8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t72 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t72 + 0x48)))) = t77;
  _cse28 = __entry_x25 + 0xd8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t72 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t72 + 0x58)))) = t78;
  _cse30 = __entry_x25 + 0xe8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t72 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t72 + 0x68)))) = t79;
  _cse32 = __entry_x25 + 0xf8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t72 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t72 + 0x78)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t83;
  (*(uint64_t*)((uint64_t*)(_cse33))) = t72;
  (*(uint64_t*)((uint64_t*)(_cse32))) = 0x62077730;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t84 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t87 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t87 == 0x0) {
    // b28 @0x100001b0
    _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %533 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%531)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b29 @0x100001c0
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t87)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t87;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %541 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%539)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000e0:
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62077790;
  // b18 @0x10000110
  t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse35 = t56 | t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse35;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e220(__entry_x27, 0x0, _cse35, t56, _cse35, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62077790;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
  // b20 @0x10000130
  _cse36 = __entry_x25 + 0x70;
  t59 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t59 - 0x80;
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
  _cse37 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
  _cse39 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
  _cse41 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
  _cse43 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t70;
  (*(uint64_t*)((uint64_t*)(_cse44))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse43))) = 0x62077790;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b22 @0x10000150
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b24 @0x10000170
  t86 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t86 | t85;
  if ((t85 & 0x7) == 0x0) {
    // b27 @0x100001a0
L_0x100001e0:
    // b31 @0x100001e0
    _cse45 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)(_cse45))) - 0x8;
    goto L_0x10000200;
  }
  // b26 @0x10000190
  // b30 @0x100001d0
  t90 = (*(uint8_t*)((uint8_t*)((t85 + t86))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t90;
  // b32 @0x100001f0
  // b34 @0x10000210
  if (t90 != 0x0) {
    // b36 @0x10000230
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85 + 0x1;
    // b42 @0x10000290
    goto L_0x100002c0;
  }
  // b37 @0x10000240
  t6 = 0x285;
  t7 = 0x0;
  t8 = 0x17b1b0;
L_0x10000270:
  // b40 @0x10000270
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b43 @0x100002a0
  _cse46 = __entry_x25 + 0xf0;
  t94 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = t93 - t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t93;
  _cse48 = __entry_x25 + 0xd8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t95;
  _cse50 = __entry_x25 + 0xe8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t96;
  _cse52 = __entry_x25 + 0xf8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t94 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t94 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t94 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t94 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t94 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t94 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t94 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t94 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t94 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t94 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t94 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t105;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t94;
  t106 = sub_16e25c(__entry_x27, t6, 0x19, 0x18, t7, t8, 0x187594, _cse47);
  _cse53 = t97 + 0x10;
  t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %704 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%702)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100002c0:
    // b45 @0x100002c0
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b47 @0x100002e0
    if ((t108 & 0x7) == 0x0) {
      // b49 @0x10000300
      goto L_0x100001e0;
    } else {
      // b50 @0x10000310
      // b52 @0x10000330
      t109 = (*(uint8_t*)((uint8_t*)((t108 + t86))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t109;
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t108 + 0x1;
      // b56 @0x10000370
      if (t109 != 0x0) {
        // b58 @0x10000390
        continue;
      } else {
        // b59 @0x100003a0
        // b62 @0x100003d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t108;
        t6 = 0x0;
        t7 = 0xffffffffffffffff;
        t8 = t108;
        goto L_0x10000270;
      }
    }
  }
  while (true) {
L_0x10000200:
    // b33 @0x10000200
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t92 = (*(uint64_t*)((uint64_t*)((t91 + 0x8))));
    // b35 @0x10000220
    // b38 @0x10000250
    // b41 @0x10000280
    // b44 @0x100002b0
    // b46 @0x100002d0
    // b48 @0x100002f0
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t92 & (t92 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t91 + 0x8;
    // b57 @0x10000380
    if (((~t92 & (t92 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b60 @0x100003b0
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t92 & 0xff;
      // b64 @0x100003f0
      if ((uint32_t)((t92 & 0xff)) != 0x0) {
        // b65 @0x10000400
        // b67 @0x10000420
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t86 | (t91 + 0x8);
        goto L_0x10000440;
      } else {
        // b66 @0x10000410
        t6 = 0xe;
        t7 = 0x0;
        t8 = 0x18ac04;
        goto L_0x10000270;
      }
    } else {
      // b61 @0x100003c0
      continue;
    }
  }
  while (true) {
L_0x10000440:
    // b69 @0x10000440
    t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t111 = (*(uint8_t*)((uint8_t*)((t110 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t111;
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110 + 0x1;
    // b71 @0x10000460
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t86 | (t110 + 0x1);
    if (t111 == 0x0) {
      // b72 @0x10000470
      t6 = t111;
      t7 = 0x1b;
      t8 = 0x19;
      goto L_0x10000270;
    } else {
      // b73 @0x10000480
      continue;
    }
  }
}
