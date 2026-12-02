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
  uint64_t t36, t37, t38, t39, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t60, t61;
  uint64_t t63, t64, t66, t68, t69, t71, t72, t74, t75, t76, t77, t80;
  uint64_t t81, t83, t84, t86, t88, t89, t90, t91, t92, t95, t96, t97;
  uint64_t t98, t100, t101, t103, t104, t107, t108, t111, t112, t115, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint32_t t40;
  uint8_t t59, t62, t65, t67, t70, t73, t78, t79, t82, t85, t87, t93;
  uint8_t t94, t99, t102, t105, t106, t109, t110, t113, t114;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xb0;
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
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t20;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b5 @0x10000040
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c3f0;
    t0 = 0x1d;
    t1 = t20 | t21;
L_0x10000060:
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c3f0;
    t22 = sub_161474(__entry_x28, __entry_x27, 0x3, 0x0, t20, t0, t1, t20);
    if (t22 == 0x0) {
      goto L_0x10000090;
    }
    goto L_0x100000a0;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c3f0;
    t0 = 0x1a;
    t1 = 0x292;
    goto L_0x10000060;
  }
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201c240;
  // b12 @0x100000b0
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e220(__entry_x27, /*undef*/0x0, 0x0, 0x19, t20, 0x1a, 0x292, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201c240;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f820;
  // b13 @0x100000c0
  _cse9 = __entry_x25 + 0x70;
  t26 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t26 - 0xb0;
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x18)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x28)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t26 + 0x38)))) = t30;
  _cse10 = __entry_x25 + 0xc8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x48)))) = t31;
  _cse12 = __entry_x25 + 0xd8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x58)))) = t32;
  _cse14 = __entry_x25 + 0xe8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x68)))) = t33;
  _cse16 = __entry_x25 + 0xf8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t26 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t26 + 0x78)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t37;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t26;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6201c240;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  // b15 @0x100000e0
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t39 != 0x0) {
    // b16 @0x100000f0
    // b18 @0x10000110
    t40 = (*(uint32_t*)((uint32_t*)((t39 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t40;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xffffffffffffffff;
    t42 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0xffffffffffffffff;
    // b22 @0x10000150
    if (0x3 > (int32_t)(t40)) {
      // b24 @0x10000170
L_0x10000190:
      // b26 @0x10000190
      t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xffffffffffffffff;
      // b28 @0x100001b0
      if ((int32_t)((uint32_t)((t58 + 0x2))) >= (int32_t)(t40)) {
        // b31 @0x100001e0
L_0x10000210:
        // b34 @0x10000210
        t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
        // b38 @0x10000250
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xffffffffffffffff;
        // b42 @0x10000290
        if ((int32_t)((uint32_t)(((t61 + t58) + 0x2))) >= (int32_t)(t40)) {
          // b48 @0x100002f0
L_0x10000350:
          // b54 @0x10000350
          t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
          // b60 @0x100003b0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xffffffffffffffff;
          // b66 @0x10000410
          if ((int32_t)((uint32_t)(((t64 + (t61 + t58)) + 0x2))) >= (int32_t)(t40)) {
            // b75 @0x100004a0
L_0x10000530:
            // b84 @0x10000530
            t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
            // b93 @0x100005c0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xffffffffffffffff;
            // b102 @0x10000650
            if ((int32_t)((uint32_t)(((t69 + (t64 + (t61 + t58))) + 0x2))) >= (int32_t)(t40)) {
              // b113 @0x10000700
L_0x100007c0:
              // b125 @0x100007c0
              t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
              // b138 @0x10000890
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0xffffffffffffffff;
              // b147 @0x10000920
              if ((int32_t)((uint32_t)(((t75 + (t69 + (t64 + (t61 + t58)))) + 0x2))) >= (int32_t)(t40)) {
                // b158 @0x100009d0
                t2 = 0x18d524;
L_0x10000a90:
                // b170 @0x10000a90
                t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t81 + (t75 + (t69 + (t64 + (t61 + t58))));
                // b181 @0x10000b40
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (t81 + (t75 + (t69 + (t64 + (t61 + t58))))) + 0x2;
                // b191 @0x10000be0
                if ((int32_t)((uint32_t)(((t81 + (t75 + (t69 + (t64 + (t61 + t58))))) + 0x2))) < (int32_t)(t40)) {
                  // b202 @0x10000c90
                  // b217 @0x10000d80
                  t88 = (*(uint64_t*)((uint64_t*)((t39 + t42))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t88;
                  // b228 @0x10000e30
                  // b240 @0x10000ef0
                  t93 = (*(uint8_t*)((uint8_t*)((((int64_t)((int32_t)((uint32_t)((t81 + (t75 + (t69 + (t64 + (t61 + t58)))))))) + t88) + 0x1))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t93;
                  // b250 @0x10000f90
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (uint64_t)(t93) & 0x80;
                  // b261 @0x10001040
                  if ((uint32_t)(((uint64_t)(t93) & 0x80)) != 0x0) {
                    // b271 @0x100010e0
                    // b281 @0x10001180
                    if (t93 == 0x80) {
                      // b290 @0x10001210
                      // b300 @0x100012b0
                      // b307 @0x10001320
                      // b314 @0x10001390
                      // b321 @0x10001400
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = (int64_t)((int32_t)((uint32_t)(((((((t61 + t64) + t69) + t75) + t81) + t58) + 0x2))));
                      // b327 @0x10001460
                      // b335 @0x100014e0
                      // b342 @0x10001550
                      // b348 @0x100015b0
                      // b353 @0x10001600
                      // b357 @0x10001640
                      // b361 @0x10001680
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (((((((uint64_t)(t40) - t61) - t64) - t69) - t75) - t81) - t58) - 0x2;
                      // b366 @0x100016d0
                      // b371 @0x10001720
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = ((int64_t)((int32_t)((uint32_t)(((((((t61 + t64) + t69) + t75) + t81) + t58) + 0x2)))) + t88) + 0x1;
                      // b374 @0x10001750
                      // b377 @0x10001780
                      // b380 @0x100017b0
                      // b383 @0x100017e0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2;
                      goto L_0x10001810;
                    }
                    // b291 @0x10001220
                    // b301 @0x100012c0
                    // b308 @0x10001330
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(t93) & 0x7f) + 0x2;
                    t4 = 0x5;
L_0x100013a0:
                    // b315 @0x100013a0
                    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t100 + (t81 + (t75 + (t69 + (t64 + (t61 + t58)))));
                    // b322 @0x10001410
                    if ((int32_t)(t40) <= (int32_t)((uint32_t)((t100 + (t81 + (t75 + (t69 + (t64 + (t61 + t58))))))))) {
                      // b328 @0x10001470
                      // b336 @0x100014f0
                      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020f40;
                      t3 = 0x1c;
                      t5 = 0x1a;
                      t2 = 0x2;
                      t6 = 0x10;
                      goto L_0x10000d90;
                    }
                    // b329 @0x10001480
                    t5 = 0x1a;
                    t6 = 0x179d00;
                    goto L_0x100013b0;
                  }
                  // b272 @0x100010f0
                  // b282 @0x10001190
                  if ((int32_t)((uint32_t)((t81 + (t75 + (t69 + (t64 + (t61 + t58))))))) < (int32_t)(t40)) {
                    // b292 @0x10001230
                    // b302 @0x100012d0
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t93) + 0x2;
                    // b309 @0x10001340
                    t4 = 0xe;
                    t5 = 0x18ac04;
                    t6 = 0x1e3;
L_0x100013b0:
                    // b316 @0x100013b0
                    t101 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42 | t101;
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020f40;
                    t3 = 0x1c;
                    t2 = t101;
                    goto L_0x10000d90;
                  }
                  // b293 @0x10001240
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020f40;
                  t3 = 0x18c870;
                  t4 = 0x11;
                  t5 = 0x18d524;
                  t2 = 0x13;
                  t6 = 0x1e3;
                  goto L_0x10000d90;
                }
                // b203 @0x10000ca0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020f40;
                t3 = 0x18c870;
                t4 = 0x11;
                t5 = 0x18d524;
                t6 = 0x5;
L_0x10000d90:
                // b218 @0x10000d90
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62020f40;
                t89 = sub_161474(__entry_x28, __entry_x27, 0x6, t3, t4, t5, t2, t6);
                if (t89 != 0x0) {
                  goto L_0x10000e50;
                }
                goto L_0x10000e40;
              }
              // b157 @0x100009c0
              // b169 @0x10000a80
              t80 = (*(uint64_t*)((uint64_t*)((t39 + t42))));
              // b180 @0x10000b30
              // b190 @0x10000bd0
              t85 = (*(uint8_t*)((uint8_t*)((((int64_t)((int32_t)((uint32_t)((t75 + (t69 + (t64 + (t61 + t58))))))) + t80) + 0x1))));
              // b201 @0x10000c80
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (uint64_t)(t85) & 0x80;
              // b216 @0x10000d70
              if ((uint32_t)(((uint64_t)(t85) & 0x80)) != 0x0) {
                // b226 @0x10000e10
                // b238 @0x10000ed0
                if (t85 == 0x80) {
                  // b247 @0x10000f60
                  // b257 @0x10001000
                  // b268 @0x100010b0
                  // b278 @0x10001150
                  // b287 @0x100011e0
                  // b297 @0x10001280
                  // b305 @0x10001300
                  // b313 @0x10001380
                  // b320 @0x100013f0
                  // b326 @0x10001450
                  // b334 @0x100014d0
                  // b341 @0x10001540
                  // b347 @0x100015a0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = ((int64_t)((int32_t)((uint32_t)((((((t61 + t64) + t69) + t75) + t58) + 0x2)))) + t80) + 0x1;
                  // b352 @0x100015f0
                  // b356 @0x10001630
                  // b360 @0x10001670
                  // b365 @0x100016c0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x2;
                  goto L_0x10001710;
                }
                // b248 @0x10000f70
                // b258 @0x10001010
                // b269 @0x100010c0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(t85) & 0x7f) + 0x2;
L_0x10001160:
                // b279 @0x10001160
                t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t96 + (t75 + (t69 + (t64 + (t61 + t58))));
                // b288 @0x100011f0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0xffffffffffffffff;
                if ((int32_t)(t40) <= (int32_t)((uint32_t)((t96 + (t75 + (t69 + (t64 + (t61 + t58)))))))) {
                  // b298 @0x10001290
                  // b306 @0x10001310
                  t2 = 0x2;
                  goto L_0x10000a90;
                }
                // b299 @0x100012a0
                goto L_0x10001200;
              }
              // b227 @0x10000e20
              // b239 @0x10000ee0
              // b249 @0x10000f80
              if ((int32_t)((uint32_t)((t75 + (t69 + (t64 + (t61 + t58)))))) < (int32_t)(t40)) {
                // b259 @0x10001020
                // b270 @0x100010d0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (uint64_t)(t85) + 0x2;
                // b280 @0x10001170
L_0x10001200:
                // b289 @0x10001200
                t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t42 | t97;
                t2 = t97;
                goto L_0x10000a90;
              }
              // b260 @0x10001030
              t2 = 0xffffffffffffffff;
              goto L_0x10000a90;
            }
            // b112 @0x100006f0
            // b124 @0x100007b0
            t74 = (*(uint64_t*)((uint64_t*)((t39 + t42))));
            // b137 @0x10000880
            // b146 @0x10000910
            t79 = (*(uint8_t*)((uint8_t*)((((int64_t)((int32_t)((uint32_t)((t69 + (t64 + (t61 + t58)))))) + t74) + 0x1))));
            // b156 @0x100009b0
            // b168 @0x10000a70
            if ((uint32_t)(((uint64_t)(t79) & 0x80)) != 0x0) {
              // b178 @0x10000b10
              // b188 @0x10000bb0
              if (t79 == 0x80) {
                // b198 @0x10000c50
                // b212 @0x10000d30
                // b223 @0x10000de0
                // b235 @0x10000ea0
                // b244 @0x10000f30
                // b254 @0x10000fd0
                // b266 @0x10001090
                // b277 @0x10001140
                // b286 @0x100011d0
                // b296 @0x10001270
                // b304 @0x100012f0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((int64_t)((int32_t)((uint32_t)(((((t61 + t64) + t69) + t58) + 0x2)))) + t74) + 0x1;
                // b312 @0x10001370
                // b319 @0x100013e0
                // b325 @0x10001440
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x2;
                goto L_0x100014c0;
              }
              // b199 @0x10000c60
              // b213 @0x10000d40
              // b224 @0x10000df0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(t79) & 0x7f) + 0x2;
L_0x10000eb0:
              // b236 @0x10000eb0
              t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
              // b245 @0x10000f40
              if ((int32_t)(t40) <= (int32_t)((uint32_t)((t92 + (t69 + (t64 + (t61 + t58))))))) {
                // b255 @0x10000fe0
                // b267 @0x100010a0
                goto L_0x100007c0;
              }
              // b256 @0x10000ff0
              goto L_0x10000f50;
            }
            // b179 @0x10000b20
            // b189 @0x10000bc0
            // b200 @0x10000c70
            if ((int32_t)((uint32_t)((t69 + (t64 + (t61 + t58))))) < (int32_t)(t40)) {
              // b214 @0x10000d50
              // b225 @0x10000e00
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (uint64_t)(t79) + 0x2;
              // b237 @0x10000ec0
L_0x10000f50:
              // b246 @0x10000f50
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
              goto L_0x100007c0;
            }
            // b215 @0x10000d60
            goto L_0x100007c0;
          }
          // b74 @0x10000490
          // b83 @0x10000520
          t68 = (*(uint64_t*)((uint64_t*)((t39 + t42))));
          // b92 @0x100005b0
          // b101 @0x10000640
          t73 = (*(uint8_t*)((uint8_t*)((((int64_t)((int32_t)((uint32_t)((t64 + (t61 + t58))))) + t68) + 0x1))));
          // b111 @0x100006e0
          // b123 @0x100007a0
          if ((uint32_t)(((uint64_t)(t73) & 0x80)) != 0x0) {
            // b135 @0x10000860
            // b144 @0x100008f0
            if (t73 == 0x80) {
              // b153 @0x10000980
              // b164 @0x10000a30
              // b175 @0x10000ae0
              // b185 @0x10000b80
              // b195 @0x10000c20
              // b209 @0x10000d00
              // b221 @0x10000dc0
              // b234 @0x10000e90
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((((uint64_t)(t40) - t61) - t64) - t58) - 0x2;
              // b243 @0x10000f20
              // b253 @0x10000fc0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((int64_t)((int32_t)((uint32_t)((((t61 + t64) + t58) + 0x2)))) + t68) + 0x1;
              // b265 @0x10001080
              // b276 @0x10001130
              // b285 @0x100011c0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t42;
              goto L_0x10001260;
            }
            // b154 @0x10000990
            // b165 @0x10000a40
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(t73) & 0x7f;
L_0x10000af0:
            // b176 @0x10000af0
            t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t84 + 0x2;
            // b186 @0x10000b90
            // b196 @0x10000c30
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xffffffffffffffff;
            if ((int32_t)(t40) <= (int32_t)((uint32_t)(((t84 + 0x2) + (t64 + (t61 + t58)))))) {
              // b210 @0x10000d10
              // b222 @0x10000dd0
              goto L_0x10000530;
            }
            // b211 @0x10000d20
            goto L_0x10000c40;
          }
          // b136 @0x10000870
          // b145 @0x10000900
          // b155 @0x100009a0
          if ((int32_t)((uint32_t)((t64 + (t61 + t58)))) < (int32_t)(t40)) {
            // b166 @0x10000a50
            // b177 @0x10000b00
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)(t73) + 0x2;
            // b187 @0x10000ba0
L_0x10000c40:
            // b197 @0x10000c40
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
            goto L_0x10000530;
          }
          // b167 @0x10000a60
          goto L_0x10000530;
        }
        // b47 @0x100002e0
        // b53 @0x10000340
        t63 = (*(uint64_t*)((uint64_t*)((t39 + t42))));
        // b59 @0x100003a0
        // b65 @0x10000400
        t65 = (*(uint8_t*)((uint8_t*)((((int64_t)((int32_t)((uint32_t)((t61 + t58)))) + t63) + 0x1))));
        // b73 @0x10000480
        // b82 @0x10000510
        if ((uint32_t)(((uint64_t)(t65) & 0x80)) != 0x0) {
          // b90 @0x10000590
          // b99 @0x10000620
          if (t65 != 0x80) {
            // b109 @0x100006c0
            // b120 @0x10000770
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t65) & 0x7f;
L_0x10000840:
            // b133 @0x10000840
            t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t76 + 0x2;
            // b142 @0x100008d0
            // b151 @0x10000960
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xffffffffffffffff;
            if ((int32_t)(t40) <= (int32_t)((uint32_t)(((t76 + 0x2) + (t61 + t58))))) {
              // b162 @0x10000a10
              // b174 @0x10000ad0
              goto L_0x10000350;
            }
            // b163 @0x10000a20
            goto L_0x10000970;
          }
          // b108 @0x100006b0
          // b119 @0x10000760
          // b132 @0x10000830
          // b141 @0x100008c0
          // b150 @0x10000950
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)(t40) - t61) - t58) - 0x2;
          // b161 @0x10000a00
          // b173 @0x10000ac0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((int64_t)((int32_t)((uint32_t)(((t61 + t58) + 0x2)))) + t63) + 0x1;
          // b184 @0x10000b70
          // b194 @0x10000c10
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xfffffffffffffffe;
          goto L_0x10000cf0;
        }
        // b91 @0x100005a0
        // b100 @0x10000630
        // b110 @0x100006d0
        if ((int32_t)((uint32_t)((t61 + t58))) < (int32_t)(t40)) {
          // b121 @0x10000780
          // b134 @0x10000850
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(t65) + 0x2;
          // b143 @0x100008e0
L_0x10000970:
          // b152 @0x10000970
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
          goto L_0x10000350;
        }
        // b122 @0x10000790
        goto L_0x10000350;
      }
      // b30 @0x100001d0
      // b33 @0x10000200
      t60 = (*(uint64_t*)((uint64_t*)((t39 + t42))));
      // b37 @0x10000240
      // b41 @0x10000280
      t62 = (*(uint8_t*)((uint8_t*)((((int64_t)((int32_t)((uint32_t)(t58))) + t60) + 0x1))));
      // b46 @0x100002d0
      // b52 @0x10000330
      if ((uint32_t)(((uint64_t)(t62) & 0x80)) != 0x0) {
        // b57 @0x10000380
        // b63 @0x100003e0
        if (t62 != 0x80) {
          // b71 @0x10000460
          // b79 @0x100004e0
          // b88 @0x10000570
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(t62) & 0x7f) + 0x2;
L_0x10000600:
          // b97 @0x10000600
          t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
          // b106 @0x10000690
          if ((int32_t)(t40) <= (int32_t)((uint32_t)((t72 + t58)))) {
            // b117 @0x10000740
            // b131 @0x10000820
            goto L_0x10000210;
          }
          // b118 @0x10000750
          goto L_0x100006a0;
        }
        // b70 @0x10000450
        // b78 @0x100004d0
        // b87 @0x10000560
        // b96 @0x100005f0
        // b105 @0x10000680
        // b116 @0x10000730
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((int64_t)((int32_t)((uint32_t)((t58 + 0x2)))) + t60) + 0x1;
        // b130 @0x10000810
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x2;
        goto L_0x100008b0;
      }
      // b58 @0x10000390
      // b64 @0x100003f0
      // b72 @0x10000470
      if ((int32_t)((uint32_t)(t58)) < (int32_t)(t40)) {
        // b80 @0x100004f0
        // b89 @0x10000580
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(t62) + 0x2;
        // b98 @0x10000610
L_0x100006a0:
        // b107 @0x100006a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
        goto L_0x10000210;
      }
      // b81 @0x10000500
      goto L_0x10000210;
    }
    // b23 @0x10000160
    // b25 @0x10000180
    t57 = (*(uint64_t*)((uint64_t*)((t39 + t42))));
    // b27 @0x100001a0
    t59 = (*(uint8_t*)((uint8_t*)((t57 + 0x1))));
    // b29 @0x100001c0
    // b32 @0x100001f0
    if ((uint32_t)(((uint64_t)(t59) & 0x80)) != 0x0) {
      // b35 @0x10000220
      // b39 @0x10000260
      if (t59 != 0x80) {
        // b44 @0x100002b0
        // b50 @0x10000310
        // b56 @0x10000370
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((uint64_t)(t59) & 0x7f) + 0x2;
L_0x100003d0:
        // b62 @0x100003d0
        if ((int32_t)(t40) <= (int32_t)((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))))))) {
          // b68 @0x10000430
          // b77 @0x100004c0
          goto L_0x10000190;
        }
        // b69 @0x10000440
        goto L_0x10000320;
      }
      // b43 @0x100002a0
      // b49 @0x10000300
      // b55 @0x10000360
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t57 + 0x3;
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x2;
      goto L_0x10000420;
    }
    // b36 @0x10000230
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t59) + 0x2;
    // b45 @0x100002c0
