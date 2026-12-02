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
  uint64_t t84, t85, t86, t87, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse29, _cse30, _cse31, _cse33, _cse35;
  uint64_t _cse34, _cse37, _cse38, _cse40, _cse41, _cse43, _cse45, _cse44, _cse47, _cse48, _cse49, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse56, _cse55, _cse58, _cse57, _cse60, _cse59, _cse61, _cse62;
  uint64_t _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74;
  uint64_t _cse75, _cse76, _cse77, _cse78, _cse81, _cse80, _cse79, _cse82;
  uint8_t _cse27, _cse28;
  uint32_t _cse32, _cse36, _cse39, _cse42, _cse46;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a2a0;
  // b1 @0x10000000
  /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201a2a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a330;
  // b2 @0x10000010
  _cse9 = __entry_x25 + 0x70;
  t21 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t21 - 0xc0;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x8)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x18)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x28)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t21 + 0x38)))) = t25;
  _cse10 = __entry_x25 + 0xc8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x48)))) = t26;
  _cse12 = __entry_x25 + 0xd8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x58)))) = t27;
  _cse14 = __entry_x25 + 0xe8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x68)))) = t28;
  _cse16 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t21 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t21 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t32;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6201a2a0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t33 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x38;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a350;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201a350;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0x38, /*undef*/0x0, 0x180ec0);
  if (t34 == 0x0) {
    goto L_0x10000040;
  }
  // b6 @0x10000050
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t34;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %177 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%175)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000040:
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b8 @0x10000070
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t36 != 0x0) {
    // b9 @0x10000080
    // b11 @0x100000a0
    t37 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37 | t36;
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x38;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201a3d0;
    // b14 @0x100000d0
    t53 = sub_16e220(__entry_x27, 0x0, 0x18, 0x9, t37, 0xa, 0x0, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201a3d0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
    // b15 @0x100000e0
    _cse18 = __entry_x25 + 0x70;
    t54 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)(_cse18))) = t54 - 0x80;
    t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t54 + 0x8)))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t54 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t54 + 0x18)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t54 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t54 + 0x28)))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t54 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t54 + 0x38)))) = t58;
    _cse19 = __entry_x25 + 0xc8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse19)));
    _cse20 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t54 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
    (*(uint64_t*)((uint64_t*)((t54 + 0x48)))) = t59;
    _cse21 = __entry_x25 + 0xd8;
    t60 = (*(uint64_t*)((uint64_t*)(_cse21)));
    _cse22 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t54 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((t54 + 0x58)))) = t60;
    _cse23 = __entry_x25 + 0xe8;
    t61 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t54 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((t54 + 0x68)))) = t61;
    _cse25 = __entry_x25 + 0xf8;
    t62 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t54 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((t54 + 0x78)))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t63;
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = t65;
    (*(uint64_t*)((uint64_t*)(_cse26))) = t54;
    (*(uint64_t*)((uint64_t*)(_cse25))) = 0x6201a3d0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t66 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
    // b16 @0x100000f0
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (t67 == 0x0) {
      goto L_0x10000110;
    }
    // b17 @0x10000100
    // b19 @0x10000120
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint8_t*)((uint8_t*)((t68 + t69)))) = (uint8_t)(t70);
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t67 + t68;
    // b22 @0x10000150
    (*(uint8_t*)((uint8_t*)(((t67 + t68) - 0x1)))) = (uint8_t)(t70);
    // b23 @0x10000160
    if (0x3 <= t67) {
      // b24 @0x10000170
      // b26 @0x10000190
      _cse27 = (uint8_t)(t70);
      (*(uint8_t*)((uint8_t*)((t68 + 0x1)))) = _cse27;
      (*(uint8_t*)((uint8_t*)((t68 + 0x2)))) = _cse27;
      (*(uint8_t*)((uint8_t*)(((t67 + t68) - 0x2)))) = _cse27;
      // b27 @0x100001a0
      (*(uint8_t*)((uint8_t*)(((t67 + t68) - 0x3)))) = (uint8_t)(t70);
      // b28 @0x100001b0
      if (0x7 <= t67) {
        // b29 @0x100001c0
        // b31 @0x100001e0
        _cse28 = (uint8_t)(t70);
        (*(uint8_t*)((uint8_t*)((t68 + 0x3)))) = _cse28;
        (*(uint8_t*)((uint8_t*)(((t67 + t68) - 0x4)))) = _cse28;
        // b32 @0x100001f0
        if (0x9 <= t67) {
          // b33 @0x10000200
          // b35 @0x10000220
          // b36 @0x10000230
          // b37 @0x10000240
          // b38 @0x10000250
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t68 + (-t68 & 0x3);
          // b39 @0x10000260
          // b40 @0x10000270
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t67 - (-t68 & 0x3)) & 0xfffffffffffffffc;
          // b41 @0x10000280
          // b42 @0x10000290
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
          // b43 @0x100002a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t70 & 0xff) * 0x1010101;
          // b44 @0x100002b0
          (*(uint32_t*)((uint32_t*)((t68 + (-t68 & 0x3))))) = (uint32_t)(((t70 & 0xff) * 0x1010101));
          // b45 @0x100002c0
          _cse29 = -t68 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t68 + _cse29) + ((t67 - _cse29) & 0xfffffffffffffffc);
          // b46 @0x100002d0
          _cse30 = ((-(t68)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t68 + _cse30) + ((t67 - _cse30) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t70 & 0xff) * 0x1010101));
          // b47 @0x100002e0
          if (0x9 <= ((t67 - (-t68 & 0x3)) & 0xfffffffffffffffc)) {
            // b48 @0x100002f0
            // b50 @0x10000310
            _cse31 = (t68 + ((-(t68)) & 0x3));
            _cse33 = (t70 & 0xff) * 0x1010101;
            _cse32 = (uint32_t)(_cse33);
            (*(uint32_t*)((uint32_t*)((_cse31 + 0x4)))) = _cse32;
            (*(uint32_t*)((uint32_t*)((_cse31 + 0x8)))) = _cse32;
            // b51 @0x10000320
            _cse35 = ((-(t68)) & 0x3);
            _cse34 = ((t68 + _cse35) + ((t67 - _cse35) & 0xfffffffffffffffc));
            _cse37 = (t70 & 0xff) * 0x1010101;
            _cse36 = (uint32_t)(_cse37);
            (*(uint32_t*)((uint32_t*)((_cse34 - 0xc)))) = _cse36;
            (*(uint32_t*)((uint32_t*)((_cse34 - 0x8)))) = _cse36;
            // b52 @0x10000330
            if (0x19 <= ((t67 - (-t68 & 0x3)) & 0xfffffffffffffffc)) {
              // b53 @0x10000340
              // b55 @0x10000360
              _cse38 = (t68 + ((-(t68)) & 0x3));
              _cse40 = (t70 & 0xff) * 0x1010101;
              _cse39 = (uint32_t)(_cse40);
              (*(uint32_t*)((uint32_t*)((_cse38 + 0xc)))) = _cse39;
              (*(uint32_t*)((uint32_t*)((_cse38 + 0x10)))) = _cse39;
              // b56 @0x10000370
              _cse41 = (t68 + ((-(t68)) & 0x3));
              _cse43 = (t70 & 0xff) * 0x1010101;
              _cse42 = (uint32_t)(_cse43);
              (*(uint32_t*)((uint32_t*)((_cse41 + 0x14)))) = _cse42;
              (*(uint32_t*)((uint32_t*)((_cse41 + 0x18)))) = _cse42;
              // b57 @0x10000380
              _cse45 = ((-(t68)) & 0x3);
              _cse44 = ((t68 + _cse45) + ((t67 - _cse45) & 0xfffffffffffffffc));
              _cse47 = (t70 & 0xff) * 0x1010101;
              _cse46 = (uint32_t)(_cse47);
              (*(uint32_t*)((uint32_t*)((_cse44 - 0x1c)))) = _cse46;
              (*(uint32_t*)((uint32_t*)((_cse44 - 0x18)))) = _cse46;
              // b58 @0x10000390
              _cse48 = ((-(t68)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t68 + _cse48) + ((t67 - _cse48) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t70 & 0xff) * 0x1010101));
              // b59 @0x100003a0
              // b60 @0x100003b0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t68 + (-t68 & 0x3)) & 0x4) | 0x18;
              // b61 @0x100003c0
              _cse49 = -t68 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t67 - _cse49) & 0xfffffffffffffffc) - (((t68 + _cse49) & 0x4) | 0x18);
              // b62 @0x100003d0
              _cse50 = ((-(t68)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t68 + _cse50) + ((t67 - _cse50) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t70 & 0xff) * 0x1010101));
              // b63 @0x100003e0
              _cse51 = -t68 & 0x3;
              if (0x20 <= (((t67 - _cse51) & 0xfffffffffffffffc) - (((t68 + _cse51) & 0x4) | 0x18))) {
                // b64 @0x100003f0
                // b66 @0x10000410
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t70 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                // b67 @0x10000420
                _cse52 = (uint64_t)((uint32_t)(((t70 & 0xff) * 0x1010101))) & 0xffffffff;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse52 << 0x20) | _cse52;
                // b68 @0x10000430
                _cse53 = t68 + (-t68 & 0x3);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse53 + ((_cse53 & 0x4) | 0x18);
                goto L_0x10000440;
              }
              // b65 @0x10000400
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t0 = 0x17c8e0;
              _cse54 = -t68 & 0x3;
              t1 = ((t67 - _cse54) & 0xfffffffffffffffc) - (((t68 + _cse54) & 0x4) | 0x18);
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
            _cse56 = -t68 & 0x3;
            _cse55 = (t67 - _cse56) & 0xfffffffffffffffc;
            t1 = _cse55;
            t2 = 0x19;
            t3 = 0xfffffffffffffff4;
            _cse58 = t68 + _cse56;
            _cse57 = _cse58 + _cse55;
            t4 = _cse57;
            t5 = _cse57;
            t6 = 0x187594;
            goto L_0x10000130;
          }
          // b49 @0x10000300
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t0 = 0x17c8e0;
          _cse60 = -t68;
          _cse59 = _cse60 & 0x3;
          t1 = (t67 - _cse59) & 0xfffffffffffffffc;
          t2 = 0x9;
          t3 = 0x1010101;
          t4 = 0xfffffffffffffffc;
          t5 = _cse59;
          t6 = 0x187594;
          goto L_0x10000130;
        }
        // b34 @0x10000210
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t0 = 0x18;
        t1 = t67;
        t2 = 0x9;
        t3 = 0x19;
        t4 = t70;
        t5 = 0x1b;
        t6 = 0x187594;
        goto L_0x10000130;
      }
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x186208;
      t1 = t67;
      t2 = 0x7;
      t3 = t70;
      t4 = t70;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000130;
    }
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = t67;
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
  _cse61 = __entry_x25 + 0xf0;
  t38 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xc8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t39;
  _cse63 = __entry_x25 + 0xd8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t40;
  _cse65 = __entry_x25 + 0xe8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t41;
  _cse67 = __entry_x25 + 0xf8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t38 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t38 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t38 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t38 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t38 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t38 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t38 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t38 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t38 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t38 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t38 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t38 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t38 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t38 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t38 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t50;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t38;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t51 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x2c, /*undef*/0x0, 0x8, 0x6201a350);
  _cse68 = t42 + 0x10;
  t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %279 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%277)), const:i64(0x3)), const:i64(0x63000000))");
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
  _cse69 = __entry_x25 + 0xf0;
  t71 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xc8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse70)));
  _cse71 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t72;
  _cse72 = __entry_x25 + 0xd8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse72)));
  _cse73 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t73;
  _cse74 = __entry_x25 + 0xe8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t74;
  _cse76 = __entry_x25 + 0xf8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse76)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t71 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t71 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t71 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t71 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t71 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t71 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t71 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t71 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t71 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t71 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t71 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t71 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t83;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t71;
  t84 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse77 = t75 + 0x10;
  t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %486 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%484)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000440:
    // b69 @0x10000440
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse78 = (uint64_t)((uint32_t)(((t70 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t86 + t69)))) = (_cse78 << 0x20) | _cse78;
    // b70 @0x10000450
    _cse81 = (uint64_t)((uint32_t)(((t70 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse80 = _cse81 << 0x20;
    _cse79 = _cse80 | _cse81;
    (*(uint64_t*)((uint64_t*)((t86 + 0x8)))) = _cse79;
    (*(uint64_t*)((uint64_t*)((t86 + 0x10)))) = _cse79;
    (*(uint64_t*)((uint64_t*)((t86 + 0x18)))) = _cse79;
    // b71 @0x10000460
    _cse82 = __entry_x25 + 0xd0;
    t87 = (*(uint64_t*)((uint64_t*)(_cse82)));
    (*(uint64_t*)((uint64_t*)(_cse82))) = t87 - 0x20;
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t86 + 0x20;
    // b73 @0x10000480
    if ((t87 - 0x20) <= 0x1f) {
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t86;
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
