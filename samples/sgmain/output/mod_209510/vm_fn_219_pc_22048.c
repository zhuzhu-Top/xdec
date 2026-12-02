#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t122, t123;
  uint64_t t124, t126, t127, t128, t129, t130, t131, t132, t133, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53;
  uint8_t t46, t47, t48, t121, t125;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t15 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t15 - 0x4d0;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x8)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x18)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x28)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t15 + 0x38)))) = t19;
  _cse1 = __entry_x25 + 0xc8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x48)))) = t20;
  _cse3 = __entry_x25 + 0xd8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x58)))) = t21;
  _cse5 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x68)))) = t22;
  _cse7 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t15 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t15 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t27 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffb30);
  // b1 @0x10000000
  t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b2 @0x10000010
  // b3 @0x10000020
  if ((t28 | t29) == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t30) == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056680;
    t0 = 0x249;
    t1 = 0x43;
    t2 = 0x0;
    t3 = 0x187594;
    t4 = 0x173;
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056680;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x41;
    t2 = 0x0;
    t3 = 0x1a;
    t4 = 0x173;
    goto L_0x10000060;
  }
  goto L_0x100000a0;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056680;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x45;
  t2 = t28;
  t3 = 0x1d;
  t4 = 0x179d00;
L_0x10000060:
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0xf0;
  t31 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32;
  _cse11 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t33;
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t28 | t29;
  _cse14 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t31 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t31 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t31 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t31 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t31 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t31 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t31 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t31 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t31 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t31 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t31 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t31;
  t43 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t29, t4);
  _cse15 = t34 + 0x10;
  t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000a0:
  // b11 @0x100000a0
  // b13 @0x100000c0
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t45 - 0x4)))) = (uint32_t)(t28);
  // b14 @0x100000d0
  t46 = (*(uint8_t*)((uint8_t*)(((t28 | t29) + 0x2))));
  // b15 @0x100000e0
  // b16 @0x100000f0
  // b17 @0x10000100
  (*(uint8_t*)((uint8_t*)((((t45 - 0x4) | 0x2) + t28)))) = t46;
  // b18 @0x10000110
  t47 = (*(uint8_t*)((uint8_t*)(((t28 | t29) + 0x1))));
  // b19 @0x10000120
  t48 = (*(uint8_t*)((uint8_t*)(((t28 | t29) + t28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t48;
  // b20 @0x10000130
  // b21 @0x10000140
  // b22 @0x10000150
  (*(uint16_t*)((uint16_t*)((t45 - 0x4)))) = (uint16_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48)));
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (t28 | t29) + 0x4;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t30 - 0x4;
  // b25 @0x10000180
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((t30 - 0x4)) >> 0x2)) & 0xffffffff) * 0x3;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t45 - 0x404;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x0;
  // b29 @0x100001c0
  if (0x401 <= (uint32_t)((((uint64_t)(((uint32_t)((t30 - 0x4)) >> 0x2)) & 0xffffffff) * 0x3))) {
    // b30 @0x100001d0
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (uint64_t)((uint32_t)((((uint64_t)(((uint32_t)((t30 - 0x4)) >> 0x2)) & 0xffffffff) * 0x3))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620563c0;
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620563c0;
    t49 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x10, 0x0, 0x401, 0x18c870, 0x18eaa8);
    if (t49 == 0x0) {
      // b36 @0x10000230
      _cse16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %381 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%379)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b37 @0x10000240
    t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t49)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t49;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %389 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%387)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b31 @0x100001e0
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28 | ((t28 | t29) + 0x4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28 | (t30 - 0x4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t28 | (t45 - 0x404);
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28 | (((uint64_t)(((uint32_t)((t30 - 0x4)) >> 0x2)) & 0xffffffff) * 0x3);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62056420;
  // b38 @0x10000250
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  _cse17 = t28 | t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse17;
  t53 = sub_16e220(__entry_x27, 0x0, _cse17, t28, _cse17, t28 | ((t28 | t29) + 0x4), ((uint64_t)(((uint32_t)((t30 - 0x4)) >> 0x2)) & 0xffffffff) * 0x3, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62056420;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620601b0;
  // b39 @0x10000260
  _cse18 = __entry_x25 + 0x70;
  t54 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t54 - 0xb0;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x18)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x28)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x38)))) = t58;
  _cse19 = __entry_x25 + 0xc8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x48)))) = t59;
  _cse21 = __entry_x25 + 0xd8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x58)))) = t60;
  _cse23 = __entry_x25 + 0xe8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x68)))) = t61;
  _cse25 = __entry_x25 + 0xf8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x78)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t65;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t54;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x62056420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t66 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b40 @0x10000270
  t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t67 | t68;
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t67;
  // b42 @0x10000290
  if ((t67 | t68) != 0x0) {
    // b43 @0x100002a0
    // b45 @0x100002c0
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t69) == 0x0) {
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620602c0;
      t5 = 0x249;
      t6 = 0xc;
      t7 = 0x0;
      t8 = 0x187594;
      t9 = 0x173;
      goto L_0x100002d0;
    }
    // b47 @0x100002e0
    // b49 @0x10000300
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t85 != 0x0) {
      // b50 @0x10000310
      // b52 @0x10000330
      t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      if ((uint32_t)(t86) != 0x0) {
        // b53 @0x10000340
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67 | t69;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t67 | t85;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t67 | t86;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060280;
        // b56 @0x10000370
        t87 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1b, t67 | t85, t67 | t69, 0x0, 0x19);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62060280;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f890;
        // b57 @0x10000380
        _cse27 = __entry_x25 + 0x70;
        t88 = (*(uint64_t*)((uint64_t*)(_cse27)));
        (*(uint64_t*)((uint64_t*)(_cse27))) = t88 - 0x80;
        t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t88))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x8)))) = t89;
        t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x18)))) = t90;
        t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x28)))) = t91;
        t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t88 + 0x38)))) = t92;
        _cse28 = __entry_x25 + 0xc8;
        t93 = (*(uint64_t*)((uint64_t*)(_cse28)));
        _cse29 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t88 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)((t88 + 0x48)))) = t93;
        _cse30 = __entry_x25 + 0xd8;
        t94 = (*(uint64_t*)((uint64_t*)(_cse30)));
        _cse31 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t88 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
        (*(uint64_t*)((uint64_t*)((t88 + 0x58)))) = t94;
        _cse32 = __entry_x25 + 0xe8;
        t95 = (*(uint64_t*)((uint64_t*)(_cse32)));
        _cse33 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t88 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
        (*(uint64_t*)((uint64_t*)((t88 + 0x68)))) = t95;
        _cse34 = __entry_x25 + 0xf8;
        t96 = (*(uint64_t*)((uint64_t*)(_cse34)));
        _cse35 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t88 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
        (*(uint64_t*)((uint64_t*)((t88 + 0x78)))) = t96;
        t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = t97;
        t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = t98;
        t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse32))) = t99;
        (*(uint64_t*)((uint64_t*)(_cse35))) = t88;
        (*(uint64_t*)((uint64_t*)(_cse34))) = 0x62060280;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t100 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
        // b58 @0x10000390
        t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        // b59 @0x100003a0
        // b60 @0x100003b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(((uint32_t)(t101) >> 0x2)) & 0xffffffff) * 0x3) - 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xffffffffffffffff;
        t102 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
        // b61 @0x100003c0
        if ((uint32_t)(((((uint64_t)(((uint32_t)(t101) >> 0x2)) & 0xffffffff) * 0x3) - 0x1)) < (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))))) {
          // b62 @0x100003d0
          // b64 @0x100003f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t102;
          // b66 @0x10000410
          if ((uint32_t)(t101) != 0x0) {
            // b68 @0x10000430
            // b70 @0x10000450
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((uint32_t)(t101)) & 0xffffffff;
            // b71 @0x10000460
            // b72 @0x10000470
            // b73 @0x10000480
            t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t119 + ((uint64_t)((uint32_t)((t101 - 0x1))) & 0xffffffff);
            // b74 @0x10000490
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t102;
            // b75 @0x100004a0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t102;
            t14 = 0x1;
            goto L_0x100004b0;
          }
          // b69 @0x10000440
          t10 = 0x221;
          t11 = 0x73;
          t12 = 0x0;
          t13 = 0x179d00;
          t14 = 0x17f26c;
          goto L_0x10000400;
        }
        // b63 @0x100003e0
        t10 = 0x221;
        t11 = 0x179d00;
        t12 = 0x76;
        t13 = 0xffffffffffffffff;
        t14 = 0x17f26c;
        goto L_0x10000400;
      }
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620602c0;
      t5 = 0x249;
      t6 = 0x8;
      t7 = 0x0;
      t8 = 0x187594;
      t9 = 0x173;
      goto L_0x100002d0;
    }
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620602c0;
    t5 = 0x0; /* t5: never set up on this edge */
    t6 = 0xa;
    t7 = 0x0;
    t8 = 0x1a;
    t9 = 0x173;
    goto L_0x100002d0;
  }
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620602c0;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0xe;
  t7 = t67;
  t8 = 0x8;
  t9 = 0x179d00;
