#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t92, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109, t110;
  uint64_t t111, t113, t114, t115, t116, t117, t118, t119, t120, t121, t122, t123;
  uint64_t t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134, t135;
  uint64_t t136, t137, t138, t139, t140, t141, t142, t143, t145, t147, t148, t150;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse60, _cse62, _cse61, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68;
  uint8_t t39, t91, t93, t112, t144, t146, t149, t151;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t8 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t8 - 0xc0;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t8))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x8)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x18)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x28)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x38)))) = t12;
  _cse1 = __entry_x25 + 0xc8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x48)))) = t13;
  _cse3 = __entry_x25 + 0xd8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x58)))) = t14;
  _cse5 = __entry_x25 + 0xe8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x68)))) = t15;
  _cse7 = __entry_x25 + 0xf8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x78)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t8;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t21 != 0x0) {
    goto L_0x10000020;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036520;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0xf0;
  t24 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25;
  _cse11 = __entry_x25 + 0xd8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t26;
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = 0x0;
  _cse14 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t24 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t24 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t24 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t24 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t24 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t24 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t24 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t24 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t24 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t24 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t24 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t24 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t24;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e25c(__entry_x27, 0x1d, 0x0, 0xcd, /*undef*/0x0, 0x18, 0x0, 0x180ec0);
  _cse15 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %184 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%182)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000020:
  // b3 @0x10000020
  // b5 @0x10000040
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t22) == 0x0) {
    // b7 @0x10000060
    // b10 @0x10000090
    t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t39 = (*(uint8_t*)((uint8_t*)((t21 + t38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t39;
    // b12 @0x100000b0
    if (t39 != 0x0) {
      // b14 @0x100000d0
      // b17 @0x10000100
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (uint64_t)(t39) & 0xff;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035920;
      // b23 @0x10000160
      t72 = sub_16e220(__entry_x27, 0xd0, 0x209, 0x181444, 0x1a, (uint64_t)(t39), 0xff, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035920;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203b9d0;
      // b26 @0x10000190
      _cse16 = __entry_x25 + 0x70;
      t75 = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)(_cse16))) = t75 - 0x80;
      t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t75))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t75 + 0x8)))) = t76;
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t75 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t75 + 0x18)))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t75 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t75 + 0x28)))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t75 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t75 + 0x38)))) = t79;
      _cse17 = __entry_x25 + 0xc8;
      t80 = (*(uint64_t*)((uint64_t*)(_cse17)));
      _cse18 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t75 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)((t75 + 0x48)))) = t80;
      _cse19 = __entry_x25 + 0xd8;
      t81 = (*(uint64_t*)((uint64_t*)(_cse19)));
      _cse20 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t75 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)((t75 + 0x58)))) = t81;
      _cse21 = __entry_x25 + 0xe8;
      t82 = (*(uint64_t*)((uint64_t*)(_cse21)));
      _cse22 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t75 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)((t75 + 0x68)))) = t82;
      _cse23 = __entry_x25 + 0xf8;
      t83 = (*(uint64_t*)((uint64_t*)(_cse23)));
      _cse24 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t75 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
      (*(uint64_t*)((uint64_t*)((t75 + 0x78)))) = t83;
      t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse17))) = t84;
      t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t85;
      t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t86;
      (*(uint64_t*)((uint64_t*)(_cse24))) = t75;
      (*(uint64_t*)((uint64_t*)(_cse23))) = 0x62035920;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t87 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b30 @0x100001d0
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b35 @0x10000220
      // b40 @0x10000270
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      goto L_0x100002b0;
    }
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035a10;
    // b18 @0x10000110
    _cse25 = t38 | t21;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse25;
    t44 = sub_16e220(__entry_x27, 0x0, _cse25, t38, _cse25, 0x17ca50, 0x1827c4, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035a10;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203e790;
    // b21 @0x10000140
    _cse26 = __entry_x25 + 0x70;
    t58 = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)(_cse26))) = t58 - 0x80;
    t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x8)))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x18)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x28)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t58 + 0x38)))) = t62;
    _cse27 = __entry_x25 + 0xc8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t58 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((t58 + 0x48)))) = t63;
    _cse29 = __entry_x25 + 0xd8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse29)));
    _cse30 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t58 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
    (*(uint64_t*)((uint64_t*)((t58 + 0x58)))) = t64;
    _cse31 = __entry_x25 + 0xe8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse31)));
    _cse32 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t58 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((t58 + 0x68)))) = t65;
    _cse33 = __entry_x25 + 0xf8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse33)));
    _cse34 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t58 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
    (*(uint64_t*)((uint64_t*)((t58 + 0x78)))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = t69;
    (*(uint64_t*)((uint64_t*)(_cse34))) = t58;
    (*(uint64_t*)((uint64_t*)(_cse33))) = 0x62035a10;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t70 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b24 @0x10000170
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    // b27 @0x100001a0
    t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88 | t73;
    if ((t73 & 0x7) != 0x0) {
      // b31 @0x100001e0
      // b36 @0x10000230
      t93 = (*(uint8_t*)((uint8_t*)((t73 + t88))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t93;
      // b41 @0x10000280
      // b45 @0x100002c0
      if (t93 != 0x0) {
        // b50 @0x10000310
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73 + 0x1;
        // b62 @0x100003d0
        goto L_0x10000420;
      }
      goto L_0x10000320;
    }
    // b32 @0x100001f0
L_0x10000240:
    // b37 @0x10000240
    _cse35 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)(_cse35))) - 0x8;
    goto L_0x10000290;
  }
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035960;
  // b11 @0x100000a0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x10ec1, t22, 0x19, 0x10, /*undef*/0x0, 0x187);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t40;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x4;
  t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41 | t42;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620359a0;
  // b16 @0x100000f0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t43 = sub_16e220(__entry_x27, t41, t42, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620359a0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ee80;
  // b19 @0x10000120
  _cse36 = __entry_x25 + 0x70;
  t45 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t45 - 0x80;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x18)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x28)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t45 + 0x38)))) = t49;
  _cse37 = __entry_x25 + 0xc8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
  _cse39 = __entry_x25 + 0xd8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
  _cse41 = __entry_x25 + 0xe8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
  _cse43 = __entry_x25 + 0xf8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t56;
  (*(uint64_t*)((uint64_t*)(_cse44))) = t45;
  (*(uint64_t*)((uint64_t*)(_cse43))) = 0x620359a0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b22 @0x10000150
  t71 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t71;
  // b25 @0x10000180
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t74 != 0x0) {
    // b28 @0x100001b0
    // b33 @0x10000200
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t91 = (*(uint8_t*)((uint8_t*)((t90 + t71))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t91;
    // b38 @0x10000250
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t71;
    // b47 @0x100002e0
    if (t91 != 0x0) {
      // b53 @0x10000340
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t74 - 0x1;
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t90 + 0x1;
      goto L_0x10000440;
    }
    // b54 @0x10000350
L_0x100003b0:
    // b60 @0x100003b0
    t112 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t71))));
    // b66 @0x10000410
    t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t141 & 0xff;
    // b70 @0x10000450
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t141 & 0xff) - (uint64_t)(t112);
    t0 = t141;
    t1 = (t141 & 0xff) - (uint64_t)(t112);
    t2 = 0xff;
    t3 = 0x18;
    t4 = 0x179d00;
    goto L_0x10000210;
  }
  // b29 @0x100001c0
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x1e;
  t2 = t71;
  t3 = 0x1a;
  t4 = 0x179b24;
