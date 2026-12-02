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
  uint64_t t84, t85, t86, t87, t88, t89, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0xb0;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x8)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x18)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x28)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t6 + 0x38)))) = t10;
  _cse1 = __entry_x25 + 0xc8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x48)))) = t11;
  _cse3 = __entry_x25 + 0xd8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x58)))) = t12;
  _cse5 = __entry_x25 + 0xe8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x68)))) = t13;
  _cse7 = __entry_x25 + 0xf8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t6 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t6 + 0x78)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t17;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t6;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t19 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t19;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t19;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200a140;
  // b3 @0x10000020
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse9 = t19 | t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse9;
  t21 = sub_16e220(__entry_x27, 0x0, _cse9, t19, _cse9, 0x0, 0x0, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200a140;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62007fa0;
  // b4 @0x10000030
  _cse10 = __entry_x25 + 0x70;
  t22 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t22 - 0xd0;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x18)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x28)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t22 + 0x38)))) = t26;
  _cse11 = __entry_x25 + 0xc8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x48)))) = t27;
  _cse13 = __entry_x25 + 0xd8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x58)))) = t28;
  _cse15 = __entry_x25 + 0xe8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x68)))) = t29;
  _cse17 = __entry_x25 + 0xf8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t22 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t22 + 0x78)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t33;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6200a140;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0xffffffffffffff9a;
  // b6 @0x10000050
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t35 == 0x0) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) != 0x0) {
    // b12 @0x100000b0
    t0 = 0x10;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x1eb;
    t3 = 0x18;
    t4 = 0x2a0;
    goto L_0x10000090;
  }
  // b11 @0x100000a0
  // b14 @0x100000d0
  t52 = (*(uint64_t*)((uint64_t*)((t35 + 0x90))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t52;
  if (t52 != 0x0) {
    // b15 @0x100000e0
    // b17 @0x10000100
    t53 = (*(uint64_t*)((uint64_t*)((t35 + 0x140))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t53;
    if (t53 != 0x0) {
      // b18 @0x10000110
      // b20 @0x10000130
      t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t55 = (*(uint64_t*)((uint64_t*)((t53 + t54))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55;
      // b22 @0x10000150
      if (t55 == 0x0) {
        goto L_0x10000180;
      }
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008090;
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008090;
      t58 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x140, t35, 0x8, 0x18, 0x11);
      if (t58 == 0x0) {
        // b30 @0x100001d0
        _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %462 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%460)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b31 @0x100001e0
      t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t58)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t58;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %470 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%468)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
      // b25 @0x10000180
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((t53 + t54)))) = t54;
      // b32 @0x100001f0
      t62 = (*(uint64_t*)((uint64_t*)((t53 + 0x80))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t62;
      // b34 @0x10000210
      if (t62 != 0x8) {
        goto L_0x10000240;
      }
      // b36 @0x10000230
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t53 + 0x8;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620080f0;
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620080f0;
      t80 = sub_161474(__entry_x28, __entry_x27, 0x34, t53, 0x8, t53 + 0x8, 0x8, 0x11);
      if (t80 == 0x0) {
        // b48 @0x100002f0
        _cse20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse20)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse20;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %653 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%651)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b49 @0x10000300
      t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t80)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t80;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %661 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%659)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62008100;
      // b40 @0x10000270
      _cse21 = t54 | t53;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62008100;
      t79 = sub_161474(__entry_x28, __entry_x27, 0x1f, 0x0, t54, 0x80, t54, _cse21);
      if (t79 == 0x0) {
        // b44 @0x100002b0
        _cse22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
        t81 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse22)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse22;
        __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %627 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%625)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b45 @0x100002c0
      t82 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t79)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t79;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %635 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%633)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000120:
      // b19 @0x10000120
      // b21 @0x10000140
      t56 = (*(uint64_t*)((uint64_t*)((t35 + 0x138))));
      t57 = (*(uint64_t*)((uint64_t*)((t35 + 0x78))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t57;
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x60))));
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t57 + t56;
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
      t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59 | t35;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t59;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620081a0;
      // b33 @0x10000200
      t63 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0xb, 0x0, t59, t35);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620081a0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c0d0;
      // b35 @0x10000220
      _cse23 = __entry_x25 + 0x70;
      t64 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t64 - 0xb0;
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t64))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x8)))) = t65;
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x18)))) = t66;
      t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x28)))) = t67;
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t64 + 0x38)))) = t68;
      _cse24 = __entry_x25 + 0xc8;
      t69 = (*(uint64_t*)((uint64_t*)(_cse24)));
      _cse25 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t64 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((t64 + 0x48)))) = t69;
      _cse26 = __entry_x25 + 0xd8;
      t70 = (*(uint64_t*)((uint64_t*)(_cse26)));
      _cse27 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t64 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((t64 + 0x58)))) = t70;
      _cse28 = __entry_x25 + 0xe8;
      t71 = (*(uint64_t*)((uint64_t*)(_cse28)));
      _cse29 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t64 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((t64 + 0x68)))) = t71;
      _cse30 = __entry_x25 + 0xf8;
      t72 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t64 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((t64 + 0x78)))) = t72;
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t73;
      t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t74;
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t75;
      (*(uint64_t*)((uint64_t*)(_cse31))) = t64;
      (*(uint64_t*)((uint64_t*)(_cse30))) = 0x620081a0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t76 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      goto L_0x10000250;
    }
    goto L_0x10000120;
  }
  // b16 @0x100000f0
  t0 = 0x1c;
  t1 = 0x90;
  t2 = t35;
  t3 = t52;
  t4 = 0x2a0;
  goto L_0x10000090;
L_0x10000070:
  // b8 @0x10000070
  t0 = 0x10;
  t1 = 0x1ed;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x180ec0;
L_0x10000090:
  // b10 @0x10000090
  t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009ea0;
  // b13 @0x100000c0
  _cse32 = __entry_x25 + 0xf0;
  t37 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xc8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t36 | 0xffffffffffffff9a;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t38;
  _cse34 = __entry_x25 + 0xd8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t39;
  _cse36 = __entry_x25 + 0xe8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t40;
  _cse38 = __entry_x25 + 0xf8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t37 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t37 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t37 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t37 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t37 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t37 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t37 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t37 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t37 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t37 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t37 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t37 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t37;
  t50 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0xffffffffffffff9a, t4);
  _cse39 = t41 + 0x10;
  t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %322 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%320)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000250:
  // b38 @0x10000250
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t78 = (*(uint64_t*)((uint64_t*)((t77 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t78;
  if (t78 != 0x0) {
    // b41 @0x10000280
    // b46 @0x100002d0
    t5 = 0x2;
  } else {
    // b42 @0x10000290
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x50))));
    t5 = 0x18;
  }
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c140;
  // b51 @0x10000320
  t85 = sub_16e2dc(__entry_x26, __entry_x27, 0x104d6, 0x18, t77, 0x38, t5, 0x17c3a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t85;
  // b52 @0x10000330
  t86 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t86 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t86 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t86 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200c180;
  // b53 @0x10000340
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200c180;
  _cse40 = __entry_x25 + 0xe0;
  t87 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse40))) + t86, (*(uint64_t*)((uint64_t*)(_cse40))), 0x0, t86, 0x0, 0x19);
  if (t87 == 0x0) {
    goto L_0x10000350;
  }
  // b55 @0x10000360
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t87)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t87;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %741 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%739)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000350:
  // b54 @0x10000350
  _cse41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
  __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %733 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%731)), const:i64(0x3)), const:i64(0x63000000))");
}
