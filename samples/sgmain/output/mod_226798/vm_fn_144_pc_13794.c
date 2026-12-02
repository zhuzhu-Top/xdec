#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t6, t7, t8, t10, t11, t12, t13;
  uint64_t t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49, t50;
  uint64_t t52, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63, t64;
  uint64_t t65, t67, t68, t69, t70, t71, t72, t73, t74, t75, t77, t78;
  uint64_t t79, t80, t82, t84, t85, t86, t87, t88, t89, t90, t91, t92;
  uint64_t t93, t94, t95, t96, t97, t98, t99, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse19, _cse18, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint16_t* t5, t9;
  uint32_t t34, t51, t66, t76, t81, t83;
  uint8_t t53;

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
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035e30;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035e50;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035e50;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_161474(__entry_x28, __entry_x27, 0x39, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t25 != 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    // b6 @0x10000050
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x2;
L_0x10000090:
    // b10 @0x10000090
    t28 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t28)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))));
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t28;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f50;
    t0 = 0x21b;
    t1 = t28;
    t2 = 0x0;
    t3 = t28;
    t4 = 0x0;
L_0x100000f0:
    // b16 @0x100000f0
    t31 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, t0, t1, t2, t3, t4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t31;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f70;
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035f70;
    /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t32 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
    if (t32 == 0x0) {
      goto L_0x10000140;
    } else {
      t5 = t32;
      goto L_0x10000150;
    }
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t27 != 0x0) {
    // b11 @0x100000a0
    // b14 @0x100000d0
    t29 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t30 = (*(uint64_t*)((uint64_t*)((t27 + t29))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t30;
    // b17 @0x10000100
    if (t30 != 0x0) {
      // b19 @0x10000120
      // b23 @0x10000160
      t34 = (*(uint32_t*)((uint32_t*)((t27 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t34;
      // b25 @0x10000180
      if (t34 != 0x0) {
        // b28 @0x100001b0
        // b29 @0x100001c0
        if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))) <= 0xff) {
          // b30 @0x100001d0
          // b32 @0x100001f0
          if (0x1 > (int32_t)(t34)) {
            // b35 @0x10000220
            t3 = 0x10;
            t4 = 0x2;
L_0x10000240:
            // b37 @0x10000240
            t51 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t29))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t51;
            // b39 @0x10000260
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t29;
            // b41 @0x10000280
            if (t51 == 0x0) {
              // b44 @0x100002b0
              // b48 @0x100002f0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x18;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620360f0;
              // b51 @0x10000320
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620360f0;
              t54 = sub_161474(__entry_x28, __entry_x27, 0x2c, (uint64_t)(t51), 0x1d, 0x18, 0x180ec0, t4);
              if (t54 != 0x0) {
                // b54 @0x10000350
                t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t54)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t54;
                __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %391 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%389)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b53 @0x10000340
              // b56 @0x10000370
              t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              if (t57 == 0x0) {
                // b58 @0x10000390
                // b62 @0x100003d0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x6;
                // b64 @0x100003f0
                (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = 0x6;
                // b66 @0x10000410
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f50;
                // b68 @0x10000430
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t59 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, /*undef*/0x0, /*undef*/0x0, 0x6, 0xffffffffffffffe1, 0x0);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t59;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f70;
                // b70 @0x10000450
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035f70;
                /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                t60 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
                if (t60 != 0x0) {
                  t5 = t60;
                  goto L_0x10000150;
                }
                goto L_0x10000140;
              }
              // b59 @0x100003a0
              // b63 @0x100003e0
              t58 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t58 | t57;
              // b65 @0x10000400
              (*(uint32_t*)((uint32_t*)((t57 + t58)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
              // b67 @0x10000420
              (*(uint8_t*)((uint8_t*)((t57 + 0x10)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))));
              // b69 @0x10000440
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x48))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620361b0;
              // b71 @0x10000460
              t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x1710c, 0x1a, 0x7, 0x48, 0x8, 0x0);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t61;
              t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620361e0;
              // b72 @0x10000470
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620361e0;
              _cse9 = __entry_x25 + 0xd8;
              t63 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse9))) + t62, (*(uint64_t*)((uint64_t*)(_cse9))), 0x0, t62, 0x6, 0x8);
              if (t63 != 0x0) {
                // b74 @0x10000490
                t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t63)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t63;
                __xdec_unimplemented("unresolved indirect branch at 0x16faac to %509 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%507)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b73 @0x10000480
              // b75 @0x100004a0
              (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) + 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
              // b76 @0x100004b0
              t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              t66 = (*(uint32_t*)((uint32_t*)((t65 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t66;
              // b77 @0x100004c0
              if (t66 == 0x0) {
                // b79 @0x100004e0
                // b81 @0x10000500
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x18))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620364d0;
                // b83 @0x10000520
                t68 = sub_16e2dc(__entry_x26, __entry_x27, 0x1711e, 0x18, 0x0, 0x18, 0x10, 0x2);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t68;
                t69 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t69 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                // b86 @0x10000550
                t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t69 | t70;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036510;
                // b89 @0x10000580
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036510;
                _cse10 = __entry_x25 + 0xc8;
                t71 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse10))) + t69, (*(uint64_t*)((uint64_t*)(_cse10))), 0x0, t69, t70, 0x8);
                if (t71 != 0x0) {
                  // b93 @0x100005c0
                  t73 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t71)))) << 0x3) + 0x63000000))));
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t71;
                  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %632 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%630)), const:i64(0x3)), const:i64(0x63000000))");
                }
                // b92 @0x100005b0
                // b96 @0x100005f0
                t75 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                t76 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t75))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t76;
                // b99 @0x10000620
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t75;
                goto L_0x10000660;
              }
              // b78 @0x100004d0
              // b80 @0x100004f0
              t67 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t67;
              // b82 @0x10000510
              if (0x1 > (int32_t)(t66)) {
                // b85 @0x10000540
                t6 = t67;
                t7 = 0x10;
                t8 = 0x2;
L_0x10000570:
                // b88 @0x10000570
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t65 + 0x10))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036380;
                // b91 @0x100005a0
                t72 = sub_16e2dc(__entry_x26, __entry_x27, 0x17192, 0x18, t6, 0x10, t7, t8);
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t72;
                // b95 @0x100005e0
                t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t74 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t74 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620363c0;
                // b98 @0x10000610
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620363c0;
                _cse11 = __entry_x25 + 0xc8;
                t77 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse11))) + t74, (*(uint64_t*)((uint64_t*)(_cse11))), 0x0, t74, 0x0, 0x18);
                if (t77 != 0x0) {
                  t9 = t77;
                  goto L_0x10000650;
                }
                goto L_0x10000640;
              }
              // b84 @0x10000530
              // b87 @0x10000560
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)((t65 + t67))));
              // b90 @0x10000590
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)(t66));
              // b94 @0x100005d0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t67;
              // b97 @0x10000600
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x1;
              // b100 @0x10000630
              t6 = t67;
              t10 = 0x13;
              goto L_0x10000670;
            }
            // b45 @0x100002c0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f50;
            t0 = t51;
            t1 = 0x1d;
            t2 = 0xffffffffffffffe9;
            goto L_0x100000f0;
          }
          // b34 @0x10000210
          // b36 @0x10000230
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t34) & 0xffffffff;
          goto L_0x10000250;
        }
        // b31 @0x100001e0
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x4;
        goto L_0x10000090;
      }
      // b27 @0x100001a0
      goto L_0x100000e0;
    }
    // b20 @0x10000130
    goto L_0x100000e0;
  }
  // b12 @0x100000b0
