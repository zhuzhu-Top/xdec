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
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144;
  uint64_t t145, t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156;
  uint64_t t157, t158, t159, t160, t161, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30;
  uint64_t _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54;
  uint64_t _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse63, _cse64, _cse65, _cse67, _cse69, _cse68;
  uint64_t _cse71, _cse72, _cse74, _cse75, _cse77, _cse79, _cse78, _cse81, _cse82, _cse83, _cse84, _cse85;
  uint64_t _cse86, _cse87, _cse88, _cse90, _cse89, _cse92, _cse91, _cse94, _cse93, _cse95, _cse96, _cse97;
  uint64_t _cse98, _cse99, _cse100, _cse101, _cse102, _cse103, _cse104, _cse105, _cse106, _cse107, _cse108, _cse109;
  uint64_t _cse110, _cse111, _cse114, _cse113, _cse112, _cse115;
  uint8_t t92, _cse61, _cse62;
  uint32_t _cse66, _cse70, _cse73, _cse76, _cse80;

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
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t25 != 0x0) {
    goto L_0x10000010;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023a70;
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse11 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse13 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse15 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t27 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x65, /*undef*/0x0, 0x18, /*undef*/0x0, 0x181aa8);
  _cse16 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %183 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%181)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000010:
  // b2 @0x10000010
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x23;
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62023460;
  // b6 @0x10000050
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e220(__entry_x27, t26, t25, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x23);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62023460;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016e00;
  // b7 @0x10000060
  _cse17 = __entry_x25 + 0x70;
  t43 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t43 - 0xc0;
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
  _cse18 = __entry_x25 + 0xc8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x48)))) = t48;
  _cse20 = __entry_x25 + 0xd8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x58)))) = t49;
  _cse22 = __entry_x25 + 0xe8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x68)))) = t50;
  _cse24 = __entry_x25 + 0xf8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x78)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t54;
  (*(uint64_t*)((uint64_t*)(_cse25))) = t43;
  (*(uint64_t*)((uint64_t*)(_cse24))) = 0x62023460;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b8 @0x10000070
  t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t56;
  // b9 @0x10000080
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint16_t*)((uint16_t*)((t57 - 0x2)))) = (uint16_t)(t56);
  // b10 @0x10000090
  (*(uint8_t*)((uint8_t*)((t57 - 0x2)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t57 - 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016e50;
  // b12 @0x100000b0
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse26 = t56 | t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse26;
  t59 = sub_16e220(__entry_x27, 0x0, _cse26, t56, _cse26, 0x17ca50, 0x1e, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016e50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016750;
  // b13 @0x100000c0
  _cse27 = __entry_x25 + 0x70;
  t60 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t60 - 0xb0;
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
  _cse28 = __entry_x25 + 0xc8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x48)))) = t65;
  _cse30 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x58)))) = t66;
  _cse32 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x68)))) = t67;
  _cse34 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x78)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t71;
  (*(uint64_t*)((uint64_t*)(_cse35))) = t60;
  (*(uint64_t*)((uint64_t*)(_cse34))) = 0x62016e50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  // b15 @0x100000e0
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t73 != 0x0) {
    // b16 @0x100000f0
    // b18 @0x10000110
    t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t74 | t75;
    if (t75 == 0x0) {
      // b21 @0x10000140
      t0 = 0x65;
      t1 = 0x19;
      t2 = t74 | t75;
      t3 = 0x19;
      t4 = 0x0;
      goto L_0x10000120;
    }
    // b20 @0x10000130
    // b23 @0x10000160
    t92 = (*(uint8_t*)((uint8_t*)((t73 + t74))));
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (uint64_t)(t92) & 0xff;
    // b25 @0x10000180
    if ((uint32_t)(((uint64_t)(t92) & 0xff)) != 0x0) {
      // b26 @0x10000190
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016820;
      // b29 @0x100001c0
      t93 = sub_16e220(__entry_x27, t74, 0x0, (uint64_t)(t92) & 0xffffffff, 0x0, 0x19, 0x0, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016820;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016370;
      // b30 @0x100001d0
      _cse36 = __entry_x25 + 0x70;
      t94 = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)(_cse36))) = t94 - 0xb0;
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t94))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x8)))) = t95;
      t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x18)))) = t96;
      t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x28)))) = t97;
      t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t94 + 0x38)))) = t98;
      _cse37 = __entry_x25 + 0xc8;
      t99 = (*(uint64_t*)((uint64_t*)(_cse37)));
      _cse38 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t94 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)((t94 + 0x48)))) = t99;
      _cse39 = __entry_x25 + 0xd8;
      t100 = (*(uint64_t*)((uint64_t*)(_cse39)));
      _cse40 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t94 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
      (*(uint64_t*)((uint64_t*)((t94 + 0x58)))) = t100;
      _cse41 = __entry_x25 + 0xe8;
      t101 = (*(uint64_t*)((uint64_t*)(_cse41)));
      _cse42 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t94 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
      (*(uint64_t*)((uint64_t*)((t94 + 0x68)))) = t101;
      _cse43 = __entry_x25 + 0xf8;
      t102 = (*(uint64_t*)((uint64_t*)(_cse43)));
      _cse44 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t94 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
      (*(uint64_t*)((uint64_t*)((t94 + 0x78)))) = t102;
      t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse37))) = t103;
      t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse39))) = t104;
      t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse41))) = t105;
      (*(uint64_t*)((uint64_t*)(_cse44))) = t94;
      (*(uint64_t*)((uint64_t*)(_cse43))) = 0x62016820;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t106 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x40;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016390;
      // b32 @0x100001f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016390;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t107 = sub_161474(__entry_x28, __entry_x27, 0x2c, /*undef*/0x0, /*undef*/0x0, 0x40, /*undef*/0x0, 0x180ec0);
      if (t107 != 0x0) {
        goto L_0x10000210;
      }
      // b33 @0x10000200
      // b35 @0x10000220
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
      // b36 @0x10000230
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      if (t109 == 0x0) {
        // b38 @0x10000250
        // b40 @0x10000270
        t111 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016660;
        // b42 @0x10000290
        _cse45 = __entry_x25 + 0xf0;
        t112 = (*(uint64_t*)((uint64_t*)(_cse45)));
        _cse46 = __entry_x25 + 0xc8;
        t113 = (*(uint64_t*)((uint64_t*)(_cse46)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t111;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t113;
        _cse47 = __entry_x25 + 0xd8;
        t114 = (*(uint64_t*)((uint64_t*)(_cse47)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t114;
        _cse48 = __entry_x25 + 0xe8;
        t115 = (*(uint64_t*)((uint64_t*)(_cse48)));
        _cse49 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t115;
        _cse50 = __entry_x25 + 0xf8;
        t116 = (*(uint64_t*)((uint64_t*)(_cse50)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t116;
        t117 = (*(uint64_t*)((uint64_t*)((t112 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t112)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t117;
        t118 = (*(uint64_t*)((uint64_t*)((t112 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t118;
        t119 = (*(uint64_t*)((uint64_t*)((t112 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t119;
        t120 = (*(uint64_t*)((uint64_t*)((t112 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t120;
        t121 = (*(uint64_t*)((uint64_t*)((t112 + 0x48))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse46))) = t121;
        t122 = (*(uint64_t*)((uint64_t*)((t112 + 0x58))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse47))) = t122;
        t123 = (*(uint64_t*)((uint64_t*)((t112 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t112 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse48))) = t123;
        t124 = (*(uint64_t*)((uint64_t*)((t112 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t112 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse50))) = t124;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t112;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t125 = sub_16e25c(__entry_x27, 0x1a, 0x0, 0x2a, /*undef*/0x0, 0x8, 0x0);
        _cse51 = t116 + 0x10;
        t126 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse51)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse51;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %788 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%786)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000210:
        // b34 @0x10000210
        t108 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t107)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t107;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %654 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%652)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001a0:
        // b27 @0x100001a0
        t0 = 0x221;
        t1 = 0x60;
        t2 = 0x0;
        t3 = 0x179d00;
        t4 = 0x0;
        goto L_0x10000120;
      }
      // b37 @0x10000240
      // b39 @0x10000260
      t110 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t110 | t109;
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x40;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t110;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016410;
      // b43 @0x100002a0
      t127 = sub_16e220(__entry_x27, 0x0, 0x1a, 0x9, t110, 0xa, 0x0, 0x0);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62016410;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
      // b44 @0x100002b0
      _cse52 = __entry_x25 + 0x70;
      t128 = (*(uint64_t*)((uint64_t*)(_cse52)));
      (*(uint64_t*)((uint64_t*)(_cse52))) = t128 - 0x80;
      t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t128))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t128 + 0x8)))) = t129;
      t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t128 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t128 + 0x18)))) = t130;
      t131 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t128 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t128 + 0x28)))) = t131;
      t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t128 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t128 + 0x38)))) = t132;
      _cse53 = __entry_x25 + 0xc8;
      t133 = (*(uint64_t*)((uint64_t*)(_cse53)));
      _cse54 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t128 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
      (*(uint64_t*)((uint64_t*)((t128 + 0x48)))) = t133;
      _cse55 = __entry_x25 + 0xd8;
      t134 = (*(uint64_t*)((uint64_t*)(_cse55)));
      _cse56 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t128 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
      (*(uint64_t*)((uint64_t*)((t128 + 0x58)))) = t134;
      _cse57 = __entry_x25 + 0xe8;
      t135 = (*(uint64_t*)((uint64_t*)(_cse57)));
      _cse58 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t128 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
      (*(uint64_t*)((uint64_t*)((t128 + 0x68)))) = t135;
      _cse59 = __entry_x25 + 0xf8;
      t136 = (*(uint64_t*)((uint64_t*)(_cse59)));
      _cse60 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t128 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
      (*(uint64_t*)((uint64_t*)((t128 + 0x78)))) = t136;
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse53))) = t137;
      t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse55))) = t138;
      t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse57))) = t139;
      (*(uint64_t*)((uint64_t*)(_cse60))) = t128;
      (*(uint64_t*)((uint64_t*)(_cse59))) = 0x62016410;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t140 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b45 @0x100002c0
      t141 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t141 != 0x0) {
        // b46 @0x100002d0
        // b48 @0x100002f0
        t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t143 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t144 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint8_t*)((uint8_t*)((t142 + t143)))) = (uint8_t)(t144);
        // b50 @0x10000310
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t141 + t142;
        // b51 @0x10000320
        (*(uint8_t*)((uint8_t*)(((t141 + t142) - 0x1)))) = (uint8_t)(t144);
        // b52 @0x10000330
        if (0x3 <= t141) {
          // b53 @0x10000340
          // b55 @0x10000360
          _cse61 = (uint8_t)(t144);
          (*(uint8_t*)((uint8_t*)((t142 + 0x1)))) = _cse61;
          (*(uint8_t*)((uint8_t*)((t142 + 0x2)))) = _cse61;
          (*(uint8_t*)((uint8_t*)(((t141 + t142) - 0x2)))) = _cse61;
          // b56 @0x10000370
          (*(uint8_t*)((uint8_t*)(((t141 + t142) - 0x3)))) = (uint8_t)(t144);
          // b57 @0x10000380
          if (0x7 <= t141) {
            // b58 @0x10000390
            // b60 @0x100003b0
            _cse62 = (uint8_t)(t144);
            (*(uint8_t*)((uint8_t*)((t142 + 0x3)))) = _cse62;
            (*(uint8_t*)((uint8_t*)(((t141 + t142) - 0x4)))) = _cse62;
            // b61 @0x100003c0
            if (0x9 <= t141) {
              // b62 @0x100003d0
              // b64 @0x100003f0
              // b65 @0x10000400
              // b66 @0x10000410
              // b67 @0x10000420
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t142 + (-t142 & 0x3);
              // b68 @0x10000430
              // b69 @0x10000440
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t141 - (-t142 & 0x3)) & 0xfffffffffffffffc;
              // b70 @0x10000450
              // b71 @0x10000460
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
              // b72 @0x10000470
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t144 & 0xff) * 0x1010101;
              // b73 @0x10000480
              (*(uint32_t*)((uint32_t*)((t142 + (-t142 & 0x3))))) = (uint32_t)(((t144 & 0xff) * 0x1010101));
              // b74 @0x10000490
              _cse63 = -t142 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t142 + _cse63) + ((t141 - _cse63) & 0xfffffffffffffffc);
              // b75 @0x100004a0
              _cse64 = ((-(t142)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t142 + _cse64) + ((t141 - _cse64) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t144 & 0xff) * 0x1010101));
              // b76 @0x100004b0
              if (0x9 <= ((t141 - (-t142 & 0x3)) & 0xfffffffffffffffc)) {
                // b77 @0x100004c0
                // b79 @0x100004e0
                _cse65 = (t142 + ((-(t142)) & 0x3));
                _cse67 = (t144 & 0xff) * 0x1010101;
                _cse66 = (uint32_t)(_cse67);
                (*(uint32_t*)((uint32_t*)((_cse65 + 0x4)))) = _cse66;
                (*(uint32_t*)((uint32_t*)((_cse65 + 0x8)))) = _cse66;
                // b80 @0x100004f0
                _cse69 = ((-(t142)) & 0x3);
                _cse68 = ((t142 + _cse69) + ((t141 - _cse69) & 0xfffffffffffffffc));
                _cse71 = (t144 & 0xff) * 0x1010101;
                _cse70 = (uint32_t)(_cse71);
                (*(uint32_t*)((uint32_t*)((_cse68 - 0xc)))) = _cse70;
                (*(uint32_t*)((uint32_t*)((_cse68 - 0x8)))) = _cse70;
                // b81 @0x10000500
                if (0x19 <= ((t141 - (-t142 & 0x3)) & 0xfffffffffffffffc)) {
                  // b82 @0x10000510
                  // b84 @0x10000530
                  _cse72 = (t142 + ((-(t142)) & 0x3));
                  _cse74 = (t144 & 0xff) * 0x1010101;
                  _cse73 = (uint32_t)(_cse74);
                  (*(uint32_t*)((uint32_t*)((_cse72 + 0xc)))) = _cse73;
                  (*(uint32_t*)((uint32_t*)((_cse72 + 0x10)))) = _cse73;
                  // b85 @0x10000540
                  _cse75 = (t142 + ((-(t142)) & 0x3));
                  _cse77 = (t144 & 0xff) * 0x1010101;
                  _cse76 = (uint32_t)(_cse77);
                  (*(uint32_t*)((uint32_t*)((_cse75 + 0x14)))) = _cse76;
                  (*(uint32_t*)((uint32_t*)((_cse75 + 0x18)))) = _cse76;
                  // b86 @0x10000550
                  _cse79 = ((-(t142)) & 0x3);
                  _cse78 = ((t142 + _cse79) + ((t141 - _cse79) & 0xfffffffffffffffc));
                  _cse81 = (t144 & 0xff) * 0x1010101;
                  _cse80 = (uint32_t)(_cse81);
                  (*(uint32_t*)((uint32_t*)((_cse78 - 0x1c)))) = _cse80;
                  (*(uint32_t*)((uint32_t*)((_cse78 - 0x18)))) = _cse80;
                  // b87 @0x10000560
                  _cse82 = ((-(t142)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t142 + _cse82) + ((t141 - _cse82) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t144 & 0xff) * 0x1010101));
                  // b88 @0x10000570
                  // b89 @0x10000580
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t142 + (-t142 & 0x3)) & 0x4) | 0x18;
                  // b90 @0x10000590
                  _cse83 = -t142 & 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t141 - _cse83) & 0xfffffffffffffffc) - (((t142 + _cse83) & 0x4) | 0x18);
                  // b91 @0x100005a0
                  _cse84 = ((-(t142)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t142 + _cse84) + ((t141 - _cse84) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t144 & 0xff) * 0x1010101));
                  // b92 @0x100005b0
                  _cse85 = -t142 & 0x3;
                  if (0x20 <= (((t141 - _cse85) & 0xfffffffffffffffc) - (((t142 + _cse85) & 0x4) | 0x18))) {
                    // b93 @0x100005c0
                    // b95 @0x100005e0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t144 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                    // b96 @0x100005f0
                    _cse86 = (uint64_t)((uint32_t)(((t144 & 0xff) * 0x1010101))) & 0xffffffff;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse86 << 0x20) | _cse86;
                    // b97 @0x10000600
                    _cse87 = t142 + (-t142 & 0x3);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse87 + ((_cse87 & 0x4) | 0x18);
                    goto L_0x10000610;
                  }
                  // b94 @0x100005d0
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                  t5 = 0x17c8e0;
                  _cse88 = -t142 & 0x3;
                  t6 = ((t141 - _cse88) & 0xfffffffffffffffc) - (((t142 + _cse88) & 0x4) | 0x18);
                  t7 = 0x20;
                  t8 = 0x1b;
                  t9 = 0xfffffffffffffff0;
                  t10 = 0x17c008;
                  t11 = 0x187594;
                  goto L_0x10000300;
                }
                // b83 @0x10000520
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t5 = 0x1c;
                _cse90 = -t142 & 0x3;
                _cse89 = (t141 - _cse90) & 0xfffffffffffffffc;
                t6 = _cse89;
                t7 = 0x19;
                t8 = 0xfffffffffffffff4;
                _cse92 = t142 + _cse90;
                _cse91 = _cse92 + _cse89;
                t9 = _cse91;
                t10 = _cse91;
                t11 = 0x187594;
                goto L_0x10000300;
              }
              // b78 @0x100004d0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t5 = 0x17c8e0;
              _cse94 = -t142;
              _cse93 = _cse94 & 0x3;
              t6 = (t141 - _cse93) & 0xfffffffffffffffc;
              t7 = 0x9;
              t8 = 0x1010101;
              t9 = 0xfffffffffffffffc;
              t10 = _cse93;
              t11 = 0x187594;
              goto L_0x10000300;
            }
            // b63 @0x100003e0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t5 = 0x18;
            t6 = t141;
            t7 = 0x9;
            t8 = 0x19;
            t9 = t144;
            t10 = 0x1b;
            t11 = 0x187594;
            goto L_0x10000300;
          }
          // b59 @0x100003a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t5 = 0x186208;
          t6 = t141;
          t7 = 0x7;
          t8 = t144;
          t9 = t144;
          t10 = 0x1b;
          t11 = 0x187594;
          goto L_0x10000300;
        }
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t5 = 0x0; /* t5: never set up on this edge */
        t6 = t141;
        t7 = 0x3;
        t8 = 0x19;
        t9 = 0x1a;
        t10 = 0x1b;
        t11 = 0x187594;
        goto L_0x10000300;
      }
      goto L_0x100002e0;
    }
    goto L_0x100001a0;
  }
  // b17 @0x10000100
  t0 = 0x1a;
  t1 = 0x67;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x180ec0;
