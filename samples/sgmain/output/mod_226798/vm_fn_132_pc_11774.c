#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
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
  uint64_t t0, t1, t2, t3, t4, t6, t7, t8, t9, t10, t11, t12;
  uint64_t t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t76, t78, t79, t80, t81, t82, t83, t84, t85, t86, t88;
  uint64_t t89, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100, t101;
  uint64_t t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint16_t* t5;
  uint32_t t74, t75, t87, t113;
  uint8_t t77, t90, t112;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xb0;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x8)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x18)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x28)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x38)))) = t15;
  _cse1 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x48)))) = t16;
  _cse3 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x58)))) = t17;
  _cse5 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x68)))) = t18;
  _cse7 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202dff0;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x175fc, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  // b2 @0x10000010
  t25 = (*(uint64_t*)((uint64_t*)((t24 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  // b4 @0x10000030
  if (t25 == 0x0) {
    goto L_0x10000050;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e050;
  // b7 @0x10000060
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e220(__entry_x27, 0x18, 0x0, /*undef*/0x0, /*undef*/0x0, 0x8, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6202e050;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015020;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0x70;
  t42 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t42 - 0xb0;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x18)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x28)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t42 + 0x38)))) = t46;
  _cse10 = __entry_x25 + 0xc8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x48)))) = t47;
  _cse12 = __entry_x25 + 0xd8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x58)))) = t48;
  _cse14 = __entry_x25 + 0xe8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x68)))) = t49;
  _cse16 = __entry_x25 + 0xf8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t42 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t42 + 0x78)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t53;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t42;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6202e050;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t54 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  // b11 @0x100000a0
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t55 == 0x0) {
    goto L_0x100000c0;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  t56 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t57 = (*(uint64_t*)((uint64_t*)((t55 + t56))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57;
  // b16 @0x100000f0
  if (t57 != 0x0) {
    // b18 @0x10000110
    // b20 @0x10000130
    t74 = (*(uint32_t*)((uint32_t*)((t55 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t74;
    // b21 @0x10000140
    if (t74 != 0x0) {
      // b22 @0x10000150
      // b24 @0x10000170
      t75 = (*(uint32_t*)((uint32_t*)((t55 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t75;
      // b25 @0x10000180
      if ((int32_t)(t74) <= (int32_t)(t75)) {
        // b26 @0x10000190
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620150f0;
        // b28 @0x100001b0
        t76 = sub_16e2dc(__entry_x26, __entry_x27, 0x173fc, 0x18eb18, 0x17a, 0x19, (uint64_t)(t75), 0x1a);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76;
        // b29 @0x100001c0
        t77 = (*(uint8_t*)((uint8_t*)((t76 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t77;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015120;
        // b30 @0x100001d0
        t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x173fd, (uint64_t)(t77), t76, 0x21b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t78;
        // b31 @0x100001e0
        if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) == 0x0) {
          // b32 @0x100001f0
          // b34 @0x10000210
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
          // b36 @0x10000230
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
          t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t79 | 0x1;
          // b38 @0x10000250
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t79 | 0x1;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t79;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t79;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620151c0;
          // b40 @0x10000270
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620151c0;
          t83 = sub_161474(__entry_x28, __entry_x27, 0x2, 0xb, t79, t79 | 0x1, 0x0, 0x19);
          if (t83 != 0x0) {
            // b44 @0x100002b0
            t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t83)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t83;
            __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %570 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%568)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
            // b33 @0x10000200
            // b35 @0x10000220
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x48))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015200;
            // b37 @0x10000240
            t80 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d3e, 0x18, 0x19, 0x48);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t80;
            t81 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015230;
            // b39 @0x10000260
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015230;
            _cse18 = __entry_x25 + 0xc8;
            t82 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse18))) + t81, (*(uint64_t*)((uint64_t*)(_cse18))), 0x0, t81, 0x6, 0x8);
            if (t82 == 0x0) {
              goto L_0x10000280;
            } else {
              t5 = t82;
              goto L_0x10000290;
            }
          }
          // b43 @0x100002a0
          // b46 @0x100002d0
          t88 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t88)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))));
          // b48 @0x100002f0
          (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + t88)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
          // b51 @0x10000320
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x48))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015200;
          // b54 @0x10000350
          t92 = sub_16e2dc(__entry_x26, __entry_x27, 0x16d3e, 0x18, 0x19, 0x48, 0x1b);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t92;
          t93 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t93 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015230;
          // b57 @0x10000380
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015230;
          _cse19 = __entry_x25 + 0xc8;
          t110 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse19))) + t93, (*(uint64_t*)((uint64_t*)(_cse19))), 0x0, t93, 0x6, 0x8);
          if (t110 != 0x0) {
            t5 = t110;
            goto L_0x10000290;
          }
          goto L_0x10000280;
        }
        goto L_0x10000200;
      }
      // b27 @0x100001a0
      t0 = t56;
      t1 = 0x18eb18;
      t2 = 0x17a;
      t3 = 0x19;
      t4 = 0x179d00;
      goto L_0x100000e0;
    }
    // b23 @0x10000160
    t0 = 0x221;
    t1 = 0x27;
    t2 = 0x0;
    t3 = 0x179d00;
    t4 = 0x19;
    goto L_0x100000e0;
  }
  // b19 @0x10000120
  t0 = t56;
  t1 = 0x2a;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x19;
  t4 = 0x1f9;
  goto L_0x100000e0;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6202e070;
  // b8 @0x10000070
  _cse20 = __entry_x25 + 0xf0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc8;
  t28 = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t28;
  _cse22 = __entry_x25 + 0xd8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t29;
  _cse24 = __entry_x25 + 0xe8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t30;
  _cse26 = __entry_x25 + 0xf8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse26)));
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
  (*(uint64_t*)((uint64_t*)(_cse21))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t27 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t27 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t27 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t27 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t27 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t27 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t39;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t27;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e25c(__entry_x27, 0x18, 0x0, 0x4, /*undef*/0x0, 0x8);
  _cse27 = t31 + 0x10;
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %190 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%188)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000c0:
  // b13 @0x100000c0
  t0 = 0x8;
  t1 = 0x2d;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x18;
  t4 = 0x180ec0;
