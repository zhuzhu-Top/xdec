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
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse30;
  uint64_t _cse31, _cse32, _cse34, _cse36, _cse35, _cse38, _cse39, _cse41, _cse42, _cse44, _cse46, _cse45;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse57, _cse56, _cse59, _cse58;
  uint64_t _cse61, _cse60, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse71;
  uint64_t _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83;
  uint64_t _cse84, _cse87, _cse86, _cse85, _cse88;
  uint32_t t48, _cse33, _cse37, _cse40, _cse43, _cse47;
  uint8_t _cse28, _cse29;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t18 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t18 - 0xd0;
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
  _cse1 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x48)))) = t23;
  _cse3 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x58)))) = t24;
  _cse5 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x68)))) = t25;
  _cse7 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t31 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t32 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t31 | t32;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((t31 | t32) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t33 = (*(uint64_t*)((uint64_t*)(((t31 | t32) + t31))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t33;
  // b7 @0x10000060
  if (t33 == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620609b0;
    t0 = t31;
    t1 = 0x13;
    t2 = 0x292;
    t3 = 0x8;
    t4 = t31 | t32;
    t5 = 0x1f9;
    goto L_0x10000050;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t48 = (*(uint32_t*)((uint32_t*)(((t31 | t32) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t48;
  // b11 @0x100000a0
  if (t48 != 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t49 - 0x8)))) = t31;
    (*(uint64_t*)((uint64_t*)((t49 - 0x10)))) = t31;
    (*(uint64_t*)((uint64_t*)((t49 - 0x18)))) = t31;
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((t49 - 0x20)))) = t31;
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t49 - 0x20;
    // b17 @0x10000100
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x20;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060930;
    // b18 @0x10000110
    t50 = sub_16e220(__entry_x27, 0xb, 0x12, 0xa, 0x206, 0x20, t49, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62060930;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206f6f0;
    // b19 @0x10000120
    _cse10 = __entry_x25 + 0x70;
    t51 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t51 - 0x120;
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
    _cse11 = __entry_x25 + 0xc8;
    t56 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x48)))) = t56;
    _cse13 = __entry_x25 + 0xd8;
    t57 = (*(uint64_t*)((uint64_t*)(_cse13)));
    _cse14 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x58)))) = t57;
    _cse15 = __entry_x25 + 0xe8;
    t58 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x68)))) = t58;
    _cse17 = __entry_x25 + 0xf8;
    t59 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t51 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t51 + 0x78)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t62;
    (*(uint64_t*)((uint64_t*)(_cse18))) = t51;
    (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62060930;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffee0);
    // b20 @0x10000130
    t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t64;
    // b21 @0x10000140
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    if (0x20 <= (uint32_t)(t65)) {
      // b22 @0x10000150
      // b24 @0x10000170
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
        // b26 @0x10000190
        // b29 @0x100001c0
        if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) != 0x0) {
          // b30 @0x100001d0
          // b32 @0x100001f0
          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
            // b33 @0x10000200
            // b35 @0x10000220
            t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80 - 0x70;
            // b36 @0x10000230
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80 - 0x50;
            // b37 @0x10000240
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
            // b38 @0x10000250
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x48;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206f7d0;
            // b39 @0x10000260
            t81 = sub_16e220(__entry_x27, 0xa, 0x12, t80 - 0x70, 0x20, 0x48, 0x8, 0x206);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206f7d0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab70;
            // b40 @0x10000270
            _cse19 = __entry_x25 + 0x70;
            t82 = (*(uint64_t*)((uint64_t*)(_cse19)));
            (*(uint64_t*)((uint64_t*)(_cse19))) = t82 - 0x80;
            t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t82 + 0x8)))) = t83;
            t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t82 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t82 + 0x18)))) = t84;
            t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t82 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t82 + 0x28)))) = t85;
            t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t82 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t82 + 0x38)))) = t86;
            _cse20 = __entry_x25 + 0xc8;
            t87 = (*(uint64_t*)((uint64_t*)(_cse20)));
            _cse21 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t82 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
            (*(uint64_t*)((uint64_t*)((t82 + 0x48)))) = t87;
            _cse22 = __entry_x25 + 0xd8;
            t88 = (*(uint64_t*)((uint64_t*)(_cse22)));
            _cse23 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t82 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
            (*(uint64_t*)((uint64_t*)((t82 + 0x58)))) = t88;
            _cse24 = __entry_x25 + 0xe8;
            t89 = (*(uint64_t*)((uint64_t*)(_cse24)));
            _cse25 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t82 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
            (*(uint64_t*)((uint64_t*)((t82 + 0x68)))) = t89;
            _cse26 = __entry_x25 + 0xf8;
            t90 = (*(uint64_t*)((uint64_t*)(_cse26)));
            _cse27 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t82 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
            (*(uint64_t*)((uint64_t*)((t82 + 0x78)))) = t90;
            t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse20))) = t91;
            t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse22))) = t92;
            t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse24))) = t93;
            (*(uint64_t*)((uint64_t*)(_cse27))) = t82;
            (*(uint64_t*)((uint64_t*)(_cse26))) = 0x6206f7d0;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t94 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
            // b41 @0x10000280
            t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            if (t95 != 0x0) {
              // b42 @0x10000290
              // b44 @0x100002b0
              t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              t97 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              (*(uint8_t*)((uint8_t*)((t96 + t97)))) = (uint8_t)(t98);
              // b46 @0x100002d0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t95 + t96;
              // b47 @0x100002e0
              (*(uint8_t*)((uint8_t*)(((t95 + t96) - 0x1)))) = (uint8_t)(t98);
              // b48 @0x100002f0
              if (0x3 <= t95) {
                // b49 @0x10000300
                // b51 @0x10000320
                _cse28 = (uint8_t)(t98);
                (*(uint8_t*)((uint8_t*)((t96 + 0x1)))) = _cse28;
                (*(uint8_t*)((uint8_t*)((t96 + 0x2)))) = _cse28;
                (*(uint8_t*)((uint8_t*)(((t95 + t96) - 0x2)))) = _cse28;
                // b52 @0x10000330
                (*(uint8_t*)((uint8_t*)(((t95 + t96) - 0x3)))) = (uint8_t)(t98);
                // b53 @0x10000340
                if (0x7 <= t95) {
                  // b54 @0x10000350
                  // b56 @0x10000370
                  _cse29 = (uint8_t)(t98);
                  (*(uint8_t*)((uint8_t*)((t96 + 0x3)))) = _cse29;
                  (*(uint8_t*)((uint8_t*)(((t95 + t96) - 0x4)))) = _cse29;
                  // b57 @0x10000380
                  if (0x9 <= t95) {
                    // b58 @0x10000390
                    // b60 @0x100003b0
                    // b61 @0x100003c0
                    // b62 @0x100003d0
                    // b63 @0x100003e0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t96 + (-t96 & 0x3);
                    // b64 @0x100003f0
                    // b65 @0x10000400
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t95 - (-t96 & 0x3)) & 0xfffffffffffffffc;
                    // b66 @0x10000410
                    // b67 @0x10000420
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
                    // b68 @0x10000430
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t98 & 0xff) * 0x1010101;
                    // b69 @0x10000440
                    (*(uint32_t*)((uint32_t*)((t96 + (-t96 & 0x3))))) = (uint32_t)(((t98 & 0xff) * 0x1010101));
                    // b70 @0x10000450
                    _cse30 = -t96 & 0x3;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t96 + _cse30) + ((t95 - _cse30) & 0xfffffffffffffffc);
                    // b71 @0x10000460
                    _cse31 = ((-(t96)) & 0x3);
                    (*(uint32_t*)((uint32_t*)((((t96 + _cse31) + ((t95 - _cse31) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t98 & 0xff) * 0x1010101));
                    // b72 @0x10000470
                    if (0x9 <= ((t95 - (-t96 & 0x3)) & 0xfffffffffffffffc)) {
                      // b73 @0x10000480
                      // b75 @0x100004a0
                      _cse32 = (t96 + ((-(t96)) & 0x3));
                      _cse34 = (t98 & 0xff) * 0x1010101;
                      _cse33 = (uint32_t)(_cse34);
                      (*(uint32_t*)((uint32_t*)((_cse32 + 0x4)))) = _cse33;
                      (*(uint32_t*)((uint32_t*)((_cse32 + 0x8)))) = _cse33;
                      // b76 @0x100004b0
                      _cse36 = ((-(t96)) & 0x3);
                      _cse35 = ((t96 + _cse36) + ((t95 - _cse36) & 0xfffffffffffffffc));
                      _cse38 = (t98 & 0xff) * 0x1010101;
                      _cse37 = (uint32_t)(_cse38);
                      (*(uint32_t*)((uint32_t*)((_cse35 - 0xc)))) = _cse37;
                      (*(uint32_t*)((uint32_t*)((_cse35 - 0x8)))) = _cse37;
                      // b77 @0x100004c0
                      if (0x19 <= ((t95 - (-t96 & 0x3)) & 0xfffffffffffffffc)) {
                        // b78 @0x100004d0
                        // b80 @0x100004f0
                        _cse39 = (t96 + ((-(t96)) & 0x3));
                        _cse41 = (t98 & 0xff) * 0x1010101;
                        _cse40 = (uint32_t)(_cse41);
                        (*(uint32_t*)((uint32_t*)((_cse39 + 0xc)))) = _cse40;
                        (*(uint32_t*)((uint32_t*)((_cse39 + 0x10)))) = _cse40;
                        // b81 @0x10000500
                        _cse42 = (t96 + ((-(t96)) & 0x3));
                        _cse44 = (t98 & 0xff) * 0x1010101;
                        _cse43 = (uint32_t)(_cse44);
                        (*(uint32_t*)((uint32_t*)((_cse42 + 0x14)))) = _cse43;
                        (*(uint32_t*)((uint32_t*)((_cse42 + 0x18)))) = _cse43;
                        // b82 @0x10000510
                        _cse46 = ((-(t96)) & 0x3);
                        _cse45 = ((t96 + _cse46) + ((t95 - _cse46) & 0xfffffffffffffffc));
                        _cse48 = (t98 & 0xff) * 0x1010101;
                        _cse47 = (uint32_t)(_cse48);
                        (*(uint32_t*)((uint32_t*)((_cse45 - 0x1c)))) = _cse47;
                        (*(uint32_t*)((uint32_t*)((_cse45 - 0x18)))) = _cse47;
                        // b83 @0x10000520
                        _cse49 = ((-(t96)) & 0x3);
                        (*(uint32_t*)((uint32_t*)((((t96 + _cse49) + ((t95 - _cse49) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t98 & 0xff) * 0x1010101));
                        // b84 @0x10000530
                        // b85 @0x10000540
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t96 + (-t96 & 0x3)) & 0x4) | 0x18;
                        // b86 @0x10000550
                        _cse50 = -t96 & 0x3;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t95 - _cse50) & 0xfffffffffffffffc) - (((t96 + _cse50) & 0x4) | 0x18);
                        // b87 @0x10000560
                        _cse51 = ((-(t96)) & 0x3);
                        (*(uint32_t*)((uint32_t*)((((t96 + _cse51) + ((t95 - _cse51) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t98 & 0xff) * 0x1010101));
                        // b88 @0x10000570
                        _cse52 = -t96 & 0x3;
                        if (0x20 <= (((t95 - _cse52) & 0xfffffffffffffffc) - (((t96 + _cse52) & 0x4) | 0x18))) {
                          // b89 @0x10000580
                          // b91 @0x100005a0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t98 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                          // b92 @0x100005b0
                          _cse53 = (uint64_t)((uint32_t)(((t98 & 0xff) * 0x1010101))) & 0xffffffff;
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse53 << 0x20) | _cse53;
                          // b93 @0x100005c0
                          _cse54 = t96 + (-t96 & 0x3);
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse54 + ((_cse54 & 0x4) | 0x18);
                          goto L_0x100005d0;
                        }
                        // b90 @0x10000590
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                        t11 = 0x17c8e0;
                        _cse55 = -t96 & 0x3;
                        t12 = ((t95 - _cse55) & 0xfffffffffffffffc) - (((t96 + _cse55) & 0x4) | 0x18);
                        t13 = 0x20;
                        t14 = 0x1b;
                        t15 = 0xfffffffffffffff0;
                        t16 = 0x17c008;
                        t17 = 0x187594;
                        goto L_0x100002c0;
                      }
                      // b79 @0x100004e0
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                      t11 = 0x1c;
                      _cse57 = -t96 & 0x3;
                      _cse56 = (t95 - _cse57) & 0xfffffffffffffffc;
                      t12 = _cse56;
                      t13 = 0x19;
                      t14 = 0xfffffffffffffff4;
                      _cse59 = t96 + _cse57;
                      _cse58 = _cse59 + _cse56;
                      t15 = _cse58;
                      t16 = _cse58;
                      t17 = 0x187594;
                      goto L_0x100002c0;
                    }
                    // b74 @0x10000490
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                    t11 = 0x17c8e0;
                    _cse61 = -t96;
                    _cse60 = _cse61 & 0x3;
                    t12 = (t95 - _cse60) & 0xfffffffffffffffc;
                    t13 = 0x9;
                    t14 = 0x1010101;
                    t15 = 0xfffffffffffffffc;
                    t16 = _cse60;
                    t17 = 0x187594;
                    goto L_0x100002c0;
                  }
                  // b59 @0x100003a0
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                  t11 = 0x18;
                  t12 = t95;
                  t13 = 0x9;
                  t14 = 0x19;
                  t15 = t98;
                  t16 = 0x1b;
                  t17 = 0x187594;
                  goto L_0x100002c0;
                }
                // b55 @0x10000360
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
                t11 = 0x186208;
                t12 = t95;
                t13 = 0x7;
                t14 = t98;
                t15 = t98;
                t16 = 0x1b;
                t17 = 0x187594;
                goto L_0x100002c0;
              }
              // b50 @0x10000310
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
              t11 = 0x0; /* t11: never set up on this edge */
              t12 = t95;
              t13 = 0x3;
              t14 = 0x19;
              t15 = 0x1a;
              t16 = 0x1b;
              t17 = 0x187594;
              goto L_0x100002c0;
            }
            goto L_0x100002a0;
          }
          // b34 @0x10000210
          t6 = 0x0; /* t6: never set up on this edge */
          t7 = 0x85;
          t8 = 0x0;
          t9 = 0x1a;
          t10 = 0x173;
          goto L_0x10000180;
        }
        // b31 @0x100001e0
        t6 = 0x221;
        t7 = 0x87;
        t8 = 0x0;
        t9 = 0x179d00;
        t10 = 0x173;
        goto L_0x10000180;
      }
      // b27 @0x100001a0
      t6 = 0x0; /* t6: never set up on this edge */
      t7 = 0x89;
      t8 = t64;
      t9 = 0x18;
      t10 = 0x181aa8;
      goto L_0x10000180;
    }
    goto L_0x10000160;
  }
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620609b0;
  t0 = 0x249;
  t1 = 0x10;
  t2 = 0x0;
  t3 = 0x187594;
  t4 = 0x48;
  t5 = 0x9;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620609b0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x16;
  t2 = 0x292;
  t3 = 0x19;
  t4 = t31 | t32;
  t5 = t32;
