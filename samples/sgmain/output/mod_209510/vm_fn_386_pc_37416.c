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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t91, t92, t93, t94, t95, t97, t98, t99, t100;
  uint64_t t102, t104, t105, t106, t107, t108, t109, t110, t111, t112, t113, t114;
  uint64_t t115, t116, t117, t118, t119, t120, t121, t122, t123, t125, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse15, _cse14, _cse16, _cse17, _cse18, _cse19, _cse20, _cse23, _cse22, _cse21, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse44, _cse43, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51, _cse52, _cse53;
  uint32_t t61, t62, t79, t90, t101, t103;
  uint8_t t96, t124, t126;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t8 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t8 - 0xd0;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t8))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x8)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x18)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x28)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x38)))) = t12;
  _cse1 = __entry_x25 + 0xc8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x48)))) = t13;
  _cse3 = __entry_x25 + 0xd8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x58)))) = t14;
  _cse5 = __entry_x25 + 0xe8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x68)))) = t15;
  _cse7 = __entry_x25 + 0xf8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x78)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t8;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((int32_t)((uint32_t)(t21)) > 0x5) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((int32_t)((uint32_t)(t21)) <= 0x2) {
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b12 @0x100000b0
  if ((uint32_t)(t21) == 0x3) {
    goto L_0x10000110;
  }
  // b17 @0x10000100
  // b25 @0x10000180
  if ((uint32_t)(t21) == 0x4) {
    // b35 @0x10000220
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xd;
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62093110;
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62093110;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t58 = sub_161474(__entry_x28, __entry_x27, 0x29, 0x54, 0x4, 0x1, /*undef*/0x0, 0x180ec0);
    if (t58 == 0x0) {
      // b94 @0x100005d0
      _cse9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse9)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse9;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %558 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%556)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b95 @0x100005e0
    t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t58)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t58;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %566 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%564)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
    // b18 @0x10000110
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x6;
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62093040;
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62093040;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t30 = sub_161474(__entry_x28, __entry_x27, 0x29, 0x49, 0x3, 0x1, /*undef*/0x0, 0x180ec0);
    if (t30 == 0x0) {
      // b65 @0x10000400
      _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %341 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%339)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b66 @0x10000410
    t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t30)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t30;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %349 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%347)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000060:
    // b7 @0x10000060
    // b11 @0x100000a0
    if ((uint32_t)(t21) == 0x0) {
      // b16 @0x100000f0
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x5;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
      t22 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22 | 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62092f20;
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62092f20;
      t25 = sub_161474(__entry_x28, __entry_x27, 0x29, 0x9, t22 | 0x1, 0x18, 0x0, 0x5);
      if (t25 == 0x0) {
        // b46 @0x100002d0
        _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t28 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %249 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%247)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b47 @0x100002e0
      t29 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t25)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t25;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %257 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%255)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b15 @0x100000e0
    // b23 @0x10000160
    if ((uint32_t)(t21) == 0x1) {
      // b32 @0x100001f0
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x6;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
      t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27 | 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094860;
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62094860;
      t37 = sub_161474(__entry_x28, __entry_x27, 0x29, 0x9, t27 | 0x1, 0x19, 0x0, 0x6);
      if (t37 == 0x0) {
        // b79 @0x100004e0
        _cse12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t55 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse12)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse12;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %464 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%462)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b80 @0x100004f0
      t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t37)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t37;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %472 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%470)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b31 @0x100001e0
    // b44 @0x100002b0
    if ((uint32_t)(t21) == 0x2) {
      // b60 @0x100003b0
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x9;
      // b91 @0x100005a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62092370;
      // b102 @0x10000650
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62092370;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t78 = sub_161474(__entry_x28, __entry_x27, 0x29, 0x3, 0x2, 0x1, /*undef*/0x0, 0x180ec0);
      if (t78 == 0x0) {
        // b110 @0x100006d0
        _cse13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse13)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse13;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %746 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%744)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b111 @0x100006e0
      t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t78)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t78;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %754 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%752)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b59 @0x100003a0
    // b77 @0x100004c0
    t0 = 0x17e224;
    t1 = 0x173;
    t2 = 0x2;
    t3 = 0x0;
    goto L_0x10000390;
  }
  // b34 @0x10000210
  // b48 @0x100002f0
  if ((uint32_t)(t21) == 0x5) {
    // b63 @0x100003e0
    // b82 @0x10000510
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t57 != 0x0) {
      // b92 @0x100005b0
      // b103 @0x10000660
      t79 = (*(uint32_t*)((uint32_t*)((t57 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t79;
      // b112 @0x100006f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t79) + 0x1;
      // b119 @0x10000760
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t79) + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62092c50;
      // b126 @0x100007d0
      t94 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      _cse15 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t79) + 0x1))));
      _cse14 = t94 | _cse15;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse14;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62092c50;
      t95 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t94, 0x18f2dc, 0xe8, _cse14);
      if (t95 == 0x0) {
        // b131 @0x10000820
        _cse16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %915 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%913)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b132 @0x10000830
      t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t95)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t95;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %923 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%921)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005c0:
      // b93 @0x100005c0
      t0 = 0x292;
      t1 = 0x1d2;
      t2 = 0x5;
      t3 = 0x18;
      goto L_0x10000390;
    }
    goto L_0x100005c0;
  }
  // b62 @0x100003d0
  // b81 @0x10000500
  t0 = 0x18cf34;
  t1 = 0x179;
  t2 = 0x5;
  t3 = 0x0;
  goto L_0x10000390;
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  if ((int32_t)((uint32_t)(t21)) <= 0x8) {
    // b9 @0x10000080
    // b13 @0x100000c0
    if ((uint32_t)(t21) != 0x6) {
      // b19 @0x10000120
      // b27 @0x100001a0
      if ((uint32_t)(t21) == 0x7) {
        // b38 @0x10000250
        // b52 @0x10000330
        t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        if (t31 != 0x0) {
          // b69 @0x10000440
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620932e0;
          // b86 @0x10000550
          t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          _cse17 = t59 | t31;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse17;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t60 = sub_16e220(__entry_x27, 0x0, _cse17, t59, _cse17, 0x18, /*undef*/0x0, 0x18);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620932e0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb800;
          goto L_0x10000610;
        } else {
          // b70 @0x10000450
          t0 = 0x292;
          t1 = 0x166;
          t2 = 0x7;
          t3 = 0x18;
          goto L_0x10000390;
        }
      }
      // b37 @0x10000240
      // b51 @0x10000320
      if ((uint32_t)(t21) == 0x8) {
        // b68 @0x10000430
        // b85 @0x10000540
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
          // b96 @0x100005f0
          // b104 @0x10000670
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x29;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | 0x29;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62092510;
          // b113 @0x10000700
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62092510;
          t86 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x3, 0x8, 0x1b, 0x0, 0x29);
          if (t86 == 0x0) {
            // b120 @0x10000770
            _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %847 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%845)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b121 @0x10000780
          t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t86)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t86;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %855 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%853)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000600:
          // b97 @0x10000600
          t0 = 0x292;
          t1 = 0x245;
          t2 = 0x8;
          t3 = 0x18;
          goto L_0x10000390;
        }
        goto L_0x10000600;
      }
      // b67 @0x10000420
      // b84 @0x10000530
      t0 = 0x17e224;
      t1 = 0x173;
      t2 = 0x8;
      t3 = 0x0;
      goto L_0x10000390;
    }
    // b20 @0x10000130
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x6;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
    t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23 | 0x6;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62092fe0;
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62092fe0;
    t26 = sub_161474(__entry_x28, __entry_x27, 0x29, 0x8, t23 | 0x6, 0x9, 0x0, 0x6);
    if (t26 == 0x0) {
      // b53 @0x10000340
      _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %287 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%285)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b54 @0x10000350
    t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t26)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t26;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %295 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%293)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b10 @0x10000090
  // b14 @0x100000d0
  if ((uint32_t)(t21) == 0x9) {
    // b22 @0x10000150
    // b30 @0x100001d0
    t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t24 == 0x0) {
      // b43 @0x100002a0
      t0 = 0x292;
      t1 = 0x132;
      t2 = 0x9;
      t3 = 0x18;
      goto L_0x10000390;
    }
    // b42 @0x10000290
    // b57 @0x10000380
    t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t35;
    // b75 @0x100004a0
    t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t40;
    // b90 @0x10000590
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x18;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t40;
    goto L_0x10000640;
  }
  // b21 @0x10000140
  // b29 @0x100001c0
  if ((uint32_t)(t21) == 0xa) {
    // b41 @0x10000280
    // b56 @0x10000370
    t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t34 == 0x0) {
      // b74 @0x10000490
      t0 = 0x292;
      t1 = 0xb8;
      t2 = 0xa;
      t3 = 0x18;
      goto L_0x10000390;
    }
    // b73 @0x10000480
    // b89 @0x10000580
    t61 = (*(uint32_t*)((uint32_t*)((t34 + 0x18))));
    t62 = (*(uint32_t*)((uint32_t*)((t34 + 0x14))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t62;
    // b100 @0x10000630
    _cse20 = (uint64_t)(t61) << 0x20;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse20;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = _cse20 | (uint64_t)(t62);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62093e00;
    // b107 @0x100006a0
    t82 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse23 = t62;
    _cse22 = ((uint64_t)(t61) << 0x20) | _cse23;
    _cse21 = t82 | _cse22;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
    t83 = sub_16e220(__entry_x27, 0x0, _cse21, t82, _cse21, _cse23, 0x19, 0x10);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62093e00;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bb800;
L_0x10000610:
    // b98 @0x10000610
    _cse24 = __entry_x25 + 0x70;
    t65 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t65 - 0x80;
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t65 + 0x8)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t65 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t65 + 0x18)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t65 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t65 + 0x28)))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t65 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t65 + 0x38)))) = t69;
    _cse25 = __entry_x25 + 0xc8;
    t70 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t65 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t65 + 0x48)))) = t70;
    _cse27 = __entry_x25 + 0xd8;
    t71 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t65 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((t65 + 0x58)))) = t71;
    _cse29 = __entry_x25 + 0xe8;
    t72 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t65 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((t65 + 0x68)))) = t72;
    _cse31 = __entry_x25 + 0xf8;
    t73 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t65 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((t65 + 0x78)))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t74;
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t75;
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t76;
    (*(uint64_t*)((uint64_t*)(_cse32))) = t65;
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t77 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b105 @0x10000680
    t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b114 @0x10000710
    t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t87 | t80;
    if ((t80 & 0x7) != 0x0) {
      // b122 @0x10000790
      // b127 @0x100007e0
      t96 = (*(uint8_t*)((uint8_t*)((t80 + t87))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t96;
      // b133 @0x10000840
      // b137 @0x10000880
      if (t96 != 0x0) {
        // b142 @0x100008d0
        // b147 @0x10000920
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80 + 0x1;
        // b152 @0x10000970
        goto L_0x100009b0;
      }
      goto L_0x100008e0;
    }
    // b123 @0x100007a0
L_0x100007f0:
    // b128 @0x100007f0
    _cse33 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)(_cse33))) - 0x8;
    goto L_0x10000850;
  }
  // b40 @0x10000270
  // b55 @0x10000360
  if ((uint32_t)(t21) == 0xb) {
    // b72 @0x10000470
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x6;
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62092e40;
    // b106 @0x10000690
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62092e40;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t81 = sub_161474(__entry_x28, __entry_x27, 0x29, 0x3, 0xb, 0x1, /*undef*/0x0, 0x180ec0);
    if (t81 == 0x0) {
      // b115 @0x10000720
      _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %794 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%792)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b116 @0x10000730
    t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t81)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t81;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %802 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%800)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b71 @0x10000460
  // b87 @0x10000560
  t0 = 0x1c;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0xb;
  t3 = 0x0;
