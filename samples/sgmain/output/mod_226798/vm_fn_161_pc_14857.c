#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t3, t4, t6, t7, t8, t9, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38, t39;
  uint64_t t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t53;
  uint64_t t54, t55, t56, t57, t58, t59, t60, t61, t62, t63, t64, t65;
  uint64_t t66, t67, t68, t69, t70, t71, t72, t73, t74, t75, t76, t77;
  uint64_t t79, t80, t81, t82, t83, t84, t85, t86, t87, t88, t89, t90;
  uint64_t t91, t92, t93, t94, t95, t96, t97, t98, t99, t100, t101, t102;
  uint64_t t103, t104, t105, t107, t108, t109, t110, t111, t112, t113, t114, t115;
  uint64_t t116, t117, t118, t119, t120, t121, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint16_t* t2, t5;
  uint32_t t27, t28, t51, t52, t78, t106;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a0a0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e2dc(__entry_x26, __entry_x27, 0x1777c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t19;
  // b2 @0x10000010
  t20 = (*(uint64_t*)((uint64_t*)((t19 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  // b3 @0x10000020
  if (t20 == 0x0) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a2a0;
  // b7 @0x10000060
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e2dc(__entry_x26, __entry_x27, 0x171b4, /*undef*/0x0, 0x1d, t20);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t22;
  // b9 @0x10000080
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) == 0x0) {
    goto L_0x100000c0;
  }
  // b12 @0x100000b0
  // b15 @0x100000e0
  t27 = (*(uint32_t*)((uint32_t*)((t22 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t27;
  // b18 @0x10000110
  if (t27 == 0xffffffff) {
    // b22 @0x10000150
    // b26 @0x10000190
    // b29 @0x100001c0
    // b33 @0x10000200
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t48 - 0x28)))) = 0x461e835f1c8da448;
    // b36 @0x10000230
    // b39 @0x10000260
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((t48 - 0x20)))) = 0xa956cf9a9ce0460a;
    (*(uint64_t*)((uint64_t*)((t48 - 0x50)))) = t22;
    // b46 @0x100002d0
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x302400000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x302400000004;
    // b54 @0x10000350
    (*(uint64_t*)((uint64_t*)((t48 - 0x40)))) = 0x302400000004;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a440;
    // b58 @0x10000390
    t69 = sub_16e2dc(__entry_x26, __entry_x27, 0x171c5, 0x21b, 0x302400000000, 0x17fc1c, t48, 0x1e);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t69;
    // b62 @0x100003d0
    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t71 - 0x28;
    // b65 @0x10000400
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t71 - 0x50;
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a490;
    // b71 @0x10000460
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203a490;
    t76 = sub_161474(__entry_x28, __entry_x27, 0xd, 0xa, 0x206, 0x0);
    if (t76 != 0x0) {
      t5 = t76;
      goto L_0x10000490;
    }
    goto L_0x10000480;
  }
  // b23 @0x10000160
  t0 = 0x19;
  t1 = 0x1fc;
  goto L_0x100000f0;
L_0x100000c0:
  // b13 @0x100000c0
  t0 = t1 = 0x0; /* t0, t1: never set up on this edge */
L_0x100000f0:
  // b16 @0x100000f0
  t28 = (*(uint32_t*)((uint32_t*)((t22 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a5c0;
  // b19 @0x10000120
  _cse9 = __entry_x25 + 0xf0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse10 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t30;
  _cse11 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t31;
  _cse13 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t32;
  _cse15 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t29 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t29 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t29 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t29 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t29 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x18, t0, 0x249, /*undef*/0x0, t1);
  _cse16 = t33 + 0x10;
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %255 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%253)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a0f0;
  // b6 @0x10000050
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x17784, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a110;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203a110;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t23 == 0x0) {
    // b10 @0x10000090
    // b14 @0x100000d0
    t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t26 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t25))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26;
    // b17 @0x10000100
    if (t26 != 0x0) {
      goto L_0x10000140;
    }
    // b20 @0x10000130
    // b24 @0x10000170
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint32_t*)((uint32_t*)((t44 - 0x4)))) = (uint32_t)(t25);
    // b27 @0x100001a0
    // b30 @0x100001d0
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((t44 - 0x18)))) = 0xec134f4230d50d3c;
    // b37 @0x10000240
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xfe8594f500000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0xfe8594f5961aa2b4;
    // b43 @0x100002a0
    (*(uint64_t*)((uint64_t*)((t44 - 0x10)))) = 0xfe8594f5961aa2b4;
    // b47 @0x100002e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44 - 0x18;
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t44 - 0x4;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a240;
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203a240;
    t68 = sub_161474(__entry_x28, __entry_x27, 0xc, 0x9, 0x11, 0x18c870, t44, 0x1e);
    if (t68 != 0x0) {
      // b60 @0x100003b0
      t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t68)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t68;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %591 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%589)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
      // b21 @0x10000140
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a260;
      // b25 @0x10000180
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t45 = sub_16e2dc(__entry_x26, __entry_x27, 0x17784, /*undef*/0x0, 0x13, t26, 0x6203a110);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t45;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a280;
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203a280;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t46 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t46 == 0x0) {
        goto L_0x100001e0;
      } else {
        t2 = t46;
        goto L_0x100001f0;
      }
    }
    // b59 @0x100003a0
    // b63 @0x100003e0
    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t72;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a260;
    // b66 @0x10000410
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t73 = sub_16e2dc(__entry_x26, __entry_x27, 0x17784, /*undef*/0x0, 0x8, /*undef*/0x0, t72, 0x0);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t73;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a280;
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203a280;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t75 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t75 != 0x0) {
      t2 = t75;
      goto L_0x100001f0;
    }
    goto L_0x100001e0;
  }
  // b11 @0x100000a0
  t24 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t23)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t23;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %130 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%128)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001f0:
  // b32 @0x100001f0
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t2))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t2;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %324 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%322)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001e0:
  // b31 @0x100001e0
  // b35 @0x10000220
  t49 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t49;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a2a0;
  // b38 @0x10000250
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x171b4, /*undef*/0x0, /*undef*/0x0, t49, 0x6203a280);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t50;
  // b41 @0x10000280
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) == 0x0) {
    goto L_0x100002c0;
  }
  // b44 @0x100002b0
  // b48 @0x100002f0
  t51 = (*(uint32_t*)((uint32_t*)((t50 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
  // b52 @0x10000330
  if (t51 != 0xffffffff) {
    // b57 @0x10000380
    t3 = 0x19;
    t4 = 0x1fc;
    goto L_0x10000300;
  }
  // b56 @0x10000370
  // b61 @0x100003c0
  // b64 @0x100003f0
  // b67 @0x10000420
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t74 - 0x28)))) = 0x461e835f1c8da448;
  // b70 @0x10000450
  // b72 @0x10000470
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((t74 - 0x20)))) = 0xa956cf9a9ce0460a;
  (*(uint64_t*)((uint64_t*)((t74 - 0x50)))) = t50;
  // b77 @0x100004c0
  // b80 @0x100004f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x302400000000;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x302400000004;
  // b83 @0x10000520
  (*(uint64_t*)((uint64_t*)((t74 - 0x40)))) = 0x302400000004;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a440;
  // b86 @0x10000550
  t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x171c5, 0x21b, 0x302400000000, 0x17fc1c, t74, 0x1e);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t95;
  // b89 @0x10000580
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t97 - 0x28;
  // b91 @0x100005a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t97 - 0x50;
  // b93 @0x100005c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a490;
  // b95 @0x100005e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203a490;
  t101 = sub_161474(__entry_x28, __entry_x27, 0xd, 0xa, 0x206, 0x0);
  if (t101 != 0x0) {
    t5 = t101;
    goto L_0x10000490;
  }
  goto L_0x10000480;
