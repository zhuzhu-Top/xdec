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
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0x4f0;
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
  t14 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffb10);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204f390;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e2dc(__entry_x26, __entry_x27, 0x43264, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t15;
  // b2 @0x10000010
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t17 = (*(uint64_t*)((uint64_t*)((t15 + t16))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t17;
  // b3 @0x10000020
  if (t17 != 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204f3e0;
  // b6 @0x10000050
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e220(__entry_x27, t16, 0x18, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204f3e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e220;
  // b8 @0x10000070
  _cse9 = __entry_x25 + 0x70;
  t33 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t33 - 0xc0;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x18)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x28)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x38)))) = t37;
  _cse10 = __entry_x25 + 0xc8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x48)))) = t38;
  _cse12 = __entry_x25 + 0xd8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x58)))) = t39;
  _cse14 = __entry_x25 + 0xe8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x68)))) = t40;
  _cse16 = __entry_x25 + 0xf8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x78)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t33;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6204f3e0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e230;
  // b9 @0x10000080
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x43224, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t46;
  // b10 @0x10000090
  t47 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t48 = (*(uint64_t*)((uint64_t*)((t46 + t47))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t48;
  // b11 @0x100000a0
  if (t48 != 0x0) {
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e750;
    // b15 @0x100000e0
    _cse18 = __entry_x25 + 0xf0;
    t50 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xc8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51;
    _cse20 = __entry_x25 + 0xd8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t46;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t52;
    _cse21 = __entry_x25 + 0xe8;
    t53 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t53;
    _cse23 = __entry_x25 + 0xf8;
    t54 = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((t50 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t50)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((t50 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((t50 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((t50 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((t50 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((t50 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((t50 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t50 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((t50 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t50 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t62;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t50;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t63 = sub_16e25c(__entry_x27, t47, 0x18, /*undef*/0x0, 0x4f, t48);
    _cse24 = t54 + 0x10;
    t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %381 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%379)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204e290;
  // b16 @0x100000f0
  t65 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t49 - 0x4, 0x8, 0x12, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204e290;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069ea0;
  // b17 @0x10000100
  _cse25 = __entry_x25 + 0x70;
  t66 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t66 - 0xd0;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x18)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x28)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x38)))) = t70;
  _cse26 = __entry_x25 + 0xc8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x48)))) = t71;
  _cse28 = __entry_x25 + 0xd8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x58)))) = t72;
  _cse30 = __entry_x25 + 0xe8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x68)))) = t73;
  _cse32 = __entry_x25 + 0xf8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x78)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t77;
  (*(uint64_t*)((uint64_t*)(_cse33))) = t66;
  (*(uint64_t*)((uint64_t*)(_cse32))) = 0x6204e290;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t78 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069eb0;
  // b18 @0x10000110
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t79 = sub_16e2dc(__entry_x26, __entry_x27, 0x43854, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t79;
  // b19 @0x10000120
  t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t81 = (*(uint64_t*)((uint64_t*)((t79 + t80))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81;
  // b20 @0x10000130
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t82 - 0x8)))) = t80;
  // b21 @0x10000140
  if (t81 != 0x0) {
    goto L_0x10000160;
  }
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069f10;
  // b24 @0x10000170
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t83 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e7ef, 0x2a0, /*undef*/0x0, 0x17a1f4, t82, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t83;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069f30;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62069f30;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t85 = sub_161474(__entry_x28, __entry_x27, 0x9b, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t85 == 0x0) {
    // b29 @0x100001c0
    _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %523 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%521)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b30 @0x100001d0
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t85)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t85;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %531 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%529)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  goto L_0x10000180;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204fb60;
  // b7 @0x10000060
  _cse35 = __entry_x25 + 0xf0;
  t19 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xc8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20;
  _cse37 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t21;
  _cse39 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t15;
  _cse40 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t19 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t19 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t19 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t19 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t19 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t19 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t19 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t19 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t19 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t19 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t19 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t19;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t31 = sub_16e25c(__entry_x27, t16, 0x18, /*undef*/0x0, 0x7a, t17);
  _cse41 = t22 + 0x10;
  t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %188 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%186)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
  // b25 @0x10000180
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t84 != 0x0) {
    // b27 @0x100001a0
    // b31 @0x100001e0
    (*(uint32_t*)((uint32_t*)((t84 + t80)))) = (uint32_t)(t80);
    t0 = t80;
    t1 = 0x0;
  } else {
    // b28 @0x100001b0
    t0 = t82;
    t1 = 0x1e;
  }
  // b32 @0x100001f0
  t88 = (*(uint64_t*)((uint64_t*)((t81 + t80))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t88;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t88 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069fe0;
  // b34 @0x10000210
  t89 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e7f7, 0x1a, 0xa, 0x30, t0, t1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t89;
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x10004;
  t90 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t90 | t91;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t90 | 0x10004;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206a040;
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206a040;
  _cse42 = __entry_x25 + 0xd8;
  t92 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse42))) + t90, (*(uint64_t*)((uint64_t*)(_cse42))), 0x0, t90, t90, t91);
  if (t92 == 0x0) {
    goto L_0x10000250;
  }
  // b39 @0x10000260
  t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t92)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t92;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %630 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%628)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000250:
  // b38 @0x10000250
  _cse43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %622 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%620)), const:i64(0x3)), const:i64(0x63000000))");
}
