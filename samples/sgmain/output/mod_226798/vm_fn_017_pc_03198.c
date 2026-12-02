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
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t1 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t1 - 0x1a0;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t1))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x8)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x18)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x28)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t1 + 0x38)))) = t5;
  _cse1 = __entry_x25 + 0xc8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x48)))) = t6;
  _cse3 = __entry_x25 + 0xd8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x58)))) = t7;
  _cse5 = __entry_x25 + 0xe8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x68)))) = t8;
  _cse7 = __entry_x25 + 0xf8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t1 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t1 + 0x78)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t1;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t13 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffe60);
  // b1 @0x10000000
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((t14 - 0xb0)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((t14 - 0xb8)))) = t16;
  // b2 @0x10000010
  t17 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t17 | t18;
  // b3 @0x10000020
  if ((t17 | t18) == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  _cse9 = t17 | t18;
  t19 = (*(uint64_t*)((uint64_t*)((_cse9 + 0x88))));
  t20 = (*(uint64_t*)((uint64_t*)((_cse9 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t20;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(((t17 | t18) + 0x60))));
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t20 + t19;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t17 | (t17 | t18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c8c0;
  // b11 @0x100000a0
  t34 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0xb, 0x0, t17, t17 | t18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c8c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147b0;
  // b12 @0x100000b0
  _cse10 = __entry_x25 + 0x70;
  t35 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t35 - 0xb0;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x18)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x28)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x38)))) = t39;
  _cse11 = __entry_x25 + 0xc8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x48)))) = t40;
  _cse13 = __entry_x25 + 0xd8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x58)))) = t41;
  _cse15 = __entry_x25 + 0xe8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x68)))) = t42;
  _cse17 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t46;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6200c8c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  goto L_0x100000c0;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62010120;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffff9a;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t16;
  _cse19 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t21;
  _cse20 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22;
  _cse22 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t14 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t14 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t14 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t14 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t14 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t14 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t14 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t14 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t14 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t14 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t14;
  t32 = sub_16e25c(__entry_x27, t14 | 0xffffffffffffff50, 0x0, 0x38f, 0x292, 0x15, t17 | t18, t18);
  _cse23 = t23 + 0x10;
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %219 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%217)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000c0:
  // b13 @0x100000c0
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t49 = (*(uint64_t*)((uint64_t*)((t48 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t49;
  if (t49 != 0x0) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    t0 = 0x2;
  } else {
    // b15 @0x100000e0
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x50))));
    t0 = 0x18;
  }
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014820;
  // b19 @0x10000120
  t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d21, 0x18, t48, 0x38, t0, 0x17c3a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t50;
  // b20 @0x10000130
  t51 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t51 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014860;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014860;
  _cse24 = __entry_x25 + 0xe0;
  t52 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse24))) + t51, (*(uint64_t*)((uint64_t*)(_cse24))), 0x0, t51, 0x0, 0x19);
  if (t52 == 0x0) {
    goto L_0x10000150;
  }
  // b23 @0x10000160
  t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t52)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t52;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %445 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%443)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
  // b22 @0x10000150
  // b24 @0x10000170
  t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014880;
  // b25 @0x10000180
  _cse25 = __entry_x25 + 0xf0;
  t56 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xc8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54 | t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t57;
  _cse27 = __entry_x25 + 0xd8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t58;
  _cse29 = __entry_x25 + 0xe8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t59;
  _cse31 = __entry_x25 + 0xf8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t56 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t56 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t56 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t56 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t56 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t56 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t56 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t56 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t56 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t56 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t56 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t56;
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t69 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t55, 0x179d00);
  _cse32 = t60 + 0x10;
  t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %539 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%537)), const:i64(0x3)), const:i64(0x63000000))");
}
