#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t39, t40, t42, t43, t45, t47, t48, t50, t51, t53, t54;
  uint64_t t55, t56, t59, t60, t62, t63, t65, t67, t68, t69, t70, t71;
  uint64_t t74, t75, t76, t77, t79, t80, t82, t83, t86, t87, t90, t91;
  uint64_t t94, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23;
  uint32_t t19;
  uint8_t t38, t41, t44, t46, t49, t52, t57, t58, t61, t64, t66, t72;
  uint8_t t73, t78, t81, t84, t85, t88, t89, t92, t93;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t5 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t5 - 0xb0;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t5))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x8)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x18)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x28)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t5 + 0x38)))) = t9;
  _cse1 = __entry_x25 + 0xc8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x48)))) = t10;
  _cse3 = __entry_x25 + 0xd8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x58)))) = t11;
  _cse5 = __entry_x25 + 0xe8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x68)))) = t12;
  _cse7 = __entry_x25 + 0xf8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t5 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t5 + 0x78)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t16;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t5;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t17 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  // b2 @0x10000010
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t18 == 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  // b5 @0x10000040
  t19 = (*(uint32_t*)((uint32_t*)((t18 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t19;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xffffffffffffffff;
  t21 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
  // b9 @0x10000080
  if (0x3 <= (int32_t)(t19)) {
    // b10 @0x10000090
    // b12 @0x100000b0
    t36 = (*(uint64_t*)((uint64_t*)((t18 + t21))));
    // b14 @0x100000d0
    t38 = (*(uint8_t*)((uint8_t*)((t36 + 0x1))));
    // b16 @0x100000f0
    // b19 @0x10000120
    if ((uint32_t)(((uint64_t)(t38) & 0x80)) == 0x0) {
      // b23 @0x10000160
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t38) + 0x2;
      // b32 @0x100001f0
L_0x10000250:
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t21 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      goto L_0x100000c0;
    }
    // b22 @0x10000150
    // b26 @0x10000190
    if (t38 != 0x80) {
      // b31 @0x100001e0
      // b37 @0x10000240
      // b43 @0x100002a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((uint64_t)(t38) & 0x7f) + 0x2;
L_0x10000300:
      // b49 @0x10000300
      if ((int32_t)(t19) <= (int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))))))) {
        // b55 @0x10000360
        // b64 @0x100003f0
        goto L_0x100000c0;
      }
      // b56 @0x10000370
      goto L_0x10000250;
    }
    // b30 @0x100001d0
    // b36 @0x10000230
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36 + 0x3;
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x2;
    goto L_0x10000350;
  }
  // b11 @0x100000a0
