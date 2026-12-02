#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t41, t42, t43, t45, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20;
  uint32_t t21, t40, t44;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x80;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t20 != 0x0) {
    // b2 @0x10000010
    // b4 @0x10000030
    t21 = (*(uint32_t*)((uint32_t*)((t20 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21;
    // b6 @0x10000050
    if (t21 == 0x8) {
      // b7 @0x10000060
      // b9 @0x10000080
      t37 = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t37;
      if (t37 != 0x0) {
        // b10 @0x10000090
        // b12 @0x100000b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)((t37 + 0x4))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c3740;
        // b13 @0x100000c0
        t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x67988, 0x17a1f4, 0x21b, t37, 0xc8, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t38;
        // b14 @0x100000d0
        t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t40 = (*(uint32_t*)((uint32_t*)((t38 + t39))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t40;
        // b15 @0x100000e0
        _cse9 = __entry_x25 + 0xc8;
        t41 = (*(uint64_t*)((uint64_t*)(_cse9)));
        (*(uint64_t*)((uint64_t*)(_cse9))) = (uint64_t)(t40) + t41;
        // b16 @0x100000f0
        (*(uint32_t*)((uint32_t*)((t38 + t39)))) = (uint32_t)(((uint64_t)(t40) + t41));
        // b17 @0x10000100
        _cse10 = (__entry_x25 + 0xc0);
        (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)(_cse10))) + t39))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c37a0;
        // b18 @0x10000110
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t42 = sub_16e2dc(__entry_x26, __entry_x27, 0x67984, 0x18, /*undef*/0x0, 0x21b, t39, 0x0);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t42;
        // b19 @0x10000120
        t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t44 = (*(uint32_t*)((uint32_t*)((t42 + t43))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t44;
        // b20 @0x10000130
        _cse11 = __entry_x25 + 0xc0;
        t45 = (*(uint64_t*)((uint64_t*)(_cse11)));
        (*(uint64_t*)((uint64_t*)(_cse11))) = (uint64_t)(t44) + t45;
        // b21 @0x10000140
        (*(uint32_t*)((uint32_t*)((t42 + t43)))) = (uint32_t)(((uint64_t)(t44) + t45));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c37f0;
        t0 = (uint64_t)(t44) + t45;
        t1 = 0x17da3c;
        t2 = 0x19;
        t3 = 0x0; /* t3: never set up on this edge */
        t4 = 0x5;
        t5 = t43;
        t6 = 0x0;
      } else {
        // b11 @0x100000a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c37f0;
        t0 = 0x18;
        t1 = 0x0;
        t2 = 0x20;
        t3 = t20;
        t4 = t37;
        t5 = 0x18;
        t6 = 0x19;
      }
    } else {
      // b8 @0x10000070
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c37f0;
      t0 = 0x8;
      t1 = 0x187594;
      t2 = t21;
      t3 = 0x19;
      t4 = 0x11;
      t5 = 0xc8;
      t6 = 0x19;
    }
  } else {
    // b3 @0x10000020
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c37f0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x0;
    t2 = 0x14;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = 0x18;
    t5 = 0x0; /* t5: never set up on this edge */
    t6 = 0x181aa8;
  }
  // b5 @0x10000040
  _cse12 = __entry_x25 + 0xf0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  _cse15 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
  _cse17 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse19 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse19)));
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
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t22 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t22 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t22 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t22 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t22 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t22 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t22;
  t35 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse20 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %174 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%172)), const:i64(0x3)), const:i64(0x63000000))");
}
