#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse38, _cse37, _cse36;
  uint64_t _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse49, _cse48, _cse50;
  uint64_t _cse51, _cse52, _cse53, _cse54, _cse55, _cse57, _cse56, _cse58, _cse59, _cse60, _cse61;
  uint8_t t57;
  uint16_t t58;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xb0;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x8)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x18)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x28)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x38)))) = t15;
  _cse1 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x48)))) = t16;
  _cse3 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x58)))) = t17;
  _cse5 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x68)))) = t18;
  _cse7 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t25 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t24))));
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t24 | 0x1;
  // b3 @0x10000020
  if (t25 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t26 = (*(uint64_t*)((uint64_t*)((t25 + t24))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t26;
  // b8 @0x10000070
  if (t26 == 0x0) {
    // b11 @0x100000a0
    t0 = 0x1a;
    t1 = 0x0;
    goto L_0x10000060;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t25 + 0x8;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t24;
  // b14 @0x100000d0
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 | t40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015390;
  // b15 @0x100000e0
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse9 = t24 | t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
  t42 = sub_16e220(__entry_x27, 0x0, _cse9, t24, _cse9, 0x221, t40, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015390;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fe40;
  // b16 @0x100000f0
  _cse10 = __entry_x25 + 0x70;
  t43 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t43 - 0xb0;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x18)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x28)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t43 + 0x38)))) = t47;
  _cse11 = __entry_x25 + 0xc8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x48)))) = t48;
  _cse13 = __entry_x25 + 0xd8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x58)))) = t49;
  _cse15 = __entry_x25 + 0xe8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x68)))) = t50;
  _cse17 = __entry_x25 + 0xf8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x78)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t54;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t43;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62015390;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b17 @0x10000100
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t57 = (*(uint8_t*)((uint8_t*)((t56 + 0x1e))));
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t57) & 0xf;
  // b19 @0x10000120
  if ((int32_t)((uint32_t)(((uint64_t)(t57) & 0xf))) > 0x4) {
    // b21 @0x10000140
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(t57) & 0xf) - 0x6;
    // b25 @0x10000180
    if (0x4 <= (uint32_t)((((uint64_t)(t57) & 0xf) - 0x6))) {
      // b28 @0x100001b0
      // b32 @0x100001f0
      if ((uint32_t)(((uint64_t)(t57) & 0xf)) != 0x5) {
        // b37 @0x10000240
        // b42 @0x10000290
        if ((uint32_t)(((uint64_t)(t57) & 0xf)) != 0xb) {
          // b46 @0x100002d0
          // b50 @0x10000310
          t2 = 0xb;
          t3 = 0xb;
L_0x100002b0:
          // b44 @0x100002b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020040;
          // b48 @0x100002f0
          t76 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3a0, 0x18, t2, 0x20, t3, 0x17e224);
          // b51 @0x10000320
          goto L_0x10000350;
        }
        // b47 @0x100002e0
        goto L_0x10000200;
      }
      // b38 @0x10000250
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
      goto L_0x100001e0;
    }
    // b29 @0x100001c0
