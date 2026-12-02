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
  uint64_t t36, t37, t38, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145, t146;
  uint64_t t147, t148, t149, t150, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse49, _cse48, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint64_t _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74;
  uint32_t t39;
  uint8_t t108, t131, t151;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0x120;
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
  t18 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffee0);
  // b1 @0x10000000
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t19 - 0x8)))) = t20;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t22 = (*(uint64_t*)((uint64_t*)((t21 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t22;
  if (t22 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t23 = (*(uint64_t*)((uint64_t*)((t22 + t20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t23;
  // b7 @0x10000060
  if (t23 == 0x0) {
    // b10 @0x10000090
    t0 = t21;
    t1 = 0x18;
    t2 = 0x1e;
    goto L_0x10000050;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  t39 = (*(uint32_t*)((uint32_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39;
  // b12 @0x100000b0
  if (t39 != 0x0) {
    // b13 @0x100000c0
    // b15 @0x100000e0
    t40 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t40;
    // b16 @0x100000f0
    if (t40 != 0x0) {
      // b18 @0x10000110
      // b20 @0x10000130
      t41 = (*(uint64_t*)((uint64_t*)((t21 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41;
      // b22 @0x10000150
      if (t41 != 0x0) {
        goto L_0x10000180;
      }
      // b24 @0x10000170
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((t19 - 0x10)))) = t20;
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x30))));
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t19 - 0x10;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013f50;
      // b38 @0x10000250
      _cse9 = t20 | t40;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
      t73 = sub_16e220(__entry_x27, 0x0, _cse9, t20, _cse9, 0x17ca50, t19, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013f50;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041c70;
      // b41 @0x10000280
      _cse10 = __entry_x25 + 0x70;
      t87 = (*(uint64_t*)((uint64_t*)(_cse10)));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t87 - 0xb0;
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t87))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t87 + 0x8)))) = t88;
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t87 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t87 + 0x18)))) = t89;
      t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t87 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t87 + 0x28)))) = t90;
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t87 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t87 + 0x38)))) = t91;
      _cse11 = __entry_x25 + 0xc8;
      t92 = (*(uint64_t*)((uint64_t*)(_cse11)));
      _cse12 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t87 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)((t87 + 0x48)))) = t92;
      _cse13 = __entry_x25 + 0xd8;
      t93 = (*(uint64_t*)((uint64_t*)(_cse13)));
      _cse14 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t87 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
      (*(uint64_t*)((uint64_t*)((t87 + 0x58)))) = t93;
      _cse15 = __entry_x25 + 0xe8;
      t94 = (*(uint64_t*)((uint64_t*)(_cse15)));
      _cse16 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t87 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)((t87 + 0x68)))) = t94;
      _cse17 = __entry_x25 + 0xf8;
      t95 = (*(uint64_t*)((uint64_t*)(_cse17)));
      _cse18 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t87 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((t87 + 0x78)))) = t95;
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = t96;
      t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = t97;
      t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = t98;
      (*(uint64_t*)((uint64_t*)(_cse18))) = t87;
      (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62013f50;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t99 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041c80;
      // b44 @0x100002b0
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t101 = sub_16e2dc(__entry_x26, __entry_x27, 0x11664, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t101;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041ca0;
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62041ca0;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t105 = sub_161474(__entry_x28, __entry_x27, 0x0, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t105 == 0x0) {
        // b51 @0x10000320
        _cse19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse19)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse19;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %767 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%765)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b52 @0x10000330
      t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t105)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t105;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %775 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%773)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
      // b25 @0x10000180
      // b28 @0x100001b0
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((t19 - 0x30)))) = t19 - 0x8;
      // b35 @0x10000220
      // b39 @0x10000260
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((t19 - 0x20)))) = 0x800400000008;
      // b45 @0x100002c0
      t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t103 = (*(uint64_t*)((uint64_t*)((t102 + t20))));
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((t19 - 0x50)))) = t103;
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x104000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x104000000008;
      // b56 @0x10000370
      (*(uint64_t*)((uint64_t*)((t19 - 0x40)))) = 0x104000000008;
      // b59 @0x100003a0
      t111 = (*(uint64_t*)((uint64_t*)((t102 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t111;
      (*(uint64_t*)((uint64_t*)((t19 - 0x70)))) = t111;
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((t19 - 0x60)))) = 0x104000000008;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620140c0;
      // b66 @0x10000410
      t112 = sub_16e2dc(__entry_x26, __entry_x27, 0x1122d, 0x21b, 0x27a, 0x8, t19, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t112;
      // b70 @0x10000450
      t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t114 - 0x30;
      // b74 @0x10000490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x2;
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t114 - 0x50;
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t114 - 0x70;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014120;
      // b84 @0x10000530
      t130 = sub_16e220(__entry_x27, 0xffffffffffffff90, t114 - 0x70, 0xc, 0x12, 0x170cd4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014120;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041de0;
      // b87 @0x10000560
      _cse20 = __entry_x25 + 0x70;
      t132 = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t132 - 0xc0;
      t133 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t132))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t132 + 0x8)))) = t133;
      t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t132 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t132 + 0x18)))) = t134;
      t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t132 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t132 + 0x28)))) = t135;
      t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t132 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t132 + 0x38)))) = t136;
      _cse21 = __entry_x25 + 0xc8;
      t137 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t132 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t132 + 0x48)))) = t137;
      _cse23 = __entry_x25 + 0xd8;
      t138 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t132 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t132 + 0x58)))) = t138;
      _cse25 = __entry_x25 + 0xe8;
      t139 = (*(uint64_t*)((uint64_t*)(_cse25)));
      _cse26 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t132 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)((t132 + 0x68)))) = t139;
      _cse27 = __entry_x25 + 0xf8;
      t140 = (*(uint64_t*)((uint64_t*)(_cse27)));
      _cse28 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t132 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)((t132 + 0x78)))) = t140;
      t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t141;
      t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t142;
      t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t143;
      (*(uint64_t*)((uint64_t*)(_cse28))) = t132;
      (*(uint64_t*)((uint64_t*)(_cse27))) = 0x62014120;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t144 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
      // b90 @0x10000590
      t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t145 + 0xa8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((t145 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint64_t*)((uint64_t*)((t145 + 0x98)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      // b93 @0x100005c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t145 + 0x98;
      // b98 @0x10000610
      (*(uint64_t*)((uint64_t*)((t145 - 0x8)))) = t145 + 0x98;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041e40;
      // b101 @0x10000640
      t146 = sub_16e2dc(__entry_x26, __entry_x27, 0x11664, 0x21b, 0x98, t145 + 0x98, t145, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t146;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62041e60;
      // b103 @0x10000660
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62041e60;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t147 = sub_161474(__entry_x28, __entry_x27, 0x0, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t147 == 0x0) {
        // b106 @0x10000690
        _cse29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t148 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse29)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse29;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1271 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1269)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b107 @0x100006a0
      t149 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t147)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t147;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1279 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1277)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
      // b17 @0x10000100
      // b19 @0x10000120
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e60;
      // b21 @0x10000140
      t42 = sub_16e220(__entry_x27, t21, 0x8, 0x18, 0x0, 0x8, 0xd0, 0x1a);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62013e60;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009bf0;
      // b23 @0x10000160
      _cse30 = __entry_x25 + 0x70;
      t43 = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t43 - 0xb0;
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
      _cse31 = __entry_x25 + 0xc8;
      t48 = (*(uint64_t*)((uint64_t*)(_cse31)));
      _cse32 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t43 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)((t43 + 0x48)))) = t48;
      _cse33 = __entry_x25 + 0xd8;
      t49 = (*(uint64_t*)((uint64_t*)(_cse33)));
      _cse34 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t43 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)((t43 + 0x58)))) = t49;
      _cse35 = __entry_x25 + 0xe8;
      t50 = (*(uint64_t*)((uint64_t*)(_cse35)));
      _cse36 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t43 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)((t43 + 0x68)))) = t50;
      _cse37 = __entry_x25 + 0xf8;
      t51 = (*(uint64_t*)((uint64_t*)(_cse37)));
      _cse38 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t43 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)((t43 + 0x78)))) = t51;
      t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t52;
      t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = t53;
      t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse35))) = t54;
      (*(uint64_t*)((uint64_t*)(_cse38))) = t43;
      (*(uint64_t*)((uint64_t*)(_cse37))) = 0x62013e60;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t55 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      // b26 @0x10000190
      t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      _cse39 = __entry_x25 + 0xc0;
      t57 = (*(uint64_t*)((uint64_t*)(_cse39)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t56 | t57;
      (*(uint64_t*)((uint64_t*)(_cse39))) = 0x0;
      // b29 @0x100001c0
      if ((t56 | t57) == 0x0) {
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009fa0;
        // b37 @0x10000240
        _cse40 = __entry_x25 + 0xf0;
        t59 = (*(uint64_t*)((uint64_t*)(_cse40)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
        _cse41 = t56 | t57;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse41;
        _cse42 = __entry_x25 + 0xd8;
        t60 = (*(uint64_t*)((uint64_t*)(_cse42)));
        _cse43 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t60;
        _cse44 = __entry_x25 + 0xe8;
        t61 = (*(uint64_t*)((uint64_t*)(_cse44)));
        _cse45 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t61;
        _cse46 = __entry_x25 + 0xf8;
        t62 = (*(uint64_t*)((uint64_t*)(_cse46)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t62;
        t63 = (*(uint64_t*)((uint64_t*)((t59 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t59)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t63;
        t64 = (*(uint64_t*)((uint64_t*)((t59 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t64;
        t65 = (*(uint64_t*)((uint64_t*)((t59 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t65;
        t66 = (*(uint64_t*)((uint64_t*)((t59 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t66;
        t67 = (*(uint64_t*)((uint64_t*)((t59 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t67;
        t68 = (*(uint64_t*)((uint64_t*)((t59 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t59 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse42))) = t68;
        t69 = (*(uint64_t*)((uint64_t*)((t59 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t59 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse44))) = t69;
        t70 = (*(uint64_t*)((uint64_t*)((t59 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t59 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse46))) = t70;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t59;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t71 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x38, 0x292, 0x19, _cse41, t57);
        _cse47 = t62 + 0x10;
        t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %500 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%498)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009c40;
      // b36 @0x10000230
      _cse49 = t56 | t57;
      _cse48 = t56 | _cse49;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse48;
      t58 = sub_16e220(__entry_x27, 0x0, _cse48, t56, _cse48, 0x19, _cse49, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009c40;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e790;
      // b40 @0x10000270
      _cse50 = __entry_x25 + 0x70;
      t74 = (*(uint64_t*)((uint64_t*)(_cse50)));
      (*(uint64_t*)((uint64_t*)(_cse50))) = t74 - 0x80;
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t74))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t74 + 0x8)))) = t75;
      t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t74 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t74 + 0x18)))) = t76;
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t74 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t74 + 0x28)))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t74 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t74 + 0x38)))) = t78;
      _cse51 = __entry_x25 + 0xc8;
      t79 = (*(uint64_t*)((uint64_t*)(_cse51)));
      _cse52 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t74 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
      (*(uint64_t*)((uint64_t*)((t74 + 0x48)))) = t79;
      _cse53 = __entry_x25 + 0xd8;
      t80 = (*(uint64_t*)((uint64_t*)(_cse53)));
      _cse54 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t74 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
      (*(uint64_t*)((uint64_t*)((t74 + 0x58)))) = t80;
      _cse55 = __entry_x25 + 0xe8;
      t81 = (*(uint64_t*)((uint64_t*)(_cse55)));
      _cse56 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t74 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
      (*(uint64_t*)((uint64_t*)((t74 + 0x68)))) = t81;
      _cse57 = __entry_x25 + 0xf8;
      t82 = (*(uint64_t*)((uint64_t*)(_cse57)));
      _cse58 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t74 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
      (*(uint64_t*)((uint64_t*)((t74 + 0x78)))) = t82;
      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse51))) = t83;
      t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse53))) = t84;
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse55))) = t85;
      (*(uint64_t*)((uint64_t*)(_cse58))) = t74;
      (*(uint64_t*)((uint64_t*)(_cse57))) = 0x62009c40;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t86 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b43 @0x100002a0
      t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b46 @0x100002d0
      t104 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t104 | t100;
      if ((t100 & 0x7) == 0x0) {
        // b50 @0x10000310
L_0x10000360:
        // b55 @0x10000360
        _cse59 = (__entry_x25 + 0xc8);
        (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)(_cse59))) - 0x8;
        goto L_0x10000390;
      }
      // b49 @0x10000300
      // b54 @0x10000350
      t108 = (*(uint8_t*)((uint8_t*)((t100 + t104))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t108;
      // b57 @0x10000380
      // b60 @0x100003b0
      if (t108 != 0x0) {
        // b63 @0x100003e0
        // b67 @0x10000420
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t100 + 0x1;
        // b71 @0x10000460
        goto L_0x100004a0;
      }
      goto L_0x100003f0;
    }
    goto L_0x10000100;
  }
  // b14 @0x100000d0
  t0 = 0x0;
  t1 = 0xd0;
  t2 = 0x1a;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = t21;
  t1 = 0x18;
  t2 = 0x1e;