L_0x10000210:
  // b34 @0x10000210
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203f090;
  // b39 @0x10000260
  _cse45 = __entry_x25 + 0xf0;
  t94 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xc8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t71 | t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t95;
  _cse47 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t92;
  _cse48 = __entry_x25 + 0xe8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t96;
  _cse50 = __entry_x25 + 0xf8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t94 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t94 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t94 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t94 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t94 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t94 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t94 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t94 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t94 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t94 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t94 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t94 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t105;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t94;
  t106 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t92, t4);
  _cse51 = t97 + 0x10;
  t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %688 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%686)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000440:
    // b69 @0x10000440
    t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t144 = (*(uint8_t*)((uint8_t*)((t143 + t71))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t144;
    // b73 @0x10000480
    t145 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t145 & 0xff;
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t71 | t145;
    if ((uint32_t)((t145 & 0xff)) == (uint32_t)(t144)) {
      // b80 @0x100004f0
      // b84 @0x10000530
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t147 != 0x0) {
        // b87 @0x10000560
        // b93 @0x100005c0
        // b96 @0x100005f0
        if (t144 != 0x0) {
          // b98 @0x10000610
          // b102 @0x10000650
          t148 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t149 = (*(uint8_t*)((uint8_t*)((t148 + t71))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t149;
          // b105 @0x10000680
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t143 + 0x1;
          // b107 @0x100006a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t147 - 0x1;
          // b109 @0x100006c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t148 + 0x1;
          // b111 @0x100006e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t71;
          if (t149 == 0x0) {
            // b114 @0x10000710
            goto L_0x100003b0;
          } else {
            // b115 @0x10000720
            continue;
          }
        }
        // b99 @0x10000620
        goto L_0x100003b0;
      } else {
        // b88 @0x10000570
        goto L_0x100003b0;
      }
    } else {
      // b81 @0x10000500
      goto L_0x100003b0;
    }
  }
L_0x10000320:
  // b51 @0x10000320
  t5 = 0x285;
  t6 = 0x0;
  t7 = 0x17b1b0;
L_0x10000380:
  // b57 @0x10000380
  t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203eaa0;
  // b63 @0x100003e0
  _cse52 = __entry_x25 + 0xf0;
  t127 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = t111 - t73;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t111;
  _cse54 = __entry_x25 + 0xd8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t128;
  _cse56 = __entry_x25 + 0xe8;
  t129 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t129;
  _cse58 = __entry_x25 + 0xf8;
  t130 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t127 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t127)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t127 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t127 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t127 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t127 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t127 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t127 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((t127 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t127 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((t127 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t137;
  t138 = (*(uint64_t*)((uint64_t*)((t127 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t127 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t138;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t127;
  t139 = sub_16e25c(__entry_x27, t5, 0x19, 0x18, t6, t7, 0x187594, _cse53);
  _cse59 = t130 + 0x10;
  t140 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse59)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse59;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %973 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%971)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000420:
    // b67 @0x10000420
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b71 @0x10000460
    if ((t142 & 0x7) == 0x0) {
      // b74 @0x10000490
      goto L_0x10000240;
    } else {
      // b75 @0x100004a0
      // b78 @0x100004d0
      t146 = (*(uint8_t*)((uint8_t*)((t142 + t88))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t146;
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t142 + 0x1;
      // b85 @0x10000540
      if (t146 != 0x0) {
        // b89 @0x10000580
        continue;
      } else {
        // b90 @0x10000590
        // b94 @0x100005d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t142;
        t5 = 0x0;
        t6 = 0xffffffffffffffff;
        t7 = t142;
        goto L_0x10000380;
      }
    }
  }
  while (true) {
L_0x10000290:
    // b42 @0x10000290
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t109 = (*(uint64_t*)((uint64_t*)((t108 + 0x8))));
    // b46 @0x100002d0
    // b52 @0x10000330
    // b58 @0x10000390
    // b64 @0x100003f0
    // b68 @0x10000430
    // b72 @0x10000470
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b79 @0x100004e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t109 & (t109 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t108 + 0x8;
    // b86 @0x10000550
    if (((~t109 & (t109 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b91 @0x100005a0
      // b95 @0x100005e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t109 & 0xff;
      // b97 @0x10000600
      if ((uint32_t)((t109 & 0xff)) != 0x0) {
        // b100 @0x10000630
        // b103 @0x10000660
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t88 | (t108 + 0x8);
        goto L_0x10000690;
      } else {
        // b101 @0x10000640
        t5 = 0xe;
        t6 = 0x0;
        t7 = 0x18ac04;
        goto L_0x10000380;
      }
    } else {
      // b92 @0x100005b0
      continue;
    }
  }
  while (true) {
L_0x10000690:
    // b106 @0x10000690
    t150 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t151 = (*(uint8_t*)((uint8_t*)((t150 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t151;
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t150 + 0x1;
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t88 | (t150 + 0x1);
    if (t151 == 0x0) {
      // b112 @0x100006f0
      t5 = t151;
      t6 = 0x1b;
      t7 = 0x19;
      goto L_0x10000380;
    } else {
      // b113 @0x10000700
      continue;
    }
  }
L_0x100002b0:
  // b44 @0x100002b0
  if (0x1a > (uint32_t)(((t89 | 0x20) - 0x61))) {
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  }
  // b48 @0x100002f0
  // b55 @0x10000360
  t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203ba40;
  // b61 @0x100003c0
  _cse60 = __entry_x25 + 0xf0;
  t113 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse62 = (uint32_t)(t110);
  _cse61 = _cse62 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse61;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t110;
  _cse63 = __entry_x25 + 0xd8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t114;
  _cse65 = __entry_x25 + 0xe8;
  t115 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t115;
  _cse67 = __entry_x25 + 0xf8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t113 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t113)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t113 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t113 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t113 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t113 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t113 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t113 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = (*(uint64_t*)((uint64_t*)((t113 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t113 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((t113 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t113 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t113 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = t124;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t113;
  t125 = sub_16e25c(__entry_x27, _cse61, 0x249, 0x19, 0x0, 0x0, 0x187594, 0x16fdf4);
  _cse68 = t116 + 0x10;
  t126 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse68;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %887 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%885)), const:i64(0x3)), const:i64(0x63000000))");
}
