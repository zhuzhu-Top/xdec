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
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t44, t45, t47, t49, t50;
  uint64_t t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63, t64;
  uint64_t t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75, t76;
  uint64_t t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87, t88;
  uint64_t t89, t90, t92, t93, t94, t95, t96, t97, t98, t99, t100, t101;
  uint64_t t102, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36;
  uint8_t t43, t46, t48, t51, t52;
  uint32_t t91;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xe0;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x8)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x18)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x28)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x38)))) = t15;
  _cse1 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x48)))) = t16;
  _cse3 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x58)))) = t17;
  _cse5 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x68)))) = t18;
  _cse7 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  t24 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t25 - 0x8)))) = t24;
  // b2 @0x10000010
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t26;
  // b3 @0x10000020
  (*(uint16_t*)((uint16_t*)((t25 - 0x10)))) = (uint16_t)(t26);
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((t25 - 0x18)))) = t26;
  (*(uint64_t*)((uint64_t*)((t25 - 0x20)))) = t26;
  (*(uint64_t*)((uint64_t*)((t25 - 0x28)))) = t26;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((t25 - 0x30)))) = t24;
  // b6 @0x10000050
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t27 == 0x0) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t25 - 0x30))));
  // b11 @0x100000a0
  if (xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))))) {
    goto L_0x100000c0;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620148a0;
  // b14 @0x100000d0
  t41 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a48, 0x0, 0x0, 0x19, t25, 0x1d9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t41;
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t41 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fabs64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
  // b20 @0x10000130
  if (!(xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))) ? 0x0 : (((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))) < (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))) ? 0x0 : ((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))) == (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))))))) {
    // b23 @0x10000160
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014a40;
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014a40;
    t47 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x8, 0x11, 0x18c870, 0x8, 0x0);
    if (t47 == 0x0) {
      // b29 @0x100001c0
      _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %358 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%356)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b30 @0x100001d0
    t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t47)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t47;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %366 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%364)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014900;
    t0 = 0x1a;
    t1 = 0x182a20;
    t2 = t41;
    t3 = 0x8;
    t4 = 0x0;
    goto L_0x100000e0;
  }
  goto L_0x10000150;
L_0x10000070:
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014d00;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27;
  _cse10 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28;
  _cse11 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t29;
  _cse13 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t25 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t25 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t25 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t25 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t25 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t25 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t25 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t25;
  t39 = sub_16e25c(__entry_x27, t24, 0x0, 0x4b, t26, 0x19, t25, 0x1e);
  _cse14 = t30 + 0x10;
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %244 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%242)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000c0:
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014900;
  t0 = 0x0;
  t1 = 0x0;
  t2 = 0x8;
  t3 = 0x17a1f4;
  t4 = 0x1d9;
