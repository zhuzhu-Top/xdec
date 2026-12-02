#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t48;
  uint64_t t49, t51, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t86, t88;
  uint64_t t89, t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100;
  uint64_t t101, t102, t103, t104, t105, t106, t107, t108, t109, t110, t111, t112;
  uint64_t t113, t114, t115, t116, t117, t118, t119, t120, _cse0, _cse1, _cse2, _cse3;
  uint64_t _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15;
  uint64_t _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27;
  uint64_t _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse37, _cse36, _cse35, _cse34, _cse38, _cse39;
  uint64_t _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51;
  uint64_t _cse52, _cse53, _cse54, _cse55, _cse56;
  uint32_t t47, t50, t52, t85, t87;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t14 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t14 - 0xb0;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x8)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x18)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x28)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t14 + 0x38)))) = t18;
  _cse1 = __entry_x25 + 0xc8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x48)))) = t19;
  _cse3 = __entry_x25 + 0xd8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x58)))) = t20;
  _cse5 = __entry_x25 + 0xe8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x68)))) = t21;
  _cse7 = __entry_x25 + 0xf8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t14 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t14 + 0x78)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t26 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t27 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t28 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t27 | t28;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t29 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t30 = (*(uint64_t*)((uint64_t*)((t29 + t27))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t30;
  // b7 @0x10000060
  if (t30 == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab920;
    t0 = t27;
    t1 = 0x0;
    t2 = 0x22;
    t3 = 0x292;
    t4 = 0x1d;
    t5 = t27 | t28;
    t6 = 0x1f9;
    goto L_0x10000050;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t46 != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t47 = (*(uint32_t*)((uint32_t*)((t29 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t47;
    // b14 @0x100000d0
    if (0x1 <= (int32_t)(t47)) {
      // b15 @0x100000e0
      // b17 @0x10000100
      t48 = (*(uint64_t*)((uint64_t*)((t46 + t27))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t48;
      // b18 @0x10000110
      if (t48 != 0x0) {
        // b19 @0x10000120
        // b21 @0x10000140
        t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
        if (t49 != 0x0) {
          // b22 @0x10000150
          // b24 @0x10000170
          t50 = (*(uint32_t*)((uint32_t*)((t46 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t50;
          // b25 @0x10000180
          if (0x1 <= (int32_t)(t50)) {
            // b26 @0x10000190
            // b28 @0x100001b0
            t51 = (*(uint64_t*)((uint64_t*)((t49 + t27))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t51;
            // b29 @0x100001c0
            if (t51 != 0x0) {
              // b30 @0x100001d0
              // b32 @0x100001f0
              t52 = (*(uint32_t*)((uint32_t*)((t49 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t52;
              // b33 @0x10000200
              if (0x1 > (int32_t)(t52)) {
                // b35 @0x10000220
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab920;
                t0 = t52;
                t1 = 0x249;
                t2 = 0x1d;
                t3 = 0x185;
                t4 = 0x1;
                t5 = 0xe8;
                t6 = 0x1d;
                goto L_0x10000050;
              }
              // b34 @0x10000210
              goto L_0x10000230;
            }
            // b31 @0x100001e0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab920;
            t0 = t27;
            t1 = 0x0;
            t2 = 0x12;
            t3 = 0x185;
            t4 = 0x1d;
            t5 = 0x1f9;
            t6 = 0x17b6c0;
            goto L_0x10000050;
          }
          // b27 @0x100001a0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab920;
          t0 = t50;
          t1 = 0x249;
          t2 = 0x1d;
          t3 = 0x185;
          t4 = 0x1;
          t5 = 0xe8;
          t6 = 0x1d;
          goto L_0x10000050;
        }
        // b23 @0x10000160
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab920;
        t0 = t27;
        t1 = 0x0;
        t2 = 0x18;
        t3 = 0x185;
        t4 = 0x1b;
        t5 = 0x1f9;
        t6 = 0x292;
        goto L_0x10000050;
      }
      // b20 @0x10000130
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab920;
      t0 = t27;
      t1 = 0x0;
      t2 = 0x1a;
      t3 = 0x185;
      t4 = 0x1d;
      t5 = 0x1f9;
      t6 = 0x17b6c0;
      goto L_0x10000050;
    }
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab920;
    t0 = t47;
    t1 = 0x249;
    t2 = 0x1d;
    t3 = 0x185;
    t4 = 0x1;
    t5 = 0xe8;
    t6 = 0x1d;
    goto L_0x10000050;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab920;
  t0 = t27;
  t1 = 0x0;
  t2 = 0x20;
  t3 = 0x292;
  t4 = 0x19;
  t5 = t27 | t28;
  t6 = 0x292;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab920;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x25;
  t3 = 0x292;
  t4 = 0x1a;
  t5 = t27 | t28;
  t6 = t28;
L_0x10000050:
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0xf0;
  t31 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t32;
  _cse12 = __entry_x25 + 0xd8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t33;
  _cse13 = __entry_x25 + 0xe8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t27 | t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t34;
  _cse14 = __entry_x25 + 0xf8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t31 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t31 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t31 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t31 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t31 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t31 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t31 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t31 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t31 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t31 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t31;
  t44 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse15 = t35 + 0x10;
  t45 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %193 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%191)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
  // b36 @0x10000230
  if ((uint32_t)((t27 | t28)) == 0x2) {
    // b37 @0x10000240
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x10;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x2;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t27 | 0x2;
    // b41 @0x10000280
  } else {
    // b38 @0x10000250
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x1;
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x10;
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x2;
  }
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t27 | t46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t27 | t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t27 | t49;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab900;
  // b45 @0x100002c0
  t53 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1b, t27 | t29, t27 | t46, 0x0, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ab900;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab160;
  // b46 @0x100002d0
  _cse16 = __entry_x25 + 0x70;
  t54 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t54 - 0x100;
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t54))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x18)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x28)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t54 + 0x38)))) = t58;
  _cse17 = __entry_x25 + 0xc8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x48)))) = t59;
  _cse19 = __entry_x25 + 0xd8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x58)))) = t60;
  _cse21 = __entry_x25 + 0xe8;
  t61 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x68)))) = t61;
  _cse23 = __entry_x25 + 0xf8;
  t62 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t54 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t54 + 0x78)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t65;
  (*(uint64_t*)((uint64_t*)(_cse24))) = t54;
  (*(uint64_t*)((uint64_t*)(_cse23))) = 0x620ab900;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t66 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff00);
  // b47 @0x100002e0
  t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t67 | t68;
  // b48 @0x100002f0
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if (t69 == 0x0) {
    goto L_0x10000310;
  }
  // b49 @0x10000300
  // b51 @0x10000320
  t70 = (*(uint64_t*)((uint64_t*)((t69 + t67))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t70;
  // b53 @0x10000340
  if (t70 == 0x0) {
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab690;
    t7 = t67;
    t8 = 0x0;
    t9 = 0x4d;
    t10 = 0x292;
    t11 = 0x2;
    t12 = t67 | t68;
    t13 = 0x1f9;
    goto L_0x10000330;
  }
  // b54 @0x10000350
  // b56 @0x10000370
  t85 = (*(uint32_t*)((uint32_t*)((t69 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t85;
  // b57 @0x10000380
  if (t85 != 0x0) {
    // b58 @0x10000390
    // b60 @0x100003b0
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t67 | t86;
    // b61 @0x100003c0
    if ((uint32_t)(t86) != 0x10) {
      // b62 @0x100003d0
      // b64 @0x100003f0
      if ((uint32_t)(t86) != 0x12) {
        // b66 @0x10000410
        // b69 @0x10000440
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t67;
        // b73 @0x10000480
        if ((uint32_t)(t86) == 0x11) {
          // b75 @0x100004a0
          // b78 @0x100004d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x18;
          t7 = 0x11;
          t8 = 0x240;
          t11 = 0x0;
          goto L_0x10000400;
        }
        goto L_0x100004b0;
      }
      // b67 @0x10000420
      // b70 @0x10000450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x20;
      t7 = 0x12;
      t8 = 0x1fa;
      t11 = 0x20;
      goto L_0x10000400;
    }
    // b63 @0x100003e0
    t7 = 0x1fa;
    t8 = 0x0;
    t11 = 0x17eac8;
L_0x10000400:
    // b65 @0x10000400
    t87 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t87;
    // b68 @0x10000430
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))))) > t87) {
      // b72 @0x10000470
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab690;
      t9 = 0x1791d8;
      t10 = 0x170;
      t12 = 0x18;
      t13 = 0x3;
      goto L_0x10000330;
    }
    // b71 @0x10000460
    goto L_0x10000490;
  }
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab690;
  t7 = 0x249;
  t8 = 0x0;
  t9 = 0x4a;
  t10 = 0x0;
  t11 = 0x187594;
  t12 = 0x10;
  t13 = 0x2;
  goto L_0x10000330;
