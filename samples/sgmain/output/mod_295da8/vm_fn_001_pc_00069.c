#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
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
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107;
  uint64_t t108, t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119;
  uint64_t t120, t121, t122, t123, t124, t125, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xb0;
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
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t13 != 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000c10;
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t15 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t16;
  _cse11 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t17;
  _cse13 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t18;
  _cse15 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((t15 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t15 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t15 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t15 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t15 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t15 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t15 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t15 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t15 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t15 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t15 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t15 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t15;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x7b, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse16 = t19 + 0x10;
  t29 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %182 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%180)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  // b4 @0x10000030
  t14 = (*(uint64_t*)((uint64_t*)((t13 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t14;
  if (t14 != 0x0) {
    // b6 @0x10000050
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620004b0;
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620004b0;
    t30 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0xf0, t13, t14, 0x18, 0x1f1);
    if (t30 == 0x0) {
      // b10 @0x10000090
      _cse17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t32 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %215 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%213)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b11 @0x100000a0
    t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t30)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t30;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %223 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%221)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t31 = (*(uint64_t*)((uint64_t*)((t13 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31;
  if (t31 != 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000500;
    // b14 @0x100000d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000500;
    t34 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x68, t13, t31, 0x18, 0x1f1);
    if (t34 == 0x0) {
      // b16 @0x100000f0
      _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %256 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%254)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b17 @0x10000100
    t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t34)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t34;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %264 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%262)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b13 @0x100000c0
  // b15 @0x100000e0
  t35 = (*(uint64_t*)((uint64_t*)((t13 + 0x80))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t35;
  if (t35 != 0x0) {
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000550;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000550;
    t38 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x80, t13, t35, 0x18, 0x1f1);
    if (t38 == 0x0) {
      // b22 @0x10000150
      _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %297 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%295)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b23 @0x10000160
    t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t38)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t38;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %305 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%303)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b19 @0x10000120
  // b21 @0x10000140
  t39 = (*(uint64_t*)((uint64_t*)((t13 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39;
  if (t39 != 0x0) {
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620005a0;
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620005a0;
    t42 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0xc0, t13, t39, 0x18, 0x1f1);
    if (t42 == 0x0) {
      // b28 @0x100001b0
      _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %338 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%336)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b29 @0x100001c0
    t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t42)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t42;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %346 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%344)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b25 @0x10000180
  // b27 @0x100001a0
  t43 = (*(uint64_t*)((uint64_t*)((t13 + 0x90))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t43;
  if (t43 != 0x0) {
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620005f0;
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620005f0;
    t46 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x90, t13, t43, 0x18, 0x1f1);
    if (t46 == 0x0) {
      // b34 @0x10000210
      _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t48 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %379 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%377)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b35 @0x10000220
    t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t46)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t46;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %387 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%385)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b31 @0x100001e0
  // b33 @0x10000200
  t47 = (*(uint64_t*)((uint64_t*)((t13 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t47;
  if (t47 != 0x0) {
    // b36 @0x10000230
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000640;
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000640;
    t50 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x58, t13, t47, 0x18, 0x1f1);
    if (t50 == 0x0) {
      // b40 @0x10000270
      _cse22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %420 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%418)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b41 @0x10000280
    t53 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t50)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t50;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %428 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%426)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b37 @0x10000240
  // b39 @0x10000260
  t51 = (*(uint64_t*)((uint64_t*)((t13 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t51;
  if (t51 != 0x0) {
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000690;
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000690;
    t54 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x48, t13, t51, 0x18, 0x1f1);
    if (t54 == 0x0) {
      // b46 @0x100002d0
      _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %461 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%459)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b47 @0x100002e0
    t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t54)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t54;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %469 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%467)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b43 @0x100002a0
  // b45 @0x100002c0
  t55 = (*(uint64_t*)((uint64_t*)((t13 + 0x100))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55;
  if (t55 != 0x0) {
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620006e0;
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620006e0;
    t58 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x100, t13, t55, 0x18, 0x1f1);
    if (t58 == 0x0) {
      // b52 @0x10000330
      _cse24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %502 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%500)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b53 @0x10000340
    t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t58)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t58;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %510 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%508)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b49 @0x10000300
  // b51 @0x10000320
  t59 = (*(uint64_t*)((uint64_t*)((t13 + 0x110))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59;
  if (t59 != 0x0) {
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000730;
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000730;
    t62 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x110, t13, t59, 0x18, 0x1f1);
    if (t62 == 0x0) {
      // b58 @0x10000390
      _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %543 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%541)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b59 @0x100003a0
    t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t62)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t62;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %551 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%549)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b55 @0x10000360
  // b57 @0x10000380
  t63 = (*(uint64_t*)((uint64_t*)((t13 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t63;
  if (t63 != 0x0) {
    // b60 @0x100003b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000780;
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000780;
    t66 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x28, t13, t63, 0x18, 0x1f1);
    if (t66 == 0x0) {
      // b64 @0x100003f0
      _cse26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t68 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %584 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%582)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b65 @0x10000400
    t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t66)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t66;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %592 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%590)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b61 @0x100003c0
  // b63 @0x100003e0
  t67 = (*(uint64_t*)((uint64_t*)((t13 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t67;
  if (t67 != 0x0) {
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620007d0;
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620007d0;
    t70 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0xe0, t13, t67, 0x18, 0x1f1);
    if (t70 == 0x0) {
      // b70 @0x10000450
      _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %625 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%623)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b71 @0x10000460
    t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t70)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t70;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %633 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%631)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b67 @0x10000420
  // b69 @0x10000440
  t71 = (*(uint64_t*)((uint64_t*)((t13 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71;
  if (t71 != 0x0) {
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000820;
    // b74 @0x10000490
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000820;
    t74 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x38, t13, t71, 0x18, 0x1f1);
    if (t74 == 0x0) {
      // b76 @0x100004b0
      _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %666 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%664)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b77 @0x100004c0
    t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t74)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t74;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %674 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%672)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b73 @0x10000480
  // b75 @0x100004a0
  t75 = (*(uint64_t*)((uint64_t*)((t13 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t75;
  if (t75 != 0x0) {
    // b78 @0x100004d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000870;
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000870;
    t78 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0xb0, t13, t75, 0x18, 0x1f1);
    if (t78 == 0x0) {
      // b82 @0x10000510
      _cse29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %707 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%705)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b83 @0x10000520
    t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t78)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t78;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %715 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%713)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b79 @0x100004e0
  // b81 @0x10000500
  t79 = (*(uint64_t*)((uint64_t*)((t13 + 0x140))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79;
  if (t79 != 0x0) {
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620008c0;
    // b86 @0x10000550
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620008c0;
    t82 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x140, t13, t79, 0x18, 0x1f1);
    if (t82 == 0x0) {
      // b88 @0x10000570
      _cse30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %748 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%746)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b89 @0x10000580
    t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t82)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t82;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %756 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%754)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b85 @0x10000540
  // b87 @0x10000560
  t83 = (*(uint64_t*)((uint64_t*)((t13 + 0x120))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t83;
  if (t83 != 0x0) {
    // b90 @0x10000590
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000910;
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000910;
    t86 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x120, t13, t83, 0x18, 0x1f1);
    if (t86 == 0x0) {
      // b94 @0x100005d0
      _cse31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %789 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%787)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b95 @0x100005e0
    t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t86)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t86;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %797 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%795)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b91 @0x100005a0
  // b93 @0x100005c0
  t87 = (*(uint64_t*)((uint64_t*)((t13 + 0x130))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87;
  if (t87 != 0x0) {
    // b96 @0x100005f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000960;
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000960;
    t90 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x130, t13, t87, 0x18, 0x1f1);
    if (t90 == 0x0) {
      // b100 @0x10000630
      _cse32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t92 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %830 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%828)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b101 @0x10000640
    t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t90)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t90;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %838 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%836)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b97 @0x10000600
  // b99 @0x10000620
  t91 = (*(uint64_t*)((uint64_t*)((t13 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t91;
  if (t91 != 0x0) {
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620009b0;
    // b104 @0x10000670
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620009b0;
    t94 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0xd0, t13, t91, 0x18, 0x1f1);
    if (t94 == 0x0) {
      // b106 @0x10000690
      _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %871 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%869)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b107 @0x100006a0
    t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t94)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t94;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %879 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%877)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b103 @0x10000660
  // b105 @0x10000680
  t95 = (*(uint64_t*)((uint64_t*)((t13 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t95;
  if (t95 != 0x0) {
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000a00;
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000a00;
    t98 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x8, t13, t95, 0x18, 0x1f1);
    if (t98 == 0x0) {
      // b112 @0x100006f0
      _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %912 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%910)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b113 @0x10000700
    t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t98)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t98;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %920 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%918)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b109 @0x100006c0
  // b111 @0x100006e0
  t99 = (*(uint64_t*)((uint64_t*)((t13 + 0x180))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t99;
  if (t99 != 0x0) {
    // b114 @0x10000710
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000a50;
    // b116 @0x10000730
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000a50;
    t102 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x180, t13, t99, 0x18, 0x1f1);
    if (t102 == 0x0) {
      // b118 @0x10000750
      _cse35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %953 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%951)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b119 @0x10000760
    t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t102)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t102;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %961 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%959)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b115 @0x10000720
  // b117 @0x10000740
  t103 = (*(uint64_t*)((uint64_t*)((t13 + 0x160))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t103;
  if (t103 != 0x0) {
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000aa0;
    // b122 @0x10000790
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000aa0;
    t106 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x160, t13, t103, 0x18, 0x1f1);
    if (t106 == 0x0) {
      // b124 @0x100007b0
      _cse36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t108 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %994 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%992)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b125 @0x100007c0
    t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t106)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t106;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1002 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1000)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b121 @0x10000780
  // b123 @0x100007a0
  t107 = (*(uint64_t*)((uint64_t*)((t13 + 0x170))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t107;
  if (t107 != 0x0) {
    // b126 @0x100007d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000af0;
    // b128 @0x100007f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000af0;
    t110 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x170, t13, t107, 0x18, 0x1f1);
    if (t110 == 0x0) {
      // b130 @0x10000810
      _cse37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1035 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1033)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b131 @0x10000820
    t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t110)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t110;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1043 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1041)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b127 @0x100007e0
  // b129 @0x10000800
  t111 = (*(uint64_t*)((uint64_t*)((t13 + 0x190))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t111;
  if (t111 != 0x0) {
    // b132 @0x10000830
    // b134 @0x10000850
    t114 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t115 = (*(uint64_t*)((uint64_t*)((t111 + t114))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t115;
    // b136 @0x10000870
    if (t115 != 0x0) {
      // b139 @0x100008a0
      // b141 @0x100008c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t111 + 0x8;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000b80;
      // b143 @0x100008e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000b80;
      t121 = sub_161474(__entry_x28, __entry_x27, 0x1c, t111, 0x8, t111 + 0x8, 0x1a, 0x11);
      if (t121 == 0x0) {
        // b146 @0x10000910
        _cse38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1159 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1157)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b147 @0x10000920
      t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t121)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t121;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1167 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1165)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b140 @0x100008b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000bd0;
    // b142 @0x100008d0
    _cse39 = t114 | t111;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse39;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000bd0;
    t120 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x0, t114, 0x8, 0x18, _cse39);
    if (t120 == 0x0) {
      // b144 @0x100008f0
      _cse40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t122 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1141 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1139)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b145 @0x10000900
    t123 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t120)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t120;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1149 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1147)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b133 @0x10000840
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62000bf0;
  // b135 @0x10000860
  t116 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse41 = t116 | t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62000bf0;
  t117 = sub_161474(__entry_x28, __entry_x27, 0x6c, 0x0, t116, t111, 0x18, _cse41);
  if (t117 == 0x0) {
    // b137 @0x10000880
    _cse42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t118 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %1089 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1087)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b138 @0x10000890
  t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t117)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t117;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %1097 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1095)), const:i64(0x3)), const:i64(0x63000000))");
}