L_0x100002d0:
  // b46 @0x100002d0
  _cse36 = __entry_x25 + 0xf0;
  t70 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t67;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71;
  _cse38 = __entry_x25 + 0xd8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t72;
  _cse40 = __entry_x25 + 0xe8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t73;
  _cse42 = __entry_x25 + 0xf8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t70 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t70 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t70 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t70 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t70 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t70 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t70 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t70 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t70 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t70 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t70 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t82;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t70;
  t83 = sub_16e25c(__entry_x27, t5, 0x0, t6, t7, t8, t68, t9);
  _cse43 = t74 + 0x10;
  t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %601 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%599)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004b0:
    // b76 @0x100004b0
    t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    t121 = (*(uint8_t*)((uint8_t*)((t120 + t102))));
    // b77 @0x100004c0
    if ((uint32_t)(t121) <= 0x3d) {
      // b78 @0x100004d0
      // b80 @0x100004f0
      // b82 @0x10000510
      // b84 @0x10000530
      // b87 @0x10000560
      // b90 @0x10000590
      // b93 @0x100005c0
      if (((0x1 << ((uint64_t)(t121) & 0x3f)) & 0x100002600) == 0x0) {
        // b97 @0x10000600
        // b101 @0x10000640
        if (((uint64_t)(t121) & 0xffffffff) != 0x3d) {
          // b105 @0x10000680
          // b110 @0x100006d0
          t14 = 0xe;
          goto L_0x10000500;
        } else {
          // b106 @0x10000690
          // b111 @0x100006e0
          _cse44 = (__entry_x25 + 0x10);
          (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)(_cse44))) + 0x1;
          goto L_0x10000650;
        }
      }
      // b98 @0x10000610