L_0x10000310:
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab690;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x0;
  t9 = 0x50;
  t10 = 0x292;
  t11 = 0x1d;
  t12 = t67 | t68;
  t13 = t68;
L_0x10000330:
  // b52 @0x10000330
  _cse25 = __entry_x25 + 0xf0;
  t71 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xc8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t72;
  _cse27 = __entry_x25 + 0xd8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t73;
  _cse29 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t69;
  _cse30 = __entry_x25 + 0xf8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t71 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t71 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t71 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t71 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t71 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t71 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t71 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t71 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t71 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t71 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((t71 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t82;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t71;
  t83 = sub_16e25c(__entry_x27, t7, t8, t9, t10, t11, t12, t13);
  _cse31 = t74 + 0x10;
  t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse31)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse31;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %557 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%555)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004b0:
  // b76 @0x100004b0
L_0x10000490:
  // b74 @0x10000490
  // b77 @0x100004c0
  // b79 @0x100004e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((((int32_t)((uint32_t)(((uint64_t)(t85) + 0x10))) >> 0x1f) >> 0x1c)) & 0xffffffff;
  // b80 @0x100004f0
  _cse32 = (uint64_t)(t85) + 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = _cse32 + ((uint64_t)((((int32_t)((uint32_t)(_cse32)) >> 0x1f) >> 0x1c)) & 0xffffffff);
  // b81 @0x10000500
  _cse33 = (uint64_t)(t85) + 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (_cse33 + ((uint64_t)((((int32_t)((uint32_t)(_cse33)) >> 0x1f) >> 0x1c)) & 0xffffffff)) & 0xfffffff0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab340;
  // b82 @0x10000510
  _cse37 = (uint64_t)(t85) + 0x10;
  _cse36 = _cse37 + ((uint64_t)((((int32_t)((uint32_t)(_cse37)) >> 0x1f) >> 0x1c)) & 0xffffffff);
  _cse35 = _cse36 & 0xfffffff0;
  _cse34 = t67 | _cse35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse34;
  t88 = sub_16e220(__entry_x27, 0x0, _cse34, t67, _cse34, _cse35, 0x11, 0x11);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ab340;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a620;
  // b83 @0x10000520
  _cse38 = __entry_x25 + 0x70;
  t89 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t89 - 0xc0;
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t89))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t89 + 0x8)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t89 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t89 + 0x18)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t89 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t89 + 0x28)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t89 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t89 + 0x38)))) = t93;
  _cse39 = __entry_x25 + 0xc8;
  t94 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t89 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t89 + 0x48)))) = t94;
  _cse41 = __entry_x25 + 0xd8;
  t95 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t89 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t89 + 0x58)))) = t95;
  _cse43 = __entry_x25 + 0xe8;
  t96 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t89 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t89 + 0x68)))) = t96;
  _cse45 = __entry_x25 + 0xf8;
  t97 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t89 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t89 + 0x78)))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t100;
  (*(uint64_t*)((uint64_t*)(_cse46))) = t89;
  (*(uint64_t*)((uint64_t*)(_cse45))) = 0x620ab340;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t101 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b84 @0x10000530
  t102 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse47 = __entry_x25 + 0xc0;
  t103 = (*(uint64_t*)((uint64_t*)(_cse47)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t102 | t103;
  (*(uint64_t*)((uint64_t*)(_cse47))) = 0x0;
  // b85 @0x10000540
  if (0x1 <= (int32_t)((uint32_t)((t102 | t103)))) {
    // b86 @0x10000550
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x68;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208a680;
    // b90 @0x10000590
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6208a680;
    t118 = sub_161474(__entry_x28, __entry_x27, 0x2, 0x19, 0x185, 0x68, 0x206, 0x180ec0);
    if (t118 == 0x0) {
      // b91 @0x100005a0
      _cse48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
      t119 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse48)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse48;
      __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %899 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%897)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b92 @0x100005b0
    t120 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t118)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t118;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %907 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%905)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b87 @0x10000560
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6208ab10;
  // b89 @0x10000580
  _cse49 = __entry_x25 + 0xf0;
  t104 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  _cse50 = t102 | t103;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse50;
  _cse51 = __entry_x25 + 0xd8;
  t105 = (*(uint64_t*)((uint64_t*)(_cse51)));
  _cse52 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t105;
  _cse53 = __entry_x25 + 0xe8;
  t106 = (*(uint64_t*)((uint64_t*)(_cse53)));
  _cse54 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t106;
  _cse55 = __entry_x25 + 0xf8;
  t107 = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t104 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t104)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t104 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t109;
  t110 = (*(uint64_t*)((uint64_t*)((t104 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t104 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t104 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t104 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t104 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t104 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t104 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t104 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t104 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse49))) = (*(uint64_t*)((uint64_t*)((t104 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t115;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t104;
  t116 = sub_16e25c(__entry_x27, _cse50, 0x249, 0x19, 0x185, 0x1, _cse50, t103);
  _cse56 = t107 + 0x10;
  t117 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse56)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse56;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %883 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%881)), const:i64(0x3)), const:i64(0x63000000))");
}
