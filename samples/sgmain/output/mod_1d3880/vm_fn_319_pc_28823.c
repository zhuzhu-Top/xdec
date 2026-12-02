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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, t111, t112, t114, t116, t117, t118, t119, t120, t121, t122;
  uint64_t t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133, t134;
  uint64_t t135, t136, t137, t138, t139, t140, t142, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse21, _cse20, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52;
  uint64_t _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64;
  uint64_t _cse65, _cse66, _cse68, _cse67, _cse69, _cse70, _cse71, _cse72;
  uint32_t t49;
  uint8_t t113, t115, t141, t143;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xc0;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x8)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x18)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x28)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t2 + 0x38)))) = t6;
  _cse1 = __entry_x25 + 0xc8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x48)))) = t7;
  _cse3 = __entry_x25 + 0xd8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x58)))) = t8;
  _cse5 = __entry_x25 + 0xe8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x68)))) = t9;
  _cse7 = __entry_x25 + 0xf8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t2 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t2 + 0x78)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t2;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x46dd0138;
  // b2 @0x10000010
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4)))) = 0x46dd0138;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620709b0;
  // b3 @0x10000020
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e2dc(__entry_x26, __entry_x27, 0x52f79, /*undef*/0x0, /*undef*/0x0, 0xfffffffffffffffc, /*undef*/0x0, 0x17d8f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t15;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620709d0;
  // b4 @0x10000030
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e2dc(__entry_x26, __entry_x27, 0x1c1d4, /*undef*/0x0, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t16;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0x4;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62070a10;
  // b7 @0x10000060
  t17 = sub_16e220(__entry_x27, 0xa, 0x12, 0x9, 0x206, 0x1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62070a10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071150;
  // b8 @0x10000070
  _cse9 = __entry_x25 + 0x70;
  t18 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t18 - 0xc0;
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
  _cse10 = __entry_x25 + 0xc8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x48)))) = t23;
  _cse12 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x58)))) = t24;
  _cse14 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x68)))) = t25;
  _cse16 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t18 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t18 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62070a10;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t30 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b9 @0x10000080
  t31 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t31;
  // b10 @0x10000090
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x100000b0;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t31 | t32;
  if (t32 == 0x0) {
    // b16 @0x100000f0
    t0 = 0x19;
    t1 = 0x0;
    goto L_0x100000d0;
  }
  // b15 @0x100000e0
  // b18 @0x10000110
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))))) != 0x0) {
    // b19 @0x10000120
    // b21 @0x10000140
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) == 0x0) {
      // b23 @0x10000160
      t0 = 0x1b;
      t1 = 0x0;
      goto L_0x100000d0;
    }
    goto L_0x10000150;
  }
  // b20 @0x10000130
  t0 = 0x18eaa8;
  t1 = 0x0;
  goto L_0x100000d0;
L_0x100000b0:
  // b12 @0x100000b0
  t0 = 0x18;
  t1 = 0x179b24;
