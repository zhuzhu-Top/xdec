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
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xc0;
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
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62093b00;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e2dc(__entry_x26, __entry_x27, 0x446ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t22;
  // b2 @0x10000010
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t24 = (*(uint64_t*)((uint64_t*)((t22 + t23))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
  // b3 @0x10000020
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t23 | t25;
  if (t24 != 0x0) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62093bc0;
  // b9 @0x10000080
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t26 - 0x4, 0x8, 0x12, 0x170cd4, /*undef*/0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62093bc0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069ea0;
  // b11 @0x100000a0
  _cse9 = __entry_x25 + 0x70;
  t42 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t42 - 0xd0;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x18)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x28)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x38)))) = t46;
  _cse10 = __entry_x25 + 0xc8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x48)))) = t47;
  _cse12 = __entry_x25 + 0xd8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x58)))) = t48;
  _cse14 = __entry_x25 + 0xe8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x68)))) = t49;
  _cse16 = __entry_x25 + 0xf8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x78)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t53;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t42;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62093bc0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t54 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069eb0;
  // b13 @0x100000c0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x43854, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t57;
  // b15 @0x100000e0
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t59 = (*(uint64_t*)((uint64_t*)((t57 + t58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59;
  // b18 @0x10000110
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t60 - 0x8)))) = t58;
  // b21 @0x10000140
  if (t59 != 0x0) {
    goto L_0x10000170;
  }
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069f10;
  // b27 @0x100001a0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t77 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e7ef, 0x2a0, /*undef*/0x0, 0x17a1f4, t60, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t77;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069f30;
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62069f30;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t81 = sub_161474(__entry_x28, __entry_x27, 0x9b, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t81 == 0x0) {
    // b34 @0x10000210
    _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %492 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%490)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b35 @0x10000220
  t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t81)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t81;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %500 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%498)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000170:
  // b24 @0x10000170
  // b28 @0x100001b0
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t78 != 0x0) {
    // b31 @0x100001e0
    // b36 @0x10000230
    (*(uint32_t*)((uint32_t*)((t78 + t58)))) = (uint32_t)(t58);
    t7 = t58;
    t8 = 0x0;
  } else {
    // b32 @0x100001f0
    t7 = t60;
    t8 = 0x1e;
  }
  // b37 @0x10000240
  t85 = (*(uint64_t*)((uint64_t*)((t59 + t58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t85;
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t85 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069fe0;
  // b43 @0x100002a0
  t88 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e7f7, 0x1a, 0xa, 0x30, t7, t8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t88;
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x10004;
  t102 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t102 | t103;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t102 | 0x10004;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206a040;
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206a040;
  _cse19 = __entry_x25 + 0xd8;
  t104 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse19))) + t102, (*(uint64_t*)((uint64_t*)(_cse19))), 0x0, t102, t102, t103);
  if (t104 == 0x0) {
    goto L_0x10000320;
  }
  // b52 @0x10000330
  t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t104)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t104;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %706 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%704)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000320:
  // b51 @0x10000320
  _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %698 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%696)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int32_t)((uint32_t)((t23 | t25))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62093b70;
  // b8 @0x10000070
  t27 = sub_16e220(__entry_x27, t23, 0x8, 0x8, t23 | t25, 0x170cd4, 0x25e, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62093b70;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d7b0;
  // b10 @0x10000090
  _cse21 = __entry_x25 + 0x70;
  t29 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t29 - 0x80;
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
  _cse22 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x48)))) = t34;
  _cse24 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x58)))) = t35;
  _cse26 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x68)))) = t36;
  _cse28 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse29))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse28))) = 0x62093b70;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b12 @0x100000b0
  t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t55 | t56;
  // b14 @0x100000d0
  if ((t55 | t56) != 0x0) {
    // b16 @0x100000f0
    // b19 @0x10000120
    t61 = (*(uint64_t*)((uint64_t*)(((t55 | t56) + t55))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t61;
    // b22 @0x10000150
    if (t61 != 0x0) {
      // b25 @0x10000180
      t3 = 0x292;
      t6 = 0x1f9;
      goto L_0x100001c0;
    }
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d8b0;
    t0 = t55;
    t1 = 0x0;
    t2 = 0xa;
    t3 = 0x292;
    t4 = 0x1a;
    t5 = 0x1f9;
    goto L_0x10000130;
  }
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d8b0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0xd;
  t3 = 0x292;
  t4 = 0x1a;
  t5 = t56;
L_0x10000130:
  // b20 @0x10000130
  _cse30 = __entry_x25 + 0xf0;
  t62 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xc8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63;
  _cse32 = __entry_x25 + 0xd8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t64;
  _cse34 = __entry_x25 + 0xe8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t65;
  _cse36 = __entry_x25 + 0xf8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse36)));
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
  (*(uint64_t*)((uint64_t*)(_cse31))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t62 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t62 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t62 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t62 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t62 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t62 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t62;
  t75 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t55 | t56, t5);
  _cse37 = t66 + 0x10;
  t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %435 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%433)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100001c0:
    // b29 @0x100001c0
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t80 = (*(uint64_t*)((uint64_t*)((t79 + t55))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80;
    // b33 @0x10000200
    t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t80 == t82) {
      goto L_0x10000250;
    } else {
      // b39 @0x10000260
      // b42 @0x10000290
      t87 = (*(uint64_t*)((uint64_t*)((t79 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t87;
      // b45 @0x100002c0
      if (t87 == 0x0) {
        // b47 @0x100002e0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d8b0;
        t0 = t79;
        t1 = 0x1a;
        t2 = 0x1a;
        t4 = 0x187594;
        t5 = 0x1ea;
        goto L_0x10000130;
      } else {
        // b48 @0x100002f0
        t3 = 0xfffffffffffffffa;
        t6 = 0x1ea;
        continue;
      }
    }
  }
L_0x10000250:
  // b38 @0x10000250
  // b41 @0x10000280
  t86 = (*(uint64_t*)((uint64_t*)((t79 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d870;
  // b44 @0x100002b0
  _cse38 = __entry_x25 + 0xf0;
  t89 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t86;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t82;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t79;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t80;
  _cse39 = __entry_x25 + 0xe8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t90;
  _cse41 = __entry_x25 + 0xf8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t89 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t89 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t89 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t89 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t89 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t89 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t89 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t89 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t89 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t89 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t99;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t89;
  t100 = sub_16e25c(__entry_x27, t79, 0x18, 0x1a, t3, 0x8, 0x17f670, t6);
  _cse42 = t91 + 0x10;
  t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %634 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%632)), const:i64(0x3)), const:i64(0x63000000))");
}
