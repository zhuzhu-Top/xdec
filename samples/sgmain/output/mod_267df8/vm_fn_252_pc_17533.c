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
  uint64_t t36, t37, t38, t39, t40, t41, t43, t44, t45, t46, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21;
  uint64_t _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse39, _cse40, _cse41, _cse43, _cse45, _cse44, _cse47, _cse48, _cse50;
  uint64_t _cse51, _cse53, _cse55, _cse54, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64;
  uint64_t _cse66, _cse65, _cse68, _cse67, _cse70, _cse69, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76;
  uint64_t _cse77, _cse78, _cse79, _cse80, _cse81, _cse82, _cse83, _cse84, _cse85, _cse86, _cse87, _cse90;
  uint64_t _cse89, _cse88, _cse91;
  uint32_t t42, t47, _cse42, _cse46, _cse49, _cse52, _cse56;
  uint8_t _cse37, _cse38;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0x110;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffef0);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620447e0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e2dc(__entry_x26, __entry_x27, 0x4319c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20;
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)((t20 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21;
  // b3 @0x10000020
  if (t21 == 0x0) {
    // b4 @0x10000030
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044830;
    // b6 @0x10000050
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t22 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t22;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044850;
    // b8 @0x10000070
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t24 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044850;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
  } else {
    // b5 @0x10000040
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044ab0;
    // b7 @0x10000060
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ac, /*undef*/0x0, 0x2a, t21);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t23;
    // b9 @0x10000080
    t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t26 = (*(uint64_t*)((uint64_t*)((t23 + t25))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t26;
    // b11 @0x100000a0
    if (t26 == 0x0) {
      // b13 @0x100000c0
      // b16 @0x100000f0
      t43 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t25))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t43;
      // b19 @0x10000120
      if (t43 == 0x0) {
        // b23 @0x10000160
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044b30;
        // b27 @0x100001a0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t48;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044b50;
        // b31 @0x100001e0
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t65 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044b50;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
      } else {
        // b24 @0x10000170
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044db0;
        // b28 @0x100001b0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, 0x2a, t43);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t49;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044dd0;
        // b32 @0x100001f0
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t66 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044dd0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
      }
    } else {
      // b14 @0x100000d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044f70;
      // b17 @0x10000100
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t44 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, 0x49, t26);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t44;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044f90;
      // b20 @0x10000130
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t45 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044f90;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
    }
  }
  // b10 @0x10000090
  _cse9 = __entry_x25 + 0x70;
  t27 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t27 - 0xb0;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x18)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x28)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t27 + 0x38)))) = t31;
  _cse10 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x48)))) = t32;
  _cse12 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x58)))) = t33;
  _cse14 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x68)))) = t34;
  _cse16 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t27 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t27 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t38;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t27;
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
  // b12 @0x100000b0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t40;
  // b15 @0x100000e0
  t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t42 = (*(uint32_t*)((uint32_t*)((t40 + t41))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t42;
  // b18 @0x10000110
  if (t42 != 0x0) {
    goto L_0x10000150;
  }
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
  // b25 @0x10000180
  t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t42), 0x18, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46;
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
  // b33 @0x10000200
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t67 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
  // b34 @0x10000210
  _cse18 = __entry_x25 + 0x70;
  t68 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t68 - 0x4b0;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t68 + 0x8)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t68 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t68 + 0x18)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t68 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t68 + 0x28)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t68 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t68 + 0x38)))) = t72;
  _cse19 = __entry_x25 + 0xc8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t68 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t68 + 0x48)))) = t73;
  _cse21 = __entry_x25 + 0xd8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t68 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t68 + 0x58)))) = t74;
  _cse23 = __entry_x25 + 0xe8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t68 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t68 + 0x68)))) = t75;
  _cse25 = __entry_x25 + 0xf8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t68 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t68 + 0x78)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t79;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t68;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x6205d270;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t80 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
  // b35 @0x10000220
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t81;
  // b36 @0x10000230
  t82 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t83 = (*(uint64_t*)((uint64_t*)((t81 + t82))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t83;
  // b37 @0x10000240
  if (t83 != 0x0) {
    goto L_0x10000260;
  }
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
  // b40 @0x10000270
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t84 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t84;
  // b42 @0x10000290
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
  // b44 @0x100002b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t86 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
  if (t86 == 0x0) {
    // b46 @0x100002d0
    _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t88 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %564 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%562)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b47 @0x100002e0
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t86)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t86;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %572 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%570)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000260:
  // b39 @0x10000260
  // b41 @0x10000280
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t85 - 0x400;
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t82 | (t85 - 0x400);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t82;
  t87 = sub_16e220(__entry_x27, 0x0, t82, t82, t82, 0xa, 0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
  // b48 @0x100002f0
  _cse28 = __entry_x25 + 0x70;
  t90 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t90 - 0x80;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t90))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x18)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x28)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t90 + 0x38)))) = t94;
  _cse29 = __entry_x25 + 0xc8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x48)))) = t95;
  _cse31 = __entry_x25 + 0xd8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x58)))) = t96;
  _cse33 = __entry_x25 + 0xe8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x68)))) = t97;
  _cse35 = __entry_x25 + 0xf8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t90 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t90 + 0x78)))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t101;
  (*(uint64_t*)((uint64_t*)(_cse36))) = t90;
  (*(uint64_t*)((uint64_t*)(_cse35))) = 0x6205be50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t102 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b49 @0x10000300
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t103 == 0x0) {
    goto L_0x10000320;
  }
  // b50 @0x10000310
  // b52 @0x10000330
  t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t105 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t106 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t104 + t105)))) = (uint8_t)(t106);
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t103 + t104;
  // b55 @0x10000360
  (*(uint8_t*)((uint8_t*)(((t103 + t104) - 0x1)))) = (uint8_t)(t106);
  // b56 @0x10000370
  if (0x3 <= t103) {
    // b57 @0x10000380
    // b59 @0x100003a0
    _cse37 = (uint8_t)(t106);
    (*(uint8_t*)((uint8_t*)((t104 + 0x1)))) = _cse37;
    (*(uint8_t*)((uint8_t*)((t104 + 0x2)))) = _cse37;
    (*(uint8_t*)((uint8_t*)(((t103 + t104) - 0x2)))) = _cse37;
    // b60 @0x100003b0
    (*(uint8_t*)((uint8_t*)(((t103 + t104) - 0x3)))) = (uint8_t)(t106);
    // b61 @0x100003c0
    if (0x7 <= t103) {
      // b62 @0x100003d0
      // b64 @0x100003f0
      _cse38 = (uint8_t)(t106);
      (*(uint8_t*)((uint8_t*)((t104 + 0x3)))) = _cse38;
      (*(uint8_t*)((uint8_t*)(((t103 + t104) - 0x4)))) = _cse38;
      // b65 @0x10000400
      if (0x9 <= t103) {
        // b66 @0x10000410
        // b68 @0x10000430
        // b69 @0x10000440
        // b70 @0x10000450
        // b71 @0x10000460
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t104 + (-t104 & 0x3);
        // b72 @0x10000470
        // b73 @0x10000480
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t103 - (-t104 & 0x3)) & 0xfffffffffffffffc;
        // b74 @0x10000490
        // b75 @0x100004a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b76 @0x100004b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t106 & 0xff) * 0x1010101;
        // b77 @0x100004c0
        (*(uint32_t*)((uint32_t*)((t104 + (-t104 & 0x3))))) = (uint32_t)(((t106 & 0xff) * 0x1010101));
        // b78 @0x100004d0
        _cse39 = -t104 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t104 + _cse39) + ((t103 - _cse39) & 0xfffffffffffffffc);
        // b79 @0x100004e0
        _cse40 = ((-(t104)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t104 + _cse40) + ((t103 - _cse40) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t106 & 0xff) * 0x1010101));
        // b80 @0x100004f0
        if (0x9 <= ((t103 - (-t104 & 0x3)) & 0xfffffffffffffffc)) {
          // b81 @0x10000500
          // b83 @0x10000520
          _cse41 = (t104 + ((-(t104)) & 0x3));
          _cse43 = (t106 & 0xff) * 0x1010101;
          _cse42 = (uint32_t)(_cse43);
          (*(uint32_t*)((uint32_t*)((_cse41 + 0x4)))) = _cse42;
          (*(uint32_t*)((uint32_t*)((_cse41 + 0x8)))) = _cse42;
          // b84 @0x10000530
          _cse45 = ((-(t104)) & 0x3);
          _cse44 = ((t104 + _cse45) + ((t103 - _cse45) & 0xfffffffffffffffc));
          _cse47 = (t106 & 0xff) * 0x1010101;
          _cse46 = (uint32_t)(_cse47);
          (*(uint32_t*)((uint32_t*)((_cse44 - 0xc)))) = _cse46;
          (*(uint32_t*)((uint32_t*)((_cse44 - 0x8)))) = _cse46;
          // b85 @0x10000540
          if (0x19 <= ((t103 - (-t104 & 0x3)) & 0xfffffffffffffffc)) {
            // b86 @0x10000550
            // b88 @0x10000570
            _cse48 = (t104 + ((-(t104)) & 0x3));
            _cse50 = (t106 & 0xff) * 0x1010101;
            _cse49 = (uint32_t)(_cse50);
            (*(uint32_t*)((uint32_t*)((_cse48 + 0xc)))) = _cse49;
            (*(uint32_t*)((uint32_t*)((_cse48 + 0x10)))) = _cse49;
            // b89 @0x10000580
            _cse51 = (t104 + ((-(t104)) & 0x3));
            _cse53 = (t106 & 0xff) * 0x1010101;
            _cse52 = (uint32_t)(_cse53);
            (*(uint32_t*)((uint32_t*)((_cse51 + 0x14)))) = _cse52;
            (*(uint32_t*)((uint32_t*)((_cse51 + 0x18)))) = _cse52;
            // b90 @0x10000590
            _cse55 = ((-(t104)) & 0x3);
            _cse54 = ((t104 + _cse55) + ((t103 - _cse55) & 0xfffffffffffffffc));
            _cse57 = (t106 & 0xff) * 0x1010101;
            _cse56 = (uint32_t)(_cse57);
            (*(uint32_t*)((uint32_t*)((_cse54 - 0x1c)))) = _cse56;
            (*(uint32_t*)((uint32_t*)((_cse54 - 0x18)))) = _cse56;
            // b91 @0x100005a0
            _cse58 = ((-(t104)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t104 + _cse58) + ((t103 - _cse58) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t106 & 0xff) * 0x1010101));
            // b92 @0x100005b0
            // b93 @0x100005c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t104 + (-t104 & 0x3)) & 0x4) | 0x18;
            // b94 @0x100005d0
            _cse59 = -t104 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t103 - _cse59) & 0xfffffffffffffffc) - (((t104 + _cse59) & 0x4) | 0x18);
            // b95 @0x100005e0
            _cse60 = ((-(t104)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t104 + _cse60) + ((t103 - _cse60) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t106 & 0xff) * 0x1010101));
            // b96 @0x100005f0
            _cse61 = -t104 & 0x3;
            if (0x20 <= (((t103 - _cse61) & 0xfffffffffffffffc) - (((t104 + _cse61) & 0x4) | 0x18))) {
              // b97 @0x10000600
              // b99 @0x10000620
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t106 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b100 @0x10000630
              _cse62 = (uint64_t)((uint32_t)(((t106 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse62 << 0x20) | _cse62;
              // b101 @0x10000640
              _cse63 = t104 + (-t104 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse63 + ((_cse63 & 0x4) | 0x18);
              goto L_0x10000650;
            }
            // b98 @0x10000610
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t0 = 0x17c8e0;
            _cse64 = -t104 & 0x3;
            t1 = ((t103 - _cse64) & 0xfffffffffffffffc) - (((t104 + _cse64) & 0x4) | 0x18);
            t2 = 0x20;
            t3 = 0x1b;
            t4 = 0xfffffffffffffff0;
            t5 = 0x17c008;
            t6 = 0x187594;
            goto L_0x10000340;
          }
          // b87 @0x10000560
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t0 = 0x1c;
          _cse66 = -t104 & 0x3;
          _cse65 = (t103 - _cse66) & 0xfffffffffffffffc;
          t1 = _cse65;
          t2 = 0x19;
          t3 = 0xfffffffffffffff4;
          _cse68 = t104 + _cse66;
          _cse67 = _cse68 + _cse65;
          t4 = _cse67;
          t5 = _cse67;
          t6 = 0x187594;
          goto L_0x10000340;
        }
        // b82 @0x10000510
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t0 = 0x17c8e0;
        _cse70 = -t104;
        _cse69 = _cse70 & 0x3;
        t1 = (t103 - _cse69) & 0xfffffffffffffffc;
        t2 = 0x9;
        t3 = 0x1010101;
        t4 = 0xfffffffffffffffc;
        t5 = _cse69;
        t6 = 0x187594;
        goto L_0x10000340;
      }
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = t103;
      t2 = 0x9;
      t3 = 0x19;
      t4 = t106;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000340;
    }
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t0 = 0x186208;
    t1 = t103;
    t2 = 0x7;
    t3 = t106;
    t4 = t106;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000340;
  }
  // b58 @0x10000390
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = t103;
  t2 = 0x3;
  t3 = 0x19;
  t4 = 0x1a;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x10000340;