L_0x10000200:
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x2;
    goto L_0x100001e0;
  }
  // b20 @0x10000130
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b24 @0x10000170
  if (0x4 > (uint32_t)(((uint64_t)(t57) & 0xf))) {
    // b27 @0x100001a0
L_0x100001e0:
    // b31 @0x100001e0
    t58 = (*(uint16_t*)((uint16_t*)((t56 + 0x18))));
    // b36 @0x10000230
    _cse19 = (uint64_t)(t58) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse19;
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse19 | t59;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ffd0;
    // b41 @0x10000280
    t60 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    _cse20 = t60 | t61;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
    t62 = sub_16e220(__entry_x27, 0x0, _cse20, t60, _cse20, t59, 0x19, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ffd0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f650;
    // b45 @0x100002c0
    _cse21 = __entry_x25 + 0x70;
    t63 = (*(uint64_t*)((uint64_t*)(_cse21)));
    (*(uint64_t*)((uint64_t*)(_cse21))) = t63 - 0xc0;
    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t63))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x8)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x18)))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x28)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t63 + 0x38)))) = t67;
    _cse22 = __entry_x25 + 0xc8;
    t68 = (*(uint64_t*)((uint64_t*)(_cse22)));
    _cse23 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t63 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
    (*(uint64_t*)((uint64_t*)((t63 + 0x48)))) = t68;
    _cse24 = __entry_x25 + 0xd8;
    t69 = (*(uint64_t*)((uint64_t*)(_cse24)));
    _cse25 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t63 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((t63 + 0x58)))) = t69;
    _cse26 = __entry_x25 + 0xe8;
    t70 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t63 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((t63 + 0x68)))) = t70;
    _cse28 = __entry_x25 + 0xf8;
    t71 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t63 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((t63 + 0x78)))) = t71;
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t72;
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t73;
    t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t74;
    (*(uint64_t*)((uint64_t*)(_cse29))) = t63;
    (*(uint64_t*)((uint64_t*)(_cse28))) = 0x6201ffd0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t75 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b49 @0x10000300
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t77 > 0x7f) {
      // b53 @0x10000340
      // b56 @0x10000370
      // b60 @0x100003b0
      t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t80 | t77;
      // b63 @0x100003e0
      _cse30 = (uint64_t)(((uint32_t)(t77) >> 0x7)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse30;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse30 | (t77 >> 0x20);
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
      // b71 @0x10000460
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      // b76 @0x100004b0
      if ((uint32_t)((((uint64_t)(((uint32_t)(t77) >> 0x7)) & 0xffffffff) | (t77 >> 0x20))) != 0x0) {
        // b80 @0x100004f0
        // b86 @0x10000550
        goto L_0x100005a0;
      }
      // b81 @0x10000500
L_0x10000560:
      // b87 @0x10000560
      _cse31 = __entry_x25 + 0xe8;
      t101 = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t101 & 0x7f;
      // b92 @0x100005b0
      if ((uint32_t)((t77 >> 0x20)) != 0x0) {
        // b97 @0x10000600
        // b103 @0x10000660
        // b108 @0x100006b0
        // b114 @0x10000710
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t77 >> 0x23;
        // b117 @0x10000740
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t101 & 0x7f) | ((uint64_t)(((uint32_t)((t77 >> 0x20)) << 0x4)) & 0x70);
        // b121 @0x10000780
        if ((uint32_t)((t77 >> 0x23)) != 0x0) {
          // b125 @0x100007c0
          // b129 @0x10000800
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
          goto L_0x10000840;
        }
        // b126 @0x100007d0
        goto L_0x10000670;
      }
      // b98 @0x10000610
L_0x10000670:
      // b104 @0x10000670
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80;
      // b109 @0x100006c0
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t123 + 0x1;
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t80;
      goto L_0x10000750;
    }
    // b52 @0x10000330
    // b55 @0x10000360
    (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xb)))) = (uint8_t)(t77);
    // b59 @0x100003a0
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t79 = (*(uint64_t*)((uint64_t*)((t78 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t79;
    // b62 @0x100003d0
    if (t79 != 0x0) {
      // b65 @0x10000400
      // b69 @0x10000440
      t83 = (*(uint64_t*)((uint64_t*)((t78 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83;
      if (t83 == 0xffffffffffffffff) {
        // b74 @0x10000490
        t4 = t78;
        t5 = 0x1f1;
L_0x100004d0:
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f730;
        // b84 @0x10000530
        t100 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3b3, 0x18, t4, 0x20, 0x18, t5);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t100;
        // b89 @0x10000580
        goto L_0x100005d0;
      }
      // b73 @0x10000480
      // b77 @0x100004c0
      t99 = (*(uint64_t*)((uint64_t*)((t78 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t99;
      if (t99 > t83) {
        // b83 @0x10000520
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fbe0;
        // b88 @0x10000570
        t102 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, t78 | 0x10, 0x18, 0x19, 0x18, 0x1f1);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t102;
        // b93 @0x100005c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xb;
        // b99 @0x10000620
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
        t120 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t120 | t121;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t120 | 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fc40;
        // b105 @0x10000680
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fc40;
        _cse32 = __entry_x25 + 0xd0;
        t122 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse32))) + t120, (*(uint64_t*)((uint64_t*)(_cse32))), 0x0, t120, t120, t121);
        if (t122 == 0x0) {
          // b110 @0x100006d0
          _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t124 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
          __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1107 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1105)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b111 @0x100006e0
        t125 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t122)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t122;
        __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1115 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1113)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000510:
        // b82 @0x10000510
        t4 = 0x18;
        t5 = 0x1ea;
        goto L_0x100004d0;
      }
      goto L_0x10000510;
    }
    // b66 @0x10000410
    // b70 @0x10000450
    t84 = (*(uint64_t*)((uint64_t*)((t78 + 0x18))));
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t84 + 0x1;
    // b79 @0x100004e0
L_0x10000540:
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
    t6 = 0x1;
    t7 = 0x18eaa8;
    goto L_0x10000590;
  }
  // b26 @0x10000190
  // b30 @0x100001d0
  if ((uint32_t)(((uint64_t)(t57) & 0xf)) == 0x4) {
    // b35 @0x10000220
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x5;
    goto L_0x100001e0;
  }
  // b34 @0x10000210
  // b39 @0x10000260
  t2 = 0x4;
  t3 = 0x15;
  goto L_0x100002b0;
L_0x10000040:
  // b5 @0x10000040
  t0 = 0x1b;
  t1 = 0x1;
L_0x10000060:
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015470;
  // b9 @0x10000080
  _cse34 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse38 = t24 | 0x1;
  _cse37 = (uint32_t)(_cse38);
  _cse36 = _cse37 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse39 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse38;
  _cse40 = __entry_x25 + 0xf8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  t38 = sub_16e25c(__entry_x27, _cse36, 0x249, 0x1d, 0x0, t0, 0x187594, t1);
  _cse41 = t29 + 0x10;
  t39 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %228 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%226)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005a0:
    // b91 @0x100005a0
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t80 | t104;
    // b96 @0x100005f0
    t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t104 + 0x1;
    // b107 @0x100006a0
    (*(uint8_t*)((uint8_t*)(((t85 - 0xa) + (t80 | t104))))) = (uint8_t)((t119 | 0x80));
    // b113 @0x10000700
    t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t80 | t126;
    // b116 @0x10000730
    if ((t80 | t104) <= 0x2) {
      // b119 @0x10000760
      // b124 @0x100007b0
      _cse42 = (uint64_t)(((uint32_t)(t126) >> 0x7)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse42;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse42 | (t77 >> 0x20);
      // b128 @0x100007f0
      if ((uint32_t)((((uint64_t)(((uint32_t)(t126) >> 0x7)) & 0xffffffff) | (t77 >> 0x20))) == 0x0) {
        // b131 @0x10000820
        goto L_0x10000560;
      } else {
        // b132 @0x10000830
        continue;
      }
    } else {
      // b120 @0x10000770
      goto L_0x10000560;
    }
  }
  while (true) {
L_0x10000840:
    // b133 @0x10000840
    t127 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b136 @0x10000870
    t128 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t128 + 0x1;
    // b139 @0x100008a0
    _cse43 = __entry_x25 + 0xc8;
    t132 = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t132 & 0x7f;
    (*(uint64_t*)((uint64_t*)(_cse43))) = (uint64_t)(((uint32_t)(t132) >> 0x7)) & 0xffffffff;
    // b142 @0x100008d0
    (*(uint8_t*)((uint8_t*)(((t85 - 0xa) + t128)))) = (uint8_t)((t127 | 0x80));
    // b145 @0x10000900
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80 | (t128 + 0x1);
    if ((uint32_t)(((uint64_t)(((uint32_t)(t132) >> 0x7)) & 0xffffffff)) == 0x0) {
      // b147 @0x10000920
      goto L_0x10000670;
    } else {
      // b148 @0x10000930
      continue;
    }
  }
L_0x10000750:
  // b118 @0x10000750
  if (t123 > (t123 + 0x1)) {
    // b123 @0x100007a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
  }
  // b122 @0x10000790
  // b127 @0x100007e0
  (*(uint8_t*)((uint8_t*)(((t85 - 0xa) + t123)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))));
  // b130 @0x10000810
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) != 0x0) {
    // b135 @0x10000860
L_0x10000890:
    // b138 @0x10000890
    t131 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t131;
    // b141 @0x100008c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131 + (t123 + 0x1);
    goto L_0x10000540;
  }
  // b134 @0x10000850
  // b137 @0x10000880
  t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t130 = (*(uint64_t*)((uint64_t*)((t129 + t80))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t130;
  // b140 @0x100008b0
  if (t130 == 0x0) {
    // b144 @0x100008f0
    goto L_0x10000890;
  }
  // b143 @0x100008e0
  // b146 @0x10000910
  t133 = (*(uint64_t*)((uint64_t*)((t129 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t133;
  // b149 @0x10000940
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t133 + (t123 + 0x1);
  // b150 @0x10000950
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t80;
  // b151 @0x10000960
  if (t133 > (t133 + (t123 + 0x1))) {
    // b153 @0x10000980
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
  }
  // b152 @0x10000970
  // b154 @0x10000990
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) != 0x0) {
    // b156 @0x100009b0
    t8 = 0x2;
    t9 = t80;
    t10 = 0x187;
L_0x100009d0:
    // b158 @0x100009d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t129 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fb70;
    // b161 @0x10000a00
    t135 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3b3, 0x18, t8, 0x20, t9, t10);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t135;
    // b163 @0x10000a20
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
    goto L_0x10000a40;
  }
  // b155 @0x100009a0
  // b157 @0x100009c0
  t134 = (*(uint64_t*)((uint64_t*)((t129 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t134;
  if (t134 < (t133 + (t123 + 0x1))) {
    goto L_0x100009e0;
  }
  // b160 @0x100009f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd20;
  // b162 @0x10000a10
  t136 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, 0x1c, 0x1d, 0x17a1f4, t134, t129);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t136;
  // b164 @0x10000a30
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xa;
  // b166 @0x10000a50
  t138 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t138 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b169 @0x10000a80
  t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t138 | t139;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd70;
  // b171 @0x10000aa0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fd70;
  _cse44 = __entry_x25 + 0xd0;
  t140 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse44))) + t138, (*(uint64_t*)((uint64_t*)(_cse44))), 0x0, t138, t139);
  if (t140 == 0x0) {
    // b173 @0x10000ac0
    _cse45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t141 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1471 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1469)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b174 @0x10000ad0
  t142 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t140)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t140;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1479 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1477)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100009e0:
  // b159 @0x100009e0
  t8 = 0x1d;
  t9 = t134;
  t10 = t129;
  goto L_0x100009d0;
