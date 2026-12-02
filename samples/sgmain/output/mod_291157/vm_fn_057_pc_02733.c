#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t3, t4, t5, t6, t7, t8, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint16_t* t2, t9;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t16 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t16 - 0xd0;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x8)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x18)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x28)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t16 + 0x38)))) = t20;
  _cse1 = __entry_x25 + 0xc8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x48)))) = t21;
  _cse3 = __entry_x25 + 0xd8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x58)))) = t22;
  _cse5 = __entry_x25 + 0xe8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x68)))) = t23;
  _cse7 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t16 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t16 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t27;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t28 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aae0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t29 = sub_16e2dc(__entry_x26, __entry_x27, 0x67b8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t29;
  // b2 @0x10000010
  t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t31 = (*(uint64_t*)((uint64_t*)((t29 + t30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t31;
  // b3 @0x10000020
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t32 - 0x8)))) = t30;
  // b4 @0x10000030
  if (t31 != 0x0) {
    // b6 @0x10000050
    goto L_0x10000070;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ab40;
  // b7 @0x10000060
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e2dc(__entry_x26, __entry_x27, 0x6533, 0x2a0, /*undef*/0x0, 0x17a1f4, t32, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ab60;
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ab60;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_161474(__entry_x28, __entry_x27, 0x38, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t35 != 0x0) {
    // b13 @0x100000c0
    t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t35)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t35;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %133 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%131)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b12 @0x100000b0
  // b16 @0x100000f0
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t38 | t39;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t38)))) = t39;
  // b20 @0x10000130
  // b22 @0x10000150
  if (t39 == 0x0) {
    // b25 @0x10000180
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200af50;
    // b33 @0x10000200
    _cse9 = __entry_x25 + 0xf0;
    t46 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t38;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t38 | t39;
    _cse10 = __entry_x25 + 0xd8;
    t47 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t47;
    _cse11 = __entry_x25 + 0xe8;
    t48 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t48;
    _cse13 = __entry_x25 + 0xf8;
    t49 = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t49;
    t50 = (*(uint64_t*)((uint64_t*)((t46 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t46)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((t46 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((t46 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((t46 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((t46 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((t46 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((t46 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t46 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((t46 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t46 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t57;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t46;
    t58 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x3a, 0x8, 0x8, 0x0, 0x0);
    _cse14 = t49 + 0x10;
    t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %351 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%349)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b24 @0x10000170
  goto L_0x100001a0;
L_0x10000070:
  // b8 @0x10000070
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t34 != 0x0) {
    // b10 @0x10000090
    // b14 @0x100000d0
    (*(uint32_t*)((uint32_t*)((t34 + t30)))) = (uint32_t)(t30);
    t0 = t30;
    t1 = 0x0;
  } else {
    // b11 @0x100000a0
    t0 = t32;
    t1 = 0x1e;
  }
  // b15 @0x100000e0
  t37 = (*(uint64_t*)((uint64_t*)((t31 + t30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t37;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ac10;
  // b19 @0x10000120
  t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x653b, 0x1a, 0xa, 0x30, t0, t1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t40;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x10004;
  t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41 | t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t41 | 0x10004;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ac70;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ac70;
  _cse15 = __entry_x25 + 0xd8;
  t43 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse15))) + t41, (*(uint64_t*)((uint64_t*)(_cse15))), 0x0, t41, t41, t42);
  if (t43 == 0x0) {
    goto L_0x100001c0;
  } else {
    t2 = t43;
  }
  goto L_0x100001d0;
L_0x100001a0:
  // b27 @0x100001a0
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t44 != 0x0) {
    // b31 @0x100001e0
    // b35 @0x10000220
    (*(uint32_t*)((uint32_t*)((t44 + t38)))) = (uint32_t)(t38);
    t3 = t38;
    t4 = 0x0;
  } else {
    // b32 @0x100001f0
    t3 = t39;
    t4 = 0x292;
  }
  // b36 @0x10000230
  t60 = (*(uint64_t*)((uint64_t*)(((t38 | t39) + t38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60;
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ac10;
  // b42 @0x10000290
  t63 = sub_16e2dc(__entry_x26, __entry_x27, 0x653b, 0x1a, 0x8, 0x30, t3, t4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t63;
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8;
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x10004;
  t68 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t68 | t69;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t68 | 0x10004;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ac70;
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ac70;
  _cse16 = __entry_x25 + 0xd8;
  t71 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse16))) + t68, (*(uint64_t*)((uint64_t*)(_cse16))), 0x0, t68, t68, t69);
  if (t71 == 0x0) {
    goto L_0x100001c0;
  } else {
    t2 = t71;
  }
L_0x100001d0:
  // b30 @0x100001d0
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t2))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t2;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %264 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%262)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  // b34 @0x10000210
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
    // b37 @0x10000240
    // b40 @0x10000270
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x20)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200acb0;
    // b43 @0x100002a0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x5e64, /*undef*/0x0, 0x0, 0xffffffffffffffe0, /*undef*/0x0, 0x17e224);
    // b46 @0x100002d0
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t66 - 0x18)))) = t64;
    t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((t66 - 0x10)))) = t67;
    // b49 @0x10000300
    t70 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t67))));
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ad10;
    // b56 @0x10000370
    t74 = sub_16e2dc(__entry_x26, __entry_x27, 0x6545, 0x1a, 0x1a, 0x20, t66);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t74;
    // b59 @0x100003a0
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t88 - 0x8;
    // b61 @0x100003c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t88 - 0x20;
    // b64 @0x100003f0
    t89 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t89 | t90;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ad60;
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ad60;
    _cse17 = __entry_x25 + 0xd0;
    t92 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse17))) + t89, (*(uint64_t*)((uint64_t*)(_cse17))), 0x0, t89, t90);
    if (t92 == 0x0) {
      // b68 @0x10000430
      // b71 @0x10000460
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if ((uint32_t)(t96) != 0x0) {
        goto L_0x10000490;
      }
      // b73 @0x10000480
      goto L_0x100004c0;
    }
    // b69 @0x10000440
    t93 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t92)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t92;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %700 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%698)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b38 @0x10000250
  // b41 @0x10000280
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t62 = (*(uint64_t*)((uint64_t*)((t61 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t62;
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t65;
  // b47 @0x100002e0
  if (t62 == 0x0) {
    goto L_0x10000320;
  }
  // b50 @0x10000310
  // b54 @0x10000350
  t72 = (*(uint64_t*)((uint64_t*)((t62 + t65))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t72;
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t65 | t62;
  // b60 @0x100003b0
  if (t72 != 0x0) {
    // b63 @0x100003e0
    t5 = 0x1e;
    t6 = 0x10;
    t7 = t72;
    t8 = 0x1f9;
    goto L_0x10000360;
  }
  // b62 @0x100003d0
  // b65 @0x10000400
  t91 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t65))));
  // b67 @0x10000420
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ae80;
  // b70 @0x10000450
  t94 = sub_16e2dc(__entry_x26, __entry_x27, 0x654f, 0x1a, 0x0, 0x28, t62, 0x1f9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t95 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aeb0;
  // b72 @0x10000470
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200aeb0;
  _cse18 = __entry_x25 + 0xd0;
  t97 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse18))) + t95, (*(uint64_t*)((uint64_t*)(_cse18))), 0x0, t95, 0x6, 0x8);
  if (t97 != 0x0) {
    t9 = t97;
    goto L_0x100004b0;
  }
  goto L_0x100004a0;