L_0x10000050:
  // b6 @0x10000050
  _cse62 = __entry_x25 + 0xf0;
  t34 = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31 | t32;
  _cse63 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t35;
  _cse65 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t36;
  _cse67 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t34 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t34 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t34 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t34 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t34 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t34 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t34 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t34 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t34 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t34 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t34 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t34 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t34;
  t46 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t4, t5);
  _cse68 = t37 + 0x10;
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %193 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%191)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000160:
  // b23 @0x10000160
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0x1b;
  t8 = t64;
  t9 = 0x20;
  t10 = 0x179b24;
L_0x10000180:
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206ffd0;
  // b28 @0x100001b0
  _cse69 = __entry_x25 + 0xf0;
  t66 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xc8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
  _cse71 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t65;
  _cse72 = __entry_x25 + 0xe8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t68;
  _cse73 = __entry_x25 + 0xf8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t66 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t66 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t66 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t66 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t66 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t66 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t66 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t66 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t66 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = (*(uint64_t*)((uint64_t*)((t66 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t77;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t66;
  t78 = sub_16e25c(__entry_x27, t6, 0x0, t7, t8, t9, t64, t10);
  _cse74 = t69 + 0x10;
  t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %456 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%454)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002a0:
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
  t11 = 0x0; /* t11: never set up on this edge */
  t12 = 0x0;
  t13 = 0x3f;
  t14 = 0x0; /* t14: never set up on this edge */
  t15 = 0x1a;
  t16 = 0x0; /* t16: never set up on this edge */
  t17 = 0x181aa8;
L_0x100002c0:
  // b45 @0x100002c0
  _cse75 = __entry_x25 + 0xf0;
  t99 = (*(uint64_t*)((uint64_t*)(_cse75)));
  _cse76 = __entry_x25 + 0xc8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse76)));
  _cse77 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t100;
  _cse78 = __entry_x25 + 0xd8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t101;
  _cse80 = __entry_x25 + 0xe8;
  t102 = (*(uint64_t*)((uint64_t*)(_cse80)));
  _cse81 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse81)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t102;
  _cse82 = __entry_x25 + 0xf8;
  t103 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t99 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t99 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t99 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t99 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t99 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t99 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t99 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t99 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t99 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t99 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t99 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t99 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t99 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t111;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t99;
  t112 = sub_16e25c(__entry_x27, t11, t12, t13, t14, t15, t16, t17);
  _cse83 = t103 + 0x10;
  t113 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse83)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse83;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %670 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%668)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005d0:
    // b94 @0x100005d0
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse84 = (uint64_t)((uint32_t)(((t98 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t114 + t97)))) = (_cse84 << 0x20) | _cse84;
    // b95 @0x100005e0
    _cse87 = (uint64_t)((uint32_t)(((t98 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse86 = _cse87 << 0x20;
    _cse85 = _cse86 | _cse87;
    (*(uint64_t*)((uint64_t*)((t114 + 0x8)))) = _cse85;
    (*(uint64_t*)((uint64_t*)((t114 + 0x10)))) = _cse85;
    (*(uint64_t*)((uint64_t*)((t114 + 0x18)))) = _cse85;
    // b96 @0x100005f0
    _cse88 = __entry_x25 + 0xd0;
    t115 = (*(uint64_t*)((uint64_t*)(_cse88)));
    (*(uint64_t*)((uint64_t*)(_cse88))) = t115 - 0x20;
    // b97 @0x10000600
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t114 + 0x20;
    // b98 @0x10000610
    if ((t115 - 0x20) <= 0x1f) {
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t11 = 0x18;
      t12 = 0x1b;
      t13 = t114;
      t14 = 0x20;
      t15 = 0x1f;
      t16 = 0x1b;
      t17 = 0x296;
      goto L_0x100002c0;
    } else {
      // b100 @0x10000630
      continue;
    }
  }
}
