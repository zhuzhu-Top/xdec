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
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse30, _cse31;
  uint64_t _cse32, _cse34, _cse36, _cse35, _cse38, _cse39, _cse41, _cse42, _cse44, _cse46, _cse45, _cse48;
  uint64_t _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse57, _cse56, _cse59, _cse58, _cse61;
  uint64_t _cse60, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72;
  uint64_t _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse82, _cse81, _cse80, _cse83;
  uint8_t _cse28, _cse29;
  uint32_t _cse33, _cse37, _cse40, _cse43, _cse47;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a650;
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse9 = t20 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = _cse9;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e220(__entry_x27, 0x0, _cse9, t20, _cse9, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201a650;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a330;
  // b2 @0x10000010
  _cse10 = __entry_x25 + 0x70;
  t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t23 - 0xc0;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x18)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x28)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x38)))) = t27;
  _cse11 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x48)))) = t28;
  _cse13 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x58)))) = t29;
  _cse15 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x68)))) = t30;
  _cse17 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6201a650;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x38;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a350;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201a350;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0x38, /*undef*/0x0, 0x180ec0);
  if (t36 == 0x0) {
    goto L_0x10000040;
  }
  // b6 @0x10000050
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t36;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %191 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%189)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000040:
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b8 @0x10000070
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t38 != 0x0) {
    // b9 @0x10000080
    // b11 @0x100000a0
    t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t39 | t38;
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x38;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a3d0;
    // b14 @0x100000d0
    t55 = sub_16e220(__entry_x27, 0x0, 0x18, 0x9, t39, 0xa, 0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201a3d0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
    // b15 @0x100000e0
    _cse19 = __entry_x25 + 0x70;
    t56 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t56 - 0x80;
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t56 + 0x8)))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t56 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t56 + 0x18)))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t56 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t56 + 0x28)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t56 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t56 + 0x38)))) = t60;
    _cse20 = __entry_x25 + 0xc8;
    t61 = (*(uint64_t*)((uint64_t*)(_cse20)));
    _cse21 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t56 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)((t56 + 0x48)))) = t61;
    _cse22 = __entry_x25 + 0xd8;
    t62 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t56 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t56 + 0x58)))) = t62;
    _cse24 = __entry_x25 + 0xe8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t56 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t56 + 0x68)))) = t63;
    _cse26 = __entry_x25 + 0xf8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t56 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t56 + 0x78)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t67;
    (*(uint64_t*)((uint64_t*)(_cse27))) = t56;
    (*(uint64_t*)((uint64_t*)(_cse26))) = 0x6201a3d0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t68 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b16 @0x100000f0
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t69 == 0x0) {
      goto L_0x10000110;
    }
    // b17 @0x10000100
    // b19 @0x10000120
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint8_t*)((uint8_t*)((t70 + t71)))) = (uint8_t)(t72);
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t69 + t70;
    // b22 @0x10000150
    (*(uint8_t*)((uint8_t*)(((t69 + t70) - 0x1)))) = (uint8_t)(t72);
    // b23 @0x10000160
    if (0x3 <= t69) {
      // b24 @0x10000170
      // b26 @0x10000190
      _cse28 = (uint8_t)(t72);
      (*(uint8_t*)((uint8_t*)((t70 + 0x1)))) = _cse28;
      (*(uint8_t*)((uint8_t*)((t70 + 0x2)))) = _cse28;
      (*(uint8_t*)((uint8_t*)(((t69 + t70) - 0x2)))) = _cse28;
      // b27 @0x100001a0
      (*(uint8_t*)((uint8_t*)(((t69 + t70) - 0x3)))) = (uint8_t)(t72);
      // b28 @0x100001b0
      if (0x7 <= t69) {
        // b29 @0x100001c0
        // b31 @0x100001e0
        _cse29 = (uint8_t)(t72);
        (*(uint8_t*)((uint8_t*)((t70 + 0x3)))) = _cse29;
        (*(uint8_t*)((uint8_t*)(((t69 + t70) - 0x4)))) = _cse29;
        // b32 @0x100001f0
        if (0x9 <= t69) {
          // b33 @0x10000200
          // b35 @0x10000220
          // b36 @0x10000230
          // b37 @0x10000240
          // b38 @0x10000250
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t70 + (-t70 & 0x3);
          // b39 @0x10000260
          // b40 @0x10000270
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t69 - (-t70 & 0x3)) & 0xfffffffffffffffc;
          // b41 @0x10000280
          // b42 @0x10000290
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
          // b43 @0x100002a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t72 & 0xff) * 0x1010101;
          // b44 @0x100002b0
          (*(uint32_t*)((uint32_t*)((t70 + (-t70 & 0x3))))) = (uint32_t)(((t72 & 0xff) * 0x1010101));
          // b45 @0x100002c0
          _cse30 = -t70 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t70 + _cse30) + ((t69 - _cse30) & 0xfffffffffffffffc);
          // b46 @0x100002d0
          _cse31 = ((-(t70)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t70 + _cse31) + ((t69 - _cse31) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t72 & 0xff) * 0x1010101));
          // b47 @0x100002e0
          if (0x9 <= ((t69 - (-t70 & 0x3)) & 0xfffffffffffffffc)) {
            // b48 @0x100002f0
            // b50 @0x10000310
            _cse32 = (t70 + ((-(t70)) & 0x3));
            _cse34 = (t72 & 0xff) * 0x1010101;
            _cse33 = (uint32_t)(_cse34);
            (*(uint32_t*)((uint32_t*)((_cse32 + 0x4)))) = _cse33;
            (*(uint32_t*)((uint32_t*)((_cse32 + 0x8)))) = _cse33;
            // b51 @0x10000320
            _cse36 = ((-(t70)) & 0x3);
            _cse35 = ((t70 + _cse36) + ((t69 - _cse36) & 0xfffffffffffffffc));
            _cse38 = (t72 & 0xff) * 0x1010101;
            _cse37 = (uint32_t)(_cse38);
            (*(uint32_t*)((uint32_t*)((_cse35 - 0xc)))) = _cse37;
            (*(uint32_t*)((uint32_t*)((_cse35 - 0x8)))) = _cse37;
            // b52 @0x10000330
            if (0x19 <= ((t69 - (-t70 & 0x3)) & 0xfffffffffffffffc)) {
              // b53 @0x10000340
              // b55 @0x10000360
              _cse39 = (t70 + ((-(t70)) & 0x3));
              _cse41 = (t72 & 0xff) * 0x1010101;
              _cse40 = (uint32_t)(_cse41);
              (*(uint32_t*)((uint32_t*)((_cse39 + 0xc)))) = _cse40;
              (*(uint32_t*)((uint32_t*)((_cse39 + 0x10)))) = _cse40;
              // b56 @0x10000370
              _cse42 = (t70 + ((-(t70)) & 0x3));
              _cse44 = (t72 & 0xff) * 0x1010101;
              _cse43 = (uint32_t)(_cse44);
              (*(uint32_t*)((uint32_t*)((_cse42 + 0x14)))) = _cse43;
              (*(uint32_t*)((uint32_t*)((_cse42 + 0x18)))) = _cse43;
              // b57 @0x10000380
              _cse46 = ((-(t70)) & 0x3);
              _cse45 = ((t70 + _cse46) + ((t69 - _cse46) & 0xfffffffffffffffc));
              _cse48 = (t72 & 0xff) * 0x1010101;
              _cse47 = (uint32_t)(_cse48);
              (*(uint32_t*)((uint32_t*)((_cse45 - 0x1c)))) = _cse47;
              (*(uint32_t*)((uint32_t*)((_cse45 - 0x18)))) = _cse47;
              // b58 @0x10000390
              _cse49 = ((-(t70)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t70 + _cse49) + ((t69 - _cse49) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t72 & 0xff) * 0x1010101));
              // b59 @0x100003a0
              // b60 @0x100003b0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t70 + (-t70 & 0x3)) & 0x4) | 0x18;
              // b61 @0x100003c0
              _cse50 = -t70 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t69 - _cse50) & 0xfffffffffffffffc) - (((t70 + _cse50) & 0x4) | 0x18);
              // b62 @0x100003d0
              _cse51 = ((-(t70)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t70 + _cse51) + ((t69 - _cse51) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t72 & 0xff) * 0x1010101));
              // b63 @0x100003e0
              _cse52 = -t70 & 0x3;
              if (0x20 <= (((t69 - _cse52) & 0xfffffffffffffffc) - (((t70 + _cse52) & 0x4) | 0x18))) {
                // b64 @0x100003f0
                // b66 @0x10000410
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t72 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                // b67 @0x10000420
                _cse53 = (uint64_t)((uint32_t)(((t72 & 0xff) * 0x1010101))) & 0xffffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse53 << 0x20) | _cse53;
                // b68 @0x10000430
                _cse54 = t70 + (-t70 & 0x3);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse54 + ((_cse54 & 0x4) | 0x18);
                goto L_0x10000440;
              }
              // b65 @0x10000400
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t0 = 0x17c8e0;
              _cse55 = -t70 & 0x3;
              t1 = ((t69 - _cse55) & 0xfffffffffffffffc) - (((t70 + _cse55) & 0x4) | 0x18);
              t2 = 0x20;
              t3 = 0x1b;
              t4 = 0xfffffffffffffff0;
              t5 = 0x17c008;
              t6 = 0x187594;
              goto L_0x10000130;
            }
            // b54 @0x10000350
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t0 = 0x1c;
            _cse57 = -t70 & 0x3;
            _cse56 = (t69 - _cse57) & 0xfffffffffffffffc;
            t1 = _cse56;
            t2 = 0x19;
            t3 = 0xfffffffffffffff4;
            _cse59 = t70 + _cse57;
            _cse58 = _cse59 + _cse56;
            t4 = _cse58;
            t5 = _cse58;
            t6 = 0x187594;
            goto L_0x10000130;
          }
          // b49 @0x10000300
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t0 = 0x17c8e0;
          _cse61 = -t70;
          _cse60 = _cse61 & 0x3;
          t1 = (t69 - _cse60) & 0xfffffffffffffffc;
          t2 = 0x9;
          t3 = 0x1010101;
          t4 = 0xfffffffffffffffc;
          t5 = _cse60;
          t6 = 0x187594;
          goto L_0x10000130;
        }
        // b34 @0x10000210
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t0 = 0x18;
        t1 = t69;
        t2 = 0x9;
        t3 = 0x19;
        t4 = t72;
        t5 = 0x1b;
        t6 = 0x187594;
        goto L_0x10000130;
      }
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x186208;
      t1 = t69;
      t2 = 0x7;
      t3 = t72;
      t4 = t72;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000130;
    }
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = t69;
    t2 = 0x3;
    t3 = 0x19;
    t4 = 0x1a;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000130;
  }
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a630;
  // b12 @0x100000b0
  _cse62 = __entry_x25 + 0xf0;
  t40 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xc8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t41;
  _cse64 = __entry_x25 + 0xd8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t42;
  _cse66 = __entry_x25 + 0xe8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
  _cse68 = __entry_x25 + 0xf8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t40 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t40 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t40 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t40 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t40 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t40 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t40 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t40 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t40 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t40 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t40 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t40 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t40;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t53 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x2c, /*undef*/0x0, 0x8, 0x6201a350);
  _cse69 = t44 + 0x10;
  t54 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse69)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse69;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %293 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%291)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000130:
  // b20 @0x10000130
  _cse70 = __entry_x25 + 0xf0;
  t73 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
  _cse73 = __entry_x25 + 0xd8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
  _cse75 = __entry_x25 + 0xe8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
  _cse77 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t73 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t73 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
  t86 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse78 = t77 + 0x10;
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse78)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse78;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %500 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%498)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000440:
    // b69 @0x10000440
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse79 = (uint64_t)((uint32_t)(((t72 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t88 + t71)))) = (_cse79 << 0x20) | _cse79;
    // b70 @0x10000450
    _cse82 = (uint64_t)((uint32_t)(((t72 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse81 = _cse82 << 0x20;
    _cse80 = _cse81 | _cse82;
    (*(uint64_t*)((uint64_t*)((t88 + 0x8)))) = _cse80;
    (*(uint64_t*)((uint64_t*)((t88 + 0x10)))) = _cse80;
    (*(uint64_t*)((uint64_t*)((t88 + 0x18)))) = _cse80;
    // b71 @0x10000460
    _cse83 = __entry_x25 + 0xd0;
    t89 = (*(uint64_t*)((uint64_t*)(_cse83)));
    (*(uint64_t*)((uint64_t*)(_cse83))) = t89 - 0x20;
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88 + 0x20;
    // b73 @0x10000480
    if ((t89 - 0x20) <= 0x1f) {
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t88;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000130;
    } else {
      // b75 @0x100004a0
      continue;
    }
  }
}
