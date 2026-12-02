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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t55, t60, t61, t62, t63, t64, t65, t66;
  uint64_t t67, t68, t69, t70, t71, t72, t73, t74, t75, t77, t78, t83;
  uint64_t t88, t94, t95, t96, t97, t98, t100, t101, t102, t103, t104, t105;
  uint64_t t107, t108, t109, t110, t111, t112, t114, t115, t116, t117, t118, t119;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse38, _cse40, _cse41, _cse43, _cse47, _cse48, _cse49;
  uint32_t t22, t38, t54, t57, t58, t59, t76, t84, t85, t86, t87, t89;
  uint32_t t90, t91, t92, t93, t99, t106, t113, t120, _cse36, _cse37, _cse39, _cse42;
  uint32_t _cse44, _cse45, _cse46;
  uint8_t t56, t79, t80, t81, t82;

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
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((uint32_t)(t20) != 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053740;
  t0 = 0x249;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x11;
  t3 = 0x187594;
  t4 = 0x0; /* t4: never set up on this edge */
  t5 = 0x17e224;
L_0x10000040:
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse12 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse14 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse16 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t36 = sub_16e25c(__entry_x27, t0, t1, t2, 0x0, t3, t4, t5);
  _cse17 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %174 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%172)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  // b4 @0x10000030
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t22 = (*(uint32_t*)((uint32_t*)((t21 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t22;
  // b6 @0x10000050
  if (t22 == 0x0) {
    // b7 @0x10000060
    // b9 @0x10000080
    t38 = (*(uint32_t*)((uint32_t*)((t21 + 0x64))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38;
    // b11 @0x100000a0
    if (t38 != 0x0) {
      // b14 @0x100000d0
      t6 = t38;
      goto L_0x10000090;
    }
    // b13 @0x100000c0
    // b16 @0x100000f0
    t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t53;
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
    goto L_0x10000110;
  }
  // b8 @0x10000070
  t6 = t22;
L_0x10000090:
  // b10 @0x10000090
  // b12 @0x100000b0
  (*(uint32_t*)((uint32_t*)((t21 + 0x64)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053930;
  // b15 @0x100000e0
  _cse18 = __entry_x25 + 0xf0;
  t39 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  _cse19 = __entry_x25 + 0xd8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t40;
  _cse20 = __entry_x25 + 0xe8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t41;
  _cse22 = __entry_x25 + 0xf8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t39 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t39 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t39 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t39 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t39 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t39 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t39 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t39 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t39 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t39 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t39 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t39;
  t51 = sub_16e25c(__entry_x27, 0x187594, t21, t6, 0x1b, 0x64, 0xd8, 0x1b);
  _cse23 = t42 + 0x10;
  t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %287 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%285)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000110:
    // b18 @0x10000110
    t54 = (*(uint32_t*)((uint32_t*)((t21 + 0x5c))));
    // b19 @0x10000120
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t56 = (*(uint8_t*)((uint8_t*)((t55 + t53))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t56;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(t54) + 0x1;
    // b21 @0x10000140
    (*(uint32_t*)((uint32_t*)((t21 + 0x5c)))) = (uint32_t)(((uint64_t)(t54) + 0x1));
    // b22 @0x10000150
    // b23 @0x10000160
    (*(uint8_t*)((uint8_t*)(((t21 + (int64_t)((int32_t)(t54))) + 0x1c)))) = t56;
    // b24 @0x10000170
    t57 = (*(uint32_t*)((uint32_t*)((t21 + 0x14))));
    // b25 @0x10000180
    // b26 @0x10000190
    (*(uint32_t*)((uint32_t*)((t21 + 0x14)))) = (uint32_t)(((uint64_t)(t57) + 0x8));
    // b27 @0x100001a0
    if ((uint32_t)(((uint64_t)(t57) + 0x8)) == 0x0) {
      // b28 @0x100001b0
      // b30 @0x100001d0
      t58 = (*(uint32_t*)((uint32_t*)((t21 + 0x18))));
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t58) + 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t53;
      // b34 @0x10000210
      if (t58 > (uint32_t)(((uint64_t)(t58) + 0x1))) {
        // b37 @0x10000240
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x1;
      }
      // b36 @0x10000230
      // b40 @0x10000270
      (*(uint32_t*)((uint32_t*)((t21 + 0x18)))) = (uint32_t)(((uint64_t)(t58) + 0x1));
      // b43 @0x100002a0
      if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))))) == 0x1) {
        // b47 @0x100002e0
        // b51 @0x10000320
        (*(uint32_t*)((uint32_t*)((t21 + 0x64)))) = 0x1;
      } else {
        // b48 @0x100002f0
      }
    } else {
      // b29 @0x100001c0
    }
    // b31 @0x100001e0
    t59 = (*(uint32_t*)((uint32_t*)((t21 + 0x5c))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t59;
    // b33 @0x10000200
    _cse24 = __entry_x25 + 0xd0;
    t60 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t60 - 0x1;
    // b35 @0x10000220
    if (t59 == 0x40) {
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620538e0;
      // b41 @0x10000280
      _cse25 = t53 | t21;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse25;
      t61 = sub_16e220(__entry_x27, 0x0, _cse25, t53, _cse25, 0x182308, 0x17ca50, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620538e0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053940;
      // b44 @0x100002b0
      _cse26 = __entry_x25 + 0x70;
      t62 = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t62 - 0x1c0;
      t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x8)))) = t63;
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x18)))) = t64;
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x28)))) = t65;
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x38)))) = t66;
      _cse27 = __entry_x25 + 0xc8;
      t67 = (*(uint64_t*)((uint64_t*)(_cse27)));
      _cse28 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t62 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)((t62 + 0x48)))) = t67;
      _cse29 = __entry_x25 + 0xd8;
      t68 = (*(uint64_t*)((uint64_t*)(_cse29)));
      _cse30 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t62 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)((t62 + 0x58)))) = t68;
      _cse31 = __entry_x25 + 0xe8;
      t69 = (*(uint64_t*)((uint64_t*)(_cse31)));
      _cse32 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t62 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((t62 + 0x68)))) = t69;
      _cse33 = __entry_x25 + 0xf8;
      t70 = (*(uint64_t*)((uint64_t*)(_cse33)));
      _cse34 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t62 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)((t62 + 0x78)))) = t70;
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t71;
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t72;
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t73;
      (*(uint64_t*)((uint64_t*)(_cse34))) = t62;
      (*(uint64_t*)((uint64_t*)(_cse33))) = 0x620538e0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t74 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffe40, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b49 @0x10000300
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
      // b54 @0x10000350
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      goto L_0x10000370;
    } else {
      // b39 @0x10000260
      // b42 @0x10000290
      if ((uint32_t)((t60 - 0x1)) != 0x0) {
        // b45 @0x100002c0
        // b50 @0x10000310
        t76 = (*(uint32_t*)((uint32_t*)((t21 + 0x64))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t76;
        // b53 @0x10000340
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t55 + 0x1;
        // b55 @0x10000360
        if (t76 != 0x0) {
          // b57 @0x10000380
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053740;
          t0 = 0x40;
          t1 = 0x249;
          t2 = t55;
          t3 = t55 + 0x1;
          t4 = 0x19;
          t5 = 0x173;
          goto L_0x10000040;
        } else {
          // b58 @0x10000390
          continue;
        }
      }
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053740;
      t0 = 0x249;
      t1 = 0x17e224;
      t2 = 0x6;
      t3 = 0x187594;
      t4 = 0xe8;
      t5 = 0x1d;
      goto L_0x10000040;
    }
  }
  while (true) {
L_0x10000370:
    // b56 @0x10000370
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t79 = (*(uint8_t*)((uint8_t*)(((t75 + 0x1c) + t78))));
    // b59 @0x100003a0
    // b60 @0x100003b0
    t80 = (*(uint8_t*)((uint8_t*)((((t75 + 0x1c) + t78) + 0x1))));
    // b61 @0x100003c0
    // b62 @0x100003d0
    t81 = (*(uint8_t*)((uint8_t*)((((t75 + 0x1c) + t78) + 0x2))));
    // b63 @0x100003e0
    // b64 @0x100003f0
    t82 = (*(uint8_t*)((uint8_t*)((((t75 + 0x1c) + t78) + 0x3))));
    // b65 @0x10000400
    // b66 @0x10000410
    // b67 @0x10000420
    (*(uint32_t*)((uint32_t*)(((t77 - 0x140) + t78)))) = (uint32_t)(((((uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t80) << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t79) << 0x18)) & 0xffffffff))) | (uint64_t)(t82)));
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t78 + 0x4;
    // b69 @0x10000440
    if ((t78 + 0x4) == 0x40) {
      // b70 @0x10000450
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
      goto L_0x10000480;
    } else {
      // b71 @0x10000460
      continue;
    }
  }
  while (true) {
L_0x10000480:
    // b73 @0x10000480
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b74 @0x10000490
    _cse35 = (t77 - 0x140) + t83;
    t84 = (*(uint32_t*)((uint32_t*)((_cse35 + 0x34))));
    t85 = (*(uint32_t*)((uint32_t*)((_cse35 + 0x20))));
    // b75 @0x100004a0
    t86 = (*(uint32_t*)((uint32_t*)((((t77 - 0x140) + t83) + 0x8))));
    // b76 @0x100004b0
    t87 = (*(uint32_t*)((uint32_t*)(((t77 - 0x140) + t83))));
    // b77 @0x100004c0
    // b78 @0x100004d0
    // b79 @0x100004e0
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83 + 0x4;
    // b81 @0x10000500
    _cse36 = (uint32_t)((((((((uint64_t)(t85) ^ (uint64_t)(t84)) & 0xffffffff) ^ (uint64_t)(t86)) & 0xffffffff) ^ (uint64_t)(t87)) & 0xffffffff));
    (*(uint32_t*)((uint32_t*)((((t77 - 0x140) + t83) + 0x40)))) = (uint32_t)((((uint64_t)((_cse36 << 0x1)) & 0xffffffff) | ((uint64_t)((_cse36 >> 0x1f)) & 0xffffffff)));
    // b82 @0x10000510
    if ((t83 + 0x4) == 0x100) {
      // b83 @0x10000520
      // b85 @0x10000540
      t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t89 = (*(uint32_t*)((uint32_t*)((t75 + t88))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t89;
      // b86 @0x10000550
      t90 = (*(uint32_t*)((uint32_t*)((t75 + 0x4))));
      t91 = (*(uint32_t*)((uint32_t*)((t75 + 0x8))));
      // b87 @0x10000560
      t92 = (*(uint32_t*)((uint32_t*)((t75 + 0xc))));
      t93 = (*(uint32_t*)((uint32_t*)((t75 + 0x10))));
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
      // b89 @0x10000580
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t88 | (uint64_t)(t93);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t88 | (uint64_t)(t92);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t88 | (uint64_t)(t91);
      // b91 @0x100005a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t88 | (uint64_t)(t90);
      // b92 @0x100005b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t88 | (uint64_t)(t89);
      goto L_0x100005c0;
    } else {
      // b84 @0x10000530
      continue;
    }
  }
  while (true) {
L_0x100005c0:
    // b93 @0x100005c0
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t88 | t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t88 | t95;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    // b94 @0x100005d0
    // b95 @0x100005e0
    // b96 @0x100005f0
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    // b97 @0x10000600
    // b98 @0x10000610
    // b99 @0x10000620
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    t99 = (*(uint32_t*)((uint32_t*)(((t77 - 0x140) + t98))));
    // b100 @0x10000630
    // b101 @0x10000640
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((((((uint64_t)(((uint32_t)(t94) << 0x5)) & 0xffffffff) | ((uint64_t)(((uint32_t)((t88 | t94)) >> 0x1b)) & 0xffffffff)) + t100) + ((((t88 | t96) & 0xffffffff) & (~t97 & 0xffffffff)) | (((t88 | t95) & 0xffffffff) & t97))) + (uint64_t)(t99)) + 0x5a827999;
    // b103 @0x10000660
    // b104 @0x10000670
    // b105 @0x10000680
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t98 + 0x4;
    // b106 @0x10000690
    _cse37 = (uint32_t)(t97);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)((_cse37 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse37 >> 0x2)) & 0xffffffff);
    // b107 @0x100006a0
    _cse38 = t88 | t96;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = _cse38 | t88;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t88 | _cse38;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t88 | (t88 | t95);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t88 | (t88 | t94);
    // b108 @0x100006b0
    if ((t98 + 0x4) == 0x50) {
      // b109 @0x100006c0
      // b111 @0x100006e0
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = 0x0;
      // b113 @0x10000700
      goto L_0x10000710;
    } else {
      // b110 @0x100006d0
      continue;
    }
  }
  while (true) {
L_0x10000710:
    // b114 @0x10000710
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t88 | t101;
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t88 | t102;
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    // b115 @0x10000720
    // b116 @0x10000730
    // b117 @0x10000740
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    // b118 @0x10000750
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    t106 = (*(uint32_t*)((uint32_t*)(((t77 - 0xf0) + t105))));
    // b119 @0x10000760
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((((((uint64_t)(((uint32_t)(t101) << 0x5)) & 0xffffffff) | ((uint64_t)(((uint32_t)((t88 | t101)) >> 0x1b)) & 0xffffffff)) + (((((t88 | t102) ^ t104) & 0xffffffff) ^ (t88 | t103)) & 0xffffffff)) + t107) + (uint64_t)(t106)) + 0x6ed9eba1;
    // b121 @0x10000780
    // b122 @0x10000790
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t105 + 0x4;
    // b124 @0x100007b0
    _cse39 = (uint32_t)(t104);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)((_cse39 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse39 >> 0x2)) & 0xffffffff);
    // b125 @0x100007c0
    _cse40 = t88 | t103;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = _cse40 | t88;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t88 | _cse40;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t88 | (t88 | t102);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t88 | (t88 | t101);
    // b126 @0x100007d0
    if ((t105 + 0x4) == 0x50) {
      // b127 @0x100007e0
      // b129 @0x10000800
      // b130 @0x10000810
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = 0x0;
      // b131 @0x10000820
      goto L_0x10000830;
    } else {
      // b128 @0x100007f0
      continue;
    }
  }
  while (true) {
L_0x10000830:
    // b132 @0x10000830
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t88 | t108;
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t88 | t109;
    t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    // b133 @0x10000840
    // b134 @0x10000850
    // b135 @0x10000860
    // b136 @0x10000870
    t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    // b137 @0x10000880
    // b138 @0x10000890
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    t113 = (*(uint32_t*)((uint32_t*)(((t77 - 0xa0) + t112))));
    // b139 @0x100008a0
    // b140 @0x100008b0
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    // b141 @0x100008c0
    _cse41 = t88 | t109;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((((((uint64_t)(((uint32_t)(t108) << 0x5)) & 0xffffffff) | ((uint64_t)(((uint32_t)((t88 | t108)) >> 0x1b)) & 0xffffffff)) + t114) + ((((t110 | _cse41) & 0xffffffff) & t111) | ((t110 & 0xffffffff) & _cse41))) + (uint64_t)(t113)) + 0xffffffff8f1bbcdc;
    // b142 @0x100008d0
    // b143 @0x100008e0
    // b144 @0x100008f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t112 + 0x4;
    // b145 @0x10000900
    _cse42 = (uint32_t)(t111);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)((_cse42 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse42 >> 0x2)) & 0xffffffff);
    // b146 @0x10000910
    _cse43 = t88 | t110;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = _cse43 | t88;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t88 | _cse43;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t88 | (t88 | t109);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t88 | (t88 | t108);
    // b147 @0x10000920
    if ((t112 + 0x4) == 0x50) {
      // b148 @0x10000930
      // b150 @0x10000950
      // b151 @0x10000960
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
      // b152 @0x10000970
      goto L_0x10000980;
    } else {
      // b149 @0x10000940
      continue;
    }
  }
  while (true) {
L_0x10000980:
    // b153 @0x10000980
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    // b154 @0x10000990
    // b155 @0x100009a0
    // b156 @0x100009b0
    t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    // b157 @0x100009c0
    t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    t120 = (*(uint32_t*)((uint32_t*)(((t77 - 0x50) + t119))));
    // b158 @0x100009d0
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    // b159 @0x100009e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((((((uint64_t)(((uint32_t)(t115) << 0x5)) & 0xffffffff) | ((uint64_t)(((uint32_t)((t88 | t115)) >> 0x1b)) & 0xffffffff)) + (((((t88 | t116) ^ t118) & 0xffffffff) ^ (t88 | t117)) & 0xffffffff)) + t121) + (uint64_t)(t120)) + 0xffffffffca62c1d6;
    // b160 @0x100009f0
    // b161 @0x10000a00
    // b162 @0x10000a10
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t119 + 0x4;
    // b163 @0x10000a20
    _cse44 = (uint32_t)(t118);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)((_cse44 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse44 >> 0x2)) & 0xffffffff);
    // b164 @0x10000a30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t88 | (t88 | t117);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t88 | (t88 | t116);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t88 | (t88 | t115);
    // b165 @0x10000a40
    if ((t119 + 0x4) == 0x50) {
      goto L_0x10000a50;
    } else {
      // b167 @0x10000a60
      continue;
    }
  }
