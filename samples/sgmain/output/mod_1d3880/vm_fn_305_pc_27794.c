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
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87;
  uint64_t t88, t89, t90, t91, t92, t93, t94, t95, t96, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42;
  uint32_t t24, t26, t60;
  uint8_t t25;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t8 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t8 - 0xc0;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t8))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x8)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x18)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x28)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x38)))) = t12;
  _cse1 = __entry_x25 + 0xc8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x48)))) = t13;
  _cse3 = __entry_x25 + 0xd8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x58)))) = t14;
  _cse5 = __entry_x25 + 0xe8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x68)))) = t15;
  _cse7 = __entry_x25 + 0xf8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x78)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t8;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)((*(uint64_t*)((uint64_t*)(__entry_x25))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c940;
  // b2 @0x10000010
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x5f53c, /*undef*/0x0, /*undef*/0x0, 0xfffffffffffffffc, /*undef*/0x0, 0x17c008);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t21;
  // b3 @0x10000020
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))) == 0x0) {
    // b5 @0x10000040
    t0 = 0x17eac8;
L_0x10000060:
    // b7 @0x10000060
    t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t24 = (*(uint32_t*)((uint32_t*)((t23 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t24;
    // b9 @0x10000080
    if (t24 == 0x0) {
      // b12 @0x100000b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206ca30;
      t1 = 0x5;
      t2 = 0x0;
      t0 = 0x17a1f4;
      t3 = 0xc0;
      t4 = 0x18;
      goto L_0x100000f0;
    }
    // b11 @0x100000a0
    // b15 @0x100000e0
    t26 = (*(uint32_t*)((uint32_t*)((t23 + 0x4))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t26;
    // b17 @0x10000100
    if (t26 != 0x0) {
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206cd10;
      // b22 @0x10000150
      t42 = sub_16e2dc(__entry_x26, __entry_x27, 0x5f53c, (uint64_t)(t26), 0x18, 0x30, 0xc0, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206cd30;
      // b24 @0x10000170
      _cse9 = __entry_x25 + 0xf0;
      t44 = (*(uint64_t*)((uint64_t*)(_cse9)));
      _cse10 = __entry_x25 + 0xc8;
      t45 = (*(uint64_t*)((uint64_t*)(_cse10)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45;
      _cse11 = __entry_x25 + 0xd8;
      t46 = (*(uint64_t*)((uint64_t*)(_cse11)));
      _cse12 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t46;
      _cse13 = __entry_x25 + 0xe8;
      t47 = (*(uint64_t*)((uint64_t*)(_cse13)));
      _cse14 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t47;
      _cse15 = __entry_x25 + 0xf8;
      t48 = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t48;
      t49 = (*(uint64_t*)((uint64_t*)((t44 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t44)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t49;
      t50 = (*(uint64_t*)((uint64_t*)((t44 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t50;
      t51 = (*(uint64_t*)((uint64_t*)((t44 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t51;
      t52 = (*(uint64_t*)((uint64_t*)((t44 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t52;
      t53 = (*(uint64_t*)((uint64_t*)((t44 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t53;
      t54 = (*(uint64_t*)((uint64_t*)((t44 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t44 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t54;
      t55 = (*(uint64_t*)((uint64_t*)((t44 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t44 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t55;
      t56 = (*(uint64_t*)((uint64_t*)((t44 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t44 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t56;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t44;
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t57 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
      _cse16 = t48 + 0x10;
      t58 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %331 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%329)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206ca30;
    t1 = t26;
    t2 = 0x18;
    t3 = 0x17a1f4;
    t4 = 0x18;
    goto L_0x100000f0;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206c980;
  // b6 @0x10000050
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e2dc(__entry_x26, __entry_x27, 0x5f538, /*undef*/0x0, 0x0, 0x173);
  // b8 @0x10000070
  t25 = (*(uint8_t*)((uint8_t*)((t22 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t25;
  // b10 @0x10000090
  if (t25 == 0x1) {
    // b13 @0x100000c0
    t0 = 0x187;
    goto L_0x10000060;
  }
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206ca30;
  t1 = t25;
  t2 = 0x18;
  t0 = 0x8;
  t3 = t4 = 0x0; /* t3, t4: never set up on this edge */
L_0x100000f0:
  // b16 @0x100000f0
  t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x591fc, t1, t2, t0, t3, t4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206ca50;
  // b18 @0x10000110
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206ca50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620582a0;
  // b21 @0x10000140
  _cse17 = __entry_x25 + 0x70;
  t29 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t29 - 0xc0;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x18)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x28)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x38)))) = t33;
  _cse18 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x48)))) = t34;
  _cse20 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x58)))) = t35;
  _cse22 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x68)))) = t36;
  _cse24 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse25))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse24))) = 0x6206ca50;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620582b0;
  // b23 @0x10000160
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x5f20c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t43;
  // b25 @0x10000180
  t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t60 = (*(uint32_t*)((uint32_t*)((t43 + t59))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t60;
  // b26 @0x10000190
  if ((int32_t)(t60) > 0x0) {
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62058d50;
    // b30 @0x100001d0
    _cse26 = __entry_x25 + 0xf0;
    t62 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xc8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t60;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63;
    _cse28 = __entry_x25 + 0xd8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t64;
    _cse30 = __entry_x25 + 0xe8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t43;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t65;
    _cse31 = __entry_x25 + 0xf8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((t62 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t62)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((t62 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((t62 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((t62 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t70;
    t71 = (*(uint64_t*)((uint64_t*)((t62 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((t62 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t62 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((t62 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((t62 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t62 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t74;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t62;
    t75 = sub_16e25c(__entry_x27, 0xc0, 0x18cf34, 0x1c, 0x187594, 0x179);
    _cse32 = t66 + 0x10;
    t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %439 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%437)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b27 @0x100001a0
  // b29 @0x100001c0
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t61 - 0x4)))) = (uint32_t)(t59);
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t61 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62058320;
  // b32 @0x100001f0
  t77 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t61 - 0x4, 0x8, 0x12, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62058320;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62137b50;
  // b33 @0x10000200
  _cse33 = __entry_x25 + 0x70;
  t78 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t78 - 0xf0;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t78))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x18)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x28)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t78 + 0x38)))) = t82;
  _cse34 = __entry_x25 + 0xc8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t78 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t78 + 0x48)))) = t83;
  _cse36 = __entry_x25 + 0xd8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t78 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((t78 + 0x58)))) = t84;
  _cse38 = __entry_x25 + 0xe8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t78 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((t78 + 0x68)))) = t85;
  _cse40 = __entry_x25 + 0xf8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t78 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((t78 + 0x78)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t89;
  (*(uint64_t*)((uint64_t*)(_cse41))) = t78;
  (*(uint64_t*)((uint64_t*)(_cse40))) = 0x62058320;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t90 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10);
  // b34 @0x10000210
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t92 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t91 - 0x8)))) = t92;
  // b35 @0x10000220
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t93 != 0x0) {
    // b36 @0x10000230
    // b38 @0x10000250
    (*(uint32_t*)((uint32_t*)((t93 + t92)))) = (uint32_t)(t92);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62137ba0;
    t5 = 0x292;
    t6 = t92;
    t7 = 0x0;
  } else {
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62137ba0;
    t5 = 0x3;
    t6 = t91;
    t7 = 0x1e;
  }
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62137ba0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t94 = sub_161474(__entry_x28, __entry_x27, 0x7d, t5, /*undef*/0x0, 0x18, t6, t7);
  if (t94 == 0x0) {
    goto L_0x10000270;
  }
  // b41 @0x10000280
  t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t94)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t94;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %577 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%575)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000270:
  // b40 @0x10000270
  _cse42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %569 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%567)), const:i64(0x3)), const:i64(0x63000000))");
}
