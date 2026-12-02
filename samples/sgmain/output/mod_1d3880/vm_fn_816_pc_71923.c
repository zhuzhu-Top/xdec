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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xb0;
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
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t15 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t16 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse9))) + t15))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t16;
  // b2 @0x10000010
  t17 = (*(uint64_t*)((uint64_t*)((t16 + t15))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t17;
  // b3 @0x10000020
  if (t17 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t15;
  t0 = t15;
  t1 = 0x240;
  goto L_0x10000070;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62119080;
  // b7 @0x10000060
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e2dc(__entry_x26, __entry_x27, 0x5bcbb, 0x12, /*undef*/0x0, 0x1a, /*undef*/0x0, 0x17b6c0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x621190a0;
  // b9 @0x10000080
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x621190a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
L_0x100000a0:
  // b11 @0x100000a0
  _cse10 = __entry_x25 + 0x70;
  t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t23 - 0xb0;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x18)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x28)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x38)))) = t27;
  _cse11 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x48)))) = t28;
  _cse13 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x58)))) = t29;
  _cse15 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x68)))) = t30;
  _cse17 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t37 == 0x0) {
    // b20 @0x10000130
    _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %257 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%255)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b21 @0x10000140
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t37;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %265 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%263)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000070:
    // b8 @0x10000070
    t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t20 = (*(uint64_t*)((uint64_t*)((t19 + t15))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20;
    // b10 @0x10000090
    t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t20 == t22) {
      // b12 @0x100000b0
      // b15 @0x100000e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62119010;
      // b18 @0x10000110
      t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x5bcbb, t20, t0, t20, 0x5, t1);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t38;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62119030;
      // b22 @0x10000150
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t41 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62119030;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
      goto L_0x100000a0;
    } else {
      // b13 @0x100000c0
      // b16 @0x100000f0
      t36 = (*(uint64_t*)((uint64_t*)((t19 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t36;
      // b19 @0x10000120
      if (t36 == 0x0) {
        // b23 @0x10000160
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62119000;
        // b25 @0x10000180
        _cse20 = __entry_x25 + 0xf0;
        t42 = (*(uint64_t*)((uint64_t*)(_cse20)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t15;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t36;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t20;
        _cse21 = __entry_x25 + 0xe8;
        t43 = (*(uint64_t*)((uint64_t*)(_cse21)));
        _cse22 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
        _cse23 = __entry_x25 + 0xf8;
        t44 = (*(uint64_t*)((uint64_t*)(_cse23)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t44;
        t45 = (*(uint64_t*)((uint64_t*)((t42 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t42)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
        t46 = (*(uint64_t*)((uint64_t*)((t42 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t46;
        t47 = (*(uint64_t*)((uint64_t*)((t42 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t47;
        t48 = (*(uint64_t*)((uint64_t*)((t42 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t48;
        t49 = (*(uint64_t*)((uint64_t*)((t42 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49;
        t50 = (*(uint64_t*)((uint64_t*)((t42 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x50))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t50;
        t51 = (*(uint64_t*)((uint64_t*)((t42 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t42 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse21))) = t51;
        t52 = (*(uint64_t*)((uint64_t*)((t42 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t42 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = t52;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t42;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t53 = sub_16e25c(__entry_x27, t19, 0x1a, 0x1a, t0, 0x187594, /*undef*/0x0, 0x1ea);
        _cse24 = t44 + 0x10;
        t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %357 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%355)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b24 @0x10000170
      t0 = 0xfffffffffffffffb;
      t1 = 0x1ea;
      continue;
    }
  }
}
