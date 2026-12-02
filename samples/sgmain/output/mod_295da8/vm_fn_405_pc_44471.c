#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t50, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83;
  uint64_t t85, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t105, t111, t113, t116, t128, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse38;
  uint8_t t49, t84, t86;
  uint32_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t104;
  uint32_t t106, t107, t108, t109, t110, t112, t114, t115, t117, t118, t119, t120;
  uint32_t t121, t122, t123, t124, t125, t126, t127, t129, t130;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0x100;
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
  t25 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff00);
  // b1 @0x10000000
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse9 = __entry_x25 + 0xc0;
  t27 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t26 | t27;
  (*(uint64_t*)((uint64_t*)(_cse9))) = 0x0;
  // b2 @0x10000010
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b8 @0x10000070
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620af310;
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x0;
    t2 = 0x175;
    t3 = 0x292;
    t4 = 0x19;
    t5 = t26 | t27;
    t6 = 0x292;
    goto L_0x10000050;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t43 = (*(uint64_t*)((uint64_t*)(((t26 | t27) + t26))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620adbf0;
  // b10 @0x10000090
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e2dc(__entry_x26, __entry_x27, 0x45bdc, /*undef*/0x0, 0x292, t43, t26 | t27, 0x1f9);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t44;
  // b11 @0x100000a0
  t45 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t46 = (*(uint64_t*)((uint64_t*)((t44 + t45))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t46;
  // b12 @0x100000b0
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t46 ^ t47;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x1;
  goto L_0x100000d0;
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620af310;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x177;
  t3 = 0x292;
  t4 = 0x1b;
  t5 = t26 | t27;
  t6 = t27;
L_0x10000050:
  // b6 @0x10000050
  _cse10 = __entry_x25 + 0xf0;
  t28 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29;
  _cse13 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t30;
  _cse15 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31;
  _cse17 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t28 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t28 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t28 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t28 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t28 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t28 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t28 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t28 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t28 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((t28 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t28 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t28 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t28;
  t41 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse18 = t32 + 0x10;
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %187 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%185)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
  // b14 @0x100000d0
  if (t47 == 0x0) {
    // b16 @0x100000f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
  }
  // b15 @0x100000e0
  // b17 @0x10000100
  t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  if (t48 == 0x0) {
    // b19 @0x10000120
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620af310;
    t0 = 0x1d;
    t1 = 0x0;
    t2 = 0x16b;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = 0x10;
    t5 = 0x0;
    t6 = 0x180ec0;
    goto L_0x10000050;
  }
  // b18 @0x10000110
  // b20 @0x10000130
  t49 = (*(uint8_t*)((uint8_t*)((t48 + t45))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int8_t)(t49));
  // b21 @0x10000140
  if ((int32_t)((int32_t)((int8_t)(t49))) > (int32_t)(0xffffffff)) {
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620af310;
    t0 = 0x179;
    t1 = 0x0;
    t2 = 0x1d;
    t3 = 0x187594;
    t4 = 0x18cf34;
    t5 = 0x0;
    t6 = 0x1de;
    goto L_0x10000050;
  }
  // b22 @0x10000150
  // b24 @0x10000170
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((int64_t)((int8_t)(t49)) & 0x3f) * 0x78;
  // b26 @0x10000190
  // b27 @0x100001a0
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((((int64_t)((int8_t)(t49)) & 0x3f) * 0x1e0) + t48) + 0x1;
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x77f;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t45;
  // b30 @0x100001d0
  t0 = 0x0;
  goto L_0x100001e0;
  while (true) {
L_0x100001e0:
    // b31 @0x100001e0
    t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t48 + t50;
    // b32 @0x100001f0
    t51 = (*(uint32_t*)((uint32_t*)(((t48 + t50) + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t51;
    // b33 @0x10000200
    if (t51 != 0x77f) {
      // b34 @0x10000210
      // b36 @0x10000230
      goto L_0x10000250;
    } else {
      // b35 @0x10000220
      // b37 @0x10000240
      t52 = (*(uint32_t*)((uint32_t*)(((t48 + t50) + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t52;
      // b39 @0x10000260
      if (t52 != 0x77f) {
        // b41 @0x10000280
        // b45 @0x100002c0
        t53 = (*(uint32_t*)((uint32_t*)(((t48 + t50) + 0x9))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t53;
        // b46 @0x100002d0
        if (t53 != 0x77f) {
          // b47 @0x100002e0
          // b49 @0x10000300
          t54 = (*(uint32_t*)((uint32_t*)(((t48 + t50) + 0xd))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t54;
          // b50 @0x10000310
          if (t54 != 0x77f) {
            // b51 @0x10000320
            // b53 @0x10000340
            t55 = (*(uint32_t*)((uint32_t*)(((t48 + t50) + 0x5))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t55;
            // b54 @0x10000350
            if (t55 <= 0x77f) {
              // b55 @0x10000360
              // b57 @0x10000380
              t56 = (*(uint32_t*)((uint32_t*)(((t48 + t50) + 0x9))));
              // b58 @0x10000390
              if (t55 != t56) {
                // b59 @0x100003a0
                // b61 @0x100003c0
                t57 = (*(uint32_t*)((uint32_t*)(((t48 + t50) + 0xd))));
                // b62 @0x100003d0
                if (t55 != t57) {
                  // b63 @0x100003e0
                  // b65 @0x10000400
                  t58 = (*(uint32_t*)((uint32_t*)(((t48 + t50) + 0x9))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t58;
                  // b66 @0x10000410
                  if (t58 <= 0x77f) {
                    // b67 @0x10000420
                    // b69 @0x10000440
                    t59 = (*(uint32_t*)((uint32_t*)(((t48 + t50) + 0xd))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t59;
                    // b70 @0x10000450
                    if (t58 != t59) {
                      // b71 @0x10000460
                      // b73 @0x10000480
                      t60 = (*(uint32_t*)((uint32_t*)(((t48 + t50) + 0xd))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t60;
                      // b74 @0x10000490
                      if (t60 <= 0x77f) {
                        // b75 @0x100004a0
                        // b77 @0x100004c0
                        if (0x780 <= (((int64_t)((int8_t)(t49)) & 0x3f) * 0x78)) {
                          // b78 @0x100004d0
                          // b80 @0x100004f0
                          t0 = 0x290;
                          goto L_0x10000250;
                        } else {
                          // b79 @0x100004e0
                          // b81 @0x10000500
                          t61 = (*(uint32_t*)((uint32_t*)(((((((int64_t)((int8_t)(t49)) & 0x3f) * 0x1e0) + t48) + 0x1) + t50))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t61;
                          // b82 @0x10000510
                          if (t61 <= 0x77f) {
                            // b83 @0x10000520
                            // b85 @0x10000540
                            // b86 @0x10000550
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x77f - (int64_t)((int32_t)(t61));
                            // b87 @0x10000560
                            if ((0x77f - (int64_t)((int32_t)(t61))) != t50) {
                              // b88 @0x10000570
                              t0 = 0x77f - (int64_t)((int32_t)(t61));
                              goto L_0x10000250;
                            } else {
                              // b89 @0x10000580
                              // b90 @0x10000590
                              t62 = (*(uint64_t*)((uint64_t*)(((t48 + t50) - 0x797))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t62;
                              t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
                              (*(uint64_t*)((uint64_t*)((t63 - 0x8)))) = t62;
                              // b91 @0x100005a0
                              // b92 @0x100005b0
                              if (t62 != t46) {
                                // b93 @0x100005c0
                                // b95 @0x100005e0
                                if (t62 != 0x0) {
                                  // b96 @0x100005f0
                                  // b98 @0x10000610
                                  (*(uint64_t*)((uint64_t*)((t63 - 0x18)))) = 0x60;
                                  // b99 @0x10000620
                                  t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
                                  if (0x61 <= t64) {
                                    // b100 @0x10000630
                                    // b102 @0x10000650
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t64 - 0x60;
                                    // b104 @0x10000670
                                    // b106 @0x10000690
                                    (*(uint64_t*)((uint64_t*)((t63 - 0x38)))) = t63 - 0x10;
                                    // b108 @0x100006b0
                                    // b110 @0x100006d0
                                    (*(uint64_t*)((uint64_t*)((t63 - 0x40)))) = t63 - 0x8;
                                    // b112 @0x100006f0
                                    (*(uint64_t*)((uint64_t*)((t63 - 0x48)))) = 0x0;
                                    // b114 @0x10000710
                                    // b117 @0x10000740
                                    (*(uint32_t*)((uint32_t*)((t63 - 0x4c)))) = (uint32_t)(t45);
                                    // b120 @0x10000770
                                    // b123 @0x100007a0
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint8_t*)((uint8_t*)((t48 + t45))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ae870;
                                    // b126 @0x100007d0
                                    _cse19 = t45 | t48;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
                                    t82 = sub_16e220(__entry_x27, 0x0, _cse19, t45, _cse19, 0x224, 0x71, 0x10);
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620ae870;
                                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab120;
                                    goto L_0x100007c0;
                                  } else {
                                    // b101 @0x10000640
                                    // b103 @0x10000660
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = 0x6;
                                    // b105 @0x10000680
                                    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t45 | t65;
                                    // b107 @0x100006a0
                                    (*(uint32_t*)((uint32_t*)((t63 - 0x28)))) = 0x6;
                                    // b109 @0x100006c0
                                    // b111 @0x100006e0
                                    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t66 + t45;
                                    // b113 @0x10000700
                                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t45;
                                    if ((t66 + t45) != 0x0) {
                                      // b115 @0x10000720
                                      // b118 @0x10000750
                                      t67 = (*(uint64_t*)((uint64_t*)((t63 - 0x18))));
                                      // b121 @0x10000780
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t67 - t64;
                                      goto L_0x100007b0;
                                    } else {
                                      // b116 @0x10000730
                                      t7 = 0x5b;
L_0x10000760:
                                      // b119 @0x10000760
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint8_t*)((uint8_t*)((t48 + t45))));
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620aed90;
                                      // b122 @0x10000790
                                      _cse20 = t45 | t48;
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
                                      t68 = sub_16e220(__entry_x27, 0x0, _cse20, t45, _cse20, 0x224, t7, 0x10);
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620aed90;
                                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab120;
L_0x100007c0:
                                      // b125 @0x100007c0
                                      _cse21 = __entry_x25 + 0x70;
                                      t69 = (*(uint64_t*)((uint64_t*)(_cse21)));
                                      (*(uint64_t*)((uint64_t*)(_cse21))) = t69 - 0x80;
                                      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                                      (*(uint64_t*)((uint64_t*)(t69))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                                      (*(uint64_t*)((uint64_t*)((t69 + 0x8)))) = t70;
                                      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
                                      (*(uint64_t*)((uint64_t*)((t69 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
                                      (*(uint64_t*)((uint64_t*)((t69 + 0x18)))) = t71;
                                      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
                                      (*(uint64_t*)((uint64_t*)((t69 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
                                      (*(uint64_t*)((uint64_t*)((t69 + 0x28)))) = t72;
                                      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
                                      (*(uint64_t*)((uint64_t*)((t69 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
                                      (*(uint64_t*)((uint64_t*)((t69 + 0x38)))) = t73;
                                      _cse22 = __entry_x25 + 0xc8;
                                      t74 = (*(uint64_t*)((uint64_t*)(_cse22)));
                                      _cse23 = __entry_x25 + 0xc0;
                                      (*(uint64_t*)((uint64_t*)((t69 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
                                      (*(uint64_t*)((uint64_t*)((t69 + 0x48)))) = t74;
                                      _cse24 = __entry_x25 + 0xd8;
                                      t75 = (*(uint64_t*)((uint64_t*)(_cse24)));
                                      _cse25 = __entry_x25 + 0xd0;
                                      (*(uint64_t*)((uint64_t*)((t69 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
                                      (*(uint64_t*)((uint64_t*)((t69 + 0x58)))) = t75;
                                      _cse26 = __entry_x25 + 0xe8;
                                      t76 = (*(uint64_t*)((uint64_t*)(_cse26)));
                                      _cse27 = __entry_x25 + 0xe0;
                                      (*(uint64_t*)((uint64_t*)((t69 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
                                      (*(uint64_t*)((uint64_t*)((t69 + 0x68)))) = t76;
                                      _cse28 = __entry_x25 + 0xf8;
                                      t77 = (*(uint64_t*)((uint64_t*)(_cse28)));
                                      _cse29 = __entry_x25 + 0xf0;
                                      (*(uint64_t*)((uint64_t*)((t69 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
                                      (*(uint64_t*)((uint64_t*)((t69 + 0x78)))) = t77;
                                      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
                                      (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
                                      (*(uint64_t*)((uint64_t*)(_cse22))) = t78;
                                      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
                                      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
                                      (*(uint64_t*)((uint64_t*)(_cse24))) = t79;
                                      t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
                                      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
                                      (*(uint64_t*)((uint64_t*)(_cse26))) = t80;
                                      (*(uint64_t*)((uint64_t*)(_cse29))) = t69;
                                      (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
                                      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
                                      t81 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
                                      // b129 @0x10000800
                                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
                                      // b131 @0x10000820
                                      t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
                                      if (t83 != 0x0) {
                                        // b134 @0x10000850
                                        // b137 @0x10000880
                                        t85 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
                                        t86 = (*(uint8_t*)((uint8_t*)((t83 + t85))));
                                        // b140 @0x100008b0
                                        // b144 @0x100008f0
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((uint64_t)((uint32_t)(((uint64_t)(t86) & 0x3f))) & 0xffffffff) * 0x78;
                                        // b146 @0x10000910
                                        // b148 @0x10000930
                                        // b150 @0x10000950
                                        // b152 @0x10000970
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((((uint64_t)(t86) & 0x3f) * 0x1e0) + t83) + 0x1;
                                        // b154 @0x10000990
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x77f;
                                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t85;
                                        // b156 @0x100009b0
                                        t8 = 0x0;
                                        goto L_0x100009d0;
                                      } else {
                                        goto L_0x10000860;
                                      }
                                    }
                                  }
                                } else {
                                  // b97 @0x10000600
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620af310;
                                  t0 = t62;
                                  t1 = 0x0;
                                  t2 = 0x12b;
                                  t3 = 0x206;
                                  t4 = 0x1d;
                                  t5 = 0x1c;
                                  t6 = t63;
                                  goto L_0x10000050;
                                }
                              } else {
                                // b94 @0x100005d0
                                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620af310;
                                t0 = t62;
                                t1 = 0x293;
                                t2 = 0x4;
                                t3 = 0x187594;
                                t4 = 0x0;
                                t5 = 0x1c;
                                t6 = t63;
                                goto L_0x10000050;
                              }
                            }
                          } else {
                            // b84 @0x10000530
                            t0 = 0x28;
                            goto L_0x10000250;
                          }
                        }
                      } else {
                        // b76 @0x100004b0
                        t0 = 0x1fa;
                        goto L_0x10000250;
                      }
                    } else {
                      // b72 @0x10000470
                      t0 = 0x1fa;
                      goto L_0x10000250;
                    }
                  } else {
                    // b68 @0x10000430
                    t0 = 0x1fa;
                    goto L_0x10000250;
                  }
                } else {
                  // b64 @0x100003f0
                  t0 = 0x1fa;
                  goto L_0x10000250;
                }
              } else {
                // b60 @0x100003b0
                t0 = 0x1fa;
                goto L_0x10000250;
              }
            } else {
              // b56 @0x10000370
              t0 = 0x1fa;
              goto L_0x10000250;
            }
          } else {
            // b52 @0x10000330
            t0 = 0x0;
            goto L_0x10000250;
          }
        } else {
          // b48 @0x100002f0
          t0 = 0x0;
          goto L_0x10000250;
        }
      } else {
        // b42 @0x10000290
        t0 = 0x0;
L_0x10000250:
        // b38 @0x10000250
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t50 + 0x1;
        // b40 @0x10000270
        if ((t50 + 0x1) != 0x780) {
          // b43 @0x100002a0
          continue;
        } else {
          // b44 @0x100002b0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620af310;
          t1 = 0x780;
          t2 = 0x155;
          t3 = 0x1;
          t4 = 0x3;
          t5 = 0x3;
          t6 = 0x292;
          goto L_0x10000050;
        }
      }
    }
  }
L_0x100007b0:
  // b124 @0x100007b0
  if ((t67 - t64) > (t45 | t65)) {
    // b128 @0x100007f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t45 | t65;
    t7 = 0x15;
  } else {
    t7 = 0x18a158;
  }
  // b127 @0x100007e0
  // b130 @0x10000810
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    // b133 @0x10000840
    goto L_0x10000760;
  }
  // b132 @0x10000830
  // b136 @0x10000870
  t84 = (*(uint8_t*)((uint8_t*)((t48 + t45))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int8_t)(t84));
  // b139 @0x100008a0
  if ((int32_t)((int32_t)((int8_t)(t84))) > (int32_t)(0xffffffff)) {
    // b143 @0x100008e0
    t7 = 0x0;
    goto L_0x10000760;
  }
  // b142 @0x100008d0
  // b145 @0x10000900
  // b147 @0x10000920
  // b149 @0x10000940
  (*(uint64_t*)((uint64_t*)((t63 - 0x20)))) = ((int64_t)((int8_t)(t84)) & 0x3f) * 0x78;
  // b151 @0x10000960
  // b153 @0x10000980
  // b155 @0x100009a0
  // b157 @0x100009c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t45;
  // b159 @0x100009e0
  goto L_0x10000a00;
  while (true) {
L_0x10000a00:
    // b161 @0x10000a00
    t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    // b163 @0x10000a20
    t106 = (*(uint32_t*)((uint32_t*)(((t48 + t105) + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t106;
    // b166 @0x10000a50
    if (t106 != 0x77f) {
      // b169 @0x10000a80
      // b173 @0x10000ac0
      goto L_0x10000b10;
    } else {
      // b170 @0x10000a90
      // b174 @0x10000ad0
      t108 = (*(uint32_t*)((uint32_t*)(((t48 + t105) + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t108;
      // b179 @0x10000b20
      if (t108 != 0x77f) {
        // b184 @0x10000b70
        // b189 @0x10000bc0
        t110 = (*(uint32_t*)((uint32_t*)(((t48 + t105) + 0x9))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t110;
        // b193 @0x10000c00
        if (t110 != 0x77f) {
          // b196 @0x10000c30
          // b200 @0x10000c70
          t114 = (*(uint32_t*)((uint32_t*)(((t48 + t105) + 0xd))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t114;
          // b204 @0x10000cb0
          if (t114 != 0x77f) {
            // b208 @0x10000cf0
            // b212 @0x10000d30
            t117 = (*(uint32_t*)((uint32_t*)(((t48 + t105) + 0x5))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t117;
            // b215 @0x10000d60
            if (t117 <= 0x77f) {
              // b217 @0x10000d80
              // b220 @0x10000db0
              t119 = (*(uint32_t*)((uint32_t*)(((t48 + t105) + 0x9))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t119;
              // b223 @0x10000de0
              if (t117 != t119) {
                // b225 @0x10000e00
                // b228 @0x10000e30
                t121 = (*(uint32_t*)((uint32_t*)(((t48 + t105) + 0xd))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t121;
                // b231 @0x10000e60
                if (t117 != t121) {
                  // b233 @0x10000e80
                  // b236 @0x10000eb0
                  t123 = (*(uint32_t*)((uint32_t*)(((t48 + t105) + 0x9))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t123;
                  // b239 @0x10000ee0
                  if (t123 <= 0x77f) {
                    // b241 @0x10000f00
                    // b244 @0x10000f30
                    t125 = (*(uint32_t*)((uint32_t*)(((t48 + t105) + 0xd))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t125;
                    // b247 @0x10000f60
                    if (t123 != t125) {
                      // b249 @0x10000f80
                      // b252 @0x10000fb0
                      t127 = (*(uint32_t*)((uint32_t*)(((t48 + t105) + 0xd))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t127;
                      // b255 @0x10000fe0
                      if (t127 <= 0x77f) {
                        // b257 @0x10001000
                        // b261 @0x10001040
                        t128 = (*(uint64_t*)((uint64_t*)((t63 - 0x20))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t128;
                        if (0x780 <= t128) {
                          // b264 @0x10001070
                          // b267 @0x100010a0
                          goto L_0x10000b10;
                        } else {
                          // b265 @0x10001080
                          // b268 @0x100010b0
                          t130 = (*(uint32_t*)((uint32_t*)(((((((int64_t)((int8_t)(t84)) & 0x3f) * 0x1e0) + t48) + 0x1) + t105))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t130;
                          // b271 @0x100010e0
                          if (t130 <= 0x77f) {
                            // b273 @0x10001100
                            // b276 @0x10001130
                            // b278 @0x10001150
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x77f - (int64_t)((int32_t)(t130));
                            // b281 @0x10001180
                            if ((0x77f - (int64_t)((int32_t)(t130))) != t105) {
                              // b283 @0x100011a0
                              goto L_0x10000b10;
                            } else {
                              // b284 @0x100011b0
                              // b285 @0x100011c0
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t48 + t105) - 0x7a7;
L_0x10000bf0:
                              // b192 @0x10000bf0
                              t111 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t45))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t111;
                              // b195 @0x10000c20
                              t113 = (*(uint64_t*)((uint64_t*)((t44 + t45))));
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t113;
                              // b199 @0x10000c60
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t113 ^ t111;
                              // b203 @0x10000ca0
                              if (t111 == 0x0) {
                                // b207 @0x10000ce0
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = 0x0;
                              }
                              // b206 @0x10000cd0
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620af7e0;
                              // b211 @0x10000d20
                              _cse30 = t45 | t48;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
                              t116 = sub_16e220(__entry_x27, 0x0, _cse30, t45, _cse30, 0x2, 0x0, 0x10);
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620af7e0;
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab120;
                              goto L_0x100007c0;
                            }
                          } else {
                            // b274 @0x10001110
                            goto L_0x10000b10;
                          }
                        }
                      } else {
                        // b258 @0x10001010
                        goto L_0x10000b10;
                      }
                    } else {
                      // b250 @0x10000f90
                      goto L_0x10000b10;
                    }
                  } else {
                    // b242 @0x10000f10
                    goto L_0x10000b10;
                  }
                } else {
                  // b234 @0x10000e90
                  goto L_0x10000b10;
                }
              } else {
                // b226 @0x10000e10
                goto L_0x10000b10;
              }
            } else {
              // b218 @0x10000d90
              goto L_0x10000b10;
            }
          } else {
            // b209 @0x10000d00
            goto L_0x10000b10;
          }
        } else {
          // b197 @0x10000c40
          goto L_0x10000b10;
        }
      } else {
        // b185 @0x10000b80
L_0x10000b10:
        // b178 @0x10000b10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t105 + 0x1;
        // b183 @0x10000b60
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t45;
        if ((t105 + 0x1) != 0x780) {
          // b187 @0x10000ba0
          continue;
        } else {
          // b188 @0x10000bb0
          goto L_0x10000bf0;
        }
      }
    }
  }
L_0x10000860:
  // b135 @0x10000860
  t8 = 0x19;
  t9 = 0x3c;
  t10 = 0x0; /* t10: never set up on this edge */
  t11 = 0x18;
  t12 = 0x180ec0;
L_0x10000890:
  // b138 @0x10000890
  t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620ab510;
  // b141 @0x100008c0
  _cse31 = __entry_x25 + 0xf0;
  t89 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t87 | t88;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t88;
  _cse32 = __entry_x25 + 0xd8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t90;
  _cse34 = __entry_x25 + 0xe8;
  t91 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t91;
  _cse36 = __entry_x25 + 0xf8;
  t92 = (*(uint64_t*)((uint64_t*)(_cse36)));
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
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t89 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t98;
  t99 = (*(uint64_t*)((uint64_t*)((t89 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t89 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t99;
  t100 = (*(uint64_t*)((uint64_t*)((t89 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t89 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t100;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t89;
  t101 = sub_16e25c(__entry_x27, t8, 0x0, t9, t10, t11, t88, t12);
  _cse37 = t92 + 0x10;
  t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1049 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1047)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100009d0:
    // b158 @0x100009d0
    t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t83 + t103;
    // b160 @0x100009f0
    t104 = (*(uint32_t*)((uint32_t*)(((t83 + t103) + 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t104;
    // b162 @0x10000a10
    if (t104 != 0x77f) {
      // b164 @0x10000a30
      // b167 @0x10000a60
      goto L_0x10000aa0;
    } else {
      // b165 @0x10000a40
      // b168 @0x10000a70
      t107 = (*(uint32_t*)((uint32_t*)(((t83 + t103) + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t107;
      // b172 @0x10000ab0
      if (t107 != 0x77f) {
        // b176 @0x10000af0
        // b182 @0x10000b50
        t109 = (*(uint32_t*)((uint32_t*)(((t83 + t103) + 0x9))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t109;
        // b186 @0x10000b90
        if (t109 != 0x77f) {
          // b190 @0x10000bd0
          // b194 @0x10000c10
          t112 = (*(uint32_t*)((uint32_t*)(((t83 + t103) + 0xd))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t112;
          // b198 @0x10000c50
          if (t112 != 0x77f) {
            // b201 @0x10000c80
            // b205 @0x10000cc0
            t115 = (*(uint32_t*)((uint32_t*)(((t83 + t103) + 0x5))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t115;
            // b210 @0x10000d10
            if (t115 <= 0x77f) {
              // b213 @0x10000d40
              // b216 @0x10000d70
              t118 = (*(uint32_t*)((uint32_t*)(((t83 + t103) + 0x9))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t118;
              // b219 @0x10000da0
              if (t115 != t118) {
                // b221 @0x10000dc0
                // b224 @0x10000df0
                t120 = (*(uint32_t*)((uint32_t*)(((t83 + t103) + 0xd))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t120;
                // b227 @0x10000e20
                if (t115 != t120) {
                  // b229 @0x10000e40
                  // b232 @0x10000e70
                  t122 = (*(uint32_t*)((uint32_t*)(((t83 + t103) + 0x9))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t122;
                  // b235 @0x10000ea0
                  if (t122 <= 0x77f) {
                    // b237 @0x10000ec0
                    // b240 @0x10000ef0
                    t124 = (*(uint32_t*)((uint32_t*)(((t83 + t103) + 0xd))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t124;
                    // b243 @0x10000f20
                    if (t122 != t124) {
                      // b245 @0x10000f40
                      // b248 @0x10000f70
                      t126 = (*(uint32_t*)((uint32_t*)(((t83 + t103) + 0xd))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t126;
                      // b251 @0x10000fa0
                      if (t126 <= 0x77f) {
                        // b253 @0x10000fc0
                        // b256 @0x10000ff0
                        if (0x780 <= (((uint64_t)((uint32_t)(((uint64_t)(t86) & 0x3f))) & 0xffffffff) * 0x78)) {
                          // b259 @0x10001020
                          // b262 @0x10001050
                          t8 = 0x290;
                          goto L_0x10000aa0;
                        } else {
                          // b260 @0x10001030
                          // b263 @0x10001060
                          t129 = (*(uint32_t*)((uint32_t*)(((((((uint64_t)(t86) & 0x3f) * 0x1e0) + t83) + 0x1) + t103))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t129;
                          // b266 @0x10001090
                          if (t129 <= 0x77f) {
                            // b269 @0x100010c0
                            // b272 @0x100010f0
                            // b275 @0x10001120
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x77f - (int64_t)((int32_t)(t129));
                            // b277 @0x10001140
                            if ((0x77f - (int64_t)((int32_t)(t129))) != t103) {
                              // b279 @0x10001160
                              t8 = 0x77f - (int64_t)((int32_t)(t129));
                              goto L_0x10000aa0;
                            } else {
                              // b280 @0x10001170
                              // b282 @0x10001190
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t83 + t103) - 0x7a7;
                              t8 = 0x77f - (int64_t)((int32_t)(t129));
                              _cse38 = t83 + t103;
                              t9 = _cse38;
                              t10 = 0xfffffffffffff859;
                              t11 = _cse38 - 0x7a7;
                              t12 = 0x221;
                              goto L_0x10000890;
                            }
                          } else {
                            // b270 @0x100010d0
                            t8 = 0x18;
                            goto L_0x10000aa0;
                          }
                        }
                      } else {
                        // b254 @0x10000fd0
                        t8 = 0x1fa;
                        goto L_0x10000aa0;
                      }
                    } else {
                      // b246 @0x10000f50
                      t8 = 0x1fa;
                      goto L_0x10000aa0;
                    }
                  } else {
                    // b238 @0x10000ed0
                    t8 = 0x1fa;
                    goto L_0x10000aa0;
                  }
                } else {
                  // b230 @0x10000e50
                  t8 = 0x1fa;
                  goto L_0x10000aa0;
                }
              } else {
                // b222 @0x10000dd0
                t8 = 0x1fa;
                goto L_0x10000aa0;
              }
            } else {
              // b214 @0x10000d50
              t8 = 0x1fa;
              goto L_0x10000aa0;
            }
          } else {
            // b202 @0x10000c90
            t8 = 0x0;
            goto L_0x10000aa0;
          }
        } else {
          // b191 @0x10000be0
          t8 = 0x0;
          goto L_0x10000aa0;
        }
      } else {
        // b177 @0x10000b00
        t8 = 0x0;
L_0x10000aa0:
        // b171 @0x10000aa0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t103 + 0x1;
        // b175 @0x10000ae0
        if ((t103 + 0x1) != 0x780) {
          // b180 @0x10000b30
          continue;
        } else {
          // b181 @0x10000b40
          t9 = 0x26;
          t10 = 0x1;
          t11 = 0x1d;
          t12 = 0x292;
          goto L_0x10000890;
        }
      }
    }
  }
}
