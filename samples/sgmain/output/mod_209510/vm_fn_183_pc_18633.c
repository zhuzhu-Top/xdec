#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint8_t t20;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0x100;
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
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff00);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048ca0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e2dc(__entry_x26, __entry_x27, 0x31ad0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t18;
  // b2 @0x10000010
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint8_t*)((uint8_t*)((t18 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t20;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t19;
  // b4 @0x10000030
  if (t20 != 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  // b9 @0x10000080
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    // b12 @0x100000b0
    t0 = 0x1b;
    t1 = 0x1fd;
    t2 = 0x1c;
    t3 = 0x18;
    t4 = 0x0; /* t4: never set up on this edge */
    goto L_0x10000070;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t37 = (*(uint64_t*)((uint64_t*)((t36 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t37;
  // b14 @0x100000d0
  if (t37 != 0x0) {
    // b15 @0x100000e0
    // b17 @0x10000100
    t38 = (*(uint64_t*)((uint64_t*)((t36 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t38;
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xc;
    if (t38 != 0x0) {
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048db0;
      // b22 @0x10000150
      t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x31b40, 0x19, 0x1c, 0x1d, t38, 0x1ea);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62048dd0;
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62048dd0;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t40 = sub_161474(__entry_x28, __entry_x27, 0xc, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t40 == 0x0) {
        // b24 @0x10000170
        _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %267 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%265)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b25 @0x10000180
      t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t40)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t40;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %275 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%273)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
      // b19 @0x10000120
      // b21 @0x10000140
      t0 = t36;
      t1 = 0x19;
      t2 = 0x18ac04;
      t3 = 0x1d;
      t4 = 0x1ea;
      goto L_0x10000070;
    }
    goto L_0x10000120;
  }
  // b16 @0x100000f0
  t0 = t19;
  t1 = 0x1fa;
  t2 = 0x1c;
  t3 = 0x1c;
  t4 = 0x1f9;
  goto L_0x10000070;
L_0x10000050:
  // b6 @0x10000050
  t0 = 0x0;
  t1 = t20;
  t2 = 0x1c;
  t3 = 0x200;
  t4 = 0x0; /* t4: never set up on this edge */
L_0x10000070:
  // b8 @0x10000070
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204acf0;
  // b10 @0x10000090
  _cse10 = __entry_x25 + 0xf0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t23;
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t21;
  _cse13 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t24;
  _cse15 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t22 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t22 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t22 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t22 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t22 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t22 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t22 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t22 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t22;
  t34 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t21, t4);
  _cse16 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %207 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%205)), const:i64(0x3)), const:i64(0x63000000))");
}
