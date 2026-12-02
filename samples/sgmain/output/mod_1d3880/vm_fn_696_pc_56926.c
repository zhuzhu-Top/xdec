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
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t132, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47, _cse48, _cse49;
  uint64_t _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint32_t t46;
  uint8_t t108, t131, t133;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t8 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t8 - 0xb0;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t8))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x8)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x18)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x28)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t8 + 0x38)))) = t12;
  _cse1 = __entry_x25 + 0xc8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x48)))) = t13;
  _cse3 = __entry_x25 + 0xd8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x58)))) = t14;
  _cse5 = __entry_x25 + 0xe8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x68)))) = t15;
  _cse7 = __entry_x25 + 0xf8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t8 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t8 + 0x78)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t19;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t8;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t20 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620de610;
  // b4 @0x10000030
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x67d44, /*undef*/0x0, /*undef*/0x0, 0x18, /*undef*/0x0, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t21;
  // b6 @0x10000050
  t23 = (*(uint64_t*)((uint64_t*)((t21 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t23;
  // b8 @0x10000070
  if (t23 == 0x0) {
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620de6e0;
    t0 = 0xa;
    t1 = 0x19;
    t2 = t3 = 0x0; /* t2, t3: never set up on this edge */
    goto L_0x10000040;
  }
  // b10 @0x10000090
  // b13 @0x100000c0
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t39 = (*(uint64_t*)((uint64_t*)((t38 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620de680;
  // b15 @0x100000e0
  t42 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b5f0, t40, t39, 0x21b, t38, 0x30);
  // b18 @0x10000110
  t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t46 = (*(uint32_t*)((uint32_t*)((t42 + t45))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)(t46));
  // b19 @0x10000120
  _cse9 = __entry_x25 + 0xd8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse9)));
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t47 - t48;
  // b20 @0x10000130
  if ((int64_t)((int64_t)((int32_t)(t46))) >= (int64_t)((t47 - t48))) {
    // b22 @0x10000150
    // b23 @0x10000160
    t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t50 = (*(uint64_t*)((uint64_t*)((t49 + t45))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t50;
    // b24 @0x10000170
    if (t50 == 0x0) {
      // b26 @0x10000190
      // b28 @0x100001b0
      t53 = (*(uint64_t*)((uint64_t*)((t49 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t53;
      if (t53 == 0x0) {
        // b32 @0x100001f0
        // b36 @0x10000230
        t58 = (*(uint64_t*)((uint64_t*)((t49 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t58;
        if (t58 == 0x0) {
          // b43 @0x100002a0
          // b48 @0x100002f0
          t81 = (*(uint64_t*)((uint64_t*)((t49 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81;
          if (t81 != 0x0) {
            // b54 @0x10000350
            // b59 @0x100003a0
            t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            t101 = (*(uint64_t*)((uint64_t*)((t100 + 0x20))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101;
            if (t101 != 0x0) {
              // b64 @0x100003f0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620dea50;
              // b69 @0x10000440
              _cse10 = t45 | t101;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620dea50;
              t106 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x0, t45, t101, 0x18, _cse10);
              if (t106 == 0x0) {
                // b74 @0x10000490
                _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
                t109 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
                __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %808 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%806)), const:i64(0x3)), const:i64(0x63000000))");
              }
              // b75 @0x100004a0
              t110 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t106)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t106;
              __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %816 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%814)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000400:
              // b65 @0x10000400
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620deaa0;
              // b70 @0x10000450
              t107 = sub_16e220(__entry_x27, 0x19, 0x0, 0x20, t100, t101, 0x18, (int64_t)((int32_t)(t46)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620deaa0;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140330;
              goto L_0x10000260;
            }
            goto L_0x10000400;
          }
          // b55 @0x10000360
          // b60 @0x100003b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)((t49 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620deae0;
          // b66 @0x10000410
          t105 = sub_16e2dc(__entry_x26, __entry_x27, 0x55d88, 0x19, t49, 0x20, 0x19, (int64_t)((int32_t)(t46)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105;
          // b71 @0x10000460
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
          goto L_0x100004b0;
        }
        // b42 @0x10000290
        // b47 @0x100002e0
        t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t80 = (*(uint64_t*)((uint64_t*)((t79 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80;
        if (t80 == 0x0) {
          goto L_0x10000340;
        }
        // b52 @0x10000330
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620de970;
        // b57 @0x10000380
        _cse12 = t45 | t80;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse12;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620de970;
        t98 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x0, t45, t80, 0x18, _cse12);
        if (t98 == 0x0) {
          // b62 @0x100003d0
          _cse13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
          t103 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse13)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse13;
          __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %737 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%735)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b63 @0x100003e0
        t104 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t98)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t98;
        __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %745 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%743)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000340:
        // b53 @0x10000340
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620de9c0;
        // b58 @0x10000390
        t99 = sub_16e220(__entry_x27, 0x19, 0x0, 0x18, t79, t80, 0x18, (int64_t)((int32_t)(t46)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620de9c0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140330;
        goto L_0x10000260;
      }
      // b31 @0x100001e0
      // b35 @0x10000220
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      t57 = (*(uint64_t*)((uint64_t*)((t56 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57;
      if (t57 != 0x0) {
        // b40 @0x10000270
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620de890;
        // b45 @0x100002c0
        _cse14 = t45 | t57;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse14;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620de890;
        t77 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x0, t45, t57, 0x18, _cse14);
        if (t77 == 0x0) {
          // b50 @0x10000310
          _cse15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
          t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
          __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %644 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%642)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b51 @0x10000320
        t96 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t77)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t77;
        __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %652 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%650)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000280:
        // b41 @0x10000280
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620de8e0;
        // b46 @0x100002d0
        t78 = sub_16e220(__entry_x27, 0x19, 0x0, 0x10, t56, t57, 0x18, (int64_t)((int32_t)(t46)));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620de8e0;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140330;
        goto L_0x10000260;
      }
      goto L_0x10000280;
    }
    // b25 @0x10000180
    // b27 @0x100001a0
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t52 = (*(uint64_t*)((uint64_t*)((t51 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t52;
    if (t52 == 0x0) {
      goto L_0x100001d0;
    }
    // b29 @0x100001c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620de7b0;
    // b33 @0x10000200
    _cse16 = t45 | t52;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse16;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620de7b0;
    t54 = sub_161474(__entry_x28, __entry_x27, 0x3c, 0x0, t45, t52, 0x18, _cse16);
    if (t54 == 0x0) {
      // b37 @0x10000240
      _cse17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
      t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse17)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse17;
      __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %388 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%386)), const:i64(0x3)), const:i64(0x63000000))");
    }
    // b38 @0x10000250
    t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t54)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t54;
    __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %396 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%394)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620de800;
    // b34 @0x10000210
    t55 = sub_16e220(__entry_x27, 0x19, 0x0, 0x8, t51, t52, 0x18, 0x1f1);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620de800;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140330;
    goto L_0x10000260;
  }
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620de6e0;
  t0 = 0x1b;
  t1 = 0x1e2;
  t2 = 0x1853ac;
  t3 = (int64_t)((int32_t)(t46));
  goto L_0x10000040;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620de6e0;
  t0 = 0xf;
  t1 = 0x18;
  t2 = 0x0; /* t2: never set up on this edge */
  t3 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e2dc(__entry_x26, __entry_x27, 0x5b5fc, t0, /*undef*/0x0, t1, t2, t3);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620de700;
  // b7 @0x10000060
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620de700;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  // b9 @0x10000080
  _cse18 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)(_cse18))) = t25 - 0xb0;
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x18)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x28)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t25 + 0x38)))) = t29;
  _cse19 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse21 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse23 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse25 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse26))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse25))) = 0x620de700;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t41 == 0x0) {
    // b16 @0x100000f0
    _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %237 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%235)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b17 @0x10000100
  t44 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t41)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t41;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %245 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%243)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004b0:
  // b76 @0x100004b0
  t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  if (t111 == 0x0) {
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t105;
    t4 = t105;
  } else {
    t4 = 0x2c2;
  }
  // b79 @0x100004e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620deb30;
  // b83 @0x10000520
  t114 = sub_16e220(__entry_x27, 0x1a, t4, 0x170cd4, 0x8, t111);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620deb30;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140330;