L_0x100000c0:
  // b13 @0x100000c0
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xffffffffffffffff;
  // b15 @0x100000e0
  if ((int32_t)((uint32_t)((t37 + 0x2))) >= (int32_t)(t19)) {
    // b18 @0x10000110
L_0x10000140:
    // b21 @0x10000140
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xffffffffffffffff;
    // b29 @0x100001c0
    if ((int32_t)((uint32_t)(((t40 + t37) + 0x2))) >= (int32_t)(t19)) {
      // b35 @0x10000220
L_0x10000280:
      // b41 @0x10000280
      t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xffffffffffffffff;
      // b53 @0x10000340
      if ((int32_t)((uint32_t)(((t43 + (t40 + t37)) + 0x2))) >= (int32_t)(t19)) {
        // b62 @0x100003d0
L_0x10000460:
        // b71 @0x10000460
        t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
        // b80 @0x100004f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xffffffffffffffff;
        // b89 @0x10000580
        if ((int32_t)((uint32_t)(((t48 + (t43 + (t40 + t37))) + 0x2))) >= (int32_t)(t19)) {
          // b100 @0x10000630
L_0x100006f0:
          // b112 @0x100006f0
          t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
          // b125 @0x100007c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0xffffffffffffffff;
          // b134 @0x10000850
          if ((int32_t)((uint32_t)(((t54 + (t48 + (t43 + (t40 + t37)))) + 0x2))) >= (int32_t)(t19)) {
            // b145 @0x10000900
            t0 = 0x18d524;
L_0x100009c0:
            // b157 @0x100009c0
            t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t60 + (t54 + (t48 + (t43 + (t40 + t37))));
            // b168 @0x10000a70
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (t60 + (t54 + (t48 + (t43 + (t40 + t37))))) + 0x2;
            // b178 @0x10000b10
            if ((int32_t)((uint32_t)(((t60 + (t54 + (t48 + (t43 + (t40 + t37))))) + 0x2))) < (int32_t)(t19)) {
              // b189 @0x10000bc0
              // b204 @0x10000cb0
              t67 = (*(uint64_t*)((uint64_t*)((t18 + t21))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t67;
              // b215 @0x10000d60
              // b227 @0x10000e20
              t72 = (*(uint8_t*)((uint8_t*)((((int64_t)((int32_t)((uint32_t)((t60 + (t54 + (t48 + (t43 + (t40 + t37)))))))) + t67) + 0x1))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t72;
              // b237 @0x10000ec0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t72) & 0x80;
              // b248 @0x10000f70
              if ((uint32_t)(((uint64_t)(t72) & 0x80)) != 0x0) {
                // b258 @0x10001010
                // b268 @0x100010b0
                if (t72 == 0x80) {
                  // b277 @0x10001140
                  // b287 @0x100011e0
                  // b294 @0x10001250
                  // b301 @0x100012c0
                  // b308 @0x10001330
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (int64_t)((int32_t)((uint32_t)(((((((t40 + t43) + t48) + t54) + t60) + t37) + 0x2))));
                  // b314 @0x10001390
                  // b322 @0x10001410
                  // b329 @0x10001480
                  // b335 @0x100014e0
                  // b340 @0x10001530
                  // b344 @0x10001570
                  // b348 @0x100015b0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (((((((uint64_t)(t19) - t40) - t43) - t48) - t54) - t60) - t37) - 0x2;
                  // b353 @0x10001600
                  // b358 @0x10001650
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = ((int64_t)((int32_t)((uint32_t)(((((((t40 + t43) + t48) + t54) + t60) + t37) + 0x2)))) + t67) + 0x1;
                  // b361 @0x10001680
                  // b364 @0x100016b0
                  // b367 @0x100016e0
                  // b370 @0x10001710
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2;
                  goto L_0x10001740;
                }
                // b278 @0x10001150
                // b288 @0x100011f0
                // b295 @0x10001260
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(t72) & 0x7f) + 0x2;
                t2 = 0x5;
L_0x100012d0:
                // b302 @0x100012d0
                t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t79 + (t60 + (t54 + (t48 + (t43 + (t40 + t37)))));
                // b309 @0x10001340
                if ((int32_t)(t19) <= (int32_t)((uint32_t)((t79 + (t60 + (t54 + (t48 + (t43 + (t40 + t37))))))))) {
                  // b315 @0x100013a0
                  // b323 @0x10001420
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020f40;
                  t1 = 0x1c;
                  t3 = 0x1a;
                  t0 = 0x2;
                  t4 = 0x10;
                  goto L_0x10000cc0;
                }
                // b316 @0x100013b0
                t3 = 0x1a;
                t4 = 0x179d00;
                goto L_0x100012e0;
              }
              // b259 @0x10001020
              // b269 @0x100010c0
              if ((int32_t)((uint32_t)((t60 + (t54 + (t48 + (t43 + (t40 + t37))))))) < (int32_t)(t19)) {
                // b279 @0x10001160
                // b289 @0x10001200
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t72) + 0x2;
                // b296 @0x10001270
                t2 = 0xe;
                t3 = 0x18ac04;
                t4 = 0x1e3;
L_0x100012e0:
                // b303 @0x100012e0
                t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21 | t80;
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020f40;
                t1 = 0x1c;
                t0 = t80;
                goto L_0x10000cc0;
              }
              // b280 @0x10001170
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020f40;
              t1 = 0x18c870;
              t2 = 0x11;
              t3 = 0x18d524;
              t0 = 0x13;
              t4 = 0x1e3;
              goto L_0x10000cc0;
            }
            // b190 @0x10000bd0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020f40;
            t1 = 0x18c870;
            t2 = 0x11;
            t3 = 0x18d524;
            t4 = 0x5;
L_0x10000cc0:
            // b205 @0x10000cc0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62020f40;
            t68 = sub_161474(__entry_x28, __entry_x27, 0x6, t1, t2, t3, t0, t4);
            if (t68 != 0x0) {
              goto L_0x10000d80;
            }
            goto L_0x10000d70;
          }
          // b144 @0x100008f0
          // b156 @0x100009b0
          t59 = (*(uint64_t*)((uint64_t*)((t18 + t21))));
          // b167 @0x10000a60
          // b177 @0x10000b00
          t64 = (*(uint8_t*)((uint8_t*)((((int64_t)((int32_t)((uint32_t)((t54 + (t48 + (t43 + (t40 + t37))))))) + t59) + 0x1))));
          // b188 @0x10000bb0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (uint64_t)(t64) & 0x80;
          // b203 @0x10000ca0
          if ((uint32_t)(((uint64_t)(t64) & 0x80)) != 0x0) {
            // b213 @0x10000d40
            // b225 @0x10000e00
            if (t64 == 0x80) {
              // b234 @0x10000e90
              // b244 @0x10000f30
              // b255 @0x10000fe0
              // b265 @0x10001080
              // b274 @0x10001110
              // b284 @0x100011b0
              // b292 @0x10001230
              // b300 @0x100012b0
              // b307 @0x10001320
              // b313 @0x10001380
              // b321 @0x10001400
              // b328 @0x10001470
              // b334 @0x100014d0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = ((int64_t)((int32_t)((uint32_t)((((((t40 + t43) + t48) + t54) + t37) + 0x2)))) + t59) + 0x1;
              // b339 @0x10001520
              // b343 @0x10001560
              // b347 @0x100015a0
              // b352 @0x100015f0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x2;
              goto L_0x10001640;
            }
            // b235 @0x10000ea0
            // b245 @0x10000f40
            // b256 @0x10000ff0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(t64) & 0x7f) + 0x2;
L_0x10001090:
            // b266 @0x10001090
            t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t75 + (t54 + (t48 + (t43 + (t40 + t37))));
            // b275 @0x10001120
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0xffffffffffffffff;
            if ((int32_t)(t19) <= (int32_t)((uint32_t)((t75 + (t54 + (t48 + (t43 + (t40 + t37)))))))) {
              // b285 @0x100011c0
              // b293 @0x10001240
              t0 = 0x2;
              goto L_0x100009c0;
            }
            // b286 @0x100011d0
            goto L_0x10001130;
          }
          // b214 @0x10000d50
          // b226 @0x10000e10
          // b236 @0x10000eb0
          if ((int32_t)((uint32_t)((t54 + (t48 + (t43 + (t40 + t37)))))) < (int32_t)(t19)) {
            // b246 @0x10000f50
            // b257 @0x10001000
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (uint64_t)(t64) + 0x2;
            // b267 @0x100010a0
L_0x10001130:
            // b276 @0x10001130
            t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t21 | t76;
            t0 = t76;
            goto L_0x100009c0;
          }
          // b247 @0x10000f60
          t0 = 0xffffffffffffffff;
          goto L_0x100009c0;
        }
        // b99 @0x10000620
        // b111 @0x100006e0
        t53 = (*(uint64_t*)((uint64_t*)((t18 + t21))));
        // b124 @0x100007b0
        // b133 @0x10000840
        t58 = (*(uint8_t*)((uint8_t*)((((int64_t)((int32_t)((uint32_t)((t48 + (t43 + (t40 + t37)))))) + t53) + 0x1))));
        // b143 @0x100008e0
        // b155 @0x100009a0
        if ((uint32_t)(((uint64_t)(t58) & 0x80)) != 0x0) {
          // b165 @0x10000a40
          // b175 @0x10000ae0
          if (t58 == 0x80) {
            // b185 @0x10000b80
            // b199 @0x10000c60
            // b210 @0x10000d10
            // b222 @0x10000dd0
            // b231 @0x10000e60
            // b241 @0x10000f00
            // b253 @0x10000fc0
            // b264 @0x10001070
            // b273 @0x10001100
            // b283 @0x100011a0
            // b291 @0x10001220
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((int64_t)((int32_t)((uint32_t)(((((t40 + t43) + t48) + t37) + 0x2)))) + t53) + 0x1;
            // b299 @0x100012a0
            // b306 @0x10001310
            // b312 @0x10001370
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x2;
            goto L_0x100013f0;
          }
          // b186 @0x10000b90
          // b200 @0x10000c70
          // b211 @0x10000d20
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(t58) & 0x7f) + 0x2;
L_0x10000de0:
          // b223 @0x10000de0
          t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          // b232 @0x10000e70
          if ((int32_t)(t19) <= (int32_t)((uint32_t)((t71 + (t48 + (t43 + (t40 + t37))))))) {
            // b242 @0x10000f10
            // b254 @0x10000fd0
            goto L_0x100006f0;
          }
          // b243 @0x10000f20
          goto L_0x10000e80;
        }
        // b166 @0x10000a50
        // b176 @0x10000af0
        // b187 @0x10000ba0
        if ((int32_t)((uint32_t)((t48 + (t43 + (t40 + t37))))) < (int32_t)(t19)) {
          // b201 @0x10000c80
          // b212 @0x10000d30
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (uint64_t)(t58) + 0x2;
          // b224 @0x10000df0
L_0x10000e80:
          // b233 @0x10000e80
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t21 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          goto L_0x100006f0;
        }
        // b202 @0x10000c90
        goto L_0x100006f0;
      }
      // b61 @0x100003c0
      // b70 @0x10000450
      t47 = (*(uint64_t*)((uint64_t*)((t18 + t21))));
      // b79 @0x100004e0
      // b88 @0x10000570
      t52 = (*(uint8_t*)((uint8_t*)((((int64_t)((int32_t)((uint32_t)((t43 + (t40 + t37))))) + t47) + 0x1))));
      // b98 @0x10000610
      // b110 @0x100006d0
      if ((uint32_t)(((uint64_t)(t52) & 0x80)) != 0x0) {
        // b122 @0x10000790
        // b131 @0x10000820
        if (t52 == 0x80) {
          // b140 @0x100008b0
          // b151 @0x10000960
          // b162 @0x10000a10
          // b172 @0x10000ab0
          // b182 @0x10000b50
          // b196 @0x10000c30
          // b208 @0x10000cf0
          // b221 @0x10000dc0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((((uint64_t)(t19) - t40) - t43) - t37) - 0x2;
          // b230 @0x10000e50
          // b240 @0x10000ef0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((int64_t)((int32_t)((uint32_t)((((t40 + t43) + t37) + 0x2)))) + t47) + 0x1;
          // b252 @0x10000fb0
          // b263 @0x10001060
          // b272 @0x100010f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t21;
          goto L_0x10001190;
        }
        // b141 @0x100008c0
        // b152 @0x10000970
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(t52) & 0x7f;
L_0x10000a20:
        // b163 @0x10000a20
        t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t63 + 0x2;
        // b173 @0x10000ac0
        // b183 @0x10000b60
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xffffffffffffffff;
        if ((int32_t)(t19) <= (int32_t)((uint32_t)(((t63 + 0x2) + (t43 + (t40 + t37)))))) {
          // b197 @0x10000c40
          // b209 @0x10000d00
          goto L_0x10000460;
        }
        // b198 @0x10000c50
        goto L_0x10000b70;
      }
      // b123 @0x100007a0
      // b132 @0x10000830
      // b142 @0x100008d0
      if ((int32_t)((uint32_t)((t43 + (t40 + t37)))) < (int32_t)(t19)) {
        // b153 @0x10000980
        // b164 @0x10000a30
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)(t52) + 0x2;
        // b174 @0x10000ad0
L_0x10000b70:
        // b184 @0x10000b70
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t21 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
        goto L_0x10000460;
      }
      // b154 @0x10000990
      goto L_0x10000460;
    }
    // b34 @0x10000210
    // b40 @0x10000270
    t42 = (*(uint64_t*)((uint64_t*)((t18 + t21))));
    // b46 @0x100002d0
    // b52 @0x10000330
    t44 = (*(uint8_t*)((uint8_t*)((((int64_t)((int32_t)((uint32_t)((t40 + t37)))) + t42) + 0x1))));
    // b60 @0x100003b0
    // b69 @0x10000440
    if ((uint32_t)(((uint64_t)(t44) & 0x80)) != 0x0) {
      // b77 @0x100004c0
      // b86 @0x10000550
      if (t44 != 0x80) {
        // b96 @0x100005f0
        // b107 @0x100006a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t44) & 0x7f;
L_0x10000770:
        // b120 @0x10000770
        t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t55 + 0x2;
        // b129 @0x10000800
        // b138 @0x10000890
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xffffffffffffffff;
        if ((int32_t)(t19) <= (int32_t)((uint32_t)(((t55 + 0x2) + (t40 + t37))))) {
          // b149 @0x10000940
          // b161 @0x10000a00
          goto L_0x10000280;
        }
        // b150 @0x10000950
        goto L_0x100008a0;
      }
      // b95 @0x100005e0
      // b106 @0x10000690
      // b119 @0x10000760
      // b128 @0x100007f0
      // b137 @0x10000880
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(t19) - t40) - t37) - 0x2;
      // b148 @0x10000930
      // b160 @0x100009f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((int64_t)((int32_t)((uint32_t)(((t40 + t37) + 0x2)))) + t42) + 0x1;
      // b171 @0x10000aa0
      // b181 @0x10000b40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xfffffffffffffffe;
      goto L_0x10000c20;
    }
    // b78 @0x100004d0
    // b87 @0x10000560
    // b97 @0x10000600
    if ((int32_t)((uint32_t)((t40 + t37))) < (int32_t)(t19)) {
      // b108 @0x100006b0
      // b121 @0x10000780
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(t44) + 0x2;
      // b130 @0x10000810
L_0x100008a0:
      // b139 @0x100008a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t21 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
      goto L_0x10000280;
    }
    // b109 @0x100006c0
    goto L_0x10000280;
  }
  // b17 @0x10000100
  // b20 @0x10000130
  t39 = (*(uint64_t*)((uint64_t*)((t18 + t21))));
  // b24 @0x10000170
  // b28 @0x100001b0
  t41 = (*(uint8_t*)((uint8_t*)((((int64_t)((int32_t)((uint32_t)(t37))) + t39) + 0x1))));
  // b33 @0x10000200
  // b39 @0x10000260
  if ((uint32_t)(((uint64_t)(t41) & 0x80)) != 0x0) {
    // b44 @0x100002b0
    // b50 @0x10000310
    if (t41 != 0x80) {
      // b58 @0x10000390
      // b66 @0x10000410
      // b75 @0x100004a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t41) & 0x7f) + 0x2;
L_0x10000530:
      // b84 @0x10000530
      t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b93 @0x100005c0
      if ((int32_t)(t19) <= (int32_t)((uint32_t)((t51 + t37)))) {
        // b104 @0x10000670
        // b118 @0x10000750
        goto L_0x10000140;
      }
      // b105 @0x10000680
      goto L_0x100005d0;
    }
    // b57 @0x10000380
    // b65 @0x10000400
    // b74 @0x10000490
    // b83 @0x10000520
    // b92 @0x100005b0
    // b103 @0x10000660
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((int64_t)((int32_t)((uint32_t)((t37 + 0x2)))) + t39) + 0x1;
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x2;
    goto L_0x100007e0;
  }
  // b45 @0x100002c0
  // b51 @0x10000320
  // b59 @0x100003a0
  if ((int32_t)((uint32_t)(t37)) < (int32_t)(t19)) {
    // b67 @0x10000420
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t41) + 0x2;
    // b85 @0x10000540