L_0x10000150:
  // b22 @0x10000150
  // b26 @0x10000190
  t47 = (*(uint32_t*)((uint32_t*)((t40 + t41))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
  // b30 @0x100001d0
  _cse71 = __entry_x25 + 0xf0;
  t50 = (*(uint64_t*)((uint64_t*)(_cse71)));
  _cse72 = __entry_x25 + 0xc8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse72)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t51;
  _cse73 = __entry_x25 + 0xd8;
  t52 = (*(uint64_t*)((uint64_t*)(_cse73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t52;
  _cse74 = __entry_x25 + 0xe8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse74)));
  _cse75 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t53;
  _cse76 = __entry_x25 + 0xf8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse76)));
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
  (*(uint64_t*)((uint64_t*)(_cse72))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t50 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t50 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse73))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t50 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t50 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse74))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t50 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse71))) = (*(uint64_t*)((uint64_t*)((t50 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse76))) = t62;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t50;
  t63 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
  _cse77 = t54 + 0x10;
  t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse77)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse77;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %375 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%373)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000320:
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000340:
  // b53 @0x10000340
  _cse78 = __entry_x25 + 0xf0;
  t107 = (*(uint64_t*)((uint64_t*)(_cse78)));
  _cse79 = __entry_x25 + 0xc8;
  t108 = (*(uint64_t*)((uint64_t*)(_cse79)));
  _cse80 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t108;
  _cse81 = __entry_x25 + 0xd8;
  t109 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t109;
  _cse83 = __entry_x25 + 0xe8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse83)));
  _cse84 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t110;
  _cse85 = __entry_x25 + 0xf8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t107 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t107)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t107 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t107 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t107 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t107 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse80))) = (*(uint64_t*)((uint64_t*)((t107 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse79))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t107 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = (*(uint64_t*)((uint64_t*)((t107 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t107 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = (*(uint64_t*)((uint64_t*)((t107 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t118;
  t119 = (*(uint64_t*)((uint64_t*)((t107 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse78))) = (*(uint64_t*)((uint64_t*)((t107 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = t119;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t107;
  t120 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse86 = t111 + 0x10;
  t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse86)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse86;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %753 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%751)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000650:
    // b102 @0x10000650
    t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse87 = (uint64_t)((uint32_t)(((t106 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t122 + t105)))) = (_cse87 << 0x20) | _cse87;
    // b103 @0x10000660
    _cse90 = (uint64_t)((uint32_t)(((t106 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse89 = _cse90 << 0x20;
    _cse88 = _cse89 | _cse90;
    (*(uint64_t*)((uint64_t*)((t122 + 0x8)))) = _cse88;
    (*(uint64_t*)((uint64_t*)((t122 + 0x10)))) = _cse88;
    (*(uint64_t*)((uint64_t*)((t122 + 0x18)))) = _cse88;
    // b104 @0x10000670
    _cse91 = __entry_x25 + 0xd0;
    t123 = (*(uint64_t*)((uint64_t*)(_cse91)));
    (*(uint64_t*)((uint64_t*)(_cse91))) = t123 - 0x20;
    // b105 @0x10000680
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t122 + 0x20;
    // b106 @0x10000690
    if ((t123 - 0x20) <= 0x1f) {
      // b107 @0x100006a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t122;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000340;
    } else {
      // b108 @0x100006b0
      continue;
    }
  }
}
