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
  uint64_t t120, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint64_t _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46;
  uint64_t _cse47, _cse48, _cse49, _cse50, _cse51;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0x120;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffee0);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b2 @0x10000010
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t13 != 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62012be0;
  // b6 @0x10000050
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t16;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e220(__entry_x27, 0x0, t16, t16, t16, 0x18, /*undef*/0x0, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62012be0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62027ff0;
  // b8 @0x10000070
  _cse9 = __entry_x25 + 0x70;
  t31 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t31 - 0xb0;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x18)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x28)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t31 + 0x38)))) = t35;
  _cse10 = __entry_x25 + 0xc8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x48)))) = t36;
  _cse12 = __entry_x25 + 0xd8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x58)))) = t37;
  _cse14 = __entry_x25 + 0xe8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x68)))) = t38;
  _cse16 = __entry_x25 + 0xf8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t31 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t31 + 0x78)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t42;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t31;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62012be0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b10 @0x10000090
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t45 != 0x0) {
    // b12 @0x100000b0
    // b15 @0x100000e0
    t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t49 = (*(uint64_t*)((uint64_t*)((t45 + t48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49;
    // b19 @0x10000120
    if (t49 != 0x0) {
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028050;
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028050;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t67 = sub_161474(__entry_x28, __entry_x27, 0x30, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x11);
      if (t67 == 0x0) {
        // b24 @0x10000170
        _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %459 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%457)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b25 @0x10000180
      t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t67)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t67;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %467 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%465)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b21 @0x10000140
    // b23 @0x10000160
    t68 = (*(uint64_t*)((uint64_t*)((t45 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t68;
    if (t68 != 0x0) {
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620280a0;
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620280a0;
      t71 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x8, t45, t68, 0x18, 0x1f9);
      if (t71 == 0x0) {
        // b30 @0x100001d0
        _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %500 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%498)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b31 @0x100001e0
      t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t71)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t71;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %508 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%506)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b27 @0x100001a0
    // b29 @0x100001c0
    t72 = (*(uint64_t*)((uint64_t*)((t45 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t72;
    if (t72 != 0x0) {
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620280f0;
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620280f0;
      t75 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x10, t45, t72, 0x18, 0x1f9);
      if (t75 == 0x0) {
        // b36 @0x10000230
        _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %541 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%539)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b37 @0x10000240
      t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t75)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t75;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %549 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%547)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b33 @0x10000200
    // b35 @0x10000220
    t76 = (*(uint64_t*)((uint64_t*)((t45 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t76;
    if (t76 != 0x0) {
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028140;
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028140;
      t79 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x18, t45, t76, 0x18, 0x1f9);
      if (t79 == 0x0) {
        // b42 @0x10000290
        _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %582 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%580)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b43 @0x100002a0
      t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t79)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t79;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %590 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%588)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b39 @0x10000260
    // b41 @0x10000280
    t80 = (*(uint64_t*)((uint64_t*)((t45 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80;
    if (t80 != 0x0) {
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028190;
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028190;
      t83 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x30, t45, t80, 0x18, 0x1f9);
      if (t83 == 0x0) {
        // b48 @0x100002f0
        _cse22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %623 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%621)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b49 @0x10000300
      t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t83)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t83;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %631 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%629)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b45 @0x100002c0
    // b47 @0x100002e0
    t84 = (*(uint64_t*)((uint64_t*)((t45 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t84;
    if (t84 != 0x0) {
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620281e0;
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620281e0;
      t87 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x38, t45, t84, 0x18, 0x1f9);
      if (t87 == 0x0) {
        // b54 @0x10000350
        _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %664 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%662)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b55 @0x10000360
      t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t87)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t87;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %672 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%670)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b51 @0x10000320
    // b53 @0x10000340
    t88 = (*(uint64_t*)((uint64_t*)((t45 + 0x60))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t88;
    if (t88 != 0x0) {
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028230;
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028230;
      t91 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x60, t45, t88, 0x18, 0x1f9);
      if (t91 == 0x0) {
        // b60 @0x100003b0
        _cse24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %705 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%703)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b61 @0x100003c0
      t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t91)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t91;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %713 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%711)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b57 @0x10000380
    // b59 @0x100003a0
    t92 = (*(uint64_t*)((uint64_t*)((t45 + 0x68))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92;
    if (t92 != 0x0) {
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028280;
      // b64 @0x100003f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028280;
      t95 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x68, t45, t92, 0x18, 0x1f9);
      if (t95 == 0x0) {
        // b66 @0x10000410
        _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %746 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%744)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b67 @0x10000420
      t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t95)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t95;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %754 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%752)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b63 @0x100003e0
    // b65 @0x10000400
    t96 = (*(uint64_t*)((uint64_t*)((t45 + 0x70))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t96;
    if (t96 != 0x0) {
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620282d0;
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620282d0;
      t99 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x70, t45, t96, 0x18, 0x1f9);
      if (t99 == 0x0) {
        // b72 @0x10000470
        _cse26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %787 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%785)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b73 @0x10000480
      t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t99)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t99;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %795 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%793)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b69 @0x10000440
    // b71 @0x10000460
    t100 = (*(uint64_t*)((uint64_t*)((t45 + 0x78))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t100;
    if (t100 != 0x0) {
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028320;
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028320;
      t103 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x78, t45, t100, 0x18, 0x1f9);
      if (t103 == 0x0) {
        // b78 @0x100004d0
        _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %828 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%826)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b79 @0x100004e0
      t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t103)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t103;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %836 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%834)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b75 @0x100004a0
    // b77 @0x100004c0
    t104 = (*(uint64_t*)((uint64_t*)((t45 + 0x80))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t104;
    if (t104 != 0x0) {
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028370;
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028370;
      t107 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x80, t45, t104, 0x18, 0x1f9);
      if (t107 == 0x0) {
        // b84 @0x10000530
        _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %869 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%867)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b85 @0x10000540
      t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t107)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t107;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %877 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%875)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b81 @0x10000500
    // b83 @0x10000520
    t108 = (*(uint64_t*)((uint64_t*)((t45 + 0x90))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t108;
    if (t108 != 0x0) {
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620283c0;
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620283c0;
      t111 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x90, t45, t108, 0x18, 0x1f9);
      if (t111 == 0x0) {
        // b90 @0x10000590
        _cse29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %910 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%908)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b91 @0x100005a0
      t114 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t111)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t111;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %918 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%916)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b87 @0x10000560
    // b89 @0x10000580
    t112 = (*(uint64_t*)((uint64_t*)((t45 + 0x88))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t112;
    if (t112 != 0x0) {
      // b92 @0x100005b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028410;
      // b94 @0x100005d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028410;
      t115 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x88, t45, t112, 0x18, 0x1f9);
      if (t115 == 0x0) {
        // b96 @0x100005f0
        _cse30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t117 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %956 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%954)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b97 @0x10000600
      t118 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t115)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t115;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %964 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%962)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b93 @0x100005c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028420;
    // b95 @0x100005e0
    _cse31 = t48 | t45;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse31;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62028420;
    t116 = sub_161474(__entry_x28, __entry_x27, 0x30, 0x0, t48, t112, 0x18, _cse31);
    if (t116 == 0x0) {
      // b98 @0x10000610
      _cse32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %974 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%972)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b99 @0x10000620
    t120 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t116)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t116;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %982 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%980)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62028440;
  // b16 @0x100000f0
  _cse33 = __entry_x25 + 0xf0;
  t50 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xc8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51;
  _cse35 = __entry_x25 + 0xd8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t52;
  _cse37 = __entry_x25 + 0xe8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t53;
  _cse39 = __entry_x25 + 0xf8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t50 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t50 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t50 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t50 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t50 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t50 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t50 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t50 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t50 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t50 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t50 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t62;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t63 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x44, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse40 = t54 + 0x10;
  t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %404 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%402)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620127f0;
  // b5 @0x10000040
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse41 = t14 | t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse41;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e220(__entry_x27, 0x0, _cse41, t14, _cse41, 0x18, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620127f0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ae40;
  // b7 @0x10000060
  _cse42 = __entry_x25 + 0x70;
  t18 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t18 - 0xb0;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x8)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x18)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x28)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t18 + 0x38)))) = t22;
  _cse43 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x48)))) = t23;
  _cse45 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x58)))) = t24;
  _cse47 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse48 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x68)))) = t25;
  _cse49 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse49)));
  _cse50 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse50))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse49))) = 0x620127f0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b9 @0x10000080
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t44;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ae60;
  // b11 @0x100000a0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x11940, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t44, 0x179d00);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202ae80;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202ae80;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_161474(__entry_x28, __entry_x27, 0x41, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t47 == 0x0) {
    // b17 @0x10000100
    _cse51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %414 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%412)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b18 @0x10000110
  t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t47)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t47;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %422 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%420)), const:i64(0x3)), const:i64(0x63000000))");
}