L_0x100005d0:
    // b94 @0x100005d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t21 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    goto L_0x10000140;
  }
  // b68 @0x10000430
  goto L_0x10000140;
L_0x10000030:
  // b4 @0x10000030
  // b6 @0x10000050
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620211f0;
  // b8 @0x10000070
  _cse9 = __entry_x25 + 0xf0;
  t22 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  _cse10 = __entry_x25 + 0xd8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t23;
  _cse12 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t24;
  _cse14 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t22 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t22 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t22 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t22 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t22 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t22 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t22 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t22 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t22 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t22 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t22 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t22;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t34 = sub_16e25c(__entry_x27, 0x19, 0x0, 0x19a, /*undef*/0x0, 0x18, 0x0, 0x180ec0);
  _cse15 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %201 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%199)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000350:
    // b54 @0x10000350
    t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t46 = (*(uint8_t*)((uint8_t*)((t45 - 0x1))));
    // b63 @0x100003e0
    if (t46 == 0x0) {
      // b72 @0x10000470
      // b81 @0x10000500
      t49 = (*(uint8_t*)((uint8_t*)((t45 + t21))));
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t21 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b101 @0x10000640
      if (t49 != 0x0) {
        // b113 @0x10000700
        goto L_0x10000510;
      } else {
        // b114 @0x10000710
L_0x100007d0:
        // b126 @0x100007d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) + 0x2;
        // b135 @0x10000860
        goto L_0x10000300;
      }
    } else {
      // b73 @0x10000480
L_0x10000510:
      // b82 @0x10000510
      _cse16 = __entry_x25 + 0x10;
      t50 = (*(uint64_t*)((uint64_t*)(_cse16)));
      (*(uint64_t*)((uint64_t*)(_cse16))) = t50 + 0x1;
      // b91 @0x100005a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t45 + 0x1;
      // b102 @0x10000650
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t21 | ((uint64_t)(t19) - 0x2);
      if (t19 == (uint32_t)((t50 + 0x1))) {
        // b115 @0x10000720
        goto L_0x100007d0;
      } else {
        // b116 @0x10000730
        continue;
      }
    }
  }
  while (true) {
L_0x100007e0:
    // b127 @0x100007e0
    t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    t57 = (*(uint8_t*)((uint8_t*)((t56 - 0x1))));
    // b136 @0x10000870
    if (t57 == 0x0) {
      // b146 @0x10000910
      // b158 @0x100009d0
      t61 = (*(uint8_t*)((uint8_t*)((t56 + t21))));
      // b169 @0x10000a80
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t21 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
      // b179 @0x10000b20
      if (t61 != 0x0) {
        // b191 @0x10000be0
        goto L_0x100009e0;
      } else {
        // b192 @0x10000bf0
L_0x10000cd0:
        // b206 @0x10000cd0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) + 0x2;
        // b218 @0x10000d90
        goto L_0x10000530;
      }
    } else {
      // b147 @0x10000920
L_0x100009e0:
      // b159 @0x100009e0
      _cse17 = __entry_x25 + 0x20;
      t62 = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)(_cse17))) = t62 + 0x1;
      // b170 @0x10000a90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t56 + 0x1;
      // b180 @0x10000b30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t21 | (((uint64_t)(t19) - t37) - 0x2);
      if ((uint32_t)(((uint64_t)(t19) - t37)) == (uint32_t)((t62 + 0x1))) {
        // b193 @0x10000c00
        goto L_0x10000cd0;
      } else {
        // b194 @0x10000c10
        continue;
      }
    }
  }
  while (true) {
L_0x10000c20:
    // b195 @0x10000c20
    t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    t66 = (*(uint8_t*)((uint8_t*)((t65 - 0x1))));
    // b207 @0x10000ce0
    if (t66 == 0x0) {
      // b219 @0x10000da0
      // b228 @0x10000e30
      t73 = (*(uint8_t*)((uint8_t*)((t65 + t21))));
      // b238 @0x10000ed0
      if (t73 == 0x0) {
        // b249 @0x10000f80
        // b260 @0x10001030
        // b270 @0x100010d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t21 - (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
        // b281 @0x10001180
        goto L_0x10000770;
      } else {
        // b250 @0x10000f90
        goto L_0x10000e40;
      }
    } else {
      // b220 @0x10000db0
L_0x10000e40:
      // b229 @0x10000e40
      _cse18 = __entry_x25 + 0x20;
      t74 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)(_cse18))) = t74 - 0x1;
      // b239 @0x10000ee0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t65 + 0x1;
      // b251 @0x10000fa0
      if ((uint32_t)(((t40 + t37) - (uint64_t)(t19))) == (uint32_t)((t74 - 0x1))) {
        // b261 @0x10001040
        // b271 @0x100010e0
        goto L_0x10000770;
      } else {
        // b262 @0x10001050
        continue;
      }
    }
  }
  while (true) {
L_0x10001190:
    // b282 @0x10001190
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    t78 = (*(uint8_t*)((uint8_t*)((t77 - 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t78;
    // b290 @0x10001210
    if (t78 == 0x0) {
      // b297 @0x10001280
      // b304 @0x100012f0
      t81 = (*(uint8_t*)((uint8_t*)((t77 + t21))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t81;
      // b310 @0x10001350
      if (t81 == 0x0) {
        // b317 @0x100013c0
        // b324 @0x10001430
        // b330 @0x10001490
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x2 - (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        // b336 @0x100014f0
        goto L_0x10000a20;
      } else {
        // b318 @0x100013d0
        goto L_0x10001300;
      }
    } else {
      // b298 @0x10001290
L_0x10001300:
      // b305 @0x10001300
      _cse19 = __entry_x25 + 0x80;
      t82 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t82 - 0x1;
      // b311 @0x10001360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t77 + 0x1;
      // b319 @0x100013e0
      if ((uint32_t)(((((t40 + t43) + t37) - (uint64_t)(t19)) + 0x2)) == (uint32_t)((t82 - 0x1))) {
        // b325 @0x10001440
        // b331 @0x100014a0
        goto L_0x10000a20;
      } else {
        // b326 @0x10001450
        continue;
      }
    }
  }
  while (true) {
L_0x100013f0:
    // b320 @0x100013f0
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    t84 = (*(uint8_t*)((uint8_t*)((t83 - 0x1))));
    // b327 @0x10001460
    if (t84 == 0x0) {
      // b332 @0x100014b0
      // b337 @0x10001500
      t85 = (*(uint8_t*)((uint8_t*)((t83 + t21))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t85;
      // b341 @0x10001540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t21 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      // b345 @0x10001580
      if (t85 != 0x0) {
        // b349 @0x100015c0
        goto L_0x10001510;
      } else {
        // b350 @0x100015d0
L_0x10001610:
        // b354 @0x10001610
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + 0x2;
        // b359 @0x10001660
        goto L_0x10000de0;
      }
    } else {
      // b333 @0x100014c0
L_0x10001510:
      // b338 @0x10001510
      _cse20 = __entry_x25 + 0x90;
      t86 = (*(uint64_t*)((uint64_t*)(_cse20)));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t86 + 0x1;
      // b342 @0x10001550
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = ((((t48 + t40) + t43) + t37) - (uint64_t)(t19)) + (t86 + 0x1);
      // b346 @0x10001590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t83 + 0x1;
      // b351 @0x100015e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t21 | ((((((uint64_t)(t19) - t40) - t43) - t48) - t37) - 0x2);
      if ((uint32_t)((((((t48 + t40) + t43) + t37) - (uint64_t)(t19)) + (t86 + 0x1))) == 0x0) {
        // b355 @0x10001620
        goto L_0x10001610;
      } else {
        // b356 @0x10001630
        continue;
      }
    }
  }
  while (true) {
L_0x10001640:
    // b357 @0x10001640
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    t88 = (*(uint8_t*)((uint8_t*)((t87 - 0x1))));
    // b360 @0x10001670
    if (t88 == 0x0) {
      // b362 @0x10001690
      // b365 @0x100016c0
      t89 = (*(uint8_t*)((uint8_t*)((t87 + t21))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t89;
      // b368 @0x100016f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t21 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      // b371 @0x10001720
      if (t89 != 0x0) {
        // b374 @0x10001750
        goto L_0x100016d0;
      } else {
        // b375 @0x10001760
L_0x10001790:
        // b378 @0x10001790
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + 0x2;
        // b383 @0x100017e0
        goto L_0x10001090;
      }
    } else {
      // b363 @0x100016a0
L_0x100016d0:
      // b366 @0x100016d0
      _cse21 = __entry_x25 + 0x98;
      t90 = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t90 + 0x1;
      // b369 @0x10001700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = (((((t48 + t54) + t40) + t43) + t37) - (uint64_t)(t19)) + (t90 + 0x1);
      // b372 @0x10001730
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t87 + 0x1;
      // b376 @0x10001770
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t21 | (((((((uint64_t)(t19) - t40) - t43) - t48) - t54) - t37) - 0x2);
      if ((uint32_t)(((((((t48 + t54) + t40) + t43) + t37) - (uint64_t)(t19)) + (t90 + 0x1))) == 0x0) {
        // b379 @0x100017a0
        goto L_0x10001790;
      } else {
        // b380 @0x100017b0
        continue;
      }
    }
  }
  while (true) {
L_0x10001740:
    // b373 @0x10001740
    t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    t92 = (*(uint8_t*)((uint8_t*)((t91 - 0x1))));
    // b377 @0x10001780
    if (t92 == 0x0) {
      // b381 @0x100017c0
      // b384 @0x100017f0
      t93 = (*(uint8_t*)((uint8_t*)((t91 + t21))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t93;
      // b386 @0x10001810
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t21 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b388 @0x10001830
      if (t93 != 0x0) {
        // b390 @0x10001850
        goto L_0x10001800;
      } else {
        // b391 @0x10001860
L_0x10001880:
        // b393 @0x10001880
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) + 0x2;
        // b396 @0x100018b0
        t2 = 0xe;
        goto L_0x100012d0;
      }
    } else {
      // b382 @0x100017d0
L_0x10001800:
      // b385 @0x10001800
      _cse22 = __entry_x25 + 0xe8;
      t94 = (*(uint64_t*)((uint64_t*)(_cse22)));
      (*(uint64_t*)((uint64_t*)(_cse22))) = t94 + 0x1;
      // b387 @0x10001820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((((((t48 + t54) + t60) + t40) + t43) + t37) - (uint64_t)(t19)) + (t94 + 0x1);
      // b389 @0x10001840
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t91 + 0x1;
      // b392 @0x10001870
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t21 | ((((((((uint64_t)(t19) - t40) - t43) - t48) - t54) - t60) - t37) - 0x2);
      if ((uint32_t)((((((((t48 + t54) + t60) + t40) + t43) + t37) - (uint64_t)(t19)) + (t94 + 0x1))) == 0x0) {
        // b394 @0x10001890
        goto L_0x10001880;
      } else {
        // b395 @0x100018a0
        continue;
      }
    }
  }
L_0x10000d80:
  // b217 @0x10000d80
  t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t68;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1499 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1497)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000d70:
  // b216 @0x10000d70
  _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1491 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1489)), const:i64(0x3)), const:i64(0x63000000))");
}