L_0x10000260:
  // b39 @0x10000260
  _cse28 = __entry_x25 + 0x70;
  t61 = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t61 - 0xb0;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x18)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x28)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t61 + 0x38)))) = t65;
  _cse29 = __entry_x25 + 0xc8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x48)))) = t66;
  _cse31 = __entry_x25 + 0xd8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x58)))) = t67;
  _cse33 = __entry_x25 + 0xe8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x68)))) = t68;
  _cse35 = __entry_x25 + 0xf8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x78)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t72;
  (*(uint64_t*)((uint64_t*)(_cse36))) = t61;
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t73 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140340;
  // b44 @0x100002b0
  t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse37 = t74 | t75;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse37;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t76 = sub_16e220(__entry_x27, 0x0, _cse37, t74, _cse37, /*undef*/0x0, /*undef*/0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62140340;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140410;
  // b49 @0x10000300
  _cse38 = __entry_x25 + 0x70;
  t82 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t82 - 0x80;
  t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t82))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x8)))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x18)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x28)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t82 + 0x38)))) = t86;
  _cse39 = __entry_x25 + 0xc8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x48)))) = t87;
  _cse41 = __entry_x25 + 0xd8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x58)))) = t88;
  _cse43 = __entry_x25 + 0xe8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse43)));
  _cse44 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse44)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x68)))) = t89;
  _cse45 = __entry_x25 + 0xf8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse45)));
  _cse46 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t82 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((t82 + 0x78)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t93;
  (*(uint64_t*)((uint64_t*)(_cse46))) = t82;
  (*(uint64_t*)((uint64_t*)(_cse45))) = 0x62140340;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t94 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b56 @0x10000370
  t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b61 @0x100003c0
  t102 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t102 | t97;
  if ((t97 & 0x7) == 0x0) {
    // b68 @0x10000430
L_0x10000480:
    // b73 @0x10000480
    _cse47 = (__entry_x25 + 0xc8);
    (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)(_cse47))) - 0x8;
    goto L_0x100004d0;
  }
  // b67 @0x10000420
  // b72 @0x10000470
  t108 = (*(uint8_t*)((uint8_t*)((t97 + t102))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t108;
  // b77 @0x100004c0
  // b81 @0x10000500
  if (t108 == 0x0) {
    goto L_0x10000540;
  }
  // b84 @0x10000530
  // b87 @0x10000560
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97 + 0x1;
  // b90 @0x10000590
  goto L_0x100005c0;
L_0x10000540:
  // b85 @0x10000540
  t5 = 0x285;
  t6 = 0x0;
  t7 = 0x17b1b0;
L_0x10000570:
  // b88 @0x10000570
  t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62140720;
  // b91 @0x100005a0
  _cse48 = __entry_x25 + 0xf0;
  t116 = (*(uint64_t*)((uint64_t*)(_cse48)));
  _cse49 = t115 - t97;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t115;
  _cse50 = __entry_x25 + 0xd8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t117;
  _cse52 = __entry_x25 + 0xe8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t118;
  _cse54 = __entry_x25 + 0xf8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t116 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t116)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t116 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t116 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t116 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t116 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t116 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t116 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t116 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t116 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t116 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((t116 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t116 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t116 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t116 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse48))) = (*(uint64_t*)((uint64_t*)((t116 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t127;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t116;
  t128 = sub_16e25c(__entry_x27, t5, 0x19, 0x18, t6, t7, 0x187594, _cse49);
  _cse55 = t119 + 0x10;
  t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse55)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse55;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %977 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%975)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005c0:
    // b93 @0x100005c0
    t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b95 @0x100005e0
    if ((t130 & 0x7) == 0x0) {
      // b97 @0x10000600
      goto L_0x10000480;
    } else {
      // b98 @0x10000610
      // b100 @0x10000630
      t131 = (*(uint8_t*)((uint8_t*)((t130 + t102))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t131;
      // b102 @0x10000650
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t130 + 0x1;
      // b104 @0x10000670
      if (t131 != 0x0) {
        // b106 @0x10000690
        continue;
      } else {
        // b107 @0x100006a0
        // b110 @0x100006d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t130;
        t5 = 0x0;
        t6 = 0xffffffffffffffff;
        t7 = t130;
        goto L_0x10000570;
      }
    }
  }
  while (true) {
L_0x100004d0:
    // b78 @0x100004d0
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t113 = (*(uint64_t*)((uint64_t*)((t112 + 0x8))));
    // b82 @0x10000510
    // b86 @0x10000550
    // b89 @0x10000580
    // b92 @0x100005b0
    // b94 @0x100005d0
    // b96 @0x100005f0
    // b99 @0x10000620
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8080808000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x8080808080808080;
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (~t113 & (t113 + 0xfefefefefefefeff)) & 0x8080808080808080;
    // b103 @0x10000660
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t112 + 0x8;
    // b105 @0x10000680
    if (((~t113 & (t113 + 0xfefefefefefefeff)) & 0x8080808080808080) != 0x0) {
      // b108 @0x100006b0
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t113 & 0xff;
      // b112 @0x100006f0
      if ((uint32_t)((t113 & 0xff)) != 0x0) {
        // b113 @0x10000700
        // b115 @0x10000720
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t102 | (t112 + 0x8);
        goto L_0x10000740;
      } else {
        // b114 @0x10000710
        t5 = 0xe;
        t6 = 0x0;
        t7 = 0x18ac04;
        goto L_0x10000570;
      }
    } else {
      // b109 @0x100006c0
      continue;
    }
  }
  while (true) {
L_0x10000740:
    // b117 @0x10000740
    t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t133 = (*(uint8_t*)((uint8_t*)((t132 + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t133;
    // b118 @0x10000750
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132 + 0x1;
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t102 | (t132 + 0x1);
    if (t133 == 0x0) {
      // b120 @0x10000770
      t5 = t133;
      t6 = 0x1b;
      t7 = 0x19;
      goto L_0x10000570;
    } else {
      // b121 @0x10000780
      continue;
    }
  }
}
