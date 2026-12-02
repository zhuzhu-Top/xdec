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
  uint64_t t24, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t64, t65, t66, t68, t69, t70, t71, t72, t73, t74, t75, t76;
  uint64_t t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87, t88;
  uint64_t t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100;
  uint64_t t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112, t113;
  uint64_t t114, t115, t116, t117, t118, t119, t120, t121, t122, t123, t124, t125;
  uint64_t t126, t127, t128, t129, t130, t131, t132, t134, t135, t136, t137, t138;
  uint64_t t139, t140, t141, t142, t143, t144, t145, t146, t147, t148, t149, t150;
  uint64_t t151, t152, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse28, _cse27, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse50, _cse55, _cse54, _cse56, _cse53, _cse52, _cse51, _cse57;
  uint64_t _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69;
  uint64_t _cse70, _cse71, _cse72, _cse73, _cse74;
  uint32_t t25, t48, t62, t63, t67;
  uint8_t t101, t133, t153;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0x6e0;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t10))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x8)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x18)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x28)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x38)))) = t14;
  _cse1 = __entry_x25 + 0xc8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x48)))) = t15;
  _cse3 = __entry_x25 + 0xd8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x58)))) = t16;
  _cse5 = __entry_x25 + 0xe8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x68)))) = t17;
  _cse7 = __entry_x25 + 0xf8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x78)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t10;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffff920);
  // b1 @0x10000000
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t23 | t24;
  // b2 @0x10000010
  t25 = (*(uint32_t*)((uint32_t*)((t24 + t23))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t25;
  // b3 @0x10000020
  if (t25 == 0x2) {
    // b5 @0x10000040
    // b7 @0x10000060
    t26 = (*(uint64_t*)((uint64_t*)(((t23 | t24) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t26;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t26 + t23))));
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t26 + 0x10))));
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint32_t*)((uint32_t*)((t26 + 0x18))));
    // b16 @0x100000f0
    t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint32_t*)((uint32_t*)((t29 - 0x4)))) = (uint32_t)(t23);
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((t29 - 0x18)))) = t23;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020c20;
    // b24 @0x10000170
    t47 = sub_16e220(__entry_x27, t23, t29, 0x12, 0x27f, 0xfffffffffffffffc, t29, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62020c20;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009bf0;
L_0x100001a0:
    // b27 @0x100001a0
    _cse9 = __entry_x25 + 0x70;
    t49 = (*(uint64_t*)((uint64_t*)(_cse9)));
    (*(uint64_t*)((uint64_t*)(_cse9))) = t49 - 0xb0;
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t49 + 0x8)))) = t50;
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t49 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t49 + 0x18)))) = t51;
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t49 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t49 + 0x28)))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t49 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t49 + 0x38)))) = t53;
    _cse10 = __entry_x25 + 0xc8;
    t54 = (*(uint64_t*)((uint64_t*)(_cse10)));
    _cse11 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t49 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)((t49 + 0x48)))) = t54;
    _cse12 = __entry_x25 + 0xd8;
    t55 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t49 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t49 + 0x58)))) = t55;
    _cse14 = __entry_x25 + 0xe8;
    t56 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t49 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t49 + 0x68)))) = t56;
    _cse16 = __entry_x25 + 0xf8;
    t57 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t49 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t49 + 0x78)))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t60;
    (*(uint64_t*)((uint64_t*)(_cse17))) = t49;
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t61 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b30 @0x100001d0
    t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse18 = __entry_x25 + 0xc0;
    t66 = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t65 | t66;
    (*(uint64_t*)((uint64_t*)(_cse18))) = 0x0;
    // b32 @0x100001f0
    if ((t65 | t66) == 0x0) {
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009fa0;
      // b38 @0x10000250
      _cse19 = __entry_x25 + 0xf0;
      t70 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
      _cse20 = t65 | t66;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse20;
      _cse21 = __entry_x25 + 0xd8;
      t71 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t71;
      _cse23 = __entry_x25 + 0xe8;
      t72 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t72;
      _cse25 = __entry_x25 + 0xf8;
      t73 = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t73;
      t74 = (*(uint64_t*)((uint64_t*)((t70 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t70)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t74;
      t75 = (*(uint64_t*)((uint64_t*)((t70 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t75;
      t76 = (*(uint64_t*)((uint64_t*)((t70 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t76;
      t77 = (*(uint64_t*)((uint64_t*)((t70 + 0x38))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((t70 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t70 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)((t70 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t70 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t79;
      t80 = (*(uint64_t*)((uint64_t*)((t70 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t70 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t80;
      t81 = (*(uint64_t*)((uint64_t*)((t70 + 0x78))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t70 + 0x70))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = t81;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t70;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t82 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x38, 0x292, 0x19, _cse20, t66);
      _cse26 = t73 + 0x10;
      t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
      __xdec_unimplemented("unresolved indirect branch at 0x187614 to %589 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%587)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009c40;
    // b37 @0x10000240
    _cse28 = t65 | t66;
    _cse27 = t65 | _cse28;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse27;
    t69 = sub_16e220(__entry_x27, 0x0, _cse27, t65, _cse27, 0x19, _cse28, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62009c40;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e790;
    // b41 @0x10000280
    _cse29 = __entry_x25 + 0x70;
    t84 = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t84 - 0x80;
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t84))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t84 + 0x8)))) = t85;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t84 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t84 + 0x18)))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t84 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t84 + 0x28)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t84 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t84 + 0x38)))) = t88;
    _cse30 = __entry_x25 + 0xc8;
    t89 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t84 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((t84 + 0x48)))) = t89;
    _cse32 = __entry_x25 + 0xd8;
    t90 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t84 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t84 + 0x58)))) = t90;
    _cse34 = __entry_x25 + 0xe8;
    t91 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t84 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((t84 + 0x68)))) = t91;
    _cse36 = __entry_x25 + 0xf8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse36)));
    _cse37 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t84 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
    (*(uint64_t*)((uint64_t*)((t84 + 0x78)))) = t92;
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse34))) = t95;
    (*(uint64_t*)((uint64_t*)(_cse37))) = t84;
    (*(uint64_t*)((uint64_t*)(_cse36))) = 0x62009c40;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t96 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b44 @0x100002b0
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b48 @0x100002f0
    t100 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t100 | t98;
    if ((t98 & 0x7) == 0x0) {
      // b52 @0x10000330
L_0x10000370:
      // b56 @0x10000370
      _cse38 = (__entry_x25 + 0xc8);
      (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)(_cse38))) - 0x8;
      goto L_0x100003b0;
    }
    // b51 @0x10000320
    // b55 @0x10000360
    t101 = (*(uint8_t*)((uint8_t*)((t98 + t100))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t101;
    // b59 @0x100003a0
    // b63 @0x100003e0
    if (t101 != 0x0) {
      // b67 @0x10000420
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98 + 0x1;
      // b77 @0x100004c0
      goto L_0x10000510;
    }
    goto L_0x10000430;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if (t25 == 0x1) {
    // b9 @0x10000080
    // b12 @0x100000b0
    t27 = (*(uint64_t*)((uint64_t*)(((t23 | t24) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t27;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t27 + t23))));
    // b15 @0x100000e0
    t28 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t28;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
    // b23 @0x10000160
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint32_t*)((uint32_t*)((t46 - 0x4)))) = (uint32_t)(t23);
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((t46 - 0x18)))) = t23;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021020;
    // b29 @0x100001c0
    t64 = sub_16e220(__entry_x27, t23, t46, 0x12, t28, 0xfffffffffffffffc, t46, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62021020;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62009bf0;
    goto L_0x100001a0;
  }
  // b8 @0x10000070
  // b11 @0x100000a0
  // b14 @0x100000d0
  if (t25 == 0x0) {
    // b17 @0x10000100
    // b21 @0x10000140
    t30 = (*(uint64_t*)((uint64_t*)(((t23 | t24) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t30;
    // b25 @0x10000180
    t48 = (*(uint32_t*)((uint32_t*)((t30 + t23))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t48;
    // b28 @0x100001b0
    t62 = (*(uint32_t*)((uint32_t*)((t30 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t62;
    t63 = (*(uint32_t*)((uint32_t*)((t30 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t63;
    // b31 @0x100001e0
    t67 = (*(uint32_t*)((uint32_t*)((t30 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
    // b33 @0x10000200
    t68 = (*(uint64_t*)((uint64_t*)((t30 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t68;
    // b36 @0x10000230
    if (t67 != 0x2) {
      // b40 @0x10000270
      // b43 @0x100002a0
      t97 = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t97;
      // b47 @0x100002e0
      t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint32_t*)((uint32_t*)((t99 - 0x4)))) = (uint32_t)(t23);
      // b50 @0x10000310
      (*(uint8_t*)((uint8_t*)((t99 - 0x5)))) = (uint8_t)(t23);
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x2710;
      // b58 @0x10000390
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t48) * 0x2710;
      // b62 @0x100003d0
      // b66 @0x10000410
      _cse39 = ((uint64_t)(t62) * 0x64) + (uint64_t)(t63);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse39;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = _cse39 + ((uint64_t)(t48) * 0x2710);
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x3ef1480;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = ((((uint64_t)(t62) * 0x64) + (uint64_t)(t63)) + ((uint64_t)(t48) * 0x2710)) + 0x3ef1480;
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((t99 - 0x18)))) = t97;
      (*(uint64_t*)((uint64_t*)((t99 - 0x10)))) = t68;
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t99 - 0x18;
      // b85 @0x10000540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t99 - 0x5;
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t99 - 0x4;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62021400;
      // b93 @0x100005c0
      t132 = sub_16e220(__entry_x27, 0xfffffffffffffffc, t99 - 0x4, 0xc, 0x12, 0x170cd4, t99, (((uint64_t)(t62) * 0x64) + (uint64_t)(t63)) + ((uint64_t)(t48) * 0x2710));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62021400;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014150;
      // b96 @0x100005f0
      _cse40 = __entry_x25 + 0x70;
      t134 = (*(uint64_t*)((uint64_t*)(_cse40)));
      (*(uint64_t*)((uint64_t*)(_cse40))) = t134 - 0x130;
      t135 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t134))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t134 + 0x8)))) = t135;
      t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t134 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t134 + 0x18)))) = t136;
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t134 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t134 + 0x28)))) = t137;
      t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t134 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t134 + 0x38)))) = t138;
      _cse41 = __entry_x25 + 0xc8;
      t139 = (*(uint64_t*)((uint64_t*)(_cse41)));
      _cse42 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t134 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)((t134 + 0x48)))) = t139;
      _cse43 = __entry_x25 + 0xd8;
      t140 = (*(uint64_t*)((uint64_t*)(_cse43)));
      _cse44 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t134 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
      (*(uint64_t*)((uint64_t*)((t134 + 0x58)))) = t140;
      _cse45 = __entry_x25 + 0xe8;
      t141 = (*(uint64_t*)((uint64_t*)(_cse45)));
      _cse46 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t134 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
      (*(uint64_t*)((uint64_t*)((t134 + 0x68)))) = t141;
      _cse47 = __entry_x25 + 0xf8;
      t142 = (*(uint64_t*)((uint64_t*)(_cse47)));
      _cse48 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t134 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
      (*(uint64_t*)((uint64_t*)((t134 + 0x78)))) = t142;
      t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse41))) = t143;
      t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse43))) = t144;
      t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse45))) = t145;
      (*(uint64_t*)((uint64_t*)(_cse48))) = t134;
      (*(uint64_t*)((uint64_t*)(_cse47))) = 0x62021400;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t146 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffed0);
      // b99 @0x10000620
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      (*(uint64_t*)((uint64_t*)((t147 - 0x8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014170;
      // b102 @0x10000650
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t148 = sub_16e2dc(__entry_x26, __entry_x27, 0x11830, 0x21b, /*undef*/0x0, /*undef*/0x0, t147, 0x1e);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t148;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014190;
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014190;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t149 = sub_161474(__entry_x28, __entry_x27, 0x53, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t149 == 0x0) {
        // b110 @0x100006d0
        _cse49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t150 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1366 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1364)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b111 @0x100006e0
      t151 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t149)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t149;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1374 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1372)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000260:
      // b39 @0x10000260
      // b42 @0x10000290
      if (t68 != 0x0) {
        // b45 @0x100002c0
        // b49 @0x10000300
        // b53 @0x10000340
        // b57 @0x10000380
        // b61 @0x100003c0
        // b65 @0x10000400
        // b70 @0x10000450
        // b75 @0x100004a0
        // b80 @0x100004f0
        // b84 @0x10000530
        (*(uint32_t*)((uint32_t*)((t68 + t23)))) = (uint32_t)(((((((uint64_t)(t62) * 0x64) + ((uint64_t)(t48) * 0x2710)) + (uint64_t)(t63)) * 0x2710) + 0x26b2));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620214d0;
        // b88 @0x10000570
        _cse50 = __entry_x25 + 0xf0;
        t120 = (*(uint64_t*)((uint64_t*)(_cse50)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t68;
        _cse55 = t62;
        _cse54 = _cse55 * 0x64;
        _cse56 = t63;
        _cse53 = (_cse54 + ((uint64_t)(t48) * 0x2710)) + _cse56;
        _cse52 = _cse53 * 0x2710;
        _cse51 = _cse52 + 0x26b2;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse51;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x26b2;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse56;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = _cse54;
        _cse57 = __entry_x25 + 0xf8;
        t121 = (*(uint64_t*)((uint64_t*)(_cse57)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t121;
        t122 = (*(uint64_t*)((uint64_t*)((t120 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t120)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t122;
        t123 = (*(uint64_t*)((uint64_t*)((t120 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t123;
        t124 = (*(uint64_t*)((uint64_t*)((t120 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t124;
        t125 = (*(uint64_t*)((uint64_t*)((t120 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t125;
        t126 = (*(uint64_t*)((uint64_t*)((t120 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x40))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t126;
        t127 = (*(uint64_t*)((uint64_t*)((t120 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x50))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t127;
        t128 = (*(uint64_t*)((uint64_t*)((t120 + 0x68))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x60))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t128;
        t129 = (*(uint64_t*)((uint64_t*)((t120 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((t120 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse57))) = t129;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t120;
        t130 = sub_16e25c(__entry_x27, _cse51, 0x5, _cse52, 0x2710, 0x26b2, t23, 0x0);
        _cse58 = t121 + 0x10;
        t131 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1172 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1170)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b46 @0x100002d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620228c0;
      t0 = 0x2;
      t1 = 0x0;
      t2 = 0x1dc;
      t3 = 0x9;
      t4 = 0x19;
      t5 = 0x181aa8;
      t6 = 0x9;
      goto L_0x10000150;
    }
    goto L_0x10000260;
  }
  goto L_0x10000110;
L_0x10000430:
  // b68 @0x10000430
  t7 = 0x285;
  t8 = 0x0;
  t9 = 0x17b1b0;
L_0x10000480:
  // b73 @0x10000480
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203eaa0;
  // b78 @0x100004d0
  _cse59 = __entry_x25 + 0xf0;
  t105 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = t104 - t98;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse60;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t104;
  _cse61 = __entry_x25 + 0xd8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t106;
  _cse63 = __entry_x25 + 0xe8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t107;
  _cse65 = __entry_x25 + 0xf8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse65)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t105 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((t105 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t105 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t105 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t105 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((t105 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t116;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t105;
  t117 = sub_16e25c(__entry_x27, t7, 0x19, 0x18, t8, t9, 0x187594, _cse60);
  _cse66 = t108 + 0x10;
  t118 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse66)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse66;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1034 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1032)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000510:
    // b82 @0x10000510
    t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b86 @0x10000550
    if ((t119 & 0x7) == 0x0) {
      // b90 @0x10000590
      goto L_0x10000370;
    } else {
      // b91 @0x100005a0
      // b94 @0x100005d0
      t133 = (*(uint8_t*)((uint8_t*)((t119 + t100))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t133;
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t119 + 0x1;
      // b100 @0x10000630
      if (t133 != 0x0) {
        // b103 @0x10000660
        continue;
      } else {
        // b104 @0x10000670
        // b108 @0x100006b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t119;
        t7 = 0x0;
        t8 = 0xffffffffffffffff;
        t9 = t119;
        goto L_0x10000480;
      }
    }
  }
  while (true) {
L_0x100003b0:
    // b60 @0x100003b0
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t103 = (*(uint64_t*)((uint64_t*)((t102 + 0x8))));
    // b64 @0x100003f0
    // b69 @0x10000440
    // b74 @0x10000490
    // b79 @0x100004e0
    // b83 @0x10000520
    // b87 @0x10000560
    // b92 @0x100005b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t103 & (t103 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b98 @0x10000610
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t102 + 0x8;
    // b101 @0x10000640
    if (((~t103 & (t103 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b105 @0x10000680
      // b109 @0x100006c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t103 & 0xff;
      // b112 @0x100006f0
      if ((uint32_t)((t103 & 0xff)) != 0x0) {
        // b113 @0x10000700
        // b115 @0x10000720
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t100 | (t102 + 0x8);
        goto L_0x10000740;
      } else {
        // b114 @0x10000710
        t7 = 0xe;
        t8 = 0x0;
        t9 = 0x18ac04;
        goto L_0x10000480;
      }
    } else {
      // b106 @0x10000690
      continue;
    }
  }
  while (true) {
L_0x10000740:
    // b117 @0x10000740
    t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t153 = (*(uint8_t*)((uint8_t*)((t152 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t153;
    // b118 @0x10000750
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t152 + 0x1;
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t100 | (t152 + 0x1);
    if (t153 == 0x0) {
      // b120 @0x10000770
      t7 = t153;
      t8 = 0x1b;
      t9 = 0x19;
      goto L_0x10000480;
    } else {
      // b121 @0x10000780
      continue;
    }
  }
L_0x10000110:
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620228c0;
  t0 = 0x0;
  t1 = 0x187594;
  t2 = t25;
  t3 = 0x1b;
  t4 = 0x1e6;
  t5 = t24;
  t6 = 0x179d00;
L_0x10000150:
  // b22 @0x10000150
  _cse67 = __entry_x25 + 0xf0;
  t31 = (*(uint64_t*)((uint64_t*)(_cse67)));
  _cse68 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32;
  _cse69 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t33;
  _cse71 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34;
  _cse73 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t31 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t31 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t31 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t31 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t31 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t31 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t31 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t31 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse72))) = (*(uint64_t*)((uint64_t*)((t31 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t31 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t31 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t31;
  t44 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse74 = t35 + 0x10;
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse74)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse74;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %313 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%311)), const:i64(0x3)), const:i64(0x63000000))");
}