L_0x100002c0:
  // b45 @0x100002c0
  t3 = t4 = 0x0; /* t3, t4: never set up on this edge */
L_0x10000300:
  // b49 @0x10000300
  t52 = (*(uint32_t*)((uint32_t*)((t50 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a5c0;
  // b53 @0x10000340
  _cse17 = __entry_x25 + 0xf0;
  t53 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t52;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t54;
  _cse19 = __entry_x25 + 0xd8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t55;
  _cse21 = __entry_x25 + 0xe8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t56;
  _cse23 = __entry_x25 + 0xf8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t53 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t53 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t53 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t53 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t53 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t53 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t53 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t53 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t53 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t53 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t53 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((t53 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t65;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t53;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t66 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x18, t3, 0x249, /*undef*/0x0, t4);
  _cse24 = t57 + 0x10;
  t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %560 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%558)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000490:
  // b74 @0x10000490
  t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t5))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t5;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %686 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%684)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000480:
  // b73 @0x10000480
  // b76 @0x100004b0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))))) != 0x0) {
    // b78 @0x100004d0
    // b81 @0x10000500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xa;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a4d0;
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203a4d0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t79 = sub_161474(__entry_x28, __entry_x27, 0x19, /*undef*/0x0, 0x0, 0xa, 0x6203a490);
    if (t79 == 0x0) {
      // b87 @0x10000560
      // b90 @0x10000590
      t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | t98;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a4f0;
      // b92 @0x100005b0
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t99 = sub_16e2dc(__entry_x26, __entry_x27, 0x167b6, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, t98);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99;
      // b94 @0x100005d0
      t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70))));
      (*(uint64_t*)((uint64_t*)((t100 + 0xb0)))) = t99;
      (*(uint64_t*)((uint64_t*)((t100 + 0xc0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a530;
      // b96 @0x100005f0
      t102 = sub_16e2dc(__entry_x26, __entry_x27, 0x16722, t100, 0x19, 0x17a1f4, t100);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t102;
      // b97 @0x10000600
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
      // b98 @0x10000610
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x18729;
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      t103 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) + 0xb8)))) = t103;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a590;
      // b100 @0x10000630
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t103;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203a590;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t104 = sub_161474(__entry_x28, __entry_x27, 0x1a, 0x0, t103, 0x18729, /*undef*/0x0, t103);
      if (t104 == 0x0) {
        // b101 @0x10000640
        // b103 @0x10000660
        t106 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a5c0;
        // b104 @0x10000670
        _cse25 = __entry_x25 + 0xf0;
        t107 = (*(uint64_t*)((uint64_t*)(_cse25)));
        _cse26 = __entry_x25 + 0xc8;
        t108 = (*(uint64_t*)((uint64_t*)(_cse26)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t106;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t108;
        _cse27 = __entry_x25 + 0xd8;
        t109 = (*(uint64_t*)((uint64_t*)(_cse27)));
        _cse28 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t109;
        _cse29 = __entry_x25 + 0xe8;
        t110 = (*(uint64_t*)((uint64_t*)(_cse29)));
        _cse30 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t110;
        _cse31 = __entry_x25 + 0xf8;
        t111 = (*(uint64_t*)((uint64_t*)(_cse31)));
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
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t107 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = t116;
        t117 = (*(uint64_t*)((uint64_t*)((t107 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t107 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse27))) = t117;
        t118 = (*(uint64_t*)((uint64_t*)((t107 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t107 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = t118;
        t119 = (*(uint64_t*)((uint64_t*)((t107 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t107 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse31))) = t119;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t107;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t120 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x18, /*undef*/0x0, 0x249, 0x1fc);
        _cse32 = t111 + 0x10;
        t121 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse32)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse32;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1055 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1053)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b102 @0x10000650
      t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t104)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t104;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %960 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%958)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b88 @0x10000570
    t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t79)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t79;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %854 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%852)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b79 @0x100004e0
  // b82 @0x10000510
  t78 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203a5c0;
  // b85 @0x10000540
  _cse33 = __entry_x25 + 0xf0;
  t80 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xc8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t78;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t81;
  _cse35 = __entry_x25 + 0xd8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t82;
  _cse37 = __entry_x25 + 0xe8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t83;
  _cse39 = __entry_x25 + 0xf8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t80 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t80 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t80 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t80 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t80 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t80 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t80 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t80 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t80 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t80 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t80 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t80;
  t93 = sub_16e25c(__entry_x27, 0xc0, 0x187594, 0x18, 0x0, 0x249, 0x6203a490);
  _cse40 = t84 + 0x10;
  t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse40)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse40;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %838 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%836)), const:i64(0x3)), const:i64(0x63000000))");
}
