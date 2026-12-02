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
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t105, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38;
  uint32_t t34;
  uint8_t t85, t104, t106;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t6 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t6 - 0xe0;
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
  t18 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t19 - 0x4)))) = (uint32_t)(t20);
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x7;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1f;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t19 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d8b0;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203d8b0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x0, t20, 0x18f2dc, /*undef*/0x0, t20);
  if (t21 == 0x0) {
    goto L_0x10000070;
  }
  // b9 @0x10000080
  t22 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t21)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t21;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %127 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%125)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000070:
  // b8 @0x10000070
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
  t23 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t23 | t24;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d8f0;
  // b11 @0x100000a0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e2dc(__entry_x26, __entry_x27, 0x1728c, /*undef*/0x0, 0x0, 0x18, t23, t24);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t25;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x23;
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d930;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203d930;
  _cse9 = __entry_x25 + 0xd0;
  t27 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + t26, (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, t26, 0x0, 0x23);
  if (t27 == 0x0) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t29 == 0x0) {
      goto L_0x10000110;
    }
    // b17 @0x10000100
    // b19 @0x10000120
    t30 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t31 = (*(uint64_t*)((uint64_t*)((t29 + t30))));
    // b21 @0x10000140
    if (t31 != 0x0) {
      // b23 @0x10000160
      // b26 @0x10000190
      t34 = (*(uint32_t*)((uint32_t*)((t29 + 0x8))));
      // b28 @0x100001b0
      if (t34 != 0x0) {
        // b32 @0x100001f0
        // b34 @0x10000210
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t30;
        // b36 @0x10000230
        t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint16_t*)((uint16_t*)((t40 - 0xc)))) = (uint16_t)(t30);
        // b38 @0x10000250
        (*(uint32_t*)((uint32_t*)((t40 - 0x10)))) = (uint32_t)(t30);
        (*(uint64_t*)((uint64_t*)((t40 - 0x18)))) = t30;
        (*(uint64_t*)((uint64_t*)((t40 - 0x20)))) = t30;
        // b40 @0x10000270
        (*(uint64_t*)((uint64_t*)((t40 - 0x28)))) = t30;
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = (*(uint32_t*)((uint32_t*)((t29 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203daf0;
        // b45 @0x100002c0
        t46 = sub_16e2dc(__entry_x26, __entry_x27, 0x172ae, 0x17a1f4, 0x21b, 0x1e, 0x58, 0xb);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t46;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203db10;
        // b48 @0x100002f0
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x16a0f, /*undef*/0x0, /*undef*/0x0, 0x21b);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t48;
        // b50 @0x10000310
        t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t64 - 0x28;
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x1e;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | (t64 - 0x28);
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203db60;
        // b52 @0x10000330
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203db60;
        t65 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x1a, 0x20b, 0x1a, 0x0, 0x1e);
        if (t65 != 0x0) {
          // b54 @0x10000350
          t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t65)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t65;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %576 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%574)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b53 @0x10000340
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
        t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t67 | t68;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203db90;
        // b56 @0x10000370
        /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t69 = sub_16e220(__entry_x27, /*undef*/0x0, 0x10, /*undef*/0x0, 0x0, 0x18, t67, t68);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203db90;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054370;
        // b57 @0x10000380
        _cse10 = __entry_x25 + 0x70;
        t70 = (*(uint64_t*)((uint64_t*)(_cse10)));
        (*(uint64_t*)((uint64_t*)(_cse10))) = t70 - 0x80;
        t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t70 + 0x8)))) = t71;
        t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t70 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t70 + 0x18)))) = t72;
        t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t70 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t70 + 0x28)))) = t73;
        t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t70 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t70 + 0x38)))) = t74;
        _cse11 = __entry_x25 + 0xc8;
        t75 = (*(uint64_t*)((uint64_t*)(_cse11)));
        _cse12 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t70 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
        (*(uint64_t*)((uint64_t*)((t70 + 0x48)))) = t75;
        _cse13 = __entry_x25 + 0xd8;
        t76 = (*(uint64_t*)((uint64_t*)(_cse13)));
        _cse14 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t70 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
        (*(uint64_t*)((uint64_t*)((t70 + 0x58)))) = t76;
        _cse15 = __entry_x25 + 0xe8;
        t77 = (*(uint64_t*)((uint64_t*)(_cse15)));
        _cse16 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t70 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
        (*(uint64_t*)((uint64_t*)((t70 + 0x68)))) = t77;
        _cse17 = __entry_x25 + 0xf8;
        t78 = (*(uint64_t*)((uint64_t*)(_cse17)));
        _cse18 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t70 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
        (*(uint64_t*)((uint64_t*)((t70 + 0x78)))) = t78;
        t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse11))) = t79;
        t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse13))) = t80;
        t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse15))) = t81;
        (*(uint64_t*)((uint64_t*)(_cse18))) = t70;
        (*(uint64_t*)((uint64_t*)(_cse17))) = 0x6203db90;
        /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t82 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
        // b58 @0x10000390
        t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        // b59 @0x100003a0
        t84 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t84 | t83;
        if ((t83 & 0x7) != 0x0) {
          // b60 @0x100003b0
          // b62 @0x100003d0
          t85 = (*(uint8_t*)((uint8_t*)((t83 + t84))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t85;
          // b64 @0x100003f0
          // b66 @0x10000410
          if (t85 != 0x0) {
            // b68 @0x10000430
            // b71 @0x10000460
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t83 + 0x1;
            // b74 @0x10000490
            goto L_0x100004c0;
          }
          goto L_0x10000440;
        }
        // b61 @0x100003c0
L_0x100003e0:
        // b63 @0x100003e0
        _cse19 = (__entry_x25 + 0xc8);
        (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)(_cse19))) - 0x8;
        goto L_0x10000400;
      }
      // b31 @0x100001e0
      t0 = 0x1a;
      t1 = 0x17f670;
      t2 = 0x1a;
      goto L_0x10000130;
    }
    // b24 @0x10000170
    t0 = t1 = 0x0; /* t0, t1: never set up on this edge */
    t2 = 0x1f9;
    goto L_0x10000130;
  }
  // b15 @0x100000e0
  t28 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t27)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t27;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %192 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%190)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000110:
  // b18 @0x10000110
  t0 = t1 = 0x0; /* t0, t1: never set up on this edge */
  t2 = 0x181aa8;