L_0x10000320:
  // b51 @0x10000320
  t5 = 0x14;
  t6 = 0x0;
  t7 = 0x1c;
  t8 = 0x0;
L_0x10000360:
  // b55 @0x10000360
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200af50;
  // b58 @0x10000390
  _cse19 = __entry_x25 + 0xc8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t65 | t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t75;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  _cse20 = __entry_x25 + 0xe8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t62;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
  _cse21 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t61 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t61 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t61 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t61 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t61 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t61 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t61 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t61 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t61 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t61;
  t86 = sub_16e25c(__entry_x27, t65, 0x0, t5, t6, t7, t73, t8);
  _cse22 = t77 + 0x10;
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %634 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%632)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000490:
  // b74 @0x10000490
  // b78 @0x100004d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  t10 = 0x1a;
  t11 = t96;
  t12 = 0x8;
  t13 = 0x0;
  t14 = 0x182308;
L_0x10000510:
  // b82 @0x10000510
  t102 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200af50;
  // b86 @0x10000550
  _cse23 = __entry_x25 + 0xf0;
  t107 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xc8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t102 | t103;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t108;
  _cse25 = __entry_x25 + 0xd8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t103;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t109;
  _cse26 = __entry_x25 + 0xe8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t110;
  _cse28 = __entry_x25 + 0xf8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t107 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t107 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t107 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t107 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t107 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t107 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t107 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t107 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t107 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t107 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t119;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t107;
  t120 = sub_16e25c(__entry_x27, t10, 0x0, t11, t12, t13, t103, t14);
  _cse29 = t111 + 0x10;
  t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %884 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%882)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004c0:
  // b77 @0x100004c0
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t99 != 0x0) {
    // b80 @0x100004f0
    // b84 @0x10000530
    // b89 @0x10000580
    (*(uint32_t*)((uint32_t*)((t99 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = 0x1;
  } else {
    // b81 @0x10000500
  }
  // b85 @0x10000540
  t106 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t106;
  // b90 @0x10000590
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t122;
  // b93 @0x100005c0
  if (t106 == 0x0) {
    // b97 @0x10000600
    t10 = t122;
    t11 = 0x14;
    t12 = 0x8;
    t13 = 0x1c;
    t14 = 0x0;
    goto L_0x10000510;
  }
  // b96 @0x100005f0
  // b99 @0x10000620
  t136 = (*(uint64_t*)((uint64_t*)((t106 + t122))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t136;
  // b100 @0x10000630
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t122 | t106;
  // b101 @0x10000640
  if (t136 != 0x0) {
    // b103 @0x10000660
    t10 = t122;
    t11 = 0x1e;
    t12 = 0x10;
    t13 = t136;
    t14 = 0x1f9;
    goto L_0x10000510;
  }
  // b102 @0x10000650
  // b104 @0x10000670
  t137 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t122))));
  // b105 @0x10000680
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t137 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ae80;
  // b106 @0x10000690
  t138 = sub_16e2dc(__entry_x26, __entry_x27, 0x654f, 0x1a, 0x8, 0x28, t106, 0x1f9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t138;
  t139 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t139 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200aeb0;
  // b107 @0x100006a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200aeb0;
  _cse30 = __entry_x25 + 0xd0;
  t140 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse30))) + t139, (*(uint64_t*)((uint64_t*)(_cse30))), 0x0, t139, 0x6, 0x8);
  if (t140 != 0x0) {
    t9 = t140;
    goto L_0x100004b0;
  }
  goto L_0x100004a0;
