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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse30, _cse31, _cse32, _cse34, _cse36, _cse35, _cse38, _cse39, _cse41, _cse42, _cse44;
  uint64_t _cse46, _cse45, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse57, _cse56;
  uint64_t _cse59, _cse58, _cse61, _cse60, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69;
  uint64_t _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse80, _cse79, _cse78, _cse81;
  uint32_t _cse18, _cse33, _cse37, _cse40, _cse43, _cse47;
  uint8_t _cse28, _cse29;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xd0;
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
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t25 - 0x8)))) = (uint32_t)(t26);
  (*(uint64_t*)((uint64_t*)((t25 - 0x10)))) = t26;
  (*(uint64_t*)((uint64_t*)((t25 - 0x18)))) = t26;
  // b2 @0x10000010
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t27 + t26))));
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint32_t*)((uint32_t*)((t27 + 0x8))));
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t25 - 0x18;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x14;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62052e80;
  // b6 @0x10000050
  t28 = sub_16e220(__entry_x27, 0xb, 0x12, 0xa, 0x206, 0x14, 0x48, 0x9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62052e80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620542a0;
  // b7 @0x10000060
  _cse9 = __entry_x25 + 0x70;
  t29 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t29 - 0x120;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x18)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x28)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x38)))) = t33;
  _cse10 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x48)))) = t34;
  _cse12 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x58)))) = t35;
  _cse14 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x68)))) = t36;
  _cse16 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62052e80;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffee0);
  // b8 @0x10000070
  t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b9 @0x10000080
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  if (0x14 > (uint32_t)(t43)) {
    goto L_0x100000a0;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    // b15 @0x100000e0
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x79;
    t2 = t42;
    t3 = 0x18;
    t4 = 0x181aa8;
    goto L_0x100000c0;
  }
  // b14 @0x100000d0
  // b17 @0x10000100
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
    // b18 @0x10000110
    // b20 @0x10000130
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b21 @0x10000140
      // b23 @0x10000160
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      _cse18 = (uint32_t)(t42);
      (*(uint32_t*)((uint32_t*)((t58 - 0x50)))) = _cse18;
      (*(uint32_t*)((uint32_t*)((t58 - 0xc)))) = _cse18;
      // b24 @0x10000170
      // b25 @0x10000180
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((t58 - 0x68)))) = 0xefcdab8967452301;
      // b27 @0x100001a0
      // b28 @0x100001b0
      // b29 @0x100001c0
      (*(uint64_t*)((uint64_t*)((t58 - 0x60)))) = 0x1032547698badcfe;
      // b30 @0x100001d0
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((t58 - 0x58)))) = 0xc3d2e1f0;
      (*(uint64_t*)((uint64_t*)((t58 - 0x8)))) = t42;
      // b33 @0x10000200
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t58 - 0x68;
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58 - 0x4c;
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620544d0;
      // b37 @0x10000240
      t59 = sub_16e220(__entry_x27, 0xa, 0x12, t58 - 0x68, 0x1c, 0x40, 0x8, 0x206);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620544d0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab70;
      // b38 @0x10000250
      _cse19 = __entry_x25 + 0x70;
      t60 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t60 - 0x80;
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t60 + 0x8)))) = t61;
      t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t60 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t60 + 0x18)))) = t62;
      t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t60 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t60 + 0x28)))) = t63;
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t60 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t60 + 0x38)))) = t64;
      _cse20 = __entry_x25 + 0xc8;
      t65 = (*(uint64_t*)((uint64_t*)(_cse20)));
      _cse21 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t60 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)((t60 + 0x48)))) = t65;
      _cse22 = __entry_x25 + 0xd8;
      t66 = (*(uint64_t*)((uint64_t*)(_cse22)));
      _cse23 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t60 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)((t60 + 0x58)))) = t66;
      _cse24 = __entry_x25 + 0xe8;
      t67 = (*(uint64_t*)((uint64_t*)(_cse24)));
      _cse25 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t60 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((t60 + 0x68)))) = t67;
      _cse26 = __entry_x25 + 0xf8;
      t68 = (*(uint64_t*)((uint64_t*)(_cse26)));
      _cse27 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t60 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((t60 + 0x78)))) = t68;
      t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t69;
      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = t70;
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t71;
      (*(uint64_t*)((uint64_t*)(_cse27))) = t60;
      (*(uint64_t*)((uint64_t*)(_cse26))) = 0x620544d0;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t72 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b39 @0x10000260
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t73 != 0x0) {
        // b40 @0x10000270
        // b42 @0x10000290
        t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t75 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint8_t*)((uint8_t*)((t74 + t75)))) = (uint8_t)(t76);
        // b44 @0x100002b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73 + t74;
        // b45 @0x100002c0
        (*(uint8_t*)((uint8_t*)(((t73 + t74) - 0x1)))) = (uint8_t)(t76);
        // b46 @0x100002d0
        if (0x3 <= t73) {
          // b47 @0x100002e0
          // b49 @0x10000300
          _cse28 = (uint8_t)(t76);
          (*(uint8_t*)((uint8_t*)((t74 + 0x1)))) = _cse28;
          (*(uint8_t*)((uint8_t*)((t74 + 0x2)))) = _cse28;
          (*(uint8_t*)((uint8_t*)(((t73 + t74) - 0x2)))) = _cse28;
          // b50 @0x10000310
          (*(uint8_t*)((uint8_t*)(((t73 + t74) - 0x3)))) = (uint8_t)(t76);
          // b51 @0x10000320
          if (0x7 <= t73) {
            // b52 @0x10000330
            // b54 @0x10000350
            _cse29 = (uint8_t)(t76);
            (*(uint8_t*)((uint8_t*)((t74 + 0x3)))) = _cse29;
            (*(uint8_t*)((uint8_t*)(((t73 + t74) - 0x4)))) = _cse29;
            // b55 @0x10000360
            if (0x9 <= t73) {
              // b56 @0x10000370
              // b58 @0x10000390
              // b59 @0x100003a0
              // b60 @0x100003b0
              // b61 @0x100003c0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t74 + (-t74 & 0x3);
              // b62 @0x100003d0
              // b63 @0x100003e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t73 - (-t74 & 0x3)) & 0xfffffffffffffffc;
              // b64 @0x100003f0
              // b65 @0x10000400
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
              // b66 @0x10000410
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t76 & 0xff) * 0x1010101;
              // b67 @0x10000420
              (*(uint32_t*)((uint32_t*)((t74 + (-t74 & 0x3))))) = (uint32_t)(((t76 & 0xff) * 0x1010101));
              // b68 @0x10000430
              _cse30 = -t74 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t74 + _cse30) + ((t73 - _cse30) & 0xfffffffffffffffc);
              // b69 @0x10000440
              _cse31 = ((-(t74)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t74 + _cse31) + ((t73 - _cse31) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t76 & 0xff) * 0x1010101));
              // b70 @0x10000450
              if (0x9 <= ((t73 - (-t74 & 0x3)) & 0xfffffffffffffffc)) {
                // b71 @0x10000460
                // b73 @0x10000480
                _cse32 = (t74 + ((-(t74)) & 0x3));
                _cse34 = (t76 & 0xff) * 0x1010101;
                _cse33 = (uint32_t)(_cse34);
                (*(uint32_t*)((uint32_t*)((_cse32 + 0x4)))) = _cse33;
                (*(uint32_t*)((uint32_t*)((_cse32 + 0x8)))) = _cse33;
                // b74 @0x10000490
                _cse36 = ((-(t74)) & 0x3);
                _cse35 = ((t74 + _cse36) + ((t73 - _cse36) & 0xfffffffffffffffc));
                _cse38 = (t76 & 0xff) * 0x1010101;
                _cse37 = (uint32_t)(_cse38);
                (*(uint32_t*)((uint32_t*)((_cse35 - 0xc)))) = _cse37;
                (*(uint32_t*)((uint32_t*)((_cse35 - 0x8)))) = _cse37;
                // b75 @0x100004a0
                if (0x19 <= ((t73 - (-t74 & 0x3)) & 0xfffffffffffffffc)) {
                  // b76 @0x100004b0
                  // b78 @0x100004d0
                  _cse39 = (t74 + ((-(t74)) & 0x3));
                  _cse41 = (t76 & 0xff) * 0x1010101;
                  _cse40 = (uint32_t)(_cse41);
                  (*(uint32_t*)((uint32_t*)((_cse39 + 0xc)))) = _cse40;
                  (*(uint32_t*)((uint32_t*)((_cse39 + 0x10)))) = _cse40;
                  // b79 @0x100004e0
                  _cse42 = (t74 + ((-(t74)) & 0x3));
                  _cse44 = (t76 & 0xff) * 0x1010101;
                  _cse43 = (uint32_t)(_cse44);
                  (*(uint32_t*)((uint32_t*)((_cse42 + 0x14)))) = _cse43;
                  (*(uint32_t*)((uint32_t*)((_cse42 + 0x18)))) = _cse43;
                  // b80 @0x100004f0
                  _cse46 = ((-(t74)) & 0x3);
                  _cse45 = ((t74 + _cse46) + ((t73 - _cse46) & 0xfffffffffffffffc));
                  _cse48 = (t76 & 0xff) * 0x1010101;
                  _cse47 = (uint32_t)(_cse48);
                  (*(uint32_t*)((uint32_t*)((_cse45 - 0x1c)))) = _cse47;
                  (*(uint32_t*)((uint32_t*)((_cse45 - 0x18)))) = _cse47;
                  // b81 @0x10000500
                  _cse49 = ((-(t74)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t74 + _cse49) + ((t73 - _cse49) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t76 & 0xff) * 0x1010101));
                  // b82 @0x10000510
                  // b83 @0x10000520
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t74 + (-t74 & 0x3)) & 0x4) | 0x18;
                  // b84 @0x10000530
                  _cse50 = -t74 & 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t73 - _cse50) & 0xfffffffffffffffc) - (((t74 + _cse50) & 0x4) | 0x18);
                  // b85 @0x10000540
                  _cse51 = ((-(t74)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t74 + _cse51) + ((t73 - _cse51) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t76 & 0xff) * 0x1010101));
                  // b86 @0x10000550
                  _cse52 = -t74 & 0x3;
                  if (0x20 <= (((t73 - _cse52) & 0xfffffffffffffffc) - (((t74 + _cse52) & 0x4) | 0x18))) {
                    // b87 @0x10000560
                    // b89 @0x10000580
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t76 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                    // b90 @0x10000590
                    _cse53 = (uint64_t)((uint32_t)(((t76 & 0xff) * 0x1010101))) & 0xffffffff;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse53 << 0x20) | _cse53;
                    // b91 @0x100005a0
                    _cse54 = t74 + (-t74 & 0x3);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse54 + ((_cse54 & 0x4) | 0x18);
                    goto L_0x100005b0;
                  }
                  // b88 @0x10000570
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                  t5 = 0x17c8e0;
                  _cse55 = -t74 & 0x3;
                  t6 = ((t73 - _cse55) & 0xfffffffffffffffc) - (((t74 + _cse55) & 0x4) | 0x18);
                  t7 = 0x20;
                  t8 = 0x1b;
                  t9 = 0xfffffffffffffff0;
                  t10 = 0x17c008;
                  t11 = 0x187594;
                  goto L_0x100002a0;
                }
                // b77 @0x100004c0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                t5 = 0x1c;
                _cse57 = -t74 & 0x3;
                _cse56 = (t73 - _cse57) & 0xfffffffffffffffc;
                t6 = _cse56;
                t7 = 0x19;
                t8 = 0xfffffffffffffff4;
                _cse59 = t74 + _cse57;
                _cse58 = _cse59 + _cse56;
                t9 = _cse58;
                t10 = _cse58;
                t11 = 0x187594;
                goto L_0x100002a0;
              }
              // b72 @0x10000470
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
              t5 = 0x17c8e0;
              _cse61 = -t74;
              _cse60 = _cse61 & 0x3;
              t6 = (t73 - _cse60) & 0xfffffffffffffffc;
              t7 = 0x9;
              t8 = 0x1010101;
              t9 = 0xfffffffffffffffc;
              t10 = _cse60;
              t11 = 0x187594;
              goto L_0x100002a0;
            }
            // b57 @0x10000380
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
            t5 = 0x18;
            t6 = t73;
            t7 = 0x9;
            t8 = 0x19;
            t9 = t76;
            t10 = 0x1b;
            t11 = 0x187594;
            goto L_0x100002a0;
          }
          // b53 @0x10000340
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
          t5 = 0x186208;
          t6 = t73;
          t7 = 0x7;
          t8 = t76;
          t9 = t76;
          t10 = 0x1b;
          t11 = 0x187594;
          goto L_0x100002a0;
        }
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
        t5 = 0x0; /* t5: never set up on this edge */
        t6 = t73;
        t7 = 0x3;
        t8 = 0x19;
        t9 = 0x1a;
        t10 = 0x1b;
        t11 = 0x187594;
        goto L_0x100002a0;
      }
      goto L_0x10000280;
    }
    // b22 @0x10000150
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x75;
    t2 = 0x0;
    t3 = 0x1a;
    t4 = 0x173;
    goto L_0x100000c0;
  }
  // b19 @0x10000120
  t0 = 0x221;
  t1 = 0x77;
  t2 = 0x0;
  t3 = 0x179d00;
  t4 = 0x173;
  goto L_0x100000c0;
