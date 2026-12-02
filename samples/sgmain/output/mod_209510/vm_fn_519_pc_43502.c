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
  uint64_t t24, t25, t26, t27, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t45, t47, t48, t50, t51;
  uint64_t t52, t54, t55, t56, t58, t59, t60, t61, t62, t63, t64, t65;
  uint64_t t66, t67, t68, t69, t70, t71, t72, t76, t78, t79, t80, t81;
  uint64_t t82, t83, t84, t85, t86, t87, t88, t89, t90, t91, t92, t93;
  uint64_t t94, t95, t96, t109, t110, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse29, _cse30, _cse31, _cse33;
  uint64_t _cse35, _cse34, _cse37, _cse38, _cse40, _cse41, _cse43, _cse45, _cse44, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51, _cse52, _cse53, _cse54, _cse56, _cse55, _cse58, _cse57, _cse60, _cse59, _cse61;
  uint64_t _cse62, _cse63, _cse64, _cse65, _cse66, _cse67, _cse68, _cse69, _cse70, _cse73, _cse72, _cse71;
  uint64_t _cse74;
  uint32_t t28, t44, t46, t49, t53, _cse32, _cse36, _cse39, _cse42, _cse46;
  uint16_t t57;
  uint8_t t73, t74, t75, t77, t97, t98, t99, t100, t101, t102, t103, t104;
  uint8_t t105, t106, t107, t108, _cse27, _cse28;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0x6f0;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x8)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x18)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x28)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x38)))) = t17;
  _cse1 = __entry_x25 + 0xc8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x48)))) = t18;
  _cse3 = __entry_x25 + 0xd8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x58)))) = t19;
  _cse5 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x68)))) = t20;
  _cse7 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffff910);
  // b1 @0x10000000
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26;
  // b2 @0x10000010
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t27 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t28 = (*(uint32_t*)((uint32_t*)((t27 + t26))));
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t28) - 0x10;
  // b9 @0x10000080
  if ((uint32_t)(((uint64_t)(t28) - 0x10)) > 0x2) {
    // b11 @0x100000a0
    t0 = 0xfffffffffffffff0;
    t1 = 0x179d00;
    t2 = 0x221;
    t3 = 0x17eb48;
    t4 = 0x1fc;
    goto L_0x10000050;
  }
  // b10 @0x10000090
  // b12 @0x100000b0
  t43 = (*(uint64_t*)((uint64_t*)((t27 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t43;
  if (t43 != 0x0) {
    // b13 @0x100000c0
    // b15 @0x100000e0
    t44 = (*(uint32_t*)((uint32_t*)((t27 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t44;
    // b16 @0x100000f0
    if (t44 != 0x0) {
      // b17 @0x10000100
      // b19 @0x10000120
      t45 = (*(uint64_t*)((uint64_t*)((t27 + 0x28))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t45;
      if (t45 != 0x0) {
        // b20 @0x10000130
        // b22 @0x10000150
        t46 = (*(uint32_t*)((uint32_t*)((t27 + 0x30))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t46;
        // b23 @0x10000160
        if (t46 != 0x0) {
          // b24 @0x10000170
          // b26 @0x10000190
          t47 = (*(uint64_t*)((uint64_t*)((t27 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t47;
          if (t47 != 0x0) {
            // b27 @0x100001a0
            // b29 @0x100001c0
            t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t48 - 0x628;
            // b30 @0x100001d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x0;
            // b31 @0x100001e0
            if (0x401 <= t46) {
              // b32 @0x100001f0
              // b34 @0x10000210
              _cse9 = (uint64_t)(t46) & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse9;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26 | _cse9;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620aa0b0;
              // b36 @0x10000230
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620aa0b0;
              t50 = sub_161474(__entry_x28, __entry_x27, 0x2, t26 | ((uint64_t)(t46) & 0xffffffff), 0x0, t26, 0x18, 0x19);
              if (t50 == 0x0) {
                // b38 @0x10000250
                _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
                t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
                __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %351 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%349)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b39 @0x10000260
              t52 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t50)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t50;
              __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %359 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%357)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
              // b33 @0x10000200
              // b35 @0x10000220
              t49 = (*(uint32_t*)((uint32_t*)((t27 + 0x4))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t49;
              // b37 @0x10000240
              // b40 @0x10000270
              if (t49 != 0x2) {
                // b41 @0x10000280
                // b43 @0x100002a0
                if (t49 != 0x1) {
                  // b46 @0x100002d0
                  t0 = 0x1;
                  t2 = 0x1a;
                  t5 = 0xd0;
                  goto L_0x10000300;
                }
                // b45 @0x100002c0
                // b48 @0x100002f0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t46) & 0xf;
                // b52 @0x10000330
                if ((uint32_t)(((uint64_t)(t46) & 0xf)) == 0x0) {
                  // b56 @0x10000370
                  // b60 @0x100003b0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t48 - 0x218;
                  // b65 @0x10000400
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x204;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26 | (t48 - 0x218);
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620aa220;
                  // b68 @0x10000430
                  t56 = sub_16e220(__entry_x27, 0x0, 0x10, 0x8, t26 | (t48 - 0x218), 0xa, 0x0, 0x0);
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620aa220;
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab70;
                  goto L_0x10000480;
                }
                // b57 @0x10000380
                t0 = 0x0;
                t2 = 0x1a;
                t5 = 0x1a;
                goto L_0x10000300;
              }
              // b42 @0x10000290
              // b44 @0x100002b0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t46) & 0xf;
              // b47 @0x100002e0
              if ((uint32_t)(((uint64_t)(t46) & 0xf)) == 0x0) {
                // b50 @0x10000310
                // b55 @0x10000360
                t53 = (*(uint32_t*)((uint32_t*)((t27 + 0x10))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t53;
                // b59 @0x100003a0
                if (0x10 > t53) {
                  // b64 @0x100003f0
                  t0 = 0x0;
                  t2 = 0x16f;
                  t5 = 0x292;
                  goto L_0x10000300;
                }
                // b63 @0x100003e0
                goto L_0x10000420;
              }
              // b51 @0x10000320
              t0 = 0x0;
              t2 = 0x1a;
              t5 = 0x1a;
L_0x10000300:
              // b49 @0x10000300
              // b54 @0x10000350
              t1 = 0x6;
              t3 = 0x11;
              t4 = 0x1a;
              goto L_0x10000050;
            }
            goto L_0x10000200;
          }
          // b28 @0x100001b0
          t0 = 0x1a;
          t1 = 0x38;
          t2 = t27;
          t3 = t47;
          t4 = 0x12;
          goto L_0x10000050;
        }
        // b25 @0x10000180
        t0 = 0x221;
        t1 = 0x114;
        t2 = 0x0;
        t3 = 0x179d00;
        t4 = 0x12;
        goto L_0x10000050;
      }
      // b21 @0x10000140
      t0 = 0x1b;
      t1 = 0x28;
      t2 = t27;
      t3 = t45;
      t4 = 0x1d;
      goto L_0x10000050;
    }
    // b18 @0x10000110
    t0 = 0x221;
    t1 = 0x11a;
    t2 = 0x0;
    t3 = 0x179d00;
    t4 = 0x1d;
    goto L_0x10000050;
  }
  // b14 @0x100000d0
  t0 = 0x1c;
  t1 = 0x18;
  t2 = t27;
  t3 = t43;
  t4 = 0x1fc;
  goto L_0x10000050;
L_0x10000030:
  // b4 @0x10000030
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x124;
  t2 = t26;
  t3 = 0x18;
  t4 = 0x179b24;
L_0x10000050:
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab150;
  // b8 @0x10000070
  _cse11 = __entry_x25 + 0xf0;
  t29 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t26;
  _cse12 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t30;
  _cse14 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31;
  _cse16 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t29 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t29 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t29 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t29 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t29 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t29 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t29 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t29 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t29 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((t29 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t29 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t29 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t29;
  t41 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t26, t4);
  _cse17 = t32 + 0x10;
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %201 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%199)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000420:
  // b67 @0x10000420
  t55 = (*(uint64_t*)((uint64_t*)((t27 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t55;
  if (t55 != 0x0) {
    // b71 @0x10000460
    // b74 @0x10000490
    t73 = (*(uint8_t*)((uint8_t*)((t55 + 0x9))));
    t74 = (*(uint8_t*)((uint8_t*)((t55 + 0x8))));
    t75 = (*(uint8_t*)((uint8_t*)((t55 + 0xb))));
    // b77 @0x100004c0
    t77 = (*(uint8_t*)((uint8_t*)((t55 + 0xa))));
    // b81 @0x10000500
    // b85 @0x10000540
    // b87 @0x10000560
    // b89 @0x10000580
    t97 = (*(uint8_t*)((uint8_t*)((t55 + 0xd))));
    t98 = (*(uint8_t*)((uint8_t*)((t55 + 0xc))));
    t99 = (*(uint8_t*)((uint8_t*)((t55 + 0xf))));
    // b91 @0x100005a0
    t100 = (*(uint8_t*)((uint8_t*)((t55 + 0xe))));
    // b94 @0x100005d0
    // b96 @0x100005f0
    // b98 @0x10000610
    // b100 @0x10000630
    // b103 @0x10000660
    (*(uint64_t*)((uint64_t*)((t48 - 0x8)))) = ((((((uint64_t)(t99) << 0x8) | (uint64_t)(t100)) << 0x10) | (((uint64_t)(t97) << 0x8) | (uint64_t)(t98))) << 0x20) | (((((uint64_t)(t75) << 0x8) | (uint64_t)(t77)) << 0x10) | (((uint64_t)(t73) << 0x8) | (uint64_t)(t74)));
    // b105 @0x10000680
    t101 = (*(uint8_t*)((uint8_t*)((t55 + 0x1))));
    // b107 @0x100006a0
    t102 = (*(uint8_t*)((uint8_t*)((t55 + t26))));
    // b110 @0x100006d0
    t103 = (*(uint8_t*)((uint8_t*)((t55 + 0x3))));
    // b112 @0x100006f0
    t104 = (*(uint8_t*)((uint8_t*)((t55 + 0x2))));
    // b114 @0x10000710
    // b116 @0x10000730
    // b118 @0x10000750
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((((uint64_t)(t103) << 0x8) | (uint64_t)(t104)) << 0x10) | (((uint64_t)(t101) << 0x8) | (uint64_t)(t102));
    // b120 @0x10000770
    t105 = (*(uint8_t*)((uint8_t*)((t55 + 0x5))));
    t106 = (*(uint8_t*)((uint8_t*)((t55 + 0x4))));
    t107 = (*(uint8_t*)((uint8_t*)((t55 + 0x7))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t107;
    // b122 @0x10000790
    t108 = (*(uint8_t*)((uint8_t*)((t55 + 0x6))));
    // b124 @0x100007b0
    // b126 @0x100007d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)(t105) << 0x8) | (uint64_t)(t106);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(t107) << 0x8;
    // b128 @0x100007f0
    // b130 @0x10000810
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((((((uint64_t)(t107) << 0x8) | (uint64_t)(t108)) << 0x10) | (((uint64_t)(t105) << 0x8) | (uint64_t)(t106))) << 0x20) | (((((uint64_t)(t103) << 0x8) | (uint64_t)(t104)) << 0x10) | (((uint64_t)(t101) << 0x8) | (uint64_t)(t102)));
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((t48 - 0x10)))) = ((((((uint64_t)(t107) << 0x8) | (uint64_t)(t108)) << 0x10) | (((uint64_t)(t105) << 0x8) | (uint64_t)(t106))) << 0x20) | (((((uint64_t)(t103) << 0x8) | (uint64_t)(t104)) << 0x10) | (((uint64_t)(t101) << 0x8) | (uint64_t)(t102)));
  } else {
    // b72 @0x10000470
  }
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t48 - 0x218;
  // b78 @0x100004d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0x204;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t26 | (t48 - 0x218);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620aa710;
  // b82 @0x10000510
  t78 = sub_16e220(__entry_x27, 0x0, 0x10, 0x8, t26 | (t48 - 0x218), 0xa, 0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620aa710;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bab70;
L_0x10000480:
  // b73 @0x10000480
  _cse18 = __entry_x25 + 0x70;
  t60 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t60 - 0x80;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t60))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x18)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x28)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t60 + 0x38)))) = t64;
  _cse19 = __entry_x25 + 0xc8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x48)))) = t65;
  _cse21 = __entry_x25 + 0xd8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x58)))) = t66;
  _cse23 = __entry_x25 + 0xe8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x68)))) = t67;
  _cse25 = __entry_x25 + 0xf8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t60 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t60 + 0x78)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t71;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t60;
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t72 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b76 @0x100004b0
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t76 == 0x0) {
    goto L_0x100004f0;
  }
  // b79 @0x100004e0
  // b83 @0x10000520
  t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint8_t*)((uint8_t*)((t79 + t80)))) = (uint8_t)(t81);
  // b86 @0x10000550
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76 + t79;
  // b88 @0x10000570
  (*(uint8_t*)((uint8_t*)(((t76 + t79) - 0x1)))) = (uint8_t)(t81);
  // b90 @0x10000590
  if (0x3 > t76) {
    // b93 @0x100005c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
    t6 = 0x0; /* t6: never set up on this edge */
    t7 = t76;
    t8 = 0x3;
    t9 = 0x19;
    t10 = 0x1a;
    t11 = 0x1b;
    t12 = 0x187594;
    goto L_0x10000530;
  }
  // b92 @0x100005b0
  // b95 @0x100005e0
  _cse27 = (uint8_t)(t81);
  (*(uint8_t*)((uint8_t*)((t79 + 0x1)))) = _cse27;
  (*(uint8_t*)((uint8_t*)((t79 + 0x2)))) = _cse27;
  (*(uint8_t*)((uint8_t*)(((t76 + t79) - 0x2)))) = _cse27;
  // b97 @0x10000600
  (*(uint8_t*)((uint8_t*)(((t76 + t79) - 0x3)))) = (uint8_t)(t81);
  // b99 @0x10000620
  if (0x7 <= t76) {
    // b101 @0x10000640
    // b104 @0x10000670
    _cse28 = (uint8_t)(t81);
    (*(uint8_t*)((uint8_t*)((t79 + 0x3)))) = _cse28;
    (*(uint8_t*)((uint8_t*)(((t76 + t79) - 0x4)))) = _cse28;
    // b106 @0x10000690
    if (0x9 <= t76) {
      // b108 @0x100006b0
      // b111 @0x100006e0
      // b113 @0x10000700
      // b115 @0x10000720
      // b117 @0x10000740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79 + (-t79 & 0x3);
      // b119 @0x10000760
      // b121 @0x10000780
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t76 - (-t79 & 0x3)) & 0xfffffffffffffffc;
      // b123 @0x100007a0
      // b125 @0x100007c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
      // b127 @0x100007e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t81 & 0xff) * 0x1010101;
      // b129 @0x10000800
      (*(uint32_t*)((uint32_t*)((t79 + (-t79 & 0x3))))) = (uint32_t)(((t81 & 0xff) * 0x1010101));
      // b131 @0x10000820
      _cse29 = -t79 & 0x3;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t79 + _cse29) + ((t76 - _cse29) & 0xfffffffffffffffc);
      // b133 @0x10000840
      _cse30 = ((-(t79)) & 0x3);
      (*(uint32_t*)((uint32_t*)((((t79 + _cse30) + ((t76 - _cse30) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t81 & 0xff) * 0x1010101));
      // b134 @0x10000850
      if (0x9 <= ((t76 - (-t79 & 0x3)) & 0xfffffffffffffffc)) {
        // b135 @0x10000860
        // b137 @0x10000880
        _cse31 = (t79 + ((-(t79)) & 0x3));
        _cse33 = (t81 & 0xff) * 0x1010101;
        _cse32 = (uint32_t)(_cse33);
        (*(uint32_t*)((uint32_t*)((_cse31 + 0x4)))) = _cse32;
        (*(uint32_t*)((uint32_t*)((_cse31 + 0x8)))) = _cse32;
        // b138 @0x10000890
        _cse35 = ((-(t79)) & 0x3);
        _cse34 = ((t79 + _cse35) + ((t76 - _cse35) & 0xfffffffffffffffc));
        _cse37 = (t81 & 0xff) * 0x1010101;
        _cse36 = (uint32_t)(_cse37);
        (*(uint32_t*)((uint32_t*)((_cse34 - 0xc)))) = _cse36;
        (*(uint32_t*)((uint32_t*)((_cse34 - 0x8)))) = _cse36;
        // b139 @0x100008a0
        if (0x19 <= ((t76 - (-t79 & 0x3)) & 0xfffffffffffffffc)) {
          // b140 @0x100008b0
          // b142 @0x100008d0
          _cse38 = (t79 + ((-(t79)) & 0x3));
          _cse40 = (t81 & 0xff) * 0x1010101;
          _cse39 = (uint32_t)(_cse40);
          (*(uint32_t*)((uint32_t*)((_cse38 + 0xc)))) = _cse39;
          (*(uint32_t*)((uint32_t*)((_cse38 + 0x10)))) = _cse39;
          // b143 @0x100008e0
          _cse41 = (t79 + ((-(t79)) & 0x3));
          _cse43 = (t81 & 0xff) * 0x1010101;
          _cse42 = (uint32_t)(_cse43);
          (*(uint32_t*)((uint32_t*)((_cse41 + 0x14)))) = _cse42;
          (*(uint32_t*)((uint32_t*)((_cse41 + 0x18)))) = _cse42;
          // b144 @0x100008f0
          _cse45 = ((-(t79)) & 0x3);
          _cse44 = ((t79 + _cse45) + ((t76 - _cse45) & 0xfffffffffffffffc));
          _cse47 = (t81 & 0xff) * 0x1010101;
          _cse46 = (uint32_t)(_cse47);
          (*(uint32_t*)((uint32_t*)((_cse44 - 0x1c)))) = _cse46;
          (*(uint32_t*)((uint32_t*)((_cse44 - 0x18)))) = _cse46;
          // b145 @0x10000900
          _cse48 = ((-(t79)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t79 + _cse48) + ((t76 - _cse48) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t81 & 0xff) * 0x1010101));
          // b146 @0x10000910
          // b147 @0x10000920
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t79 + (-t79 & 0x3)) & 0x4) | 0x18;
          // b148 @0x10000930
          _cse49 = -t79 & 0x3;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t76 - _cse49) & 0xfffffffffffffffc) - (((t79 + _cse49) & 0x4) | 0x18);
          // b149 @0x10000940
          _cse50 = ((-(t79)) & 0x3);
          (*(uint32_t*)((uint32_t*)((((t79 + _cse50) + ((t76 - _cse50) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t81 & 0xff) * 0x1010101));
          // b150 @0x10000950
          _cse51 = -t79 & 0x3;
          if (0x20 <= (((t76 - _cse51) & 0xfffffffffffffffc) - (((t79 + _cse51) & 0x4) | 0x18))) {
            // b151 @0x10000960
            // b153 @0x10000980
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t81 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
            // b154 @0x10000990
            _cse52 = (uint64_t)((uint32_t)(((t81 & 0xff) * 0x1010101))) & 0xffffffff;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse52 << 0x20) | _cse52;
            // b155 @0x100009a0
            _cse53 = t79 + (-t79 & 0x3);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse53 + ((_cse53 & 0x4) | 0x18);
            goto L_0x100009b0;
          }
          // b152 @0x10000970
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
          t6 = 0x17c8e0;
          _cse54 = -t79 & 0x3;
          t7 = ((t76 - _cse54) & 0xfffffffffffffffc) - (((t79 + _cse54) & 0x4) | 0x18);
          t8 = 0x20;
          t9 = 0x1b;
          t10 = 0xfffffffffffffff0;
          t11 = 0x17c008;
          t12 = 0x187594;
          goto L_0x10000530;
        }
        // b141 @0x100008c0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
        t6 = 0x1c;
        _cse56 = -t79 & 0x3;
        _cse55 = (t76 - _cse56) & 0xfffffffffffffffc;
        t7 = _cse55;
        t8 = 0x19;
        t9 = 0xfffffffffffffff4;
        _cse58 = t79 + _cse56;
        _cse57 = _cse58 + _cse55;
        t10 = _cse57;
        t11 = _cse57;
        t12 = 0x187594;
        goto L_0x10000530;
      }
      // b136 @0x10000870
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t6 = 0x17c8e0;
      _cse60 = -t79;
      _cse59 = _cse60 & 0x3;
      t7 = (t76 - _cse59) & 0xfffffffffffffffc;
      t8 = 0x9;
      t9 = 0x1010101;
      t10 = 0xfffffffffffffffc;
      t11 = _cse59;
      t12 = 0x187594;
      goto L_0x10000530;
    }
    // b109 @0x100006c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
    t6 = 0x18;
    t7 = t76;
    t8 = 0x9;
    t9 = 0x19;
    t10 = t81;
    t11 = 0x1b;
    t12 = 0x187594;
    goto L_0x10000530;
  }
  // b102 @0x10000650
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
  t6 = 0x186208;
  t7 = t76;
  t8 = 0x7;
  t9 = t81;
  t10 = t81;
  t11 = 0x1b;
  t12 = 0x187594;
  goto L_0x10000530;
