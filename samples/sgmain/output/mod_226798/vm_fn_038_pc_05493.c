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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse27, _cse28, _cse29, _cse31, _cse33, _cse32, _cse35;
  uint64_t _cse36, _cse38, _cse39, _cse41, _cse43, _cse42, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse54, _cse53, _cse56, _cse55, _cse58, _cse57, _cse59, _cse60, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74;
  uint64_t _cse75, _cse78, _cse77, _cse76, _cse79;
  uint32_t t43, t44, t67, _cse30, _cse34, _cse37, _cse40, _cse44;
  uint8_t _cse25, _cse26;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xb0;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t25;
  // b2 @0x10000010
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t26 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t27 == 0x0) {
    // b8 @0x10000070
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x26;
    t2 = t25;
    t3 = 0x19;
    t4 = 0x292;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b10 @0x10000090
  t43 = (*(uint32_t*)((uint32_t*)((t26 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t43;
  // b11 @0x100000a0
  if (0x0 <= (int32_t)(t43)) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    t44 = (*(uint32_t*)((uint32_t*)((t26 + 0xc))));
    // b15 @0x100000e0
    if (t43 == t44) {
      // b17 @0x10000100
      // b19 @0x10000120
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t26 + t25))));
      // b21 @0x10000140
      // b23 @0x10000160
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t43) + 0x20))));
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t43) + 0x20)))) << 0x3;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015880;
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015880;
      t46 = sub_161474(__entry_x28, __entry_x27, 0x40, 0x3, 0x9, 0x189d58, 0x1c, 0x1a);
      if (t46 != 0x0) {
        goto L_0x100001d0;
      }
      // b29 @0x100001c0
      // b32 @0x100001f0
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t48 == 0x0) {
        // b35 @0x10000220
        // b38 @0x10000250
        t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015a00;
        // b40 @0x10000270
        _cse9 = __entry_x25 + 0xf0;
        t53 = (*(uint64_t*)((uint64_t*)(_cse9)));
        _cse10 = __entry_x25 + 0xc8;
        t54 = (*(uint64_t*)((uint64_t*)(_cse10)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t50 | t51;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54;
        _cse11 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51;
        _cse12 = __entry_x25 + 0xe8;
        t55 = (*(uint64_t*)((uint64_t*)(_cse12)));
        _cse13 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t55;
        _cse14 = __entry_x25 + 0xf8;
        t56 = (*(uint64_t*)((uint64_t*)(_cse14)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t56;
        t57 = (*(uint64_t*)((uint64_t*)((t53 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t53)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t57;
        t58 = (*(uint64_t*)((uint64_t*)((t53 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t58;
        t59 = (*(uint64_t*)((uint64_t*)((t53 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t59;
        t60 = (*(uint64_t*)((uint64_t*)((t53 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t60;
        t61 = (*(uint64_t*)((uint64_t*)((t53 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse10))) = t61;
        t62 = (*(uint64_t*)((uint64_t*)((t53 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t53 + 0x50))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t62;
        t63 = (*(uint64_t*)((uint64_t*)((t53 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t53 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t63;
        t64 = (*(uint64_t*)((uint64_t*)((t53 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t53 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = t64;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t53;
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t65 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x16, /*undef*/0x0, 0x8, t51);
        _cse15 = t56 + 0x10;
        t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %442 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%440)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
        // b30 @0x100001d0
        t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t46)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t46;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %308 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%306)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000f0:
        // b16 @0x100000f0
        // b18 @0x10000110
        t45 = (*(uint64_t*)((uint64_t*)((t26 + t25))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t45;
        // b20 @0x10000130
        // b22 @0x10000150
        // b24 @0x10000170
        // b26 @0x10000190
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (int64_t)((int32_t)(t43)) << 0x3;
        // b28 @0x100001b0
        (*(uint64_t*)((uint64_t*)((t45 + ((int64_t)((int32_t)(t43)) << 0x3))))) = t27;
        // b31 @0x100001e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t25 | (uint64_t)(t43)) + 0x1;
        // b33 @0x10000200
        (*(uint32_t*)((uint32_t*)((t26 + 0x8)))) = (uint32_t)(((t25 | (uint64_t)(t43)) + 0x1));
        // b36 @0x10000230
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
        t0 = 0x1b;
        t1 = 0x19;
        t2 = 0x27f;
        t3 = 0x1;
        t4 = 0x1c;
        goto L_0x10000050;
      }
      // b34 @0x10000210
      // b37 @0x10000240
      t49 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t49 | t48;
      // b39 @0x10000260
      t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((t52 + t49)))) = t48;
      // b41 @0x10000280
      t67 = (*(uint32_t*)((uint32_t*)((t52 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t67;
      // b42 @0x10000290
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)(t67)) << 0x3;
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48 + ((int64_t)((int32_t)(t67)) << 0x3);
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x100;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015930;
      // b47 @0x100002e0
      t68 = sub_16e220(__entry_x27, 0xa, 0x12, 0x3, 0x1d, 0x100, 0xd8, 0x1d);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015930;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
      // b48 @0x100002f0
      _cse16 = __entry_x25 + 0x70;
      t69 = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)(_cse16))) = t69 - 0x80;
      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t69 + 0x8)))) = t70;
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t69 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t69 + 0x18)))) = t71;
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t69 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t69 + 0x28)))) = t72;
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t69 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t69 + 0x38)))) = t73;
      _cse17 = __entry_x25 + 0xc8;
      t74 = (*(uint64_t*)((uint64_t*)(_cse17)));
      _cse18 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t69 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((t69 + 0x48)))) = t74;
      _cse19 = __entry_x25 + 0xd8;
      t75 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t69 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((t69 + 0x58)))) = t75;
      _cse21 = __entry_x25 + 0xe8;
      t76 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t69 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t69 + 0x68)))) = t76;
      _cse23 = __entry_x25 + 0xf8;
      t77 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t69 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t69 + 0x78)))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse17))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t79;
      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t80;
      (*(uint64_t*)((uint64_t*)(_cse24))) = t69;
      (*(uint64_t*)((uint64_t*)(_cse23))) = 0x62015930;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t81 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b49 @0x10000300
      t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t82 != 0x0) {
        // b50 @0x10000310
        // b52 @0x10000330
        t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint8_t*)((uint8_t*)((t83 + t84)))) = (uint8_t)(t85);
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t82 + t83;
        // b55 @0x10000360
        (*(uint8_t*)((uint8_t*)(((t82 + t83) - 0x1)))) = (uint8_t)(t85);
        // b56 @0x10000370
        if (0x3 <= t82) {
          // b57 @0x10000380
          // b59 @0x100003a0
          _cse25 = (uint8_t)(t85);
          (*(uint8_t*)((uint8_t*)((t83 + 0x1)))) = _cse25;
          (*(uint8_t*)((uint8_t*)((t83 + 0x2)))) = _cse25;
          (*(uint8_t*)((uint8_t*)(((t82 + t83) - 0x2)))) = _cse25;
          // b60 @0x100003b0
          (*(uint8_t*)((uint8_t*)(((t82 + t83) - 0x3)))) = (uint8_t)(t85);
          // b61 @0x100003c0
          if (0x7 <= t82) {
            // b62 @0x100003d0
            // b64 @0x100003f0
            _cse26 = (uint8_t)(t85);
            (*(uint8_t*)((uint8_t*)((t83 + 0x3)))) = _cse26;
            (*(uint8_t*)((uint8_t*)(((t82 + t83) - 0x4)))) = _cse26;
            // b65 @0x10000400
            if (0x9 <= t82) {
              // b66 @0x10000410
              // b68 @0x10000430
              // b69 @0x10000440
              // b70 @0x10000450
              // b71 @0x10000460
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83 + (-t83 & 0x3);
              // b72 @0x10000470
              // b73 @0x10000480
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t82 - (-t83 & 0x3)) & 0xfffffffffffffffc;
              // b74 @0x10000490
              // b75 @0x100004a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
              // b76 @0x100004b0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t85 & 0xff) * 0x1010101;
              // b77 @0x100004c0
              (*(uint32_t*)((uint32_t*)((t83 + (-t83 & 0x3))))) = (uint32_t)(((t85 & 0xff) * 0x1010101));
              // b78 @0x100004d0
              _cse27 = -t83 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t83 + _cse27) + ((t82 - _cse27) & 0xfffffffffffffffc);
              // b79 @0x100004e0
              _cse28 = ((-(t83)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t83 + _cse28) + ((t82 - _cse28) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t85 & 0xff) * 0x1010101));
              // b80 @0x100004f0
              if (0x9 <= ((t82 - (-t83 & 0x3)) & 0xfffffffffffffffc)) {
                // b81 @0x10000500
                // b83 @0x10000520
                _cse29 = (t83 + ((-(t83)) & 0x3));
                _cse31 = (t85 & 0xff) * 0x1010101;
                _cse30 = (uint32_t)(_cse31);
                (*(uint32_t*)((uint32_t*)((_cse29 + 0x4)))) = _cse30;
                (*(uint32_t*)((uint32_t*)((_cse29 + 0x8)))) = _cse30;
                // b84 @0x10000530
                _cse33 = ((-(t83)) & 0x3);
                _cse32 = ((t83 + _cse33) + ((t82 - _cse33) & 0xfffffffffffffffc));
                _cse35 = (t85 & 0xff) * 0x1010101;
                _cse34 = (uint32_t)(_cse35);
                (*(uint32_t*)((uint32_t*)((_cse32 - 0xc)))) = _cse34;
                (*(uint32_t*)((uint32_t*)((_cse32 - 0x8)))) = _cse34;
                // b85 @0x10000540
                if (0x19 <= ((t82 - (-t83 & 0x3)) & 0xfffffffffffffffc)) {
                  // b86 @0x10000550
                  // b88 @0x10000570
                  _cse36 = (t83 + ((-(t83)) & 0x3));
                  _cse38 = (t85 & 0xff) * 0x1010101;
                  _cse37 = (uint32_t)(_cse38);
                  (*(uint32_t*)((uint32_t*)((_cse36 + 0xc)))) = _cse37;
                  (*(uint32_t*)((uint32_t*)((_cse36 + 0x10)))) = _cse37;
                  // b89 @0x10000580
                  _cse39 = (t83 + ((-(t83)) & 0x3));
                  _cse41 = (t85 & 0xff) * 0x1010101;
                  _cse40 = (uint32_t)(_cse41);
                  (*(uint32_t*)((uint32_t*)((_cse39 + 0x14)))) = _cse40;
                  (*(uint32_t*)((uint32_t*)((_cse39 + 0x18)))) = _cse40;
                  // b90 @0x10000590
                  _cse43 = ((-(t83)) & 0x3);
                  _cse42 = ((t83 + _cse43) + ((t82 - _cse43) & 0xfffffffffffffffc));
                  _cse45 = (t85 & 0xff) * 0x1010101;
                  _cse44 = (uint32_t)(_cse45);
                  (*(uint32_t*)((uint32_t*)((_cse42 - 0x1c)))) = _cse44;
                  (*(uint32_t*)((uint32_t*)((_cse42 - 0x18)))) = _cse44;
                  // b91 @0x100005a0
                  _cse46 = ((-(t83)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t83 + _cse46) + ((t82 - _cse46) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t85 & 0xff) * 0x1010101));
                  // b92 @0x100005b0
                  // b93 @0x100005c0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t83 + (-t83 & 0x3)) & 0x4) | 0x18;
                  // b94 @0x100005d0
                  _cse47 = -t83 & 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t82 - _cse47) & 0xfffffffffffffffc) - (((t83 + _cse47) & 0x4) | 0x18);
                  // b95 @0x100005e0
                  _cse48 = ((-(t83)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t83 + _cse48) + ((t82 - _cse48) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t85 & 0xff) * 0x1010101));
                  // b96 @0x100005f0
                  _cse49 = -t83 & 0x3;
                  if (0x20 <= (((t82 - _cse49) & 0xfffffffffffffffc) - (((t83 + _cse49) & 0x4) | 0x18))) {
                    // b97 @0x10000600
                    // b99 @0x10000620
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t85 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                    // b100 @0x10000630
                    _cse50 = (uint64_t)((uint32_t)(((t85 & 0xff) * 0x1010101))) & 0xffffffff;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse50 << 0x20) | _cse50;
                    // b101 @0x10000640
                    _cse51 = t83 + (-t83 & 0x3);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse51 + ((_cse51 & 0x4) | 0x18);
                    goto L_0x10000650;
                  }
                  // b98 @0x10000610
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                  t5 = 0x17c8e0;
                  _cse52 = -t83 & 0x3;
                  t6 = ((t82 - _cse52) & 0xfffffffffffffffc) - (((t83 + _cse52) & 0x4) | 0x18);
                  t7 = 0x20;
                  t8 = 0x1b;
                  t9 = 0xfffffffffffffff0;
                  t10 = 0x17c008;
                  t11 = 0x187594;
                  goto L_0x10000340;
                }
                // b87 @0x10000560
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t5 = 0x1c;
                _cse54 = -t83 & 0x3;
                _cse53 = (t82 - _cse54) & 0xfffffffffffffffc;
                t6 = _cse53;
                t7 = 0x19;
                t8 = 0xfffffffffffffff4;
                _cse56 = t83 + _cse54;
                _cse55 = _cse56 + _cse53;
                t9 = _cse55;
                t10 = _cse55;
                t11 = 0x187594;
                goto L_0x10000340;
              }
              // b82 @0x10000510
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t5 = 0x17c8e0;
              _cse58 = -t83;
              _cse57 = _cse58 & 0x3;
              t6 = (t82 - _cse57) & 0xfffffffffffffffc;
              t7 = 0x9;
              t8 = 0x1010101;
              t9 = 0xfffffffffffffffc;
              t10 = _cse57;
              t11 = 0x187594;
              goto L_0x10000340;
            }
            // b67 @0x10000420
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t5 = 0x18;
            t6 = t82;
            t7 = 0x9;
            t8 = 0x19;
            t9 = t85;
            t10 = 0x1b;
            t11 = 0x187594;
            goto L_0x10000340;
          }
          // b63 @0x100003e0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t5 = 0x186208;
          t6 = t82;
          t7 = 0x7;
          t8 = t85;
          t9 = t85;
          t10 = 0x1b;
          t11 = 0x187594;
          goto L_0x10000340;
        }
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t5 = 0x0; /* t5: never set up on this edge */
        t6 = t82;
        t7 = 0x3;
        t8 = 0x19;
        t9 = 0x1a;
        t10 = 0x1b;
        t11 = 0x187594;
        goto L_0x10000340;
      }
      goto L_0x10000320;
    }
    goto L_0x100000f0;
  }
  // b13 @0x100000c0
  t0 = t43;
  t1 = 0x1c;
  t2 = 0x185;
  t3 = 0x0;
  t4 = 0x1c;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x28;
  t2 = t25;
  t3 = 0x18;
  t4 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015a00;
  // b9 @0x10000080
  _cse59 = __entry_x25 + 0xf0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25 | t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  _cse61 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t28;
  _cse62 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31;
  _cse64 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t29 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t29 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t29 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t29 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t29 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t29 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
  t41 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t28, t4);
  _cse65 = t32 + 0x10;
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse65)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse65;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %191 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%189)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000320:
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x0;
  t7 = 0x3f;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x10000340:
  // b53 @0x10000340
  _cse66 = __entry_x25 + 0xf0;
  t86 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xc8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t87;
  _cse69 = __entry_x25 + 0xd8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t88;
  _cse71 = __entry_x25 + 0xe8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t89;
  _cse73 = __entry_x25 + 0xf8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t86 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t86 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t86 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t86 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t86 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t86 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t86 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t86 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t86 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t86 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t86 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t86 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t98;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t86;
  t99 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse74 = t90 + 0x10;
  t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %659 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%657)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000650:
    // b102 @0x10000650
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse75 = (uint64_t)((uint32_t)(((t85 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t101 + t84)))) = (_cse75 << 0x20) | _cse75;
    // b103 @0x10000660
    _cse78 = (uint64_t)((uint32_t)(((t85 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse77 = _cse78 << 0x20;
    _cse76 = _cse77 | _cse78;
    (*(uint64_t*)((uint64_t*)((t101 + 0x8)))) = _cse76;
    (*(uint64_t*)((uint64_t*)((t101 + 0x10)))) = _cse76;
    (*(uint64_t*)((uint64_t*)((t101 + 0x18)))) = _cse76;
    // b104 @0x10000670
    _cse79 = __entry_x25 + 0xd0;
    t102 = (*(uint64_t*)((uint64_t*)(_cse79)));
    (*(uint64_t*)((uint64_t*)(_cse79))) = t102 - 0x20;
    // b105 @0x10000680
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 + 0x20;
    // b106 @0x10000690
    if ((t102 - 0x20) <= 0x1f) {
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t5 = 0x18;
      t6 = 0x1b;
      t7 = t101;
      t8 = 0x20;
      t9 = 0x1f;
      t10 = 0x1b;
      t11 = 0x296;
      goto L_0x10000340;
    } else {
      // b108 @0x100006b0
      continue;
    }
  }
}