L_0x10000050:
  // b6 @0x10000050
  t24 = (*(uint64_t*)((uint64_t*)((t19 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014140;
  // b8 @0x10000070
  _cse60 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse61 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse63 = __entry_x25 + 0xe8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27;
  _cse65 = __entry_x25 + 0xf8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t19 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t19 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t19 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t19 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t19 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t19 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t19 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t19 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t19 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t19 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t19;
  t37 = sub_16e25c(__entry_x27, t19, 0x18, 0x1e, t0, 0xfffffffffffffff8, t1, t2);
  _cse66 = t28 + 0x10;
  t38 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse66)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse66;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %206 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%204)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003f0:
  // b64 @0x100003f0
  t3 = 0x285;
  t4 = 0x0;
  t5 = 0x17b1b0;
L_0x10000430:
  // b68 @0x10000430
  t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203eaa0;
  // b72 @0x10000470
  _cse67 = __entry_x25 + 0xf0;
  t115 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = t113 - t100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t113;
  _cse69 = __entry_x25 + 0xd8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t116;
  _cse71 = __entry_x25 + 0xe8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t117;
  _cse73 = __entry_x25 + 0xf8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t115 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t115 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t115 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t115 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t115 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t115 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t115 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t115 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t115 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t115 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t115 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t126;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t115;
  t127 = sub_16e25c(__entry_x27, t3, 0x19, 0x18, t4, t5, 0x187594, _cse68);
  _cse74 = t118 + 0x10;
  t128 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %998 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%996)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004a0:
    // b75 @0x100004a0
    t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b78 @0x100004d0
    if ((t129 & 0x7) == 0x0) {
      // b81 @0x10000500
      goto L_0x10000360;
    } else {
      // b82 @0x10000510
      // b85 @0x10000540
      t131 = (*(uint8_t*)((uint8_t*)((t129 + t104))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t131;
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t129 + 0x1;
      // b91 @0x100005a0
      if (t131 != 0x0) {
        // b94 @0x100005d0
        continue;
      } else {
        // b95 @0x100005e0
        // b99 @0x10000620
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t129;
        t3 = 0x0;
        t4 = 0xffffffffffffffff;
        t5 = t129;
        goto L_0x10000430;
      }
    }
  }
  while (true) {
L_0x10000390:
    // b58 @0x10000390
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t110 = (*(uint64_t*)((uint64_t*)((t109 + 0x8))));
    // b61 @0x100003c0
    // b65 @0x10000400
    // b69 @0x10000440
    // b73 @0x10000480
    // b76 @0x100004b0
    // b79 @0x100004e0
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b86 @0x10000550
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t110 & (t110 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t109 + 0x8;
    // b92 @0x100005b0
    if (((~t110 & (t110 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b96 @0x100005f0
      // b100 @0x10000630
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t110 & 0xff;
      // b102 @0x10000650
      if ((uint32_t)((t110 & 0xff)) != 0x0) {
        // b104 @0x10000670
        // b108 @0x100006b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t104 | (t109 + 0x8);
        goto L_0x100006d0;
      } else {
        // b105 @0x10000680
        t3 = 0xe;
        t4 = 0x0;
        t5 = 0x18ac04;
        goto L_0x10000430;
      }
    } else {
      // b97 @0x10000600
      continue;
    }
  }
  while (true) {
L_0x100006d0:
    // b110 @0x100006d0
    t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t151 = (*(uint8_t*)((uint8_t*)((t150 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t151;
    // b111 @0x100006e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t150 + 0x1;
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t104 | (t150 + 0x1);
    if (t151 == 0x0) {
      // b113 @0x10000700
      t3 = t151;
      t4 = 0x1b;
      t5 = 0x19;
      goto L_0x10000430;
    } else {
      // b114 @0x10000710
      continue;
    }
  }
}