L_0x10000650:
      // b102 @0x10000650
      _cse45 = (__entry_x25 + 0xe0);
      (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)(_cse45))) - 0x1;
      // b107 @0x100006a0
      _cse46 = __entry_x25 + 0xc8;
      t127 = (*(uint64_t*)((uint64_t*)(_cse46)));
      (*(uint64_t*)((uint64_t*)(_cse46))) = t127 - 0x1;
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t120 - 0x1;
      // b116 @0x10000730
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t102;
      // b120 @0x10000770
      if ((uint32_t)((t127 - 0x1)) != 0x0) {
        // b124 @0x100007b0
        // b129 @0x10000800
        t14 = 0x221;
        continue;
      } else {
        // b125 @0x100007c0
        t12 = 0x0;
        t14 = 0x221;
L_0x10000580:
        // b89 @0x10000580
        t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t102 | t122;
        goto L_0x100005b0;
      }
    } else {
      // b79 @0x100004e0
L_0x10000500:
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t102;
      // b83 @0x10000520
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
        // b85 @0x10000540
        // b88 @0x10000570
        // b91 @0x100005a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
        // b94 @0x100005d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x3e;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t102;
        // b99 @0x10000620
        goto L_0x10000660;
      } else {
        // b86 @0x10000550
        t12 = 0x0;
        goto L_0x10000580;
      }
    }
  }
  while (true) {
L_0x10000660:
    // b103 @0x10000660
    t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t125 = (*(uint8_t*)((uint8_t*)((t119 + t124))));
    // b108 @0x100006b0
    if ((uint32_t)(t125) <= 0x20) {
      // b113 @0x10000700
      // b117 @0x10000740
      // b121 @0x10000780
      // b126 @0x100007d0
      // b130 @0x10000810
      // b135 @0x10000860
      // b139 @0x100008a0
      if (((0x1 << ((uint64_t)(t125) & 0x3f)) & 0x100002600) == 0x0) {
        // b143 @0x100008e0
        goto L_0x10000750;
      } else {
        // b144 @0x100008f0
        goto L_0x10000930;
      }
    } else {
      // b114 @0x10000710
L_0x10000750:
      // b118 @0x10000750
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t125) - 0x41;
      // b122 @0x10000790
      // b127 @0x100007e0
      if (0x1a <= (uint32_t)((((uint64_t)(t125) - 0x41) & 0xff))) {
        // b131 @0x10000820
        // b136 @0x10000870
        // b140 @0x100008b0
        // b145 @0x10000900
        if ((uint32_t)((((uint64_t)(t125) - 0x61) & 0xff)) > 0x19) {
          // b150 @0x10000950
          // b155 @0x100009a0
          // b160 @0x100009f0
          // b162 @0x10000a10
          if ((uint32_t)((((uint64_t)(t125) - 0x30) & 0xff)) <= 0x9) {
            // b164 @0x10000a30
            // b167 @0x10000a60
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t125) + 0x4;
            // b170 @0x10000a90
            goto L_0x10000880;
          } else {
            // b165 @0x10000a40
            // b168 @0x10000a70
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t102 | 0x3e;
            // b171 @0x10000aa0
            if (t125 != 0x2b) {
              // b174 @0x10000ad0
              // b178 @0x10000b10
              if (t125 == 0x2f) {
                // b180 @0x10000b30
                // b183 @0x10000b60
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t102 | 0x3f;
                goto L_0x10000880;
              } else {
                // b181 @0x10000b40
                // b184 @0x10000b70
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
                // b186 @0x10000b90
                t10 = 0x2f;
                t11 = t125;
                t12 = 0x12;
                t13 = 0x2b;
                t14 = 0x16fdf4;
                goto L_0x10000400;
              }
            }
            // b175 @0x10000ae0
            goto L_0x10000880;
          }
        }
        // b149 @0x10000940
        // b154 @0x10000990
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t125) - 0x47;
        // b159 @0x100009e0
        goto L_0x10000880;
      } else {
        // b132 @0x10000830
L_0x10000880:
        // b137 @0x10000880
        t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
        // b141 @0x100008c0
        t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        // b146 @0x10000910
        t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        // b151 @0x10000960
        // b156 @0x100009b0
        // b161 @0x10000a00
        // b163 @0x10000a20
        // b166 @0x10000a50
      }
    }
    // b169 @0x10000a80
    if ((uint32_t)((t131 - ((t131 + ((uint64_t)((((int32_t)((uint32_t)(t131)) >> 0x1f) >> 0x1e)) & 0xffffffff)) & 0xfffffffc))) == 0x3) {
      // b172 @0x10000ab0
      // b176 @0x10000af0
      // b179 @0x10000b20
      t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      // b182 @0x10000b50
      (*(uint8_t*)((uint8_t*)((t133 + (int64_t)((int32_t)((uint32_t)(t132))))))) = (uint8_t)(((uint64_t)(((uint32_t)(t129) >> 0xa)) & 0xffffffff));
      // b185 @0x10000b80
      // b187 @0x10000ba0
      (*(uint8_t*)((uint8_t*)(((t133 + (int64_t)((int32_t)((uint32_t)(t132)))) + 0x1)))) = (uint8_t)(((uint64_t)(((uint32_t)(t129) >> 0x2)) & 0xffffffff));
      // b188 @0x10000bb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t132 + 0x3;
      // b189 @0x10000bc0
      (*(uint8_t*)((uint8_t*)(((t133 + (int64_t)((int32_t)((uint32_t)(t132)))) + 0x2)))) = (uint8_t)((((uint64_t)(((uint32_t)(t129) << 0x6)) & 0xffffffff) | (t130 & 0xff)));
    } else {
      // b173 @0x10000ac0
    }
    // b177 @0x10000b00
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t131 + 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t102 | (((uint64_t)(((uint32_t)(t129) << 0x6)) & 0xffffffff) | (t130 & 0xff));
L_0x10000930:
    // b148 @0x10000930
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124 + 0x1;
    // b153 @0x10000980
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) == (t124 + 0x1)) {
      // b157 @0x100009c0
      t12 = 0x1;
      t14 = 0x2a1;
      goto L_0x10000580;
    } else {
      // b158 @0x100009d0
      continue;
    }
  }
