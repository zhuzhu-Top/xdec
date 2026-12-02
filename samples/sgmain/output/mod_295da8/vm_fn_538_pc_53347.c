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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse10, _cse9, _cse11, _cse13;
  uint64_t _cse12, _cse14, _cse16, _cse15, _cse17, _cse19, _cse18, _cse21, _cse20, _cse23, _cse22, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse33, _cse32, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb09ff;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  // b3 @0x10000020
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if ((int32_t)((uint32_t)(t20)) > 0xb09ff) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((uint32_t)(t20) == 0x6ba) {
    // b9 @0x10000080
    // b12 @0x100000b0
    t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t21) == 0x1) {
      // b16 @0x100000f0
      // b22 @0x10000150
      t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t23)) & 0xffffffff) << 0x3;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0ac0;
      // b29 @0x100001c0
      _cse10 = (uint32_t)(t23);
      _cse9 = _cse10 & 0xffffffff;
      t26 = sub_16e2dc(__entry_x26, __entry_x27, 0x497ec, _cse9, 0x21b, 0x3, t23, _cse9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t26;
      // b36 @0x10000230
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t45 = (*(uint64_t*)((uint64_t*)((t26 + t44))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t45;
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26 + t44;
      // b51 @0x10000320
      if (t45 != 0x0) {
        goto L_0x100003b0;
      }
      // b59 @0x100003a0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0b20;
      // b68 @0x10000430
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t57;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0b40;
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0b40;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t65 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t65 == 0x0) {
        // b85 @0x10000540
        _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %665 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%663)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b86 @0x10000550
      t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t65)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t65;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %673 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%671)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003b0:
      // b60 @0x100003b0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
      t5 = t45;
      goto L_0x10000440;
    } else {
      // b17 @0x10000100
      t0 = 0x1;
      t1 = t21;
      t2 = 0x19;
      t3 = 0x62;
      t4 = 0x17d8f4;
      goto L_0x10000160;
    }
  }
  // b8 @0x10000070
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1fdc6;
  // b15 @0x100000e0
  if ((uint32_t)(t20) != 0x1fdc6) {
    // b20 @0x10000130
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x21663;
    // b34 @0x10000210
    if ((uint32_t)(t20) == 0x21663) {
      // b41 @0x10000280
      // b49 @0x10000300
      t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if ((uint32_t)(t52) == 0x0) {
        // b56 @0x10000370
        // b65 @0x10000400
        t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t56)) & 0xffffffff) << 0x3;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0770;
        // b75 @0x100004a0
        _cse13 = (uint32_t)(t56);
        _cse12 = _cse13 & 0xffffffff;
        t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x497d4, _cse12, 0x21b, 0x3, t56, _cse12);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t61;
        // b83 @0x10000520
        t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t83 = (*(uint64_t*)((uint64_t*)((t61 + t82))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t83;
        // b90 @0x10000590
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t61 + t82;
        // b97 @0x10000600
        if (t83 == 0x0) {
          // b101 @0x10000640
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d07d0;
          // b104 @0x10000670
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t99 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t99;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d07f0;
          // b107 @0x100006a0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d07f0;
          /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t100 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
          if (t100 == 0x0) {
            // b109 @0x100006c0
            _cse14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %819 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%817)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b110 @0x100006d0
          t103 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t100)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t100;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %827 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%825)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000650:
          // b102 @0x10000650
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
          t5 = t83;
          goto L_0x10000440;
        }
        goto L_0x10000650;
      }
      // b57 @0x10000380
      t0 = 0x0;
      t1 = t52;
      t2 = 0x19;
      t3 = 0x97;
      t4 = 0x21663;
      goto L_0x10000160;
    }
    // b40 @0x10000270
    // b48 @0x100002f0
    t0 = 0x1b;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x6ba;
    t3 = 0x1fdc6;
    t4 = 0x21663;
    goto L_0x10000160;
  }
  // b21 @0x10000140
  // b28 @0x100001b0
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)((uint32_t)(t25)) & 0xffffffff) << 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0bd0;
  // b35 @0x10000220
  _cse16 = (uint32_t)(t25);
  _cse15 = _cse16 & 0xffffffff;
  t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x497bc, _cse15, 0x21b, 0x3, t25, _cse15);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t43;
  // b42 @0x10000290
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t49 = (*(uint64_t*)((uint64_t*)((t43 + t48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t49;
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t43 + t48;
  // b58 @0x10000390
  if (t49 == 0x0) {
    // b66 @0x10000410
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0c30;
    // b76 @0x100004b0
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t62 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0c50;
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0c50;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t84 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t84 == 0x0) {
      // b91 @0x100005a0
      _cse17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %710 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%708)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b92 @0x100005b0
    t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t84)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t84;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %718 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%716)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000420:
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0dd0;
    // b77 @0x100004c0
    t63 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse19 = t43 + t48;
    _cse18 = t63 | _cse19;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t64 = sub_16e220(__entry_x27, 0x0, _cse18, t63, _cse18, t49, /*undef*/0x0, 0x1a);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0dd0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff10;
    t6 = 0x186768;
    goto L_0x100004e0;
  }
  goto L_0x10000420;
L_0x10000040:
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb0a00;
  // b10 @0x10000090
  if ((uint32_t)(t20) == 0xb0a00) {
    // b14 @0x100000d0
    // b19 @0x10000120
    t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t22) == 0x0) {
      goto L_0x10000180;
    }
    // b26 @0x10000190
    t0 = 0x0;
    t1 = t22;
    t2 = 0x19;
    t3 = 0x2a;
    t4 = 0xb0a00;
    goto L_0x10000160;
  }
  // b13 @0x100000c0
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb0a2a;
  // b24 @0x10000170
  if ((uint32_t)(t20) == 0xb0a2a) {
    // b32 @0x100001f0
    // b38 @0x10000250
    t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t46) != 0x0) {
      // b46 @0x100002d0
      t0 = 0x0;
      t1 = t46;
      t2 = 0x19;
      t3 = 0xe;
      t4 = 0xb0a2a;
      goto L_0x10000160;
    }
    // b45 @0x100002c0
    // b54 @0x10000350
    t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t53)) & 0xffffffff) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d1000;
    // b63 @0x100003e0
    _cse21 = (uint32_t)(t53);
    _cse20 = _cse21 & 0xffffffff;
    t55 = sub_16e2dc(__entry_x26, __entry_x27, 0x49834, _cse20, 0x21b, 0x3, t53, _cse20);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t55;
    // b72 @0x10000470
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d1030;
    // b81 @0x10000500
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t80 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d1030;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff10;
    t6 = 0x0; /* t6: never set up on this edge */
    goto L_0x100004e0;
  }
  // b31 @0x100001e0
  // b37 @0x10000240
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xb5491;
  // b44 @0x100002b0
  if ((uint32_t)(t20) == 0xb5491) {
    // b53 @0x10000340
    // b62 @0x100003d0
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if ((uint32_t)(t54) != 0x0) {
      // b71 @0x10000460
      t0 = 0x0;
      t1 = t54;
      t2 = 0x19;
      t3 = 0x76;
      t4 = 0xb5491;
      goto L_0x10000160;
    }
    // b70 @0x10000450
    // b80 @0x100004f0
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t79)) & 0xffffffff) << 0x3;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0980;
    // b88 @0x10000570
    _cse23 = (uint32_t)(t79);
    _cse22 = _cse23 & 0xffffffff;
    t88 = sub_16e2dc(__entry_x26, __entry_x27, 0x4981c, _cse22, 0x21b, 0x3, t79, _cse22);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t88;
    // b94 @0x100005d0
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t94 = (*(uint64_t*)((uint64_t*)((t88 + t93))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t94;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88 + t93;
    // b103 @0x10000660
    if (t94 == 0x0) {
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d09e0;
      // b108 @0x100006b0
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t101 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t101;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0a00;
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0a00;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t104 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
      if (t104 == 0x0) {
        // b112 @0x100006f0
        _cse24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t105 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
        __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %843 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%841)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b113 @0x10000700
      t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t104)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t104;
      __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %851 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%849)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000690:
      // b106 @0x10000690
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
      t5 = t94;
      goto L_0x10000440;
    }
    goto L_0x10000690;
  }
  // b52 @0x10000330
  // b61 @0x100003c0
  t0 = 0x8;
  t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
  t3 = 0x1a;
  t4 = 0xb5491;