L_0x10000130:
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d9d0;
  // b22 @0x10000150
  t32 = sub_16e2dc(__entry_x26, __entry_x27, 0x1728c, 0x18, t0, 0x18, t1, t2);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t33 | t32;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t33 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203da20;
  // b27 @0x100001a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203da20;
  _cse20 = __entry_x25 + 0xd0;
  t35 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse20))) + t33, (*(uint64_t*)((uint64_t*)(_cse20))), 0x0, t33, 0x0, 0x30);
  if (t35 == 0x0) {
    // b29 @0x100001c0
    // b33 @0x10000200
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t38 = (*(uint64_t*)((uint64_t*)((t37 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t39 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b35 @0x10000220
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x23;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t39 | t37;
    // b37 @0x10000240
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203dcb0;
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203dcb0;
    t41 = sub_1618dc(__entry_x28, __entry_x27, t38 + t39, t38, 0x0, t39, 0x24, 0x23);
    if (t41 == 0x0) {
      // b41 @0x10000280
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203dcc0;
      // b44 @0x100002b0
      t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse21 = t43 | t44;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse21;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203dcc0;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t45 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x0, t43, /*undef*/0x0, /*undef*/0x0, _cse21);
      if (t45 == 0x0) {
        // b46 @0x100002d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203dce0;
        // b49 @0x10000300
        _cse22 = __entry_x25 + 0xf0;
        t49 = (*(uint64_t*)((uint64_t*)(_cse22)));
        _cse23 = __entry_x25 + 0xc8;
        t50 = (*(uint64_t*)((uint64_t*)(_cse23)));
        _cse24 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t50;
        _cse25 = __entry_x25 + 0xd8;
        t51 = (*(uint64_t*)((uint64_t*)(_cse25)));
        _cse26 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t51;
        _cse27 = __entry_x25 + 0xe8;
        t52 = (*(uint64_t*)((uint64_t*)(_cse27)));
        _cse28 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t52;
        _cse29 = __entry_x25 + 0xf8;
        t53 = (*(uint64_t*)((uint64_t*)(_cse29)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t53;
        t54 = (*(uint64_t*)((uint64_t*)((t49 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t49)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t54;
        t55 = (*(uint64_t*)((uint64_t*)((t49 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t55;
        t56 = (*(uint64_t*)((uint64_t*)((t49 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t56;
        t57 = (*(uint64_t*)((uint64_t*)((t49 + 0x38))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t57;
        t58 = (*(uint64_t*)((uint64_t*)((t49 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t49 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = t58;
        t59 = (*(uint64_t*)((uint64_t*)((t49 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t49 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse25))) = t59;
        t60 = (*(uint64_t*)((uint64_t*)((t49 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t49 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse27))) = t60;
        t61 = (*(uint64_t*)((uint64_t*)((t49 + 0x78))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t49 + 0x70))));
        (*(uint64_t*)((uint64_t*)(_cse29))) = t61;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t49;
        /* 5 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t62 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x249);
        _cse30 = t53 + 0x10;
        t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
        __xdec_unimplemented("unresolved indirect branch at 0x187614 to %538 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%536)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b47 @0x100002e0
      t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t45)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t45;
      __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %447 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%445)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b42 @0x10000290
    t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t41)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t41;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %404 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%402)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b30 @0x100001d0
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t35;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %290 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%288)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000440:
  // b69 @0x10000440
  t3 = 0x285;
  t4 = 0x0;
  t5 = 0x17b1b0;
L_0x10000470:
  // b72 @0x10000470
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62054680;
  // b75 @0x100004a0
  _cse31 = __entry_x25 + 0xf0;
  t89 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = t88 - t83;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t88;
  _cse33 = __entry_x25 + 0xd8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t90;
  _cse35 = __entry_x25 + 0xe8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t91;
  _cse37 = __entry_x25 + 0xf8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t89 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t89)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t89 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t89 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t89 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t89 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t89 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t89 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t89 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t89 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t89 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t89 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t89 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t89;
  t101 = sub_16e25c(__entry_x27, t3, 0x19, 0x18, t4, t5, 0x187594, _cse32);
  _cse38 = t92 + 0x10;
  t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse38)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse38;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %869 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%867)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100004c0:
    // b77 @0x100004c0
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b79 @0x100004e0
    if ((t103 & 0x7) == 0x0) {
      // b81 @0x10000500
      goto L_0x100003e0;
    } else {
      // b82 @0x10000510
      // b84 @0x10000530
      t104 = (*(uint8_t*)((uint8_t*)((t103 + t84))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t104;
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t103 + 0x1;
      // b88 @0x10000570
      if (t104 != 0x0) {
        // b90 @0x10000590
        continue;
      } else {
        // b91 @0x100005a0
        // b94 @0x100005d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t103;
        t3 = 0x0;
        t4 = 0xffffffffffffffff;
        t5 = t103;
        goto L_0x10000470;
      }
    }
  }
  while (true) {
L_0x10000400:
    // b65 @0x10000400
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t87 = (*(uint64_t*)((uint64_t*)((t86 + 0x8))));
    // b67 @0x10000420
    // b70 @0x10000450
    // b73 @0x10000480
    // b76 @0x100004b0
    // b78 @0x100004d0
    // b80 @0x100004f0
    // b83 @0x10000520
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t87 & (t87 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b87 @0x10000560
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t86 + 0x8;
    // b89 @0x10000580
    if (((~t87 & (t87 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b92 @0x100005b0
      // b95 @0x100005e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t87 & 0xff;
      // b96 @0x100005f0
      if ((uint32_t)((t87 & 0xff)) != 0x0) {
        // b97 @0x10000600
        // b99 @0x10000620
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t84 | (t86 + 0x8);
        goto L_0x10000640;
      } else {
        // b98 @0x10000610
        t3 = 0xe;
        t4 = 0x0;
        t5 = 0x18ac04;
        goto L_0x10000470;
      }
    } else {
      // b93 @0x100005c0
      continue;
    }
  }
  while (true) {
L_0x10000640:
    // b101 @0x10000640
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t106 = (*(uint8_t*)((uint8_t*)((t105 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t106;
    // b102 @0x10000650
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105 + 0x1;
    // b103 @0x10000660
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t84 | (t105 + 0x1);
    if (t106 == 0x0) {
      // b104 @0x10000670
      t3 = t106;
      t4 = 0x1b;
      t5 = 0x19;
      goto L_0x10000470;
    } else {
      // b105 @0x10000680
      continue;
    }
  }
}
