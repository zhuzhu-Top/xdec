#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse11, _cse10, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16;
  uint32_t t26;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xb0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  _cse9 = __entry_x25 + 0xc0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = ((uint64_t)((uint32_t)(t20)) & 0xffffffff) << 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62027150;
  // b2 @0x10000010
  _cse11 = (uint32_t)(t20);
  _cse10 = _cse11 & 0xffffffff;
  t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x46664, _cse10, 0x21b, 0x3, t20, _cse10);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21;
  // b3 @0x10000020
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t23 = (*(uint64_t*)((uint64_t*)((t21 + t22))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23;
  // b4 @0x10000030
  if (t23 != 0x0) {
    goto L_0x10000040;
  }
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62027220;
  // b8 @0x10000070
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e2dc(__entry_x26, __entry_x27, 0x4667c, 0xa, /*undef*/0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t25;
  // b10 @0x10000090
  t26 = (*(uint32_t*)((uint32_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t26;
  // b12 @0x100000b0
  if (0x1 > (int32_t)(t26)) {
    goto L_0x100000f0;
  }
  // b15 @0x100000e0
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t30;
  // b19 @0x10000120
  t4 = 0x1a;
  t5 = 0x185;
  t6 = 0xc;
  goto L_0x10000140;
L_0x100000f0:
  // b16 @0x100000f0
  t0 = 0x1a;
  t1 = 0x185;
  t2 = 0xd0;
  t3 = 0x1a;
L_0x10000110:
  // b18 @0x10000110
  t31 = (*(uint64_t*)((uint64_t*)((t25 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31;
  // b20 @0x10000130
  if (t31 != 0x0) {
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62027320;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62027320;
    t35 = sub_161474(__entry_x28, __entry_x27, 0x6c, t0, t1, 0x8, t2, 0x11);
    if (t35 == 0x0) {
      // b28 @0x100001b0
      _cse12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse12)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse12;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %256 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%254)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b29 @0x100001c0
    t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t35)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t35;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %264 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%262)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620273c0;
  // b26 @0x10000190
  t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x4667c, 0xc, t1, 0x8, t2, t3);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36;
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62027400;
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62027400;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_161474(__entry_x28, __entry_x27, 0x20, /*undef*/0x0, /*undef*/0x0, 0x10);
  if (t41 == 0x0) {
    // b40 @0x10000270
    _cse13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse13)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse13;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %323 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%321)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b41 @0x10000280
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t41)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t41;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %331 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%329)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000140:
    // b21 @0x10000140
    t32 = (*(uint64_t*)((uint64_t*)((t25 + t30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t32;
    // b24 @0x10000170
    t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t34 = (*(uint64_t*)((uint64_t*)((t32 + t33))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t34;
    // b27 @0x100001a0
    if (t34 != 0x0) {
      goto L_0x100001e0;
    } else {
      // b32 @0x100001f0
      // b35 @0x10000220
      _cse14 = __entry_x25 + 0xd8;
      t40 = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t40 + 0x1;
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (int64_t)((int32_t)(t26));
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t33 + 0x8;
      // b43 @0x100002a0
      if ((int64_t)((int64_t)((int32_t)(t26))) <= (int64_t)((t40 + 0x1))) {
        // b44 @0x100002b0
        t0 = 0x1c;
        t1 = 0x8;
        t2 = 0x1f9;
        t3 = 0x29f;
        goto L_0x10000110;
      } else {
        // b45 @0x100002c0
        t4 = 0x1c;
        t5 = 0x8;
        t6 = 0x19;
        continue;
      }
    }
  }
L_0x100001e0:
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62027390;
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62027390;
  t39 = sub_161474(__entry_x28, __entry_x27, 0x6c, t4, t5, 0x8, t6, 0x11);
  if (t39 == 0x0) {
    // b37 @0x10000240
    _cse15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %298 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%296)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b38 @0x10000250
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t39;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %306 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%304)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000040:
  // b5 @0x10000040
  // b7 @0x10000060
  t24 = (*(uint64_t*)((uint64_t*)((t23 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t21 + t22;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620271c0;
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620271c0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_161474(__entry_x28, __entry_x27, 0x11, /*undef*/0x0, /*undef*/0x0, t24, /*undef*/0x0, 0x1f9);
  if (t27 == 0x0) {
    // b13 @0x100000c0
    _cse16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t28 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %167 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%165)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b14 @0x100000d0
  t29 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t27;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %175 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%173)), const:i64(0x3)), const:i64(0x63000000))");
}