L_0x100004f0:
  // b80 @0x100004f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0x0;
  t8 = 0x3f;
  t9 = 0x0; /* t9: never set up on this edge */
  t10 = 0x1a;
  t11 = 0x0; /* t11: never set up on this edge */
  t12 = 0x181aa8;
L_0x10000530:
  // b84 @0x10000530
  _cse61 = __entry_x25 + 0xf0;
  t82 = (*(uint64_t*)((uint64_t*)(_cse61)));
  _cse62 = __entry_x25 + 0xc8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
  _cse64 = __entry_x25 + 0xd8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse64)));
  _cse65 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse65)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t84;
  _cse66 = __entry_x25 + 0xe8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse66)));
  _cse67 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse67)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t85;
  _cse68 = __entry_x25 + 0xf8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t82 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t82 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t82 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t82 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t82 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse63))) = (*(uint64_t*)((uint64_t*)((t82 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse62))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse65))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse64))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse67))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse66))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t94;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
  t95 = sub_16e25c(__entry_x27, t6, t7, t8, t9, t10, t11, t12);
  _cse69 = t86 + 0x10;
  t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse69)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse69;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %768 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%766)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100009b0:
    // b156 @0x100009b0
    t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse70 = (uint64_t)((uint32_t)(((t81 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t109 + t80)))) = (_cse70 << 0x20) | _cse70;
    // b157 @0x100009c0
    _cse73 = (uint64_t)((uint32_t)(((t81 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse72 = _cse73 << 0x20;
    _cse71 = _cse72 | _cse73;
    (*(uint64_t*)((uint64_t*)((t109 + 0x8)))) = _cse71;
    (*(uint64_t*)((uint64_t*)((t109 + 0x10)))) = _cse71;
    (*(uint64_t*)((uint64_t*)((t109 + 0x18)))) = _cse71;
    // b158 @0x100009d0
    _cse74 = __entry_x25 + 0xd0;
    t110 = (*(uint64_t*)((uint64_t*)(_cse74)));
    (*(uint64_t*)((uint64_t*)(_cse74))) = t110 - 0x20;
    // b159 @0x100009e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t109 + 0x20;
    // b160 @0x100009f0
    if ((t110 - 0x20) <= 0x1f) {
      // b161 @0x10000a00
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620baf70;
      t6 = 0x18;
      t7 = 0x1b;
      t8 = t109;
      t9 = 0x20;
      t10 = 0x1f;
      t11 = 0x1b;
      t12 = 0x296;
      goto L_0x10000530;
    } else {
      // b162 @0x10000a10
      continue;
    }
  }
}
