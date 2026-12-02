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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120;
  uint64_t t121, t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132;
  uint64_t t133, t134, t135, t136, t137, t138, t139, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse29;
  uint64_t _cse28, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52;
  uint64_t _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64;
  uint64_t _cse65, _cse66, _cse67, _cse68, _cse69;
  uint8_t t87;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xb0;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t5))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x8)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x18)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x28)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x38)))) = t9;
  _cse1 = __entry_x25 + 0xc8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x48)))) = t10;
  _cse3 = __entry_x25 + 0xd8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x58)))) = t11;
  _cse5 = __entry_x25 + 0xe8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x68)))) = t12;
  _cse7 = __entry_x25 + 0xf8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x78)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t5;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t19 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t18 | t19;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t20 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x10001;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18 | (t18 | t19);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206b200;
  // b7 @0x10000060
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e220(__entry_x27, t18, t18 | t19, /*undef*/0x0, 0x292, 0x1b, 0x0, 0x10001);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206b200;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206ac60;
  // b8 @0x10000070
  _cse10 = __entry_x25 + 0x70;
  t35 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t35 - 0xb0;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x18)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x28)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t35 + 0x38)))) = t39;
  _cse11 = __entry_x25 + 0xc8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x48)))) = t40;
  _cse13 = __entry_x25 + 0xd8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x58)))) = t41;
  _cse15 = __entry_x25 + 0xe8;
  t42 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x68)))) = t42;
  _cse17 = __entry_x25 + 0xf8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t35 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t35 + 0x78)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t46;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6206b200;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t47 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b9 @0x10000080
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t48;
  // b10 @0x10000090
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x100000b0;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t48;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206acd0;
  // b18 @0x10000110
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e814, 0x206, t48, 0x1, /*undef*/0x0, 0x240);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t66 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  goto L_0x10000120;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206b4d0;
  // b6 @0x10000050
  _cse19 = __entry_x25 + 0xf0;
  t21 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20;
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = t18 | t19;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse21;
  _cse22 = __entry_x25 + 0xe8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t22;
  _cse24 = __entry_x25 + 0xf8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t21 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t21 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t21 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t21 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t21 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t21 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t21;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x31, 0x292, 0x19, _cse21, t19);
  _cse25 = t23 + 0x10;
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %199 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%197)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000b0:
  // b12 @0x100000b0
  t0 = 0x18;
  t1 = 0x179b24;
L_0x100000d0:
  // b14 @0x100000d0
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206ae00;
  // b16 @0x100000f0
  _cse26 = __entry_x25 + 0xf0;
  t50 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse29 = (uint32_t)(t49);
  _cse28 = _cse29 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51;
  _cse30 = __entry_x25 + 0xd8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t52;
  _cse32 = __entry_x25 + 0xe8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t53;
  _cse34 = __entry_x25 + 0xf8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t50 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t50)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t50 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t50 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t50 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t50 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t50 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t50 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t50 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t50 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t50 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t50 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t62;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t50;
  t63 = sub_16e25c(__entry_x27, _cse28, 0x249, 0x2, 0x0, t0, 0x187594, t1);
  _cse35 = t54 + 0x10;
  t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %402 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%400)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000120:
    // b19 @0x10000120
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    // b20 @0x10000130
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(((uint32_t)(t67) << ((uint32_t)(t68) & 0x1f))) & 0xffffffff) & t69;
    // b21 @0x10000140
    if ((uint32_t)((((uint64_t)(((uint32_t)(t67) << ((uint32_t)(t68) & 0x1f))) & 0xffffffff) & t69)) != 0x0) {
      goto L_0x10000150;
    } else {
      // b23 @0x10000160
      // b25 @0x10000180
      _cse36 = __entry_x25 + 0xd8;
      t70 = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)(_cse36))) = t70 + 0x28;
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t68 + 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t66 | t67;
      // b29 @0x100001c0
      if ((t70 + 0x28) == 0x2d0) {
        // b31 @0x100001e0
        t0 = 0x18eaa8;
        t1 = 0x4;
        goto L_0x100000d0;
      } else {
        // b32 @0x100001f0
        continue;
      }
    }
  }