L_0x10000390:
  // b58 @0x10000390
  t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62094930;
  // b76 @0x100004b0
  _cse35 = __entry_x25 + 0xf0;
  t41 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t21;
  _cse36 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t42;
  _cse38 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
  _cse39 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t41 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t41 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t41 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t41 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t41 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t41 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t41 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t41 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t41 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t41 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t41 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t41;
  t53 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0x0, 0x180ec0);
  _cse40 = t44 + 0x10;
  t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %451 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%449)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000640:
  // b101 @0x10000640
  if (t35 != 0x0) {
    // b108 @0x100006b0
    // b117 @0x10000740
    t90 = (*(uint32_t*)((uint32_t*)((t35 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t90;
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t90) + 0x18;
  } else {
    // b109 @0x100006c0
  }
  // b118 @0x10000750
  t91 = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t40;
  // b125 @0x100007c0
  if (t91 != 0x0) {
    // b129 @0x10000800
    // b135 @0x10000860
    t101 = (*(uint32_t*)((uint32_t*)((t91 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t101;
    // b139 @0x100008a0
    _cse41 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse41))) = (uint64_t)(t101) + (*(uint64_t*)((uint64_t*)(_cse41)));
  } else {
    // b130 @0x10000810
  }
  // b136 @0x10000870
  t102 = (*(uint64_t*)((uint64_t*)((t24 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t102;
  if (t102 != 0x0) {
    // b140 @0x100008b0
    // b145 @0x10000900
    t103 = (*(uint32_t*)((uint32_t*)((t102 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t103;
    // b150 @0x10000950
    _cse42 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse42))) = (uint64_t)(t103) + (*(uint64_t*)((uint64_t*)(_cse42)));
    t4 = 0xe8;
  } else {
    // b141 @0x100008c0
    t4 = 0x18;
  }
  // b146 @0x10000910
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t104 + 0x1;
  // b151 @0x10000960
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)((t104 + 0x1))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62093770;
  // b155 @0x100009a0
  _cse44 = (int64_t)((int32_t)((uint32_t)((t104 + 0x1))));
  _cse43 = t40 | _cse44;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62093770;
  t120 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t40, 0x18f2dc, t4, _cse43);
  if (t120 == 0x0) {
    goto L_0x100009d0;
  }
  // b159 @0x100009e0
  t123 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t120)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t120;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1194 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1192)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009d0:
  // b158 @0x100009d0
  _cse45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
  t122 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
  __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1186 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1184)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008e0:
  // b143 @0x100008e0
  t5 = 0x285;
  t6 = 0x0;
  t7 = 0x17b1b0;
L_0x10000930:
  // b148 @0x10000930
  t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bbb10;
  // b153 @0x10000980
  _cse46 = __entry_x25 + 0xf0;
  t106 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = t105 - t80;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t105;
  _cse48 = __entry_x25 + 0xd8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t107;
  _cse50 = __entry_x25 + 0xe8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t108;
  _cse52 = __entry_x25 + 0xf8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t106 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t106 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t106 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t106 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t106 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t106 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t106 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t106 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t106 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t106 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t106 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t106 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t106 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t106 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t106 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t106;
  t118 = sub_16e25c(__entry_x27, t5, 0x19, 0x18, t6, t7, 0x187594, _cse47);
  _cse53 = t109 + 0x10;
  t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse53)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse53;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1132 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1130)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100009b0:
    // b156 @0x100009b0
    t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b160 @0x100009f0
    if ((t121 & 0x7) == 0x0) {
      // b162 @0x10000a10
      goto L_0x100007f0;
    } else {
      // b163 @0x10000a20
      // b165 @0x10000a40
      t124 = (*(uint8_t*)((uint8_t*)((t121 + t87))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t124;
      // b167 @0x10000a60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121 + 0x1;
      // b169 @0x10000a80
      if (t124 != 0x0) {
        // b171 @0x10000aa0
        continue;
      } else {
        // b172 @0x10000ab0
        // b175 @0x10000ae0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121;
        t5 = 0x0;
        t6 = 0xffffffffffffffff;
        t7 = t121;
        goto L_0x10000930;
      }
    }
  }
  while (true) {
L_0x10000850:
    // b134 @0x10000850
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t100 = (*(uint64_t*)((uint64_t*)((t99 + 0x8))));
    // b138 @0x10000890
    // b144 @0x100008f0
    // b149 @0x10000940
    // b154 @0x10000990
    // b157 @0x100009c0
    // b161 @0x10000a00
    // b164 @0x10000a30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b166 @0x10000a50
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t100 & (t100 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b168 @0x10000a70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99 + 0x8;
    // b170 @0x10000a90
    if (((~t100 & (t100 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b173 @0x10000ac0
      // b176 @0x10000af0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t100 & 0xff;
      // b177 @0x10000b00
      if ((uint32_t)((t100 & 0xff)) != 0x0) {
        // b178 @0x10000b10
        // b180 @0x10000b30
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t87 | (t99 + 0x8);
        goto L_0x10000b50;
      } else {
        // b179 @0x10000b20
        t5 = 0xe;
        t6 = 0x0;
        t7 = 0x18ac04;
        goto L_0x10000930;
      }
    } else {
      // b174 @0x10000ad0
      continue;
    }
  }
  while (true) {
L_0x10000b50:
    // b182 @0x10000b50
    t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t126 = (*(uint8_t*)((uint8_t*)((t125 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t126;
    // b183 @0x10000b60
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t125 + 0x1;
    // b184 @0x10000b70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t87 | (t125 + 0x1);
    if (t126 == 0x0) {
      // b185 @0x10000b80
      t5 = t126;
      t6 = 0x1b;
      t7 = 0x19;
      goto L_0x10000930;
    } else {
      // b186 @0x10000b90
      continue;
    }
  }
}
