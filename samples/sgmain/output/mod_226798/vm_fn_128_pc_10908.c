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
  uint16_t* t0;
  uint64_t t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12;
  uint64_t t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint32_t t73;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t4 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t4 - 0xd0;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x8)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x18)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x28)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x38)))) = t8;
  _cse1 = __entry_x25 + 0xc8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x48)))) = t9;
  _cse3 = __entry_x25 + 0xd8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x58)))) = t10;
  _cse5 = __entry_x25 + 0xe8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x68)))) = t11;
  _cse7 = __entry_x25 + 0xf8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x78)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t4;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = (uint32_t)((*(uint64_t*)((uint64_t*)(__entry_x25))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202a9e0;
  // b2 @0x10000010
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e2dc(__entry_x26, __entry_x27, 0xaaa0, /*undef*/0x0, /*undef*/0x0, 0xfffffffffffffffc, /*undef*/0x0, 0x17c008);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t17;
  // b3 @0x10000020
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t18 - 0x20)))) = t17;
  (*(uint64_t*)((uint64_t*)((t18 - 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((t18 - 0x10)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18 - 0x20;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t18 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202aa50;
  // b6 @0x10000050
  t19 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t18 - 0x4, 0x9, 0x12, 0x170cd4, 0x1e, 0xffffffffffffffe0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202aa50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000100;
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0x70;
  t20 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t20 - 0xf0;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x8)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x18)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x28)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t20 + 0x38)))) = t24;
  _cse10 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x48)))) = t25;
  _cse12 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x58)))) = t26;
  _cse14 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x68)))) = t27;
  _cse16 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t20 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t20 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6202aa50;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff10);
  // b8 @0x10000070
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t33 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000130;
  // b10 @0x10000090
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e2dc(__entry_x26, __entry_x27, 0x173ec, 0x18, /*undef*/0x0, 0x8, /*undef*/0x0, 0x17b6c0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t34;
  // b11 @0x100000a0
  t35 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t36 = (*(uint64_t*)((uint64_t*)((t34 + t35))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t36;
  // b12 @0x100000b0
  _cse18 = (__entry_x25 + 0xc0);
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse18))) + 0x10))));
  // b13 @0x100000c0
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t37 - 0x4)))) = (uint32_t)(t35);
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((t37 - 0x10)))) = t35;
  // b15 @0x100000e0
  if (t36 != 0x0) {
    // b17 @0x10000100
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000340;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000340;
    t38 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x2a0, 0x1a, 0x10, t37, 0x1e);
    if (t38 == 0x0) {
      goto L_0x10000160;
    } else {
      t0 = t38;
    }
    goto L_0x10000170;
  }
  // b16 @0x100000f0
  // b18 @0x10000110
  // b20 @0x10000130
  (*(uint32_t*)((uint32_t*)((t37 - 0x18)))) = 0x10000;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x8000;
  // b25 @0x10000180
  (*(uint32_t*)((uint32_t*)((t37 - 0x20)))) = 0x8000;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620001f0;
  // b27 @0x100001a0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e2dc(__entry_x26, __entry_x27, 0x16c84, 0x2a0, /*undef*/0x0, 0xffffffffffffffe0, t37, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000210;
  // b29 @0x100001c0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e2dc(__entry_x26, __entry_x27, 0x10, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44;
  // b31 @0x100001e0
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t46 - 0x10;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t46 - 0x18;
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t46 - 0x4;
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t46 - 0x20;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000280;
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000280;
  t47 = sub_161474(__entry_x28, __entry_x27, 0x3, 0xd, 0x11, 0x18c870);
  if (t47 != 0x0) {
    // b44 @0x100002b0
    t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t47)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t47;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %454 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%452)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b43 @0x100002a0
  // b47 @0x100002e0
  t52 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t52 | t53;
  // b49 @0x10000300
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((t56 + t52)))) = t53;
  // b51 @0x10000320
  if (t53 == 0x0) {
    // b52 @0x10000330
    // b54 @0x10000350
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    t73 = (*(uint32_t*)((uint32_t*)((t72 - 0x4))));
    goto L_0x10000370;
  }
  // b53 @0x10000340
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000340;
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000340;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t75 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, 0x8, 0x10, t53, 0x0);
  if (t75 != 0x0) {
    t0 = t75;
    goto L_0x10000170;
  }
  goto L_0x10000160;
L_0x10000170:
  // b24 @0x10000170
  t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %302 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%300)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  // b26 @0x10000190
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t40 + t41)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((t40 + 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t43 - 0x38)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((t43 - 0x30)))) = t40;
  // b30 @0x100001d0
  _cse19 = __entry_x25 + 0xc0;
  t45 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (int64_t)((int32_t)((uint32_t)(t45)));
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((t43 - 0x28)))) = (int64_t)((int32_t)((uint32_t)(t45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x8;
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x2;
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t43 - 0x38;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000400;
  // b42 @0x10000290
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse20 = t41 | t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000400;
  t49 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t41, 0x18f2dc, 0x1e, _cse20);
  if (t49 == 0x0) {
    // b45 @0x100002c0
    // b48 @0x100002f0
    t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000430;
    // b50 @0x10000310
    _cse21 = __entry_x25 + 0xf0;
    t57 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xc8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54 | t55;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t58;
    _cse23 = __entry_x25 + 0xd8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t59;
    _cse25 = __entry_x25 + 0xe8;
    t60 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t60;
    _cse27 = __entry_x25 + 0xf8;
    t61 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((t57 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t57)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((t57 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((t57 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((t57 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((t57 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t57 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((t57 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t57 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((t57 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t57 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((t57 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t57 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t69;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t57;
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t70 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t55);
    _cse28 = t61 + 0x10;
    t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %577 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%575)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b46 @0x100002d0
  t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t49)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t49;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %464 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%462)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000370:
  // b56 @0x10000370
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t74 != 0x0) {
    // b58 @0x10000390
    // b60 @0x100003b0
    (*(uint32_t*)((uint32_t*)((t74 + t52)))) = t73;
    t1 = t73;
    t2 = 0x181aa8;
    t3 = t52;
  } else {
    // b59 @0x100003a0
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x3;
    t3 = 0xc0;
  }
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000320;
  // b62 @0x100003d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (int64_t)((int32_t)(t73));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
  _cse29 = __entry_x25 + 0xd8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t52 | t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t76;
  _cse30 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t56;
  _cse31 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t72 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t72 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t72 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t72 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t72 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t72 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t72 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t72 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t72 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t72 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t72;
  t86 = sub_16e25c(__entry_x27, t1, 0x0, t2, 0x292, 0x187594, t3, 0x18);
  _cse32 = t77 + 0x10;
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %706 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%704)), const:i64(0x3)), const:i64(0x63000000))");
}
