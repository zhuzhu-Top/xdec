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
  uint64_t t84, t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95;
  uint64_t t96, t97, t98, t99, t100, t101, t102, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40;
  uint64_t _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xc0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t20 - 0x8)))) = t21;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21;
  // b3 @0x10000020
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t22 == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b9 @0x10000080
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b11 @0x100000a0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055240;
    // b16 @0x100000f0
    t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x41290, 0x292, t21, 0x1a, t20, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t38;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055260;
    // b19 @0x10000120
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x3db4b, /*undef*/0x0, /*undef*/0x0, 0x21c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t40 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055290;
    // b22 @0x10000150
    t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    _cse9 = t40 | t57;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t58 = sub_16e220(__entry_x27, 0x0, _cse9, t40, _cse9, /*undef*/0x0, 0xb, 0x19);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62055290;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bee60;
    // b25 @0x10000180
    _cse10 = __entry_x25 + 0x70;
    t59 = (*(uint64_t*)((uint64_t*)(_cse10)));
    (*(uint64_t*)((uint64_t*)(_cse10))) = t59 - 0xb0;
    t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x8)))) = t60;
    t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x18)))) = t61;
    t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x28)))) = t62;
    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t59 + 0x38)))) = t63;
    _cse11 = __entry_x25 + 0xc8;
    t64 = (*(uint64_t*)((uint64_t*)(_cse11)));
    _cse12 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
    (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
    _cse13 = __entry_x25 + 0xd8;
    t65 = (*(uint64_t*)((uint64_t*)(_cse13)));
    _cse14 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
    (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
    _cse15 = __entry_x25 + 0xe8;
    t66 = (*(uint64_t*)((uint64_t*)(_cse15)));
    _cse16 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
    (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
    _cse17 = __entry_x25 + 0xf8;
    t67 = (*(uint64_t*)((uint64_t*)(_cse17)));
    _cse18 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
    (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
    t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t68;
    t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = t69;
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = t70;
    (*(uint64_t*)((uint64_t*)(_cse18))) = t59;
    (*(uint64_t*)((uint64_t*)(_cse17))) = 0x62055290;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
    t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse19 = __entry_x25 + 0xc8;
    t75 = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74 | t75;
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)(_cse19))) = t74 | t76;
    // b29 @0x100001c0
    if ((t74 | t76) != 0x0) {
      // b32 @0x100001f0
      // b35 @0x10000220
      if ((t74 | t75) != 0x0) {
        // b38 @0x10000250
        // b41 @0x10000280
        if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
          // b43 @0x100002a0
          // b47 @0x100002e0
          if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
            // b48 @0x100002f0
            // b50 @0x10000310
            t97 = (*(uint64_t*)((uint64_t*)(((t74 | t76) + t74))));
            // b51 @0x10000320
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t97 + 0x108))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bef80;
            // b52 @0x10000330
            t98 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cd7, 0x18, t74, 0x108, 0x1f9, 0x0);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t98;
            // b53 @0x10000340
            t99 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t99 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t99 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t99 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620befc0;
            // b54 @0x10000350
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620befc0;
            _cse20 = __entry_x25 + 0xc0;
            t100 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse20))) + t99, (*(uint64_t*)((uint64_t*)(_cse20))), 0x0, t99, 0x0, 0x19);
            if (t100 == 0x0) {
              // b55 @0x10000360
              _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
              t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
              __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %797 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%795)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b56 @0x10000370
            t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t100)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t100;
            __xdec_unimplemented("unresolved indirect branch at 0x16faac to %805 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%803)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000300:
            // b49 @0x10000300
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bf110;
            t4 = 0x1e;
            t5 = 0x1b;
            t6 = 0x237;
            goto L_0x10000230;
          }
          goto L_0x10000300;
        }
        // b44 @0x100002b0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bf110;
        t4 = 0x21;
        t5 = 0x1a;
        t6 = 0x237;
        goto L_0x10000230;
      }
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bf110;
      t4 = 0x24;
      t5 = 0x9;
      t6 = 0x237;
      goto L_0x10000230;
    }
    goto L_0x10000200;
  }
  // b14 @0x100000d0
  goto L_0x10000060;