L_0x100005b0:
  // b92 @0x100005b0
  t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  if (0x1 <= (int32_t)((uint32_t)(t123))) {
    // b95 @0x100005e0
    // b100 @0x10000630
    // b104 @0x10000670
    t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    // b109 @0x100006c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)(t126) << ((uint32_t)((t123 * 0x6)) & 0x1f))) & 0xffffffff)) >> 0x10)) & 0xffffffff;
    // b115 @0x10000720
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t122 + 0x1;
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)((uint32_t)(t122)));
    // b123 @0x100007a0
    t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint8_t*)((uint8_t*)((t128 + (int64_t)((int32_t)((uint32_t)(t122))))))) = (uint8_t)(((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)(t126) << ((uint32_t)((t123 * 0x6)) & 0x1f))) & 0xffffffff)) >> 0x10)) & 0xffffffff));
    // b128 @0x100007f0
    if ((uint32_t)(t123) == 0x1) {
      // b133 @0x10000840
      // b138 @0x10000890
      // b142 @0x100008d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)((t122 + 0x1))));
      // b147 @0x10000920
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t122 + 0x2;
      // b152 @0x10000970
      (*(uint8_t*)((uint8_t*)((t128 + (int64_t)((int32_t)((uint32_t)((t122 + 0x1)))))))) = (uint8_t)(((uint64_t)(((uint32_t)(((uint64_t)(((uint32_t)(t126) << ((uint32_t)((t123 * 0x6)) & 0x1f))) & 0xffffffff)) >> 0x8)) & 0xffffffff));
      t10 = 0x2;
      t11 = t128;
      t12 = 0x18;
      t13 = 0x18e05c;
      t14 = 0x19;
    } else {
      // b134 @0x10000850
      t10 = 0x1;
      t11 = t123;
      t12 = 0x2;
      t13 = 0x6;
      t14 = 0x1d;
    }
  } else {
    // b96 @0x100005f0
    t10 = t123;
    t11 = 0x2;
    t13 = 0x1;
  }
L_0x10000400:
  // b65 @0x10000400
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060060;
  // b67 @0x10000420
  _cse47 = __entry_x25 + 0xf0;
  t104 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xc8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t102 | t103;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t105;
  _cse49 = __entry_x25 + 0xd8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t106;
  _cse51 = __entry_x25 + 0xe8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t103;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t107;
  _cse52 = __entry_x25 + 0xf8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t104 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t104 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t104 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t104 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t104 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t104 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t104 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t104 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t104 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t104 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t116;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t104;
  t117 = sub_16e25c(__entry_x27, t10, 0x0, t11, t12, t13, t103, t14);
  _cse53 = t108 + 0x10;
  t118 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %892 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%890)), const:i64(0x3)), const:i64(0x63000000))");
}