L_0x10000150:
  // b22 @0x10000150
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t65 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206ad50;
  // b26 @0x10000190
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse37 = t66 | t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse37;
  t72 = sub_16e220(__entry_x27, 0x0, _cse37, t66, _cse37, 0x17e224, t67, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206ad50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206a450;
  // b28 @0x100001b0
  _cse38 = __entry_x25 + 0x70;
  t73 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t73 - 0xb0;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t73))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x18)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x28)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t73 + 0x38)))) = t77;
  _cse39 = __entry_x25 + 0xc8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t73 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t73 + 0x48)))) = t78;
  _cse41 = __entry_x25 + 0xd8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t73 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t73 + 0x58)))) = t79;
  _cse43 = __entry_x25 + 0xe8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t73 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t73 + 0x68)))) = t80;
  _cse45 = __entry_x25 + 0xf8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t73 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t73 + 0x78)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t84;
  (*(uint64_t*)((uint64_t*)(_cse46))) = t73;
  (*(uint64_t*)((uint64_t*)(_cse45))) = 0x6206ad50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t85 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b30 @0x100001d0
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t87 = (*(uint8_t*)((uint8_t*)((t86 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t87;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  // b34 @0x10000210
  if (t87 == 0x0) {
    // b35 @0x10000220
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x8))));
    t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t88 | t89;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206a4c0;
    // b39 @0x10000260
    t90 = sub_16e220(__entry_x27, 0x0, 0x8, (uint64_t)(t87), 0x0, 0x19, t88, t89);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6206a4c0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205ffa0;
    // b41 @0x10000280
    _cse47 = __entry_x25 + 0x70;
    t104 = (*(uint64_t*)((uint64_t*)(_cse47)));
    (*(uint64_t*)((uint64_t*)(_cse47))) = t104 - 0xb0;
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t104))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x8)))) = t105;
    t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x18)))) = t106;
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x28)))) = t107;
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t104 + 0x38)))) = t108;
    _cse48 = __entry_x25 + 0xc8;
    t109 = (*(uint64_t*)((uint64_t*)(_cse48)));
    _cse49 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t104 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse49)));
    (*(uint64_t*)((uint64_t*)((t104 + 0x48)))) = t109;
    _cse50 = __entry_x25 + 0xd8;
    t110 = (*(uint64_t*)((uint64_t*)(_cse50)));
    _cse51 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t104 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
    (*(uint64_t*)((uint64_t*)((t104 + 0x58)))) = t110;
    _cse52 = __entry_x25 + 0xe8;
    t111 = (*(uint64_t*)((uint64_t*)(_cse52)));
    _cse53 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t104 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
    (*(uint64_t*)((uint64_t*)((t104 + 0x68)))) = t111;
    _cse54 = __entry_x25 + 0xf8;
    t112 = (*(uint64_t*)((uint64_t*)(_cse54)));
    _cse55 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t104 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
    (*(uint64_t*)((uint64_t*)((t104 + 0x78)))) = t112;
    t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = t113;
    t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = t114;
    t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = t115;
    (*(uint64_t*)((uint64_t*)(_cse55))) = t104;
    (*(uint64_t*)((uint64_t*)(_cse54))) = 0x6206a4c0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t116 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b42 @0x10000290
    t117 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t117 | t118;
    // b43 @0x100002a0
    t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    if (t119 == 0x0) {
      goto L_0x100002c0;
    }
    // b44 @0x100002b0
    // b46 @0x100002d0
    if ((t117 | t118) != 0x0) {
      // b48 @0x100002f0
      // b51 @0x10000320
      t134 = (*(uint64_t*)((uint64_t*)((t119 + t117))));
      // b52 @0x10000330
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t134 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060030;
      // b53 @0x10000340
      t135 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e68f, 0x19, 0x292, 0x30, t117 | t118, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t135;
      t136 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t136 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060060;
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62060060;
      _cse56 = __entry_x25 + 0xc8;
      t137 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse56))) + t136, (*(uint64_t*)((uint64_t*)(_cse56))), 0x0, t136, 0x6, 0x8);
      if (t137 == 0x0) {
        // b55 @0x10000360
        _cse57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t138 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse57)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse57;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %984 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%982)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b56 @0x10000370
      t139 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t137)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t137;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %992 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%990)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000300:
      // b49 @0x10000300
      t2 = 0xe;
      t3 = 0x9;
      t4 = 0x292;
      goto L_0x100002e0;
    }
    goto L_0x10000300;
  }
  // b36 @0x10000230
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6206ac50;
  // b40 @0x10000270
  _cse58 = __entry_x25 + 0xf0;
  t91 = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t86;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t87;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  _cse59 = __entry_x25 + 0xe8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t92;
  _cse61 = __entry_x25 + 0xf8;
  t93 = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t91 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t91 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t91 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t91 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t91 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t91 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t91 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t91 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((t91 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t91 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((t91 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t101;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t91;
  t102 = sub_16e25c(__entry_x27, 0x1, 0x249, 0x1b, 0x0, 0x7c, 0x187594, 0x17661c);
  _cse62 = t93 + 0x10;
  t103 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse62)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse62;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %723 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%721)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002c0:
  // b45 @0x100002c0
  t2 = 0x10;
  t3 = 0x18;
  t4 = t118;
L_0x100002e0:
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620600e0;
  // b50 @0x10000310
  _cse63 = __entry_x25 + 0xf0;
  t120 = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t117;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  _cse64 = __entry_x25 + 0xd8;
  t121 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t121;
  _cse66 = __entry_x25 + 0xe8;
  t122 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t122;
  _cse68 = __entry_x25 + 0xf8;
  t123 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t120 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t120)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t120 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t120 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t120 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t120 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t120 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t120 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t120 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t120 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t120 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t120 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t120 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t131;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t120;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t132 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t2, 0x292, t3, 0x0, t4);
  _cse69 = t123 + 0x10;
  t133 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse69)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse69;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %925 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%923)), const:i64(0x3)), const:i64(0x63000000))");
}