L_0x100000a0:
  // b11 @0x100000a0
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x1b;
  t2 = t42;
  t3 = 0x14;
  t4 = 0x179b24;
L_0x100000c0:
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054a80;
  // b16 @0x100000f0
  _cse62 = __entry_x25 + 0xf0;
  t44 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t45;
  _cse64 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t43;
  _cse65 = __entry_x25 + 0xe8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t46;
  _cse66 = __entry_x25 + 0xf8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t44 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t44 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t44 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t44 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t44 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t44 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t44 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t44 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t44 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t44 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t44;
  t56 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t42, t4);
  _cse67 = t47 + 0x10;
  t57 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse67)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse67;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %330 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%328)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000280:
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x0;
  t7 = 0x3f;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x100002a0:
  // b43 @0x100002a0
  _cse68 = __entry_x25 + 0xf0;
  t77 = (*(uint64_t*)((uint64_t*)(_cse68)));
  _cse69 = __entry_x25 + 0xc8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t78;
  _cse71 = __entry_x25 + 0xd8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t79;
  _cse73 = __entry_x25 + 0xe8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse73)));
  _cse74 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse74)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t80;
  _cse75 = __entry_x25 + 0xf8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t77 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t77 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t77 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t77 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t77 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t77 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t77 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t77 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t77 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = (*(uint64_t*)((uint64_t*)((t77 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t77 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((t77 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = t89;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t77;
  t90 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse76 = t81 + 0x10;
  t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse76)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse76;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %648 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%646)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005b0:
    // b92 @0x100005b0
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse77 = (uint64_t)((uint32_t)(((t76 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t92 + t75)))) = (_cse77 << 0x20) | _cse77;
    // b93 @0x100005c0
    _cse80 = (uint64_t)((uint32_t)(((t76 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse79 = _cse80 << 0x20;
    _cse78 = _cse79 | _cse80;
    (*(uint64_t*)((uint64_t*)((t92 + 0x8)))) = _cse78;
    (*(uint64_t*)((uint64_t*)((t92 + 0x10)))) = _cse78;
    (*(uint64_t*)((uint64_t*)((t92 + 0x18)))) = _cse78;
    // b94 @0x100005d0
    _cse81 = __entry_x25 + 0xd0;
    t93 = (*(uint64_t*)((uint64_t*)(_cse81)));
    (*(uint64_t*)((uint64_t*)(_cse81))) = t93 - 0x20;
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t92 + 0x20;
    // b96 @0x100005f0
    if ((t93 - 0x20) <= 0x1f) {
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t5 = 0x18;
      t6 = 0x1b;
      t7 = t92;
      t8 = 0x20;
      t9 = 0x1f;
      t10 = 0x1b;
      t11 = 0x296;
      goto L_0x100002a0;
    } else {
      // b98 @0x10000610
      continue;
    }
  }
}