L_0x100004b0:
  // b76 @0x100004b0
  t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t9))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t9;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %748 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%746)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004a0:
  // b75 @0x100004a0
  // b79 @0x100004e0
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t101 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t100 - 0x8)))) = t101;
  // b83 @0x10000520
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t105 != 0x0) {
    // b87 @0x10000560
    // b91 @0x100005a0
    (*(uint32_t*)((uint32_t*)((t105 + t101)))) = (uint32_t)(t101);
    // b94 @0x100005d0
    // b98 @0x10000610
    t15 = t101;
  } else {
    // b88 @0x10000570
    t15 = 0x7;
  }
  // b92 @0x100005b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200af50;
  // b95 @0x100005e0
  _cse31 = __entry_x25 + 0xc8;
  t123 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = t101 | t104;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t101 | _cse32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t123;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t104;
  _cse33 = __entry_x25 + 0xe8;
  t124 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t124;
  _cse35 = __entry_x25 + 0xf8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t100 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t100)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t100 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t100 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t100 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t100 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t100 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t100 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t100 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t100 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t100 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t133;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t100;
  t134 = sub_16e25c(__entry_x27, t15, 0x0, 0x18, _cse32, 0x1b, _cse32, 0x0);
  _cse36 = t125 + 0x10;
  t135 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1029 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1027)), const:i64(0x3)), const:i64(0x63000000))");
}