L_0x10000160:
  // b23 @0x10000160
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d10b0;
  // b30 @0x100001d0
  _cse25 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse27 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse28 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse30 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse30)));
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
  (*(uint64_t*)((uint64_t*)(_cse26))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  t40 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0x0, t4);
  _cse31 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %274 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%272)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000180:
  // b25 @0x10000180
  // b33 @0x10000200
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)((uint32_t)(t42)) & 0xffffffff) << 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0e40;
  // b39 @0x10000260
  _cse33 = (uint32_t)(t42);
  _cse32 = _cse33 & 0xffffffff;
  t47 = sub_16e2dc(__entry_x26, __entry_x27, 0x49804, _cse32, 0x21b, 0x3, t42, _cse32);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47;
  // b47 @0x100002e0
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t51 = (*(uint64_t*)((uint64_t*)((t47 + t50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51;
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47 + t50;
  // b64 @0x100003f0
  if (t51 == 0x0) {
    // b73 @0x10000480
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0ea0;
    // b82 @0x10000510
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0ec0;
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0ec0;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t89 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t89 == 0x0) {
      // b95 @0x100005e0
      _cse34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %744 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%742)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b96 @0x100005f0
    t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t89)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t89;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %752 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%750)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b74 @0x10000490
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620d0f90;
  t5 = t51;
L_0x10000440:
  // b69 @0x10000440
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  _cse35 = t58 | t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse35;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e220(__entry_x27, 0x0, _cse35, t58, _cse35, t5, /*undef*/0x0, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620d0f90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff10;
  t6 = 0x186768;
L_0x100004e0:
  // b79 @0x100004e0
  _cse36 = __entry_x25 + 0x70;
  t66 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t66 - 0xb0;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x18)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x28)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x38)))) = t70;
  _cse37 = __entry_x25 + 0xc8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x48)))) = t71;
  _cse39 = __entry_x25 + 0xd8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x58)))) = t72;
  _cse41 = __entry_x25 + 0xe8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x68)))) = t73;
  _cse43 = __entry_x25 + 0xf8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x78)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t77;
  (*(uint64_t*)((uint64_t*)(_cse44))) = t66;
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t78 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, t6);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff20;
  // b87 @0x10000560
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t87 = sub_16e2dc(__entry_x26, __entry_x27, 0x49794, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620cff40;
  // b93 @0x100005c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620cff40;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t92 = sub_161474(__entry_x28, __entry_x27, 0x6e, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t92 == 0x0) {
    // b98 @0x10000610
    _cse45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse45)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse45;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %766 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%764)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b99 @0x10000620
  t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t92)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t92;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %774 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%772)), const:i64(0x3)), const:i64(0x63000000))");
}