L_0x100000d0:
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620718e0;
  // b17 @0x10000100
  _cse18 = __entry_x25 + 0xf0;
  t33 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse21 = (uint32_t)(t31);
  _cse20 = _cse21 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t34;
  _cse22 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t35;
  _cse24 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t31;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t36;
  _cse25 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t33 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t33 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t33 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t33 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t33 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t33 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t33 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t33 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t33 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t33 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t33 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t33;
  t46 = sub_16e25c(__entry_x27, _cse20, 0x249, 0x1c, 0x0, t0, 0x187594, t1);
  _cse26 = t37 + 0x10;
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse26)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse26;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %317 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%315)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071200;
  // b24 @0x10000170
  t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x592c0, 0x19, 0x0, 0x1b, 0x173, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t48;
  // b25 @0x10000180
  t49 = (*(uint32_t*)((uint32_t*)((t48 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49;
  // b26 @0x10000190
  if (t49 == 0xffffffff) {
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071250;
    // b29 @0x100001c0
    t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x52605, (uint64_t)(t49), 0x8, 0x187, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t50;
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071280;
    // b34 @0x10000210
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t51 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62071280;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018200;
    // b37 @0x10000240
    _cse27 = __entry_x25 + 0x70;
    t56 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t56 - 0xb0;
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
    _cse28 = __entry_x25 + 0xc8;
    t61 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t56 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((t56 + 0x48)))) = t61;
    _cse30 = __entry_x25 + 0xd8;
    t62 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t56 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((t56 + 0x58)))) = t62;
    _cse32 = __entry_x25 + 0xe8;
    t63 = (*(uint64_t*)((uint64_t*)(_cse32)));
    _cse33 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t56 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
    (*(uint64_t*)((uint64_t*)((t56 + 0x68)))) = t63;
    _cse34 = __entry_x25 + 0xf8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse34)));
    _cse35 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t56 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
    (*(uint64_t*)((uint64_t*)((t56 + 0x78)))) = t64;
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t65;
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t66;
    t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t67;
    (*(uint64_t*)((uint64_t*)(_cse35))) = t56;
    (*(uint64_t*)((uint64_t*)(_cse34))) = 0x62071280;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t68 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018210;
    // b40 @0x10000270
    /* 6 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t71 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x170cd4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62018210;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017d80;
    // b43 @0x100002a0
    _cse36 = __entry_x25 + 0x70;
    t98 = (*(uint64_t*)((uint64_t*)(_cse36)));
    (*(uint64_t*)((uint64_t*)(_cse36))) = t98 - 0xb0;
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t98))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t98 + 0x8)))) = t99;
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t98 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t98 + 0x18)))) = t100;
    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t98 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t98 + 0x28)))) = t101;
    t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t98 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t98 + 0x38)))) = t102;
    _cse37 = __entry_x25 + 0xc8;
    t103 = (*(uint64_t*)((uint64_t*)(_cse37)));
    _cse38 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t98 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
    (*(uint64_t*)((uint64_t*)((t98 + 0x48)))) = t103;
    _cse39 = __entry_x25 + 0xd8;
    t104 = (*(uint64_t*)((uint64_t*)(_cse39)));
    _cse40 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t98 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
    (*(uint64_t*)((uint64_t*)((t98 + 0x58)))) = t104;
    _cse41 = __entry_x25 + 0xe8;
    t105 = (*(uint64_t*)((uint64_t*)(_cse41)));
    _cse42 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t98 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
    (*(uint64_t*)((uint64_t*)((t98 + 0x68)))) = t105;
    _cse43 = __entry_x25 + 0xf8;
    t106 = (*(uint64_t*)((uint64_t*)(_cse43)));
    _cse44 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t98 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
    (*(uint64_t*)((uint64_t*)((t98 + 0x78)))) = t106;
    t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse37))) = t107;
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse39))) = t108;
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t109;
    (*(uint64_t*)((uint64_t*)(_cse44))) = t98;
    (*(uint64_t*)((uint64_t*)(_cse43))) = 0x62018210;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t110 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017d90;
    // b46 @0x100002d0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t116 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c94c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17698c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t116;
    t117 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t117 | t116;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017dc0;
    // b49 @0x10000300
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017dc0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t119 = sub_161474(__entry_x28, __entry_x27, 0x43, t117 | t116, 0x0, /*undef*/0x0, 0x18, 0x8);
    if (t119 == 0x0) {
      // b54 @0x10000350
      _cse45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t122 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %824 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%822)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b55 @0x10000360
    t123 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t119)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t119;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %832 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%830)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b28 @0x100001b0
  // b30 @0x100001d0
  if (t49 == 0x1) {
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071320;
    // b36 @0x10000230
    t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x592c4, 0x8, 0x1, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t55;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62071340;
    // b39 @0x10000260
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t70 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62071340;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
    // b42 @0x10000290
    _cse46 = __entry_x25 + 0x70;
    t85 = (*(uint64_t*)((uint64_t*)(_cse46)));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t85 - 0xb0;
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t85))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t85 + 0x8)))) = t86;
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t85 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t85 + 0x18)))) = t87;
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t85 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t85 + 0x28)))) = t88;
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t85 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t85 + 0x38)))) = t89;
    _cse47 = __entry_x25 + 0xc8;
    t90 = (*(uint64_t*)((uint64_t*)(_cse47)));
    _cse48 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t85 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse48)));
    (*(uint64_t*)((uint64_t*)((t85 + 0x48)))) = t90;
    _cse49 = __entry_x25 + 0xd8;
    t91 = (*(uint64_t*)((uint64_t*)(_cse49)));
    _cse50 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t85 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse50)));
    (*(uint64_t*)((uint64_t*)((t85 + 0x58)))) = t91;
    _cse51 = __entry_x25 + 0xe8;
    t92 = (*(uint64_t*)((uint64_t*)(_cse51)));
    _cse52 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t85 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
    (*(uint64_t*)((uint64_t*)((t85 + 0x68)))) = t92;
    _cse53 = __entry_x25 + 0xf8;
    t93 = (*(uint64_t*)((uint64_t*)(_cse53)));
    _cse54 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t85 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
    (*(uint64_t*)((uint64_t*)((t85 + 0x78)))) = t93;
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse47))) = t94;
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse50))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse49))) = t95;
    t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse51))) = t96;
    (*(uint64_t*)((uint64_t*)(_cse54))) = t85;
    (*(uint64_t*)((uint64_t*)(_cse53))) = 0x62071340;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t97 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t118 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
    if (t118 == 0x0) {
      // b52 @0x10000330
      _cse55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t120 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %806 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%804)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b53 @0x10000340
    t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t118)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t118;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %814 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%812)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620712c0;
  // b35 @0x10000220
  t52 = sub_16e2dc(__entry_x26, __entry_x27, 0x52f79, (uint64_t)(t49), 0x1, 0x7);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t53 | t54;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620712f0;
  // b38 @0x10000250
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t69 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, t53 | t54, 0x0, /*undef*/0x0, 0x9, 0x8);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620712f0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fd00;
  // b41 @0x10000280
  _cse56 = __entry_x25 + 0x70;
  t72 = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t72 - 0x80;
  t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t72))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t72 + 0x8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t72 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t72 + 0x18)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t72 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t72 + 0x28)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t72 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t72 + 0x38)))) = t76;
  _cse57 = __entry_x25 + 0xc8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse57)));
  _cse58 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t72 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse58)));
  (*(uint64_t*)((uint64_t*)((t72 + 0x48)))) = t77;
  _cse59 = __entry_x25 + 0xd8;
  t78 = (*(uint64_t*)((uint64_t*)(_cse59)));
  _cse60 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t72 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse60)));
  (*(uint64_t*)((uint64_t*)((t72 + 0x58)))) = t78;
  _cse61 = __entry_x25 + 0xe8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t72 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse62)));
  (*(uint64_t*)((uint64_t*)((t72 + 0x68)))) = t79;
  _cse63 = __entry_x25 + 0xf8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse63)));
  _cse64 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t72 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse64)));
  (*(uint64_t*)((uint64_t*)((t72 + 0x78)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = t83;
  (*(uint64_t*)((uint64_t*)(_cse64))) = t72;
  (*(uint64_t*)((uint64_t*)(_cse63))) = 0x620712f0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t84 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b44 @0x100002b0
  t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t112 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t113 = (*(uint8_t*)((uint8_t*)((t111 + t112))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t115 = (*(uint8_t*)((uint8_t*)((t114 + t112))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t115;
  // b47 @0x100002e0
  if (t113 != 0x0) {
    // b50 @0x10000310
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t115) & 0xff;
    // b58 @0x10000390
    if ((uint32_t)(t113) != (uint32_t)(((uint64_t)(t115) & 0xff))) {
      // b61 @0x100003c0
      goto L_0x10000380;
    }
    // b60 @0x100003b0
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t114 + 0x1;
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t111 + 0x1;
    goto L_0x10000400;
  }
  // b51 @0x10000320
L_0x10000380:
  // b57 @0x10000380
  t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b59 @0x100003a0
  t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213fe50;
  // b62 @0x100003d0
  _cse65 = __entry_x25 + 0xf0;
  t126 = (*(uint64_t*)((uint64_t*)(_cse65)));
  _cse66 = __entry_x25 + 0xc8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse68 = t124 & 0xff;
  _cse67 = t125 - _cse68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse67;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t127;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t125;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t124;
  _cse69 = __entry_x25 + 0xe8;
  t128 = (*(uint64_t*)((uint64_t*)(_cse69)));
  _cse70 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t128;
  _cse71 = __entry_x25 + 0xf8;
  t129 = (*(uint64_t*)((uint64_t*)(_cse71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t126 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t126)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t126 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t126 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t126 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t126 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t126 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t126 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t135;
  t136 = (*(uint64_t*)((uint64_t*)((t126 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((t126 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse69))) = t136;
  t137 = (*(uint64_t*)((uint64_t*)((t126 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t126 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = t137;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t126;
  t138 = sub_16e25c(__entry_x27, t124, _cse68, _cse67, 0xff, 0x18, 0x18, 0x187594);
  _cse72 = t129 + 0x10;
  t139 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse72)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse72;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %949 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%947)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000400:
    // b65 @0x10000400
    t140 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t141 = (*(uint8_t*)((uint8_t*)((t140 + t112))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t141;
    t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t143 = (*(uint8_t*)((uint8_t*)((t142 + t112))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t143;
    // b66 @0x10000410
    if (t141 != 0x0) {
      // b67 @0x10000420
      // b69 @0x10000440
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t142 + 0x1;
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t143) & 0xff;
      // b71 @0x10000460
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t140 + 0x1;
      // b72 @0x10000470
      if ((uint32_t)(t141) != (uint32_t)(((uint64_t)(t143) & 0xff))) {
        // b73 @0x10000480
        goto L_0x10000380;
      } else {
        // b74 @0x10000490
        continue;
      }
    } else {
      // b68 @0x10000430
      goto L_0x10000380;
    }
  }
}
