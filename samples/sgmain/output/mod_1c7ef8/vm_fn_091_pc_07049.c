#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t70, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint8_t t50, t69, t71;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xb0;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t5))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x8)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x18)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x28)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x38)))) = t9;
  _cse1 = __entry_x25 + 0xc8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x48)))) = t10;
  _cse3 = __entry_x25 + 0xd8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x58)))) = t11;
  _cse5 = __entry_x25 + 0xe8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x68)))) = t12;
  _cse7 = __entry_x25 + 0xf8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x78)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t5;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t18 | t19;
  if (t19 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b7 @0x10000060
    t0 = 0x26;
    t1 = 0x19;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b9 @0x10000080
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201b930;
    // b12 @0x100000b0
    _cse9 = t18 | t19;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
    t34 = sub_16e220(__entry_x27, 0x0, _cse9, t18, _cse9, 0x18, 0x224, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201b930;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e790;
    // b13 @0x100000c0
    _cse10 = __entry_x25 + 0x70;
    t35 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t35 - 0x80;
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
    (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6201b930;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t47 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b14 @0x100000d0
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b15 @0x100000e0
    t49 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49 | t48;
    if ((t48 & 0x7) != 0x0) {
      // b16 @0x100000f0
      // b18 @0x10000110
      t50 = (*(uint8_t*)((uint8_t*)((t48 + t49))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t50;
      // b20 @0x10000130
      // b22 @0x10000150
      if (t50 != 0x0) {
        // b24 @0x10000170
        // b27 @0x100001a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48 + 0x1;
        // b30 @0x100001d0
        goto L_0x10000200;
      }
      goto L_0x10000180;
    }
    // b17 @0x10000100
L_0x10000120:
    // b19 @0x10000120
    _cse19 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)(_cse19))) - 0x8;
    goto L_0x10000140;
  }
  // b11 @0x100000a0
  t0 = 0x23;
  t1 = 0x1a;
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  t0 = 0x29;
  t1 = 0x18;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bb40;
  // b8 @0x10000070
  _cse20 = __entry_x25 + 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = t18 | t19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18 | _cse22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t21;
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse22;
  _cse24 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22;
  _cse26 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  t32 = sub_16e25c(__entry_x27, t0, 0x0, t1, _cse22, 0x18, _cse22, 0x0);
  _cse27 = t23 + 0x10;
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %210 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%208)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
  // b25 @0x10000180
  t2 = 0x285;
  t3 = 0x0;
  t4 = 0x17b1b0;
L_0x100001b0:
  // b28 @0x100001b0
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203eaa0;
  // b31 @0x100001e0
  _cse28 = __entry_x25 + 0xf0;
  t54 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = t53 - t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53;
  _cse30 = __entry_x25 + 0xd8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t55;
  _cse32 = __entry_x25 + 0xe8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t56;
  _cse34 = __entry_x25 + 0xf8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t54 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t54 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t54 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t54 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t54 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t54 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t54 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t54 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t54 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t54 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t54 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t54;
  t66 = sub_16e25c(__entry_x27, t2, 0x19, 0x18, t3, t4, 0x187594, _cse29);
  _cse35 = t57 + 0x10;
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %518 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%516)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000200:
    // b33 @0x10000200
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b35 @0x10000220
    if ((t68 & 0x7) == 0x0) {
      // b37 @0x10000240
      goto L_0x10000120;
    } else {
      // b38 @0x10000250
      // b40 @0x10000270
      t69 = (*(uint8_t*)((uint8_t*)((t68 + t49))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t69;
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68 + 0x1;
      // b44 @0x100002b0
      if (t69 != 0x0) {
        // b46 @0x100002d0
        continue;
      } else {
        // b47 @0x100002e0
        // b50 @0x10000310
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68;
        t2 = 0x0;
        t3 = 0xffffffffffffffff;
        t4 = t68;
        goto L_0x100001b0;
      }
    }
  }
  while (true) {
L_0x10000140:
    // b21 @0x10000140
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t52 = (*(uint64_t*)((uint64_t*)((t51 + 0x8))));
    // b23 @0x10000160
    // b26 @0x10000190
    // b29 @0x100001c0
    // b32 @0x100001f0
    // b34 @0x10000210
    // b36 @0x10000230
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t52 & (t52 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51 + 0x8;
    // b45 @0x100002c0
    if (((~t52 & (t52 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b48 @0x100002f0
      // b51 @0x10000320
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t52 & 0xff;
      // b52 @0x10000330
      if ((uint32_t)((t52 & 0xff)) != 0x0) {
        // b53 @0x10000340
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t49 | (t51 + 0x8);
        goto L_0x10000380;
      } else {
        // b54 @0x10000350
        t2 = 0xe;
        t3 = 0x0;
        t4 = 0x18ac04;
        goto L_0x100001b0;
      }
    } else {
      // b49 @0x10000300
      continue;
    }
  }
  while (true) {
L_0x10000380:
    // b57 @0x10000380
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t71 = (*(uint8_t*)((uint8_t*)((t70 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71;
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t70 + 0x1;
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t49 | (t70 + 0x1);
    if (t71 == 0x0) {
      // b60 @0x100003b0
      t2 = t71;
      t3 = 0x1b;
      t4 = 0x19;
      goto L_0x100001b0;
    } else {
      // b61 @0x100003c0
      continue;
    }
  }
}