L_0x100000e0:
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x3;
  goto L_0x10000090;
L_0x10000030:
  // b4 @0x10000030
  t26 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t25;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %98 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%96)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000250:
    // b38 @0x10000250
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t53 = (*(uint8_t*)((uint8_t*)((t52 + t29))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t53;
    // b40 @0x10000270
    if (t53 != 0x5f) {
      // b42 @0x10000290
      // b46 @0x100002d0
      if (t53 != 0x40) {
        // b50 @0x10000310
        // b52 @0x10000330
        _cse12 = __entry_x25 + 0x10;
        t55 = (*(uint64_t*)((uint64_t*)(_cse12)));
        (*(uint64_t*)((uint64_t*)(_cse12))) = t55 - 0x1;
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t52 + 0x1;
        // b57 @0x10000380
        if ((t55 - 0x1) == 0x0) {
          // b60 @0x100003b0
          t3 = 0x1d;
          t4 = 0x2a0;
          goto L_0x10000240;
        } else {
          // b61 @0x100003c0
          continue;
        }
      }
      // b49 @0x10000300
      goto L_0x100002e0;
    } else {
      // b43 @0x100002a0
L_0x100002e0:
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x5;
      goto L_0x10000090;
    }
  }
L_0x10000660:
  // b103 @0x10000660
  if (t76 == 0x0) {
    // b107 @0x100006a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x1;
  }
  // b106 @0x10000690
  // b110 @0x100006d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f50;
  // b113 @0x10000700
  t85 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, 0x1a1, t75, 0x0, 0xffffffffffffff9f, 0x18d6a0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f70;
  // b117 @0x10000740
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035f70;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t86 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t86 == 0x0) {
    goto L_0x10000140;
  } else {
    t5 = t86;
  }
  goto L_0x10000150;
  while (true) {
L_0x10000670:
    // b104 @0x10000670
    t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    t80 = (*(uint64_t*)((uint64_t*)((t79 + t67))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t80;
    // b108 @0x100006b0
    t81 = (*(uint32_t*)((uint32_t*)((t80 + t67))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t81;
    // b111 @0x100006e0
    t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    if (t81 == (uint32_t)(t84)) {
      goto L_0x10000710;
    } else {
      // b115 @0x10000720
      // b119 @0x10000760
      t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t67 | t87;
      // b123 @0x100007a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t67;
    }
    // b127 @0x100007e0
    if ((int32_t)((uint32_t)(t84)) > (int32_t)(t81)) {
      // b131 @0x10000820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x1;
      t6 = 0x4;
    }
    // b130 @0x10000810
    // b134 @0x10000850
    _cse13 = (__entry_x25 + 0xd0);
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)(_cse13))) + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    // b136 @0x10000870
    if ((int32_t)(t81) < (int32_t)((uint32_t)(t84))) {
      // b138 @0x10000890
      // b142 @0x100008d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79 + 0x8;
      // b144 @0x100008f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (t67 | t87) + 0x1;
      // b146 @0x10000910
      if ((int64_t)((int64_t)((int32_t)(t66))) <= (int64_t)((t67 | t87))) {
        // b148 @0x10000930
        t6 = 0x1;
        t7 = 0x1ea;
        t8 = 0x29f;
        goto L_0x10000570;
      } else {
        // b149 @0x10000940
        t6 = 0x1;
        t10 = 0x4;
        continue;
      }
    } else {
      // b139 @0x100008a0
      t7 = 0x19;
      t8 = 0x6;
      goto L_0x10000570;
    }
  }
L_0x10000710:
  // b114 @0x10000710
  // b118 @0x10000750
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036430;
  // b122 @0x10000790
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62036430;
  t88 = sub_161474(__entry_x28, __entry_x27, 0x4, 0x11, t6, 0x8, t10, 0x10);
  if (t88 == 0x0) {
    // b125 @0x100007c0
    // b129 @0x10000800
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036450;
    // b133 @0x10000840
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t92 = sub_16e2dc(__entry_x26, __entry_x27, 0x17188, 0x18, /*undef*/0x0, 0x20, 0x62036430);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t92;
    // b135 @0x10000860
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x1;
    t93 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t93 | t94;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t93 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620364a0;
    // b137 @0x10000880
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620364a0;
    _cse14 = __entry_x25 + 0xc8;
    t95 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse14))) + t93, (*(uint64_t*)((uint64_t*)(_cse14))), 0x0, t93, t93, t94);
    if (t95 == 0x0) {
      // b140 @0x100008b0
      // b143 @0x100008e0
      // b145 @0x10000900
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62036380;
      // b147 @0x10000920
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t97 = sub_16e2dc(__entry_x26, __entry_x27, 0x17192, 0x18, /*undef*/0x0, 0x10, 0xffffffffffffffec, 0x18ac04);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t97;
      // b150 @0x10000950
      t98 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t98 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t98 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t98 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620363c0;
      // b151 @0x10000960
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620363c0;
      _cse15 = __entry_x25 + 0xc8;
      t99 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse15))) + t98, (*(uint64_t*)((uint64_t*)(_cse15))), 0x0, t98, 0x0, 0x18);
      if (t99 == 0x0) {
        goto L_0x10000640;
      } else {
        t9 = t99;
      }
      goto L_0x10000650;
    }
    // b141 @0x100008c0
    t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t95)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t95;
    __xdec_unimplemented("unresolved indirect branch at 0x16faac to %956 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%954)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b126 @0x100007d0
  t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t88)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t88;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %852 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%850)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000650:
  // b102 @0x10000650
  t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t9))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t9;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %736 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%734)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000640:
  // b101 @0x10000640
  // b105 @0x10000680
  // b109 @0x100006c0
  t82 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t83 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t82))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t83;
  // b112 @0x100006f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t82;
  // b116 @0x10000730
  if (t83 == 0x0) {
    // b121 @0x10000780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x1;
  }
  // b120 @0x10000770
  // b124 @0x100007b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f50;
  // b128 @0x100007f0
  t90 = sub_16e2dc(__entry_x26, __entry_x27, 0x176d4, 0x1a1, t82, 0x0, 0xffffffffffffff9f, 0x18ac04);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t90;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f70;
  // b132 @0x10000830
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62035f70;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t91 = sub_161474(__entry_x28, __entry_x27, 0x3a, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t91 == 0x0) {
    goto L_0x10000140;
  } else {
    t5 = t91;
  }
L_0x10000150:
  // b22 @0x10000150
  t33 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t5))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t5;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %178 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%176)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
  // b21 @0x10000140
  // b24 @0x10000170
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62035f90;
  // b26 @0x10000190
  _cse16 = __entry_x25 + 0xf0;
  t36 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xc8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse19 = (uint32_t)(t35);
  _cse18 = _cse19 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t37;
  _cse20 = __entry_x25 + 0xd8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t38;
  _cse22 = __entry_x25 + 0xe8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t39;
  _cse24 = __entry_x25 + 0xf8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t36 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t36 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t36 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t36 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t36 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t36 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t36 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t36 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t36 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t36 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t36 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t36 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t36;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t49 = sub_16e25c(__entry_x27, _cse18, 0x249, 0x10, 0x0, /*undef*/0x0, 0x187594);
  _cse25 = t40 + 0x10;
  t50 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %281 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%279)), const:i64(0x3)), const:i64(0x63000000))");
}
