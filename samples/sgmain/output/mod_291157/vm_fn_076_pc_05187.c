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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t21, t23, t24, t25, t26;
  uint64_t t27, t28, t30, t31, t32, t33, t34, t35, t36, t37, t38, t39;
  uint64_t t40, t41, t42, t43, t44, t45, t47, t49, t51, t53, t55, t57;
  uint64_t t59, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t84, t85, t86, t87, t88, t89, t90, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse32, _cse33;
  uint32_t t19, t20, t22, t29, t46, t48, t50, t52, t54, t56, t58, t60;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t2 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t2 - 0xb0;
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
  t14 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014440;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e2dc(__entry_x26, __entry_x27, 0x66d8, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t15;
  // b2 @0x10000010
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t17 = (*(uint64_t*)((uint64_t*)((t15 + t16))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t17;
  // b3 @0x10000020
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t19 = (*(uint32_t*)((uint32_t*)((t18 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t19;
  // b4 @0x10000030
  t20 = (*(uint32_t*)((uint32_t*)((t17 + t16))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t20;
  // b5 @0x10000040
  if (t20 == t19) {
    goto L_0x10000060;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  t21 = (*(uint64_t*)((uint64_t*)((t15 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21;
  // b10 @0x10000090
  t22 = (*(uint32_t*)((uint32_t*)((t21 + t16))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22;
  // b12 @0x100000b0
  if (t22 == t19) {
    // b14 @0x100000d0
    t0 = 0x1c;
    t1 = 0x1c;
    goto L_0x10000080;
  }
  // b15 @0x100000e0
  // b18 @0x10000110
  t27 = (*(uint64_t*)((uint64_t*)((t15 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t27;
  // b20 @0x10000130
  t29 = (*(uint32_t*)((uint32_t*)((t27 + t16))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t29;
  // b22 @0x10000150
  if (t29 != t19) {
    // b23 @0x10000160
    // b25 @0x10000180
    t45 = (*(uint64_t*)((uint64_t*)((t15 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t45;
    // b26 @0x10000190
    t46 = (*(uint32_t*)((uint32_t*)((t45 + t16))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t46;
    // b27 @0x100001a0
    if (t46 != t19) {
      // b28 @0x100001b0
      // b30 @0x100001d0
      t47 = (*(uint64_t*)((uint64_t*)((t15 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t47;
      // b31 @0x100001e0
      t48 = (*(uint32_t*)((uint32_t*)((t47 + t16))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t48;
      // b32 @0x100001f0
      if (t48 != t19) {
        // b33 @0x10000200
        // b35 @0x10000220
        t49 = (*(uint64_t*)((uint64_t*)((t15 + 0x28))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t49;
        // b36 @0x10000230
        t50 = (*(uint32_t*)((uint32_t*)((t49 + t16))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t50;
        // b37 @0x10000240
        if (t50 != t19) {
          // b38 @0x10000250
          // b40 @0x10000270
          t51 = (*(uint64_t*)((uint64_t*)((t15 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t51;
          // b41 @0x10000280
          t52 = (*(uint32_t*)((uint32_t*)((t51 + t16))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t52;
          // b42 @0x10000290
          if (t52 != t19) {
            // b43 @0x100002a0
            // b45 @0x100002c0
            t53 = (*(uint64_t*)((uint64_t*)((t15 + 0x38))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t53;
            // b46 @0x100002d0
            t54 = (*(uint32_t*)((uint32_t*)((t53 + t16))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t54;
            // b47 @0x100002e0
            if (t54 != t19) {
              // b48 @0x100002f0
              // b50 @0x10000310
              t55 = (*(uint64_t*)((uint64_t*)((t15 + 0x40))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t55;
              // b51 @0x10000320
              t56 = (*(uint32_t*)((uint32_t*)((t55 + t16))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t56;
              // b52 @0x10000330
              if (t56 != t19) {
                // b53 @0x10000340
                // b55 @0x10000360
                t57 = (*(uint64_t*)((uint64_t*)((t15 + 0x48))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t57;
                // b56 @0x10000370
                t58 = (*(uint32_t*)((uint32_t*)((t57 + t16))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t58;
                // b57 @0x10000380
                if (t58 != t19) {
                  // b58 @0x10000390
                  // b60 @0x100003b0
                  t59 = (*(uint64_t*)((uint64_t*)((t15 + 0x50))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t59;
                  // b61 @0x100003c0
                  t60 = (*(uint32_t*)((uint32_t*)((t59 + t16))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t60;
                  // b62 @0x100003d0
                  if (t60 != t19) {
                    // b63 @0x100003e0
                    // b65 @0x10000400
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x190;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t16 | t18;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620147c0;
                    // b66 @0x10000410
                    t61 = sub_16e220(__entry_x27, t16, t18, 0x1b, 0x1fc, 0x18, 0x0, 0x190);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620147c0;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014e00;
                    // b67 @0x10000420
                    _cse9 = __entry_x25 + 0x70;
                    t62 = (*(uint64_t*)((uint64_t*)(_cse9)));
                    (*(uint64_t*)((uint64_t*)(_cse9))) = t62 - 0x80;
                    t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                    (*(uint64_t*)((uint64_t*)(t62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                    (*(uint64_t*)((uint64_t*)((t62 + 0x8)))) = t63;
                    t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                    (*(uint64_t*)((uint64_t*)((t62 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                    (*(uint64_t*)((uint64_t*)((t62 + 0x18)))) = t64;
                    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                    (*(uint64_t*)((uint64_t*)((t62 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                    (*(uint64_t*)((uint64_t*)((t62 + 0x28)))) = t65;
                    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                    (*(uint64_t*)((uint64_t*)((t62 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                    (*(uint64_t*)((uint64_t*)((t62 + 0x38)))) = t66;
                    _cse10 = __entry_x25 + 0xc8;
                    t67 = (*(uint64_t*)((uint64_t*)(_cse10)));
                    _cse11 = __entry_x25 + 0xc0;
                    (*(uint64_t*)((uint64_t*)((t62 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
                    (*(uint64_t*)((uint64_t*)((t62 + 0x48)))) = t67;
                    _cse12 = __entry_x25 + 0xd8;
                    t68 = (*(uint64_t*)((uint64_t*)(_cse12)));
                    _cse13 = __entry_x25 + 0xd0;
                    (*(uint64_t*)((uint64_t*)((t62 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
                    (*(uint64_t*)((uint64_t*)((t62 + 0x58)))) = t68;
                    _cse14 = __entry_x25 + 0xe8;
                    t69 = (*(uint64_t*)((uint64_t*)(_cse14)));
                    _cse15 = __entry_x25 + 0xe0;
                    (*(uint64_t*)((uint64_t*)((t62 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
                    (*(uint64_t*)((uint64_t*)((t62 + 0x68)))) = t69;
                    _cse16 = __entry_x25 + 0xf8;
                    t70 = (*(uint64_t*)((uint64_t*)(_cse16)));
                    _cse17 = __entry_x25 + 0xf0;
                    (*(uint64_t*)((uint64_t*)((t62 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
                    (*(uint64_t*)((uint64_t*)((t62 + 0x78)))) = t70;
                    t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                    (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                    (*(uint64_t*)((uint64_t*)(_cse10))) = t71;
                    t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                    (*(uint64_t*)((uint64_t*)(_cse12))) = t72;
                    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                    (*(uint64_t*)((uint64_t*)(_cse14))) = t73;
                    (*(uint64_t*)((uint64_t*)(_cse17))) = t62;
                    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x620147c0;
                    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                    t74 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
                    // b68 @0x10000430
                    t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                    (*(uint32_t*)((uint32_t*)((t75 + 0x20)))) = (uint32_t)(t76);
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014e20;
                    // b69 @0x10000440
                    _cse18 = __entry_x25 + 0xf0;
                    t77 = (*(uint64_t*)((uint64_t*)(_cse18)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t75;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t76;
                    _cse19 = __entry_x25 + 0xd8;
                    t78 = (*(uint64_t*)((uint64_t*)(_cse19)));
                    _cse20 = __entry_x25 + 0xd0;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t78;
                    _cse21 = __entry_x25 + 0xe8;
                    t79 = (*(uint64_t*)((uint64_t*)(_cse21)));
                    _cse22 = __entry_x25 + 0xe0;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t79;
                    _cse23 = __entry_x25 + 0xf8;
                    t80 = (*(uint64_t*)((uint64_t*)(_cse23)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t80;
                    t81 = (*(uint64_t*)((uint64_t*)((t77 + 0x8))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t77)));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t81;
                    t82 = (*(uint64_t*)((uint64_t*)((t77 + 0x18))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x10))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t82;
                    t83 = (*(uint64_t*)((uint64_t*)((t77 + 0x28))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x20))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t83;
                    t84 = (*(uint64_t*)((uint64_t*)((t77 + 0x38))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x30))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t84;
                    t85 = (*(uint64_t*)((uint64_t*)((t77 + 0x48))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t77 + 0x40))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t85;
                    t86 = (*(uint64_t*)((uint64_t*)((t77 + 0x58))));
                    (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t77 + 0x50))));
                    (*(uint64_t*)((uint64_t*)(_cse19))) = t86;
                    t87 = (*(uint64_t*)((uint64_t*)((t77 + 0x68))));
                    (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t77 + 0x60))));
                    (*(uint64_t*)((uint64_t*)(_cse21))) = t87;
                    t88 = (*(uint64_t*)((uint64_t*)((t77 + 0x78))));
                    (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t77 + 0x70))));
                    (*(uint64_t*)((uint64_t*)(_cse23))) = t88;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t77;
                    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                    t89 = sub_16e25c(__entry_x27, 0x187594, t75, /*undef*/0x0, /*undef*/0x0, 0x20, /*undef*/0x0, 0x17c008);
                    _cse24 = t80 + 0x10;
                    t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse24)))) << 0x3) + 0x63000000))));
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse24;
                    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %712 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%710)), const:i64(0x3)), const:i64(0x63000000))");
                  }
                  // b64 @0x100003f0
                  t0 = 0x1a;
                  t1 = t19;
                  goto L_0x10000080;
                }
                // b59 @0x100003a0
                t0 = 0x1c;
                t1 = t19;
                goto L_0x10000080;
              }
              // b54 @0x10000350
              t0 = 0x1c;
              t1 = t19;
              goto L_0x10000080;
            }
            // b49 @0x10000300
            t0 = 0x1c;
            t1 = t19;
            goto L_0x10000080;
          }
          // b44 @0x100002b0
          t0 = 0x1c;
          t1 = t19;
          goto L_0x10000080;
        }
        // b39 @0x10000260
        t0 = 0x1c;
        t1 = t19;
        goto L_0x10000080;
      }
      // b34 @0x10000210
      t0 = 0x1c;
      t1 = t19;
      goto L_0x10000080;
    }
    // b29 @0x100001c0
    t0 = 0x1c;
    t1 = t19;
    goto L_0x10000080;
  }
  // b24 @0x10000170
  t0 = 0x1c;
  t1 = t19;
  goto L_0x10000080;
L_0x10000060:
  // b7 @0x10000060
  t0 = 0x1c;
  t1 = t19;
L_0x10000080:
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014500;
  // b11 @0x100000a0
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x6730, 0x1b, 0x1fc, 0x8, t0, t1);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014530;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014530;
  _cse25 = __entry_x25 + 0xc8;
  t25 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse25))) + t24, (*(uint64_t*)((uint64_t*)(_cse25))), 0x0, t24, 0x6, 0x8);
  if (t25 == 0x0) {
    // b16 @0x100000f0
    // b19 @0x10000120
    t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014550;
    // b21 @0x10000140
    _cse26 = __entry_x25 + 0xf0;
    t30 = (*(uint64_t*)((uint64_t*)(_cse26)));
    _cse27 = __entry_x25 + 0xc8;
    t31 = (*(uint64_t*)((uint64_t*)(_cse27)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t28;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t31;
    _cse28 = __entry_x25 + 0xd8;
    t32 = (*(uint64_t*)((uint64_t*)(_cse28)));
    _cse29 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t32;
    _cse30 = __entry_x25 + 0xe8;
    t33 = (*(uint64_t*)((uint64_t*)(_cse30)));
    _cse31 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t33;
    _cse32 = __entry_x25 + 0xf8;
    t34 = (*(uint64_t*)((uint64_t*)(_cse32)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t34;
    t35 = (*(uint64_t*)((uint64_t*)((t30 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t30)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((t30 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((t30 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((t30 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t38;
    t39 = (*(uint64_t*)((uint64_t*)((t30 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t30 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t39;
    t40 = (*(uint64_t*)((uint64_t*)((t30 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t30 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = t40;
    t41 = (*(uint64_t*)((uint64_t*)((t30 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t30 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse30))) = t41;
    t42 = (*(uint64_t*)((uint64_t*)((t30 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t30 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse32))) = t42;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t30;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t43 = sub_16e25c(__entry_x27, /*undef*/0x0, /*undef*/0x0, 0x249, t28, 0x0, /*undef*/0x0, 0x179b24);
    _cse33 = t34 + 0x10;
    t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %304 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%302)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b17 @0x10000100
  t26 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t25;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %193 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%191)), const:i64(0x3)), const:i64(0x63000000))");
}