L_0x10000120:
  // b19 @0x10000120
  t76 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62016df0;
  // b22 @0x10000150
  _cse95 = __entry_x25 + 0xf0;
  t77 = (*(uint64_t*)((uint64_t*)(_cse95)));
  _cse96 = __entry_x25 + 0xc8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse96)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t76;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t78;
  _cse97 = __entry_x25 + 0xd8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse97)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t79;
  _cse98 = __entry_x25 + 0xe8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse98)));
  _cse99 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse99)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t80;
  _cse100 = __entry_x25 + 0xf8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse100)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse96))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t77 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse97))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t77 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse99))) = (*(uint64_t*)((uint64_t*)((t77 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse98))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t77 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = (*(uint64_t*)((uint64_t*)((t77 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse100))) = t89;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t77;
  t90 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0x0, t4);
  _cse101 = t81 + 0x10;
  t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse101)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse101;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %514 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%512)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002e0:
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x0;
  t7 = 0x3f;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x1a;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x181aa8;
L_0x10000300:
  // b49 @0x10000300
  _cse102 = __entry_x25 + 0xf0;
  t145 = (*(uint64_t*)((uint64_t*)(_cse102)));
  _cse103 = __entry_x25 + 0xc8;
  t146 = (*(uint64_t*)((uint64_t*)(_cse103)));
  _cse104 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t146;
  _cse105 = __entry_x25 + 0xd8;
  t147 = (*(uint64_t*)((uint64_t*)(_cse105)));
  _cse106 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse106)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t147;
  _cse107 = __entry_x25 + 0xe8;
  t148 = (*(uint64_t*)((uint64_t*)(_cse107)));
  _cse108 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t148;
  _cse109 = __entry_x25 + 0xf8;
  t149 = (*(uint64_t*)((uint64_t*)(_cse109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t149;
  t150 = (*(uint64_t*)((uint64_t*)((t145 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t145)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t150;
  t151 = (*(uint64_t*)((uint64_t*)((t145 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t145 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t151;
  t152 = (*(uint64_t*)((uint64_t*)((t145 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t145 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t152;
  t153 = (*(uint64_t*)((uint64_t*)((t145 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t145 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t153;
  t154 = (*(uint64_t*)((uint64_t*)((t145 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse104))) = (*(uint64_t*)((uint64_t*)((t145 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse103))) = t154;
  t155 = (*(uint64_t*)((uint64_t*)((t145 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t145 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse105))) = t155;
  t156 = (*(uint64_t*)((uint64_t*)((t145 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t145 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t156;
  t157 = (*(uint64_t*)((uint64_t*)((t145 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse102))) = (*(uint64_t*)((uint64_t*)((t145 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t157;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t145;
  t158 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse110 = t149 + 0x10;
  t159 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse110)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse110;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %972 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%970)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000610:
    // b98 @0x10000610
    t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse111 = (uint64_t)((uint32_t)(((t144 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t160 + t143)))) = (_cse111 << 0x20) | _cse111;
    // b99 @0x10000620
    _cse114 = (uint64_t)((uint32_t)(((t144 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse113 = _cse114 << 0x20;
    _cse112 = _cse113 | _cse114;
    (*(uint64_t*)((uint64_t*)((t160 + 0x8)))) = _cse112;
    (*(uint64_t*)((uint64_t*)((t160 + 0x10)))) = _cse112;
    (*(uint64_t*)((uint64_t*)((t160 + 0x18)))) = _cse112;
    // b100 @0x10000630
    _cse115 = __entry_x25 + 0xd0;
    t161 = (*(uint64_t*)((uint64_t*)(_cse115)));
    (*(uint64_t*)((uint64_t*)(_cse115))) = t161 - 0x20;
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t160 + 0x20;
    // b102 @0x10000650
    if ((t161 - 0x20) <= 0x1f) {
      // b103 @0x10000660
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t5 = 0x18;
      t6 = 0x1b;
      t7 = t160;
      t8 = 0x20;
      t9 = 0x1f;
      t10 = 0x1b;
      t11 = 0x296;
      goto L_0x10000300;
    } else {
      // b104 @0x10000670
      continue;
    }
  }
}