L_0x10000040:
  // b5 @0x10000040
L_0x10000060:
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20 - 0x8;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62055440;
  // b10 @0x10000090
  _cse22 = t21 | t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse22;
  t23 = sub_16e220(__entry_x27, 0x0, _cse22, t21, _cse22, 0x17ca50, t20, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62055440;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bddd0;
  // b12 @0x100000b0
  _cse23 = __entry_x25 + 0x70;
  t24 = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t24 - 0xb0;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x18)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x28)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t24 + 0x38)))) = t28;
  _cse24 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x48)))) = t29;
  _cse26 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x58)))) = t30;
  _cse28 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x68)))) = t31;
  _cse30 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t24 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((t24 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t35;
  (*(uint64_t*)((uint64_t*)(_cse31))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse30))) = 0x62055440;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b15 @0x100000e0
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t37 != 0x0) {
    // b17 @0x10000100
    // b20 @0x10000130
    t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t41 == 0x0) {
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdec0;
      t0 = 0x0; /* t0: never set up on this edge */
      t1 = 0xc;
      t2 = 0x19;
      t3 = 0x292;
      goto L_0x10000140;
    }
    // b23 @0x10000160
    // b26 @0x10000190
    t72 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t73 = (*(uint64_t*)((uint64_t*)((t41 + t72))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t73;
    // b28 @0x100001b0
    if (t73 != 0x0) {
      // b30 @0x100001d0
      // b34 @0x10000210
      t77 = (*(uint64_t*)((uint64_t*)((t37 + t72))));
      // b37 @0x10000240
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bde70;
      // b40 @0x10000270
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t92 = sub_16e2dc(__entry_x26, __entry_x27, 0x45cad, 0x1a, /*undef*/0x0, 0xb8, /*undef*/0x0, 0x1f9);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t92;
      t93 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t93 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdea0;
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bdea0;
      _cse32 = __entry_x25 + 0xd0;
      t94 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse32))) + t93, (*(uint64_t*)((uint64_t*)(_cse32))), 0x0, t93, 0x6, 0x8);
      if (t94 == 0x0) {
        // b45 @0x100002c0
        _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %687 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%685)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b46 @0x100002d0
      t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t94)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t94;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %695 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%693)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001e0:
      // b31 @0x100001e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdec0;
      t0 = t72;
      t1 = 0x9;
      t2 = 0x9;
      t3 = 0x1f9;
      goto L_0x10000140;
    }
    goto L_0x100001e0;
  }
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bdec0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0xe;
  t2 = 0x18;
  t3 = 0x181aa8;
L_0x10000140:
  // b21 @0x10000140
  _cse34 = __entry_x25 + 0xf0;
  t42 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xc8;
  t43 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t37;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t43;
  _cse36 = __entry_x25 + 0xd8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse36)));
  _cse37 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t44;
  _cse38 = __entry_x25 + 0xe8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse38)));
  _cse39 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse39)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t45;
  _cse40 = __entry_x25 + 0xf8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t42 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t42 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t42 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t42 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t42 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t42 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t42 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t42 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t42 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t42 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t42 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t42 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t42;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e25c(__entry_x27, t0, 0x0, t1, /*undef*/0x0, t2, /*undef*/0x0, t3);
  _cse41 = t46 + 0x10;
  t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse41)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse41;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %336 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%334)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bf110;
  t4 = 0x27;
  t5 = 0x19;
  t6 = t74;
L_0x10000230:
  // b36 @0x10000230
  _cse42 = __entry_x25 + 0xf0;
  t78 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74 | t76;
  _cse43 = __entry_x25 + 0xd8;
  t79 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t79;
  _cse45 = __entry_x25 + 0xe8;
  t80 = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t80;
  _cse46 = __entry_x25 + 0xf8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t78 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t78)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t78 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t78 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t78 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t78 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t78 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((t78 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t78 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t78 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t78 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t78 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t89;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t78;
  t90 = sub_16e25c(__entry_x27, t4, 0x187594, t5, t74, 0x1c, t6, 0x0);
  _cse47 = t81 + 0x10;
  t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %616 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%614)), const:i64(0x3)), const:i64(0x63000000))");
}