L_0x10000a50:
  // b166 @0x10000a50
  // b168 @0x10000a70
  // b169 @0x10000a80
  (*(uint32_t*)((uint32_t*)((t75 + t88)))) = (uint32_t)(((((((((uint64_t)(((uint32_t)(t115) << 0x5)) & 0xffffffff) | ((uint64_t)(((uint32_t)((t88 | t115)) >> 0x1b)) & 0xffffffff)) + (((((t88 | t116) ^ t118) & 0xffffffff) ^ (t88 | t117)) & 0xffffffff)) + t121) + (uint64_t)(t120)) + 0xffffffffca62c1d6) + (uint64_t)(t89)));
  // b170 @0x10000a90
  // b171 @0x10000aa0
  (*(uint32_t*)((uint32_t*)((t75 + 0x4)))) = (uint32_t)(((t88 | t115) + (uint64_t)(t90)));
  // b172 @0x10000ab0
  // b173 @0x10000ac0
  _cse45 = (uint32_t)(t118);
  (*(uint32_t*)((uint32_t*)((t75 + 0x8)))) = (uint32_t)(((((uint64_t)((_cse45 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse45 >> 0x2)) & 0xffffffff)) + (uint64_t)(t91)));
  // b174 @0x10000ad0
  // b175 @0x10000ae0
  (*(uint32_t*)((uint32_t*)((t75 + 0xc)))) = (uint32_t)(((t88 | t116) + (uint64_t)(t92)));
  // b176 @0x10000af0
  // b177 @0x10000b00
  (*(uint32_t*)((uint32_t*)((t75 + 0x10)))) = (uint32_t)((((t88 | t117) | t88) + (uint64_t)(t93)));
  (*(uint32_t*)((uint32_t*)((t75 + 0x5c)))) = (uint32_t)(t88);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054290;
  // b178 @0x10000b10
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t75;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = ((t88 | t117) | t88) + (uint64_t)(t93);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (t88 | t116) + (uint64_t)(t92);
  _cse46 = (uint32_t)(t118);
  _cse47 = t91;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (((uint64_t)((_cse46 << 0x1e)) & 0xffffffff) | ((uint64_t)((_cse46 >> 0x2)) & 0xffffffff)) + _cse47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t90;
  _cse48 = __entry_x25 + 0xf8;
  t122 = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t77 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t77 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t77 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t77 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t77 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t77 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t77 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t77 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t130;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t77;
  t131 = sub_16e25c(__entry_x27, 0x18, t88, 0x249, 0x10, t75, t75, 0x19);
  _cse49 = t122 + 0x10;
  t132 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %2058 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%2056)), const:i64(0x3)), const:i64(0x63000000))");
}
