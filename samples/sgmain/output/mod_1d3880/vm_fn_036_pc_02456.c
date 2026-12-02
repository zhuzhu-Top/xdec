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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t36, t37;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t60, t61, t62, t64;
  uint64_t t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75, t76;
  uint64_t t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87, t88;
  uint64_t t89, t90, t91, t92, t93, t94, t96, t97, t99, t101, t102, t103;
  uint64_t t104, t105, t106, t107, t108, t109, t110, t111, t112, t113, t114, t115;
  uint64_t t116, t117, t119, t121, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse10, _cse9, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse35, _cse34, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse48, _cse47, _cse49, _cse50, _cse51, _cse52;
  uint8_t t20, t38, t59, t95, t98, t100, t118, t120, t122;
  uint32_t t35, t63;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xffffffffffffffff;
  // b2 @0x10000010
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t19 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t18 | t19;
  // b7 @0x10000060
  t20 = (*(uint8_t*)((uint8_t*)((t19 + t18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1505;
  // b9 @0x10000080
  if (t20 != 0x0) {
    // b10 @0x10000090
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t18 | t19) + 0x1;
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t18 | (uint64_t)(t20);
    goto L_0x100000f0;
  }
  // b11 @0x100000a0
L_0x100000c0:
  // b13 @0x100000c0
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t35 = (*(uint32_t*)((uint32_t*)((t34 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t35;
  // b15 @0x100000e0
  if (t35 != 0x0) {
    // b17 @0x10000100
    // b20 @0x10000130
    t39 = (*(uint64_t*)((uint64_t*)((t34 + t18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t39;
    // b23 @0x10000160
    // b26 @0x10000190
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b29 @0x100001c0
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)((uint32_t)(((((uint64_t)(t35) - 0x1) & 0xffffffff) & t55)))) << 0x3;
    // b37 @0x10000240
    t58 = (*(uint64_t*)((uint64_t*)((t39 + ((int64_t)((int32_t)((uint32_t)(((((uint64_t)(t35) - 0x1) & 0xffffffff) & t55)))) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t58;
    // b40 @0x10000270
    if (t58 != 0x0) {
      // b43 @0x100002a0
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t39 + ((int64_t)((int32_t)((uint32_t)(((((uint64_t)(t35) - 0x1) & 0xffffffff) & t55)))) << 0x3);
      goto L_0x10000320;
    }
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009c80;
    t0 = 0x1b;
    t1 = 0x80;
    goto L_0x10000140;
  }
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009c80;
  t0 = 0x17ca50;
  t1 = 0x80;
L_0x10000140:
  // b21 @0x10000140
  _cse10 = t18 | t19;
  _cse9 = t18 | _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  t40 = sub_16e220(__entry_x27, 0x0, _cse9, t18, _cse9, t0, t1, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009c80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
  // b24 @0x10000170
  _cse11 = __entry_x25 + 0x70;
  t42 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t42 - 0x80;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x18)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x28)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x38)))) = t46;
  _cse12 = __entry_x25 + 0xc8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x48)))) = t47;
  _cse14 = __entry_x25 + 0xd8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x58)))) = t48;
  _cse16 = __entry_x25 + 0xe8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x68)))) = t49;
  _cse18 = __entry_x25 + 0xf8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x78)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t53;
  (*(uint64_t*)((uint64_t*)(_cse19))) = t42;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x62009c80;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t54 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b27 @0x100001a0
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b30 @0x100001d0
  t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57 | t56;
  if ((t56 & 0x7) == 0x0) {
    // b34 @0x10000210
L_0x10000260:
    // b39 @0x10000260
    _cse20 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)(_cse20))) - 0x8;
    goto L_0x10000290;
  }
  // b33 @0x10000200
  // b38 @0x10000250
  t59 = (*(uint8_t*)((uint8_t*)((t56 + t57))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t59;
  // b41 @0x10000280
  // b45 @0x100002c0
  if (t59 != 0x0) {
    // b48 @0x100002f0
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t56 + 0x1;
    // b56 @0x10000370
    goto L_0x100003c0;
  }
  goto L_0x10000300;
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a340;
  // b8 @0x10000070
  _cse21 = __entry_x25 + 0xf0;
  t21 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xffffffffffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t19;
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0xffffffffffffffff;
  _cse23 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0xffffffffffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22;
  _cse24 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t21 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t21 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t21 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t21 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t21 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t21 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t21;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e25c(__entry_x27, t18, 0x0, 0x98, /*undef*/0x0, 0x19, 0xffffffffffffffff, 0xffffffffffffffff);
  _cse25 = t23 + 0x10;
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %218 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%216)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100000f0:
    // b16 @0x100000f0
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t36 & 0xff;
    // b19 @0x10000120
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t38 = (*(uint8_t*)((uint8_t*)((t37 + t18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t38;
    // b22 @0x10000150
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((t41 * 0x21) ^ (t36 & 0xff)) & 0xffffffff;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t37 + 0x1;
    // b31 @0x100001e0
    if (t38 == 0x0) {
      // b35 @0x10000220
      goto L_0x100000c0;
    } else {
      // b36 @0x10000230
      continue;
    }
  }
  while (true) {
L_0x10000320:
    // b51 @0x10000320
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t63 = (*(uint32_t*)((uint32_t*)((t62 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t63;
    // b55 @0x10000360
    if (t63 == (uint32_t)(t55)) {
      goto L_0x100003a0;
    } else {
      // b60 @0x100003b0
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t18 | t62;
      t80 = (*(uint64_t*)((uint64_t*)((t62 + t18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80;
      // b68 @0x10000430
      if (t80 != 0x0) {
        // b73 @0x10000480
        // b78 @0x100004d0
        continue;
      } else {
        // b74 @0x10000490
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009c80;
        t0 = 0x1b;
        t1 = 0x0;
        goto L_0x10000140;
      }
    }
  }
L_0x10000300:
  // b49 @0x10000300
  t2 = 0x285;
  t3 = 0x0;
  t4 = 0x17b1b0;
L_0x10000340:
  // b53 @0x10000340
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b57 @0x10000380
  _cse26 = __entry_x25 + 0xf0;
  t65 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = t64 - t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64;
  _cse28 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66;
  _cse30 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
  _cse32 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t65 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t65 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t65 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t65 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t65 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t65 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t65 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t65 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t65 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t65 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t65 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t65;
  t77 = sub_16e25c(__entry_x27, t2, 0x19, 0x18, t3, t4, 0x187594, _cse27);
  _cse33 = t68 + 0x10;
  t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %670 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%668)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003c0:
    // b61 @0x100003c0
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b65 @0x10000400
    if ((t79 & 0x7) == 0x0) {
      // b69 @0x10000440
      goto L_0x10000260;
    } else {
      // b70 @0x10000450
      // b75 @0x100004a0
      t95 = (*(uint8_t*)((uint8_t*)((t79 + t57))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t95;
      // b79 @0x100004e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t79 + 0x1;
      // b82 @0x10000510
      if (t95 != 0x0) {
        // b86 @0x10000550
        continue;
      } else {
        // b87 @0x10000560
        // b92 @0x100005b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t79;
        t2 = 0x0;
        t3 = 0xffffffffffffffff;
        t4 = t79;
        goto L_0x10000340;
      }
    }
  }
  while (true) {
L_0x10000290:
    // b42 @0x10000290
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t61 = (*(uint64_t*)((uint64_t*)((t60 + 0x8))));
    // b46 @0x100002d0
    // b50 @0x10000310
    // b54 @0x10000350
    // b58 @0x10000390
    // b62 @0x100003d0
    // b66 @0x10000410
    // b71 @0x10000460
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t61 & (t61 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t60 + 0x8;
    // b83 @0x10000520
    if (((~t61 & (t61 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b88 @0x10000570
      // b93 @0x100005c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t61 & 0xff;
      // b96 @0x100005f0
      if ((uint32_t)((t61 & 0xff)) != 0x0) {
        // b100 @0x10000630
        // b103 @0x10000660
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t57 | (t60 + 0x8);
        goto L_0x10000690;
      } else {
        // b101 @0x10000640
        t2 = 0xe;
        t3 = 0x0;
        t4 = 0x18ac04;
        goto L_0x10000340;
      }
    } else {
      // b89 @0x10000580
      continue;
    }
  }
  while (true) {
L_0x10000690:
    // b106 @0x10000690
    t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t118 = (*(uint8_t*)((uint8_t*)((t117 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t118;
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t117 + 0x1;
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t57 | (t117 + 0x1);
    if (t118 == 0x0) {
      // b113 @0x10000700
      t2 = t118;
      t3 = 0x1b;
      t4 = 0x19;
      goto L_0x10000340;
    } else {
      // b114 @0x10000710
      continue;
    }
  }
L_0x100003a0:
  // b59 @0x100003a0
  // b63 @0x100003e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62 + 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009bc0;
  // b67 @0x10000420
  _cse35 = t18 | t19;
  _cse34 = t18 | _cse35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse34;
  t81 = sub_16e220(__entry_x27, 0x0, _cse34, t18, _cse34, t62 + 0x18, 0x8, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009bc0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fd00;
  // b72 @0x10000470
  _cse36 = __entry_x25 + 0x70;
  t82 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t82 - 0x80;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x18)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x28)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x38)))) = t86;
  _cse37 = __entry_x25 + 0xc8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x48)))) = t87;
  _cse39 = __entry_x25 + 0xd8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x58)))) = t88;
  _cse41 = __entry_x25 + 0xe8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x68)))) = t89;
  _cse43 = __entry_x25 + 0xf8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x78)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t93;
  (*(uint64_t*)((uint64_t*)(_cse44))) = t82;
  (*(uint64_t*)((uint64_t*)(_cse43))) = 0x62009bc0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t94 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b77 @0x100004c0
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t97 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t98 = (*(uint8_t*)((uint8_t*)((t96 + t97))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t100 = (*(uint8_t*)((uint8_t*)((t99 + t97))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t100;
  // b81 @0x10000500
  if (t98 != 0x0) {
    // b84 @0x10000530
    // b90 @0x10000590
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t100) & 0xff;
    // b94 @0x100005d0
    if ((uint32_t)(t98) != (uint32_t)(((uint64_t)(t100) & 0xff))) {
      // b98 @0x10000610
      goto L_0x100005a0;
    }
    // b97 @0x10000600
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99 + 0x1;
    // b105 @0x10000680
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t96 + 0x1;
    goto L_0x100006a0;
  }
  // b85 @0x10000540
L_0x100005a0:
  // b91 @0x100005a0
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b95 @0x100005e0
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fe50;
  // b99 @0x10000620
  _cse45 = __entry_x25 + 0xf0;
  t103 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xc8;
  t104 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse48 = t101 & 0xff;
  _cse47 = t102 - _cse48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t102;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t101;
  _cse49 = __entry_x25 + 0xe8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t105;
  _cse51 = __entry_x25 + 0xf8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t103 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t103)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t103 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t103 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t103 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t103 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t103 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t103 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t103 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t103 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t103 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t103 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t114;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t103;
  t115 = sub_16e25c(__entry_x27, t101, _cse48, _cse47, 0xff, 0x18, 0x18, 0x187594);
  _cse52 = t106 + 0x10;
  t116 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse52)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse52;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1064 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1062)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100006a0:
    // b107 @0x100006a0
    t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t120 = (*(uint8_t*)((uint8_t*)((t119 + t97))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t120;
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t122 = (*(uint8_t*)((uint8_t*)((t121 + t97))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t122;
    // b109 @0x100006c0
    if (t120 != 0x0) {
      // b111 @0x100006e0
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121 + 0x1;
      // b116 @0x10000730
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t122) & 0xff;
      // b117 @0x10000740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t119 + 0x1;
      // b118 @0x10000750
      if ((uint32_t)(t120) != (uint32_t)(((uint64_t)(t122) & 0xff))) {
        // b119 @0x10000760
        goto L_0x100005a0;
      } else {
        // b120 @0x10000770
        continue;
      }
    } else {
      // b112 @0x100006f0
      goto L_0x100005a0;
    }
  }
}