L_0x100000e0:
  // b15 @0x100000e0
  t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015320;
  // b17 @0x10000100
  _cse28 = __entry_x25 + 0xf0;
  t59 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t60;
  _cse30 = __entry_x25 + 0xd8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t61;
  _cse32 = __entry_x25 + 0xe8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t62;
  _cse34 = __entry_x25 + 0xf8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t59 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t59)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t59 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t59 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t59 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t59 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t59 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t59 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t59 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t59 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t59 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t59 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t59 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t59;
  t72 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, 0x0, t4);
  _cse35 = t63 + 0x10;
  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %384 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%382)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000290:
  // b42 @0x10000290
  t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t5))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t5;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %560 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%558)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000280:
  // b41 @0x10000280
  // b45 @0x100002c0
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  t87 = (*(uint32_t*)((uint32_t*)((t86 + 0x8))));
  // b47 @0x100002e0
  if (0x1 > (int32_t)(t87)) {
    goto L_0x10000310;
  }
  // b49 @0x10000300
  // b52 @0x10000330
  t89 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t90 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t89))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  goto L_0x10000360;
L_0x10000310:
  // b50 @0x10000310
  t6 = t87;
  t7 = 0x18;
  t8 = 0x185;
  t9 = 0x1;
  t10 = 0x18;
L_0x10000340:
  // b53 @0x10000340
  t91 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015320;
  // b56 @0x10000370
  _cse36 = __entry_x25 + 0xf0;
  t95 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xc8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t91 | t86;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t96;
  _cse38 = __entry_x25 + 0xd8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t97;
  _cse40 = __entry_x25 + 0xe8;
  t98 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t98;
  _cse42 = __entry_x25 + 0xf8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t95 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t95)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t100;
  t101 = (*(uint64_t*)((uint64_t*)((t95 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t95 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t95 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t95 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t95 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t95 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t95 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t95 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t95 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t95 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t95 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t95 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t95 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t95 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t107;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t95;
  t108 = sub_16e25c(__entry_x27, t6, 0x0, t7, t8, t9, t86, t10);
  _cse43 = t99 + 0x10;
  t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %751 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%749)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000360:
    // b55 @0x10000360
    t94 = (*(uint64_t*)((uint64_t*)((t86 + t89))));
    // b58 @0x10000390
    t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t112 = (*(uint8_t*)((uint8_t*)((t94 + t111))));
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(t112) ^ (uint64_t)(t90)) & 0xffffffff;
    // b60 @0x100003b0
    (*(uint8_t*)((uint8_t*)((t94 + t111)))) = (uint8_t)((((uint64_t)(t112) ^ (uint64_t)(t90)) & 0xffffffff));
    // b61 @0x100003c0
    t113 = (*(uint32_t*)((uint32_t*)((t86 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (int64_t)((int32_t)(t113));
    // b62 @0x100003d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t111 + 0x1;
    // b63 @0x100003e0
    if ((int64_t)((int64_t)((int32_t)(t113))) <= (int64_t)((t111 + 0x1))) {
      // b64 @0x100003f0
      t6 = 0x179d00;
      t7 = 0x1a;
      t8 = 0x1;
      t9 = t111 + 0x1;
      t10 = 0x29f;
      goto L_0x10000340;
    } else {
      // b65 @0x10000400
      continue;
    }
  }
}