L_0x10000320:
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    goto L_0x10000190;
  }
  goto L_0x10000100;
L_0x100000a0:
  // b11 @0x100000a0
  t24 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t22)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t22;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %165 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%163)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000090:
  // b10 @0x10000090
  _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
  t23 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
  __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %157 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%155)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000100:
  // b17 @0x10000100
  // b19 @0x10000120
  t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620211f0;
  // b21 @0x10000140
  _cse19 = __entry_x25 + 0xf0;
  t43 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  _cse20 = __entry_x25 + 0xd8;
  t44 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t44;
  _cse22 = __entry_x25 + 0xe8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t45;
  _cse24 = __entry_x25 + 0xf8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t43 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t43 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t43 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((t43 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((t43 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t43 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t43 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t43 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t43 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t43 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t43 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t43 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t54;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t43;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t55 = sub_16e25c(__entry_x27, 0x19, 0x0, 0x19a, /*undef*/0x0, 0x18, 0x0, 0x180ec0);
  _cse25 = t46 + 0x10;
  t56 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %375 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%373)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000420:
    // b67 @0x10000420
    t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t67 = (*(uint8_t*)((uint8_t*)((t66 - 0x1))));
    // b76 @0x100004b0
    if (t67 == 0x0) {
      // b85 @0x10000540
      // b94 @0x100005d0
      t70 = (*(uint8_t*)((uint8_t*)((t66 + t42))));
      // b103 @0x10000660
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b114 @0x10000710
      if (t70 != 0x0) {
        // b126 @0x100007d0
        goto L_0x100005e0;
      } else {
        // b127 @0x100007e0
L_0x100008a0:
        // b139 @0x100008a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) + 0x2;
        // b148 @0x10000930
        goto L_0x100003d0;
      }
    } else {
      // b86 @0x10000550
L_0x100005e0:
      // b95 @0x100005e0
      _cse26 = __entry_x25 + 0x10;
      t71 = (*(uint64_t*)((uint64_t*)(_cse26)));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t71 + 0x1;
      // b104 @0x10000670
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t66 + 0x1;
      // b115 @0x10000720
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t42 | ((uint64_t)(t40) - 0x2);
      if (t40 == (uint32_t)((t71 + 0x1))) {
        // b128 @0x100007f0
        goto L_0x100008a0;
      } else {
        // b129 @0x10000800
        continue;
      }
    }
  }
  while (true) {
L_0x100008b0:
    // b140 @0x100008b0
    t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    t78 = (*(uint8_t*)((uint8_t*)((t77 - 0x1))));
    // b149 @0x10000940
    if (t78 == 0x0) {
      // b159 @0x100009e0
      // b171 @0x10000aa0
      t82 = (*(uint8_t*)((uint8_t*)((t77 + t42))));
      // b182 @0x10000b50
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
      // b192 @0x10000bf0
      if (t82 != 0x0) {
        // b204 @0x10000cb0
        goto L_0x10000ab0;
      } else {
        // b205 @0x10000cc0
L_0x10000da0:
        // b219 @0x10000da0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) + 0x2;
        // b231 @0x10000e60
        goto L_0x10000600;
      }
    } else {
      // b160 @0x100009f0
L_0x10000ab0:
      // b172 @0x10000ab0
      _cse27 = __entry_x25 + 0x20;
      t83 = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)(_cse27))) = t83 + 0x1;
      // b183 @0x10000b60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t77 + 0x1;
      // b193 @0x10000c00
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t42 | (((uint64_t)(t40) - t58) - 0x2);
      if ((uint32_t)(((uint64_t)(t40) - t58)) == (uint32_t)((t83 + 0x1))) {
        // b206 @0x10000cd0
        goto L_0x10000da0;
      } else {
        // b207 @0x10000ce0
        continue;
      }
    }
  }
  while (true) {
L_0x10000cf0:
    // b208 @0x10000cf0
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    t87 = (*(uint8_t*)((uint8_t*)((t86 - 0x1))));
    // b220 @0x10000db0
    if (t87 == 0x0) {
      // b232 @0x10000e70
      // b241 @0x10000f00
      t94 = (*(uint8_t*)((uint8_t*)((t86 + t42))));
      // b251 @0x10000fa0
      if (t94 == 0x0) {
        // b262 @0x10001050
        // b273 @0x10001100
        // b283 @0x100011a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t42 - (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
        // b294 @0x10001250
        goto L_0x10000840;
      } else {
        // b263 @0x10001060
        goto L_0x10000f10;
      }
    } else {
      // b233 @0x10000e80
L_0x10000f10:
      // b242 @0x10000f10
      _cse28 = __entry_x25 + 0x20;
      t95 = (*(uint64_t*)((uint64_t*)(_cse28)));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t95 - 0x1;
      // b252 @0x10000fb0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t86 + 0x1;
      // b264 @0x10001070
      if ((uint32_t)(((t61 + t58) - (uint64_t)(t40))) == (uint32_t)((t95 - 0x1))) {
        // b274 @0x10001110
        // b284 @0x100011b0
        goto L_0x10000840;
      } else {
        // b275 @0x10001120
        continue;
      }
    }
  }
  while (true) {
L_0x10001260:
    // b295 @0x10001260
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28))));
    t99 = (*(uint8_t*)((uint8_t*)((t98 - 0x1))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t99;
    // b303 @0x100012e0
    if (t99 == 0x0) {
      // b310 @0x10001350
      // b317 @0x100013c0
      t102 = (*(uint8_t*)((uint8_t*)((t98 + t42))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t102;
      // b323 @0x10001420
      if (t102 == 0x0) {
        // b330 @0x10001490
        // b337 @0x10001500
        // b343 @0x10001560
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x2 - (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        // b349 @0x100015c0
        goto L_0x10000af0;
      } else {
        // b331 @0x100014a0
        goto L_0x100013d0;
      }
    } else {
      // b311 @0x10001360
L_0x100013d0:
      // b318 @0x100013d0
      _cse29 = __entry_x25 + 0x80;
      t103 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t103 - 0x1;
      // b324 @0x10001430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t98 + 0x1;
      // b332 @0x100014b0
      if ((uint32_t)(((((t61 + t64) + t58) - (uint64_t)(t40)) + 0x2)) == (uint32_t)((t103 - 0x1))) {
        // b338 @0x10001510
        // b344 @0x10001570
        goto L_0x10000af0;
      } else {
        // b339 @0x10001520
        continue;
      }
    }
  }
  while (true) {
L_0x100014c0:
    // b333 @0x100014c0
    t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    t105 = (*(uint8_t*)((uint8_t*)((t104 - 0x1))));
    // b340 @0x10001530
    if (t105 == 0x0) {
      // b345 @0x10001580
      // b350 @0x100015d0
      t106 = (*(uint8_t*)((uint8_t*)((t104 + t42))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t106;
      // b354 @0x10001610
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      // b358 @0x10001650
      if (t106 != 0x0) {
        // b362 @0x10001690
        goto L_0x100015e0;
      } else {
        // b363 @0x100016a0
L_0x100016e0:
        // b367 @0x100016e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) + 0x2;
        // b372 @0x10001730
        goto L_0x10000eb0;
      }
    } else {
      // b346 @0x10001590
L_0x100015e0:
      // b351 @0x100015e0
      _cse30 = __entry_x25 + 0x90;
      t107 = (*(uint64_t*)((uint64_t*)(_cse30)));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t107 + 0x1;
      // b355 @0x10001620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = ((((t69 + t61) + t64) + t58) - (uint64_t)(t40)) + (t107 + 0x1);
      // b359 @0x10001660
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t104 + 0x1;
      // b364 @0x100016b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t42 | ((((((uint64_t)(t40) - t61) - t64) - t69) - t58) - 0x2);
      if ((uint32_t)((((((t69 + t61) + t64) + t58) - (uint64_t)(t40)) + (t107 + 0x1))) == 0x0) {
        // b368 @0x100016f0
        goto L_0x100016e0;
      } else {
        // b369 @0x10001700
        continue;
      }
    }
  }
  while (true) {
L_0x10001710:
    // b370 @0x10001710
    t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    t109 = (*(uint8_t*)((uint8_t*)((t108 - 0x1))));
    // b373 @0x10001740
    if (t109 == 0x0) {
      // b375 @0x10001760
      // b378 @0x10001790
      t110 = (*(uint8_t*)((uint8_t*)((t108 + t42))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t110;
      // b381 @0x100017c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      // b384 @0x100017f0
      if (t110 != 0x0) {
        // b387 @0x10001820
        goto L_0x100017a0;
      } else {
        // b388 @0x10001830
L_0x10001860:
        // b391 @0x10001860
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) + 0x2;
        // b396 @0x100018b0
        goto L_0x10001160;
      }
    } else {
      // b376 @0x10001770
L_0x100017a0:
      // b379 @0x100017a0
      _cse31 = __entry_x25 + 0x98;
      t111 = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t111 + 0x1;
      // b382 @0x100017d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = (((((t69 + t75) + t61) + t64) + t58) - (uint64_t)(t40)) + (t111 + 0x1);
      // b385 @0x10001800
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t108 + 0x1;
      // b389 @0x10001840
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t42 | (((((((uint64_t)(t40) - t61) - t64) - t69) - t75) - t58) - 0x2);
      if ((uint32_t)(((((((t69 + t75) + t61) + t64) + t58) - (uint64_t)(t40)) + (t111 + 0x1))) == 0x0) {
        // b392 @0x10001870
        goto L_0x10001860;
      } else {
        // b393 @0x10001880
        continue;
      }
    }
  }
  while (true) {
L_0x10001810:
    // b386 @0x10001810
    t112 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    t113 = (*(uint8_t*)((uint8_t*)((t112 - 0x1))));
    // b390 @0x10001850
    if (t113 == 0x0) {
      // b394 @0x10001890
      // b397 @0x100018c0
      t114 = (*(uint8_t*)((uint8_t*)((t112 + t42))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t114;
      // b399 @0x100018e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t42 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b401 @0x10001900
      if (t114 != 0x0) {
        // b403 @0x10001920
        goto L_0x100018d0;
      } else {
        // b404 @0x10001930
L_0x10001950:
        // b406 @0x10001950
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) + 0x2;
        // b409 @0x10001980
        t4 = 0xe;
        goto L_0x100013a0;
      }
    } else {
      // b395 @0x100018a0
L_0x100018d0:
      // b398 @0x100018d0
      _cse32 = __entry_x25 + 0xe8;
      t115 = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t115 + 0x1;
      // b400 @0x100018f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((((((t69 + t75) + t81) + t61) + t64) + t58) - (uint64_t)(t40)) + (t115 + 0x1);
      // b402 @0x10001910
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t112 + 0x1;
      // b405 @0x10001940
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t42 | ((((((((uint64_t)(t40) - t61) - t64) - t69) - t75) - t81) - t58) - 0x2);
      if ((uint32_t)((((((((t69 + t75) + t81) + t61) + t64) + t58) - (uint64_t)(t40)) + (t115 + 0x1))) == 0x0) {
        // b407 @0x10001960
        goto L_0x10001950;
      } else {
        // b408 @0x10001970
        continue;
      }
    }
  }
L_0x10000e50:
  // b230 @0x10000e50
  t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t89)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t89;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1673 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1671)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000e40:
  // b229 @0x10000e40
  _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1665 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1663)), const:i64(0x3)), const:i64(0x63000000))");
}
