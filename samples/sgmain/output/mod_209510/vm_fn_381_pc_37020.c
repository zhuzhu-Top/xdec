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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t108, t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119;
  uint64_t t120, t121, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0x200;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t3))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x8)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x18)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x28)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x38)))) = t7;
  _cse1 = __entry_x25 + 0xc8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x48)))) = t8;
  _cse3 = __entry_x25 + 0xd8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x58)))) = t9;
  _cse5 = __entry_x25 + 0xe8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x68)))) = t10;
  _cse7 = __entry_x25 + 0xf8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x78)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t3;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffe00);
  // b1 @0x10000000
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if (t16 != 0x0) {
    // b2 @0x10000010
    // b4 @0x10000030
    t17 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint32_t*)((uint32_t*)((t16 + t17)))) = (uint32_t)(t17);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62090a00;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = t17;
    t2 = 0x0;
  } else {
    // b3 @0x10000020
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62090a00;
    t0 = 0x3;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x181aa8;
  }
  // b5 @0x10000040
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e2dc(__entry_x26, __entry_x27, 0x31c60, t0, /*undef*/0x0, 0x1d, t1, t2);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t18;
  // b6 @0x10000050
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint64_t*)((uint64_t*)((t18 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t20;
  // b7 @0x10000060
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t21 - 0x10)))) = t19;
  // b8 @0x10000070
  (*(uint32_t*)((uint32_t*)((t21 - 0x14)))) = (uint32_t)(t19);
  // b9 @0x10000080
  if (t20 != 0x0) {
    goto L_0x10000090;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  // b15 @0x100000e0
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((t21 - 0x28)))) = 0xa83247f3e1224f20;
  // b19 @0x10000120
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x200921d800000000;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x200921d8e5c9d073;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((t21 - 0x20)))) = 0x200921d8e5c9d073;
  // b25 @0x10000180
  (*(uint32_t*)((uint32_t*)((t21 - 0x14)))) = (uint32_t)(t19);
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((t21 - 0x8)))) = t19;
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21 - 0x28;
  // b31 @0x100001e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t21 - 0x8;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62090be0;
  // b33 @0x10000200
  t25 = sub_16e220(__entry_x27, 0xfffffffffffffff8, t21 - 0x8, 0x9, 0x12, 0x170cd4, t21, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62090be0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bca00;
  // b35 @0x10000220
  _cse9 = __entry_x25 + 0x70;
  t26 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t26 - 0xb0;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x18)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x28)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x38)))) = t30;
  _cse10 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x48)))) = t31;
  _cse12 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x58)))) = t32;
  _cse14 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x68)))) = t33;
  _cse16 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62090be0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bca10;
  // b37 @0x10000240
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x314e4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bca30;
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bca30;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_161474(__entry_x28, __entry_x27, 0x0, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t40 == 0x0) {
    // b41 @0x10000280
    _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %431 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%429)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b42 @0x10000290
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t40;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %439 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%437)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000090:
  // b10 @0x10000090
  // b12 @0x100000b0
  // b14 @0x100000d0
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b16 @0x100000f0
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b18 @0x10000110
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (((t23 * 0x64) + (t22 * 0x2710)) + t24) * 0x2710;
  // b22 @0x10000150
  // b24 @0x10000170
  (*(uint32_t*)((uint32_t*)((t21 - 0x14)))) = (uint32_t)(t19);
  // b26 @0x10000190
  // b28 @0x100001b0
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((t21 - 0x38)))) = 0xf58c266e687daa6c;
  // b32 @0x100001f0
  // b34 @0x10000210
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((t21 - 0x30)))) = 0x9bdee8959378a2c7;
  // b38 @0x10000250
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((t21 - 0x60)))) = t21 - 0x10;
  // b43 @0x100002a0
  // b44 @0x100002b0
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((t21 - 0x50)))) = 0x800400000008;
  // b46 @0x100002d0
  (*(uint32_t*)((uint32_t*)((t21 - 0x80)))) = (uint32_t)(t22);
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t21 - 0x80;
  // b48 @0x100002f0
  // b49 @0x10000300
  (*(uint32_t*)((uint32_t*)((((t21 - 0x80) | 0x4) + t19)))) = (uint32_t)(t19);
  // b50 @0x10000310
  // b51 @0x10000320
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((t21 - 0x70)))) = 0x302000000004;
  // b53 @0x10000340
  (*(uint32_t*)((uint32_t*)((t21 - 0xa0)))) = (uint32_t)(t23);
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t21 - 0xa0;
  // b55 @0x10000360
  // b56 @0x10000370
  (*(uint32_t*)((uint32_t*)((((t21 - 0xa0) | 0x4) + t19)))) = (uint32_t)(t19);
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((t21 - 0x90)))) = 0x302000000004;
  // b58 @0x10000390
  (*(uint32_t*)((uint32_t*)((t21 - 0xc0)))) = (uint32_t)(t24);
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t21 - 0xc0;
  // b60 @0x100003b0
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t19;
  // b62 @0x100003d0
  (*(uint16_t*)((uint16_t*)((((t21 - 0xc0) | 0x4) + t19)))) = (uint16_t)(t19);
  // b63 @0x100003e0
  // b64 @0x100003f0
  (*(uint8_t*)((uint8_t*)((((t21 - 0xc0) | 0x7) + t19)))) = (uint8_t)(t19);
  // b65 @0x10000400
  // b66 @0x10000410
  (*(uint8_t*)((uint8_t*)((((t21 - 0xc0) | 0x6) + t19)))) = (uint8_t)(t19);
  // b67 @0x10000420
  (*(uint64_t*)((uint64_t*)((t21 - 0xb0)))) = 0x302000000004;
  // b68 @0x10000430
  (*(uint32_t*)((uint32_t*)((t21 - 0xe0)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))));
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t21 - 0xe0;
  // b70 @0x10000450
  // b71 @0x10000460
  (*(uint8_t*)((uint8_t*)((((t21 - 0xe0) | 0x4) + t19)))) = (uint8_t)(t19);
  // b72 @0x10000470
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (t21 - 0xe0) | 0x5;
  // b73 @0x10000480
  // b74 @0x10000490
  (*(uint8_t*)((uint8_t*)((((t21 - 0xe0) | 0x7) + t19)))) = (uint8_t)(t19);
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = (t21 - 0xe0) | 0x6;
  // b76 @0x100004b0
  (*(uint8_t*)((uint8_t*)((((t21 - 0xe0) | 0x6) + t19)))) = (uint8_t)(t19);
  // b77 @0x100004c0
  (*(uint8_t*)((uint8_t*)((((t21 - 0xe0) | 0x5) + t19)))) = (uint8_t)(t19);
  // b78 @0x100004d0
  (*(uint64_t*)((uint64_t*)((t21 - 0xd0)))) = 0x302000000004;
  (*(uint64_t*)((uint64_t*)((t21 - 0x100)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b79 @0x100004e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x800000000008;
  // b80 @0x100004f0
  (*(uint64_t*)((uint64_t*)((t21 - 0xf0)))) = 0x800000000008;
  // b81 @0x10000500
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t21 - 0x14;
  // b82 @0x10000510
  (*(uint64_t*)((uint64_t*)((t21 - 0x120)))) = t21 - 0x14;
  (*(uint64_t*)((uint64_t*)((t21 - 0x110)))) = 0x800000000008;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620910b0;
  // b83 @0x10000520
  t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x31356, t21, 0x4, 0x17a1f4, t21, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t43;
  // b84 @0x10000530
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  // b85 @0x10000540
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
  (*(uint64_t*)((uint64_t*)((t45 + 0xd0)))) = t44 - 0x120;
  // b86 @0x10000550
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t44 - 0x100;
  // b87 @0x10000560
  (*(uint64_t*)((uint64_t*)((t45 + 0xc8)))) = t44 - 0x100;
  (*(uint64_t*)((uint64_t*)((t45 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t45 + 0xb8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091130;
  // b88 @0x10000570
  t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x31c68, 0x21b, t44 - 0x100, 0x12, 0xe, 0xc8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t46;
  // b89 @0x10000580
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47 - 0x38;
  // b90 @0x10000590
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t47 - 0x60;
  // b91 @0x100005a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x6;
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) + 0xb0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62091190;
  // b92 @0x100005b0
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  _cse19 = t48 | t49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e220(__entry_x27, 0x0, _cse19, t48, _cse19, 0x18bab4, /*undef*/0x0, 0x2);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62091190;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62090040;
  // b93 @0x100005c0
  _cse20 = __entry_x25 + 0x70;
  t51 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t51 - 0xc0;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x8)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x18)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x28)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t51 + 0x38)))) = t55;
  _cse21 = __entry_x25 + 0xc8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x48)))) = t56;
  _cse23 = __entry_x25 + 0xd8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x58)))) = t57;
  _cse25 = __entry_x25 + 0xe8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x68)))) = t58;
  _cse27 = __entry_x25 + 0xf8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t51 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t51 + 0x78)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t62;
  (*(uint64_t*)((uint64_t*)(_cse28))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse27))) = 0x62091190;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b94 @0x100005d0
  t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64 | t65;
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0xa8)))) = t67;
  // b95 @0x100005e0
  // b96 @0x100005f0
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t68 != 0x0) {
    // b97 @0x10000600
    // b99 @0x10000620
    t69 = (*(uint64_t*)((uint64_t*)((t68 + t64))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t69;
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((t66 - 0x8)))) = t69;
    // b102 @0x10000650
    if (t69 == 0x0) {
      // b103 @0x10000660
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t66 - 0x8;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620900f0;
      // b107 @0x100006a0
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse29 = t64 | t83;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse29;
      t84 = sub_16e220(__entry_x27, 0x0, _cse29, t64, _cse29, 0x17ca50, t66, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620900f0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bcac0;
      // b109 @0x100006c0
      _cse30 = __entry_x25 + 0x70;
      t85 = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t85 - 0xb0;
      t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t85))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t85 + 0x8)))) = t86;
      t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t85 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t85 + 0x18)))) = t87;
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t85 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t85 + 0x28)))) = t88;
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t85 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t85 + 0x38)))) = t89;
      _cse31 = __entry_x25 + 0xc8;
      t90 = (*(uint64_t*)((uint64_t*)(_cse31)));
      _cse32 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t85 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((t85 + 0x48)))) = t90;
      _cse33 = __entry_x25 + 0xd8;
      t91 = (*(uint64_t*)((uint64_t*)(_cse33)));
      _cse34 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t85 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)((t85 + 0x58)))) = t91;
      _cse35 = __entry_x25 + 0xe8;
      t92 = (*(uint64_t*)((uint64_t*)(_cse35)));
      _cse36 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t85 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)((t85 + 0x68)))) = t92;
      _cse37 = __entry_x25 + 0xf8;
      t93 = (*(uint64_t*)((uint64_t*)(_cse37)));
      _cse38 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t85 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)((t85 + 0x78)))) = t93;
      t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t94;
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t95;
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse35))) = t96;
      (*(uint64_t*)((uint64_t*)(_cse38))) = t85;
      (*(uint64_t*)((uint64_t*)(_cse37))) = 0x620900f0;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t97 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bcad0;
      // b111 @0x100006e0
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t98 = sub_16e2dc(__entry_x26, __entry_x27, 0x314e4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t98;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bcaf0;
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bcaf0;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t100 = sub_161474(__entry_x28, __entry_x27, 0x0, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t100 == 0x0) {
        // b115 @0x10000720
        _cse39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t103 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1269 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1267)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b116 @0x10000730
      t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t100)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t100;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1277 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1275)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b104 @0x10000670
    // b106 @0x10000690
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t66 - 0x8))));
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t66 + 0xa8;
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((t66 - 0x10)))) = t66 + 0xa8;
    // b112 @0x100006f0
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64 | t99;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620901a0;
    // b114 @0x10000710
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    _cse40 = t64 | t101;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse40;
    t102 = sub_16e220(__entry_x27, 0x0, _cse40, t64, _cse40, t66 + 0xa8, t99, 0x1c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620901a0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bcec0;
    // b117 @0x10000740
    _cse41 = __entry_x25 + 0x70;
    t105 = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t105 - 0xb0;
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t105))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t105 + 0x8)))) = t106;
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t105 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t105 + 0x18)))) = t107;
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t105 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t105 + 0x28)))) = t108;
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t105 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t105 + 0x38)))) = t109;
    _cse42 = __entry_x25 + 0xc8;
    t110 = (*(uint64_t*)((uint64_t*)(_cse42)));
    _cse43 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t105 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((t105 + 0x48)))) = t110;
    _cse44 = __entry_x25 + 0xd8;
    t111 = (*(uint64_t*)((uint64_t*)(_cse44)));
    _cse45 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t105 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((t105 + 0x58)))) = t111;
    _cse46 = __entry_x25 + 0xe8;
    t112 = (*(uint64_t*)((uint64_t*)(_cse46)));
    _cse47 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t105 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
    (*(uint64_t*)((uint64_t*)((t105 + 0x68)))) = t112;
    _cse48 = __entry_x25 + 0xf8;
    t113 = (*(uint64_t*)((uint64_t*)(_cse48)));
    _cse49 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t105 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)((t105 + 0x78)))) = t113;
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t114;
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = t115;
    t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t116;
    (*(uint64_t*)((uint64_t*)(_cse49))) = t105;
    (*(uint64_t*)((uint64_t*)(_cse48))) = 0x620901a0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t117 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bced0;
    // b118 @0x10000750
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t118 = sub_16e2dc(__entry_x26, __entry_x27, 0x314e4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t118;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bcef0;
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bcef0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t119 = sub_161474(__entry_x28, __entry_x27, 0x0, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t119 == 0x0) {
      // b120 @0x10000770
      _cse50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t120 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse50)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse50;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1379 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1377)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b121 @0x10000780
    t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t119)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t119;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1387 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1385)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b98 @0x10000610
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620901d0;
  // b100 @0x10000630
  _cse51 = __entry_x25 + 0xc8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7d0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t70;
  _cse52 = __entry_x25 + 0xd8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t71;
  _cse53 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t67;
  _cse54 = __entry_x25 + 0xf8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t66 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t66 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t66 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t66 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t66 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t66 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t66 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t66 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t66 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t80;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t66;
  t81 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x15, t65, 0x1a, 0xa8, 0x180ec0);
  _cse55 = t72 + 0x10;
  t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1081 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1079)), const:i64(0x3)), const:i64(0x63000000))");
}