L_0x10000a40:
  // b165 @0x10000a40
  t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t137 == 0x0) {
    // b168 @0x10000a70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t135;
  }
  // b167 @0x10000a60
  // b170 @0x10000a90
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b172 @0x10000ab0
  t6 = t137;
  t7 = 0x18;
L_0x10000590:
  // b90 @0x10000590
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fe30;
  // b95 @0x100005e0
  _cse46 = __entry_x25 + 0xf0;
  t105 = (*(uint64_t*)((uint64_t*)(_cse46)));
  _cse47 = __entry_x25 + 0xc8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse47)));
  _cse49 = (uint32_t)(t103);
  _cse48 = _cse49 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t106;
  _cse50 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t103;
  _cse51 = __entry_x25 + 0xe8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t107;
  _cse53 = __entry_x25 + 0xf8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t105 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t105)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t105 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t105 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t105 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t105 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t105 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t105 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t105 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t105 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t105 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t105 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t105 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t105 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t105 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((t105 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t116;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t105;
  t117 = sub_16e25c(__entry_x27, _cse48, 0x249, 0x1b, 0x0, t6, 0x187594, t7);
  _cse54 = t108 + 0x10;
  t118 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse54)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse54;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %990 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%988)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100005d0:
  // b94 @0x100005d0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t100;
  }
  // b100 @0x10000630
  // b106 @0x10000690
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b112 @0x100006f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t6 = 0x264;
  t7 = 0x69;
  goto L_0x10000590;
L_0x10000350:
  // b54 @0x10000350
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76;
  }
  // b57 @0x10000380
  // b61 @0x100003c0
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = t81;
  // b64 @0x100003f0
  t82 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b68 @0x10000430
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020000;
  // b72 @0x10000470
  _cse55 = __entry_x25 + 0xf0;
  t86 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse57 = (uint32_t)(t82);
  _cse56 = _cse57 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  _cse58 = __entry_x25 + 0xe8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t87;
  _cse60 = __entry_x25 + 0xf8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t86 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t86 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t86 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t86 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t86 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t86 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t86 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t86 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t86 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t86 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t96;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t86;
  t97 = sub_16e25c(__entry_x27, _cse56, 0x249, 0x8, 0x0, 0x264, 0x187594, 0xfffffffffffffff5);
  _cse61 = t88 + 0x10;
  t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse61;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %797 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%795)), const:i64(0x3)), const:i64(0x63000000))");
}