L_0x100000e0:
  // b15 @0x100000e0
  t42 = sub_16e2dc(__entry_x26, __entry_x27, 0x2f587, t0, t1, t2, t3, t4);
  // b17 @0x10000100
  t43 = (*(uint8_t*)((uint8_t*)((t42 + 0x4))));
  // b19 @0x10000120
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  // b21 @0x10000140
  // b24 @0x10000170
  t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint8_t*)((uint8_t*)((((t44 - 0x28) | 0x4) + t45)))) = t43;
  // b26 @0x10000190
  t46 = (*(uint8_t*)((uint8_t*)((t42 + 0x1))));
  // b28 @0x100001b0
  t48 = (*(uint8_t*)((uint8_t*)((t42 + t45))));
  // b31 @0x100001e0
  t51 = (*(uint8_t*)((uint8_t*)((t42 + 0x3))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t51;
  // b32 @0x100001f0
  t52 = (*(uint8_t*)((uint8_t*)((t42 + 0x2))));
  // b33 @0x10000200
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(((uint32_t)(t46) << 0x8)) & 0xffffffff) | (uint64_t)(t48);
  // b35 @0x10000220
  // b36 @0x10000230
  // b37 @0x10000240
  (*(uint32_t*)((uint32_t*)((t44 - 0x28)))) = (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t51) << 0x8)) & 0xffffffff) | (uint64_t)(t52))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t46) << 0x8)) & 0xffffffff) | (uint64_t)(t48))));
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x4;
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x4;
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x5;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014b60;
  // b41 @0x10000280
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse15 = t45 | t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse15;
  t54 = sub_16e220(__entry_x27, 0x0, _cse15, t45, _cse15, 0x5, 0x9, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014b60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014230;
  // b42 @0x10000290
  _cse16 = __entry_x25 + 0x70;
  t55 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t55 - 0xb0;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x8)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x18)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x28)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t55 + 0x38)))) = t59;
  _cse17 = __entry_x25 + 0xc8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x48)))) = t60;
  _cse19 = __entry_x25 + 0xd8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x58)))) = t61;
  _cse21 = __entry_x25 + 0xe8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x68)))) = t62;
  _cse23 = __entry_x25 + 0xf8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t55 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t55 + 0x78)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t66;
  (*(uint64_t*)((uint64_t*)(_cse24))) = t55;
  (*(uint64_t*)((uint64_t*)(_cse23))) = 0x62014b60;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t67 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b44 @0x100002b0
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t68 != 0x0) {
    // b45 @0x100002c0
    // b47 @0x100002e0
    t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t70 = (*(uint64_t*)((uint64_t*)((t68 + t69))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t70;
    // b49 @0x10000300
    if (t70 == 0x0) {
      // b52 @0x10000330
      t5 = t69;
      t6 = 0x52;
      t7 = 0x0; /* t7: never set up on this edge */
      t8 = 0x8;
      t9 = 0x1f9;
      goto L_0x100002f0;
    }
    // b51 @0x10000320
    // b53 @0x10000340
    t87 = (*(uint64_t*)((uint64_t*)((t68 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t87;
    if (t87 == 0x0) {
      // b55 @0x10000360
      // b57 @0x10000380
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x7fffffff;
      // b59 @0x100003a0
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) <= 0x7fffffff) {
        // b62 @0x100003d0
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x10))));
        t5 = t68;
L_0x10000420:
        // b67 @0x10000420
        t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        // b70 @0x10000450
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t89 + t90) + 0x1;
        // b72 @0x10000470
        if (((t89 + t90) + 0x1) > t87) {
          // b74 @0x10000490
          // b76 @0x100004b0
          t91 = (*(uint32_t*)((uint32_t*)((t68 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t91;
          // b78 @0x100004d0
          if (t91 != 0x0) {
            // b80 @0x100004f0
            t5 = 0x0;
            t6 = t91;
            t7 = 0x1a;
            t8 = 0x39;
            t9 = 0x1a;
            goto L_0x100002f0;
          }
          goto L_0x100004e0;
        }
        // b73 @0x10000480
        // b75 @0x100004a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70 + t90;
        // b77 @0x100004c0
        _cse25 = t89 + t90;
        t6 = _cse25;
        t7 = 0x1849ac;
        t8 = _cse25 + 0x1;
        t9 = 0x19;
        goto L_0x100002f0;
      }
      // b63 @0x100003e0
      t5 = 0x43;
      t6 = 0x8;
      t7 = t68;
      t8 = t87;
      t9 = 0x19;
      goto L_0x100002f0;
    }
    // b54 @0x10000350
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x7fffffff;
    // b58 @0x10000390
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) > 0x7fffffff) {
      // b61 @0x100003c0
      t5 = 0x4b;
      t6 = 0x8;
      t7 = t68;
      t8 = t87;
      t9 = 0x19;
      goto L_0x100002f0;
    }
    // b60 @0x100003b0
    // b64 @0x100003f0
    t88 = (*(uint64_t*)((uint64_t*)((t68 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t88;
    // b66 @0x10000410
    if (t88 < t87) {
      // b68 @0x10000430
      // b71 @0x10000460
      t5 = 0x1c;
      goto L_0x10000420;
    }
    // b69 @0x10000440
    t5 = 0x1c;
    t6 = 0x18;
    t7 = 0x48;
    t8 = 0x10;
    t9 = 0x19;
    goto L_0x100002f0;
  }
  // b46 @0x100002d0
  t5 = 0x1b;
  t6 = 0x55;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x18;
  t9 = 0x180ec0;
L_0x100002f0:
  // b48 @0x100002f0
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147b0;
  // b50 @0x10000310
  _cse26 = __entry_x25 + 0xf0;
  t73 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71 | t72;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
  _cse28 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t72;
  _cse29 = __entry_x25 + 0xe8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t75;
  _cse31 = __entry_x25 + 0xf8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t73 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t73 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t73 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t84;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
  t85 = sub_16e25c(__entry_x27, t5, 0x0, t6, t7, t8, t72, t9);
  _cse32 = t76 + 0x10;
  t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %681 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%679)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004e0:
  // b79 @0x100004e0
  // b81 @0x10000500
  // b82 @0x10000510
  if (0x40000000 <= ((t89 + t90) + 0x1)) {
    // b83 @0x10000520
    // b85 @0x10000540
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x80000000;
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7fffffff;
    // b92 @0x100005b0
    if (0x80000000 > ((t89 + t90) + 0x1)) {
      // b96 @0x100005f0
      t10 = 0x80000000;
      goto L_0x10000570;
    }
    // b95 @0x100005e0
    // b99 @0x10000620
    t5 = 0x1c;
    t6 = 0x1c;
    t7 = 0x0;
    t8 = (t89 + t90) + 0x1;
    t9 = 0x80000000;
    goto L_0x100002f0;
  }
  // b84 @0x10000530
  // b86 @0x10000550
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t89 + t90) + 0x1) << 0x1;
  t10 = 0x1a;
L_0x10000570:
  // b88 @0x10000570
  t92 = (*(uint64_t*)((uint64_t*)((t68 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t92;
  if (t92 != 0x0) {
    // b90 @0x10000590
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014550;
    // b93 @0x100005c0
    t93 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a85, 0x38, t68, t92, 0x18, t10);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t94 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014580;
    // b97 @0x10000600
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014580;
    _cse33 = __entry_x25 + 0xc8;
    t95 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse33))) + t94, (*(uint64_t*)((uint64_t*)(_cse33))), 0x0, t94, 0x6, 0x9);
    if (t95 == 0x0) {
      // b100 @0x10000630
      _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
      __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %926 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%924)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b101 @0x10000640
    t99 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t95)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t95;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %934 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%932)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b91 @0x100005a0
  // b94 @0x100005d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t68 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014650;
  // b98 @0x10000610
  t96 = sub_16e2dc(__entry_x26, __entry_x27, 0x30a7d, 0x18, t68, 0x28, 0x18, t10);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t97 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014680;
  // b102 @0x10000650
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014680;
  _cse35 = __entry_x25 + 0xc8;
  t100 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse35))) + t97, (*(uint64_t*)((uint64_t*)(_cse35))), 0x0, t97, 0x6, 0x8);
  if (t100 == 0x0) {
    // b103 @0x10000660
    _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %956 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%954)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b104 @0x10000670
  t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t100)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t100;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %964 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%962)), const:i64(0x3)), const:i64(0x63000000))");
}
