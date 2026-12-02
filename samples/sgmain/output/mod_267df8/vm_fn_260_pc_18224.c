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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t59, t60;
  uint64_t t61, t62, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44, _cse45, _cse46, _cse49, _cse50, _cse51, _cse53, _cse55, _cse54, _cse57;
  uint64_t _cse58, _cse60, _cse61, _cse63, _cse65, _cse64, _cse67, _cse68, _cse69, _cse70, _cse71, _cse72;
  uint64_t _cse73, _cse74, _cse76, _cse75, _cse78, _cse77, _cse80, _cse79, _cse81, _cse82, _cse83, _cse84;
  uint64_t _cse85, _cse86, _cse87, _cse88, _cse89, _cse90, _cse91, _cse92, _cse93, _cse94, _cse95, _cse96;
  uint64_t _cse97, _cse100, _cse99, _cse98, _cse101;
  uint32_t t58, t63, _cse52, _cse56, _cse59, _cse62, _cse66;
  uint8_t _cse47, _cse48;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xb0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t20 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62047320;
  // b2 @0x10000010
  _cse9 = t20 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e220(__entry_x27, 0x0, _cse9, t20, _cse9, /*undef*/0x0, t21, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62047320;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620447d0;
  // b3 @0x10000020
  _cse10 = __entry_x25 + 0x70;
  t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t23 - 0x110;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x18)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x28)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t23 + 0x38)))) = t27;
  _cse11 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x48)))) = t28;
  _cse13 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x58)))) = t29;
  _cse15 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x68)))) = t30;
  _cse17 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t23 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t23 + 0x78)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t34;
  (*(uint64_t*)((uint64_t*)(_cse18))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62047320;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t35 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffef0, /*undef*/0x0, /*undef*/0x0, 0x186768);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620447e0;
  // b4 @0x10000030
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e2dc(__entry_x26, __entry_x27, 0x4319c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t36;
  // b5 @0x10000040
  t37 = (*(uint64_t*)((uint64_t*)((t36 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37;
  // b6 @0x10000050
  if (t37 == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044830;
    // b9 @0x10000080
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t38;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044850;
    // b11 @0x100000a0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t40 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044850;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
  } else {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044ab0;
    // b10 @0x10000090
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x431ac, /*undef*/0x0, 0x2a, t37);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t39;
    // b12 @0x100000b0
    t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t42 = (*(uint64_t*)((uint64_t*)((t39 + t41))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t42;
    // b14 @0x100000d0
    if (t42 == 0x0) {
      // b16 @0x100000f0
      // b19 @0x10000120
      t59 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t41))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t59;
      // b22 @0x10000150
      if (t59 == 0x0) {
        // b26 @0x10000190
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044b30;
        // b30 @0x100001d0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t64 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t64;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044b50;
        // b34 @0x10000210
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t81 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044b50;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
      } else {
        // b27 @0x100001a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044db0;
        // b31 @0x100001e0
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t65 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, 0x2a, t59);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t65;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044dd0;
        // b35 @0x10000220
        /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t82 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044dd0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
      }
    } else {
      // b17 @0x10000100
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044f70;
      // b20 @0x10000130
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t60 = sub_16e2dc(__entry_x26, __entry_x27, 0x3e1b8, /*undef*/0x0, 0x49, t42);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t60;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044f90;
      // b23 @0x10000160
      /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t61 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044f90;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1e0;
    }
  }
  // b13 @0x100000c0
  _cse19 = __entry_x25 + 0x70;
  t43 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t43 - 0xb0;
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
  _cse20 = __entry_x25 + 0xc8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x48)))) = t48;
  _cse22 = __entry_x25 + 0xd8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x58)))) = t49;
  _cse24 = __entry_x25 + 0xe8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x68)))) = t50;
  _cse26 = __entry_x25 + 0xf8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t43 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t43 + 0x78)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t54;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t43;
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d1f0;
  // b15 @0x100000e0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x437ac, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t56;
  // b18 @0x10000110
  t57 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t58 = (*(uint32_t*)((uint32_t*)((t56 + t57))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t58;
  // b21 @0x10000140
  if (t58 != 0x0) {
    goto L_0x10000180;
  }
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d240;
  // b28 @0x100001b0
  t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x35272, (uint64_t)(t58), 0x18, 0x187, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62;
  // b32 @0x100001f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d270;
  // b36 @0x10000230
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t83 = sub_16e220(__entry_x27, 0x9, 0x12, /*undef*/0x0, /*undef*/0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205d270;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc70;
  // b37 @0x10000240
  _cse28 = __entry_x25 + 0x70;
  t84 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t84 - 0x4b0;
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
  _cse29 = __entry_x25 + 0xc8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t84 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t84 + 0x48)))) = t89;
  _cse31 = __entry_x25 + 0xd8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t84 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t84 + 0x58)))) = t90;
  _cse33 = __entry_x25 + 0xe8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t84 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t84 + 0x68)))) = t91;
  _cse35 = __entry_x25 + 0xf8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t84 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t84 + 0x78)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t95;
  (*(uint64_t*)((uint64_t*)(_cse36))) = t84;
  (*(uint64_t*)((uint64_t*)(_cse35))) = 0x6205d270;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t96 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xfffffffffffffb50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bc80;
  // b38 @0x10000250
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t97 = sub_16e2dc(__entry_x26, __entry_x27, 0x437a4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t97;
  // b39 @0x10000260
  t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t99 = (*(uint64_t*)((uint64_t*)((t97 + t98))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t99;
  // b40 @0x10000270
  if (t99 != 0x0) {
    goto L_0x10000290;
  }
  // b41 @0x10000280
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bcd0;
  // b43 @0x100002a0
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t100 = sub_16e2dc(__entry_x26, __entry_x27, 0x3956c, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t100;
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x2;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205bd00;
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205bd00;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t102 = sub_161474(__entry_x28, __entry_x27, 0x96, /*undef*/0x0, /*undef*/0x0, 0x2);
  if (t102 == 0x0) {
    // b49 @0x10000300
    _cse37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %672 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%670)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b50 @0x10000310
  t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t102)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t102;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %680 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%678)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000290:
  // b42 @0x10000290
  // b44 @0x100002b0
  t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101 - 0x400;
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x400;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t98 | (t101 - 0x400);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205be50;
  // b48 @0x100002f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98;
  t103 = sub_16e220(__entry_x27, 0x0, t98, t98, t98, 0xa, 0x0, 0x1a);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6205be50;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2aa0;
  // b51 @0x10000320
  _cse38 = __entry_x25 + 0x70;
  t106 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t106 - 0x80;
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t106))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t106 + 0x8)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t106 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t106 + 0x18)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t106 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t106 + 0x28)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t106 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t106 + 0x38)))) = t110;
  _cse39 = __entry_x25 + 0xc8;
  t111 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t106 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t106 + 0x48)))) = t111;
  _cse41 = __entry_x25 + 0xd8;
  t112 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t106 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t106 + 0x58)))) = t112;
  _cse43 = __entry_x25 + 0xe8;
  t113 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t106 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t106 + 0x68)))) = t113;
  _cse45 = __entry_x25 + 0xf8;
  t114 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t106 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t106 + 0x78)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t117;
  (*(uint64_t*)((uint64_t*)(_cse46))) = t106;
  (*(uint64_t*)((uint64_t*)(_cse45))) = 0x6205be50;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t118 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b52 @0x10000330
  t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t119 == 0x0) {
    goto L_0x10000350;
  }
  // b53 @0x10000340
  // b55 @0x10000360
  t120 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t121 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t122 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t120 + t121)))) = (uint8_t)(t122);
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t119 + t120;
  // b58 @0x10000390
  (*(uint8_t*)((uint8_t*)(((t119 + t120) - 0x1)))) = (uint8_t)(t122);
  // b59 @0x100003a0
  if (0x3 <= t119) {
    // b60 @0x100003b0
    // b62 @0x100003d0
    _cse47 = (uint8_t)(t122);
    (*(uint8_t*)((uint8_t*)((t120 + 0x1)))) = _cse47;
    (*(uint8_t*)((uint8_t*)((t120 + 0x2)))) = _cse47;
    (*(uint8_t*)((uint8_t*)(((t119 + t120) - 0x2)))) = _cse47;
    // b63 @0x100003e0
    (*(uint8_t*)((uint8_t*)(((t119 + t120) - 0x3)))) = (uint8_t)(t122);
    // b64 @0x100003f0
    if (0x7 <= t119) {
      // b65 @0x10000400
      // b67 @0x10000420
      _cse48 = (uint8_t)(t122);
      (*(uint8_t*)((uint8_t*)((t120 + 0x3)))) = _cse48;
      (*(uint8_t*)((uint8_t*)(((t119 + t120) - 0x4)))) = _cse48;
      // b68 @0x10000430
      if (0x9 <= t119) {
        // b69 @0x10000440
        // b71 @0x10000460
        // b72 @0x10000470
        // b73 @0x10000480
        // b74 @0x10000490
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t120 + (-t120 & 0x3);
        // b75 @0x100004a0
        // b76 @0x100004b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t119 - (-t120 & 0x3)) & 0xfffffffffffffffc;
        // b77 @0x100004c0
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
        // b79 @0x100004e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t122 & 0xff) * 0x1010101;
        // b80 @0x100004f0
        (*(uint32_t*)((uint32_t*)((t120 + (-t120 & 0x3))))) = (uint32_t)(((t122 & 0xff) * 0x1010101));
        // b81 @0x10000500
        _cse49 = -t120 & 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t120 + _cse49) + ((t119 - _cse49) & 0xfffffffffffffffc);
        // b82 @0x10000510
        _cse50 = ((-(t120)) & 0x3);
        (*(uint32_t*)((uint32_t*)((((t120 + _cse50) + ((t119 - _cse50) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t122 & 0xff) * 0x1010101));
        // b83 @0x10000520
        if (0x9 <= ((t119 - (-t120 & 0x3)) & 0xfffffffffffffffc)) {
          // b84 @0x10000530
          // b86 @0x10000550
          _cse51 = (t120 + ((-(t120)) & 0x3));
          _cse53 = (t122 & 0xff) * 0x1010101;
          _cse52 = (uint32_t)(_cse53);
          (*(uint32_t*)((uint32_t*)((_cse51 + 0x4)))) = _cse52;
          (*(uint32_t*)((uint32_t*)((_cse51 + 0x8)))) = _cse52;
          // b87 @0x10000560
          _cse55 = ((-(t120)) & 0x3);
          _cse54 = ((t120 + _cse55) + ((t119 - _cse55) & 0xfffffffffffffffc));
          _cse57 = (t122 & 0xff) * 0x1010101;
          _cse56 = (uint32_t)(_cse57);
          (*(uint32_t*)((uint32_t*)((_cse54 - 0xc)))) = _cse56;
          (*(uint32_t*)((uint32_t*)((_cse54 - 0x8)))) = _cse56;
          // b88 @0x10000570
          if (0x19 <= ((t119 - (-t120 & 0x3)) & 0xfffffffffffffffc)) {
            // b89 @0x10000580
            // b91 @0x100005a0
            _cse58 = (t120 + ((-(t120)) & 0x3));
            _cse60 = (t122 & 0xff) * 0x1010101;
            _cse59 = (uint32_t)(_cse60);
            (*(uint32_t*)((uint32_t*)((_cse58 + 0xc)))) = _cse59;
            (*(uint32_t*)((uint32_t*)((_cse58 + 0x10)))) = _cse59;
            // b92 @0x100005b0
            _cse61 = (t120 + ((-(t120)) & 0x3));
            _cse63 = (t122 & 0xff) * 0x1010101;
            _cse62 = (uint32_t)(_cse63);
            (*(uint32_t*)((uint32_t*)((_cse61 + 0x14)))) = _cse62;
            (*(uint32_t*)((uint32_t*)((_cse61 + 0x18)))) = _cse62;
            // b93 @0x100005c0
            _cse65 = ((-(t120)) & 0x3);
            _cse64 = ((t120 + _cse65) + ((t119 - _cse65) & 0xfffffffffffffffc));
            _cse67 = (t122 & 0xff) * 0x1010101;
            _cse66 = (uint32_t)(_cse67);
            (*(uint32_t*)((uint32_t*)((_cse64 - 0x1c)))) = _cse66;
            (*(uint32_t*)((uint32_t*)((_cse64 - 0x18)))) = _cse66;
            // b94 @0x100005d0
            _cse68 = ((-(t120)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t120 + _cse68) + ((t119 - _cse68) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t122 & 0xff) * 0x1010101));
            // b95 @0x100005e0
            // b96 @0x100005f0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t120 + (-t120 & 0x3)) & 0x4) | 0x18;
            // b97 @0x10000600
            _cse69 = -t120 & 0x3;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t119 - _cse69) & 0xfffffffffffffffc) - (((t120 + _cse69) & 0x4) | 0x18);
            // b98 @0x10000610
            _cse70 = ((-(t120)) & 0x3);
            (*(uint32_t*)((uint32_t*)((((t120 + _cse70) + ((t119 - _cse70) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t122 & 0xff) * 0x1010101));
            // b99 @0x10000620
            _cse71 = -t120 & 0x3;
            if (0x20 <= (((t119 - _cse71) & 0xfffffffffffffffc) - (((t120 + _cse71) & 0x4) | 0x18))) {
              // b100 @0x10000630
              // b102 @0x10000650
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t122 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
              // b103 @0x10000660
              _cse72 = (uint64_t)((uint32_t)(((t122 & 0xff) * 0x1010101))) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse72 << 0x20) | _cse72;
              // b104 @0x10000670
              _cse73 = t120 + (-t120 & 0x3);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse73 + ((_cse73 & 0x4) | 0x18);
              goto L_0x10000680;
            }
            // b101 @0x10000640
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
            t0 = 0x17c8e0;
            _cse74 = -t120 & 0x3;
            t1 = ((t119 - _cse74) & 0xfffffffffffffffc) - (((t120 + _cse74) & 0x4) | 0x18);
            t2 = 0x20;
            t3 = 0x1b;
            t4 = 0xfffffffffffffff0;
            t5 = 0x17c008;
            t6 = 0x187594;
            goto L_0x10000370;
          }
          // b90 @0x10000590
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
          t0 = 0x1c;
          _cse76 = -t120 & 0x3;
          _cse75 = (t119 - _cse76) & 0xfffffffffffffffc;
          t1 = _cse75;
          t2 = 0x19;
          t3 = 0xfffffffffffffff4;
          _cse78 = t120 + _cse76;
          _cse77 = _cse78 + _cse75;
          t4 = _cse77;
          t5 = _cse77;
          t6 = 0x187594;
          goto L_0x10000370;
        }
        // b85 @0x10000540
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
        t0 = 0x17c8e0;
        _cse80 = -t120;
        _cse79 = _cse80 & 0x3;
        t1 = (t119 - _cse79) & 0xfffffffffffffffc;
        t2 = 0x9;
        t3 = 0x1010101;
        t4 = 0xfffffffffffffffc;
        t5 = _cse79;
        t6 = 0x187594;
        goto L_0x10000370;
      }
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = t119;
      t2 = 0x9;
      t3 = 0x19;
      t4 = t122;
      t5 = 0x1b;
      t6 = 0x187594;
      goto L_0x10000370;
    }
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
    t0 = 0x186208;
    t1 = t119;
    t2 = 0x7;
    t3 = t122;
    t4 = t122;
    t5 = 0x1b;
    t6 = 0x187594;
    goto L_0x10000370;
  }
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = t119;
  t2 = 0x3;
  t3 = 0x19;
  t4 = 0x1a;
  t5 = 0x1b;
  t6 = 0x187594;
  goto L_0x10000370;
L_0x10000180:
  // b25 @0x10000180
  // b29 @0x100001c0
  t63 = (*(uint32_t*)((uint32_t*)((t56 + t57))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205d340;
  // b33 @0x10000200
  _cse81 = __entry_x25 + 0xf0;
  t66 = (*(uint64_t*)((uint64_t*)(_cse81)));
  _cse82 = __entry_x25 + 0xc8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t67;
  _cse83 = __entry_x25 + 0xd8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t56;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t68;
  _cse84 = __entry_x25 + 0xe8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse84)));
  _cse85 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse85)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t69;
  _cse86 = __entry_x25 + 0xf8;
  t70 = (*(uint64_t*)((uint64_t*)(_cse86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t66 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t66)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t66 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t66 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t66 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t66 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse82))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t66 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t66 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse83))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t66 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse85))) = (*(uint64_t*)((uint64_t*)((t66 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse84))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t66 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse81))) = (*(uint64_t*)((uint64_t*)((t66 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse86))) = t78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t66;
  t79 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x1a, 0x18, 0x249);
  _cse87 = t70 + 0x10;
  t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse87)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse87;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %483 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%481)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000350:
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000370:
  // b56 @0x10000370
  _cse88 = __entry_x25 + 0xf0;
  t123 = (*(uint64_t*)((uint64_t*)(_cse88)));
  _cse89 = __entry_x25 + 0xc8;
  t124 = (*(uint64_t*)((uint64_t*)(_cse89)));
  _cse90 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse90)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t124;
  _cse91 = __entry_x25 + 0xd8;
  t125 = (*(uint64_t*)((uint64_t*)(_cse91)));
  _cse92 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse92)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t125;
  _cse93 = __entry_x25 + 0xe8;
  t126 = (*(uint64_t*)((uint64_t*)(_cse93)));
  _cse94 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse94)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t126;
  _cse95 = __entry_x25 + 0xf8;
  t127 = (*(uint64_t*)((uint64_t*)(_cse95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t127;
  t128 = (*(uint64_t*)((uint64_t*)((t123 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t123)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t128;
  t129 = (*(uint64_t*)((uint64_t*)((t123 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t129;
  t130 = (*(uint64_t*)((uint64_t*)((t123 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t130;
  t131 = (*(uint64_t*)((uint64_t*)((t123 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t123 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t131;
  t132 = (*(uint64_t*)((uint64_t*)((t123 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse90))) = (*(uint64_t*)((uint64_t*)((t123 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse89))) = t132;
  t133 = (*(uint64_t*)((uint64_t*)((t123 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse92))) = (*(uint64_t*)((uint64_t*)((t123 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = t133;
  t134 = (*(uint64_t*)((uint64_t*)((t123 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse94))) = (*(uint64_t*)((uint64_t*)((t123 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse93))) = t134;
  t135 = (*(uint64_t*)((uint64_t*)((t123 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse88))) = (*(uint64_t*)((uint64_t*)((t123 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse95))) = t135;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t123;
  t136 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse96 = t127 + 0x10;
  t137 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse96)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse96;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %861 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%859)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000680:
    // b105 @0x10000680
    t138 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse97 = (uint64_t)((uint32_t)(((t122 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t138 + t121)))) = (_cse97 << 0x20) | _cse97;
    // b106 @0x10000690
    _cse100 = (uint64_t)((uint32_t)(((t122 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse99 = _cse100 << 0x20;
    _cse98 = _cse99 | _cse100;
    (*(uint64_t*)((uint64_t*)((t138 + 0x8)))) = _cse98;
    (*(uint64_t*)((uint64_t*)((t138 + 0x10)))) = _cse98;
    (*(uint64_t*)((uint64_t*)((t138 + 0x18)))) = _cse98;
    // b107 @0x100006a0
    _cse101 = __entry_x25 + 0xd0;
    t139 = (*(uint64_t*)((uint64_t*)(_cse101)));
    (*(uint64_t*)((uint64_t*)(_cse101))) = t139 - 0x20;
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t138 + 0x20;
    // b109 @0x100006c0
    if ((t139 - 0x20) <= 0x1f) {
      // b110 @0x100006d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c2ea0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t138;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000370;
    } else {
      // b111 @0x100006e0
      continue;
    }
  }
}
