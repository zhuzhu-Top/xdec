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
  uint64_t t12, t13, t14, t15, t16, t17, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t43, t44, t46, t47, t48, t49, t50;
  uint64_t t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62;
  uint64_t t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74;
  uint64_t t75, t76, t77, t78, t79, t80, t84, t85, t86, t87, t88, t89;
  uint64_t t90, t91, t92, t93, t94, t95, t96, t97, t98, t99, t100, t106;
  uint64_t t107, t108, t110, t111, t112, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18;
  uint64_t _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse31;
  uint64_t _cse30, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse42, _cse41;
  uint64_t _cse43, _cse44, _cse45, _cse46, _cse47;
  uint8_t t18, t45;
  uint16_t t42, t81, t82, t83, t109;
  uint32_t t101, t102, t103, t104, t105;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t4 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t4 - 0xf0;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x8)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x18)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x28)))) = t7;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t4 + 0x38)))) = t8;
  _cse1 = __entry_x25 + 0xc8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x48)))) = t9;
  _cse3 = __entry_x25 + 0xd8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x58)))) = t10;
  _cse5 = __entry_x25 + 0xe8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x68)))) = t11;
  _cse7 = __entry_x25 + 0xf8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t4 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t4 + 0x78)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t15;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t4;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t16 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff10);
  // b1 @0x10000000
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t18 = (*(uint8_t*)((uint8_t*)((t17 + 0x1e))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t18;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t18) & 0xc0;
  // b3 @0x10000020
  if ((uint32_t)(((uint64_t)(t18) & 0xc0)) == 0x80) {
    // b5 @0x10000040
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x28))));
    // b10 @0x10000090
    t0 = 0x17661c;
L_0x100000c0:
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    goto L_0x100000f0;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  if ((uint32_t)(((uint64_t)(t18) & 0xc0)) == 0x40) {
    // b9 @0x10000080
    // b12 @0x100000b0
    // b15 @0x100000e0
    if ((uint32_t)(((uint64_t)(t18) & 0xf)) != 0xa) {
      // b20 @0x10000130
      // b26 @0x10000190
      t22 = (*(uint64_t*)((uint64_t*)((t17 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t22;
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t22 + 0x18))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020ae0;
      // b32 @0x100001f0
      t37 = sub_16e2dc(__entry_x26, __entry_x27, 0x53cc, 0x19, 0x19, 0x18, 0x19, 0x17661c);
      // b35 @0x10000220
      t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t38 == t37) {
        // b38 @0x10000250
        // b43 @0x100002a0
        goto L_0x10000180;
      }
      // b39 @0x10000260
      // b44 @0x100002b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      goto L_0x100002f0;
    }
    // b19 @0x10000120
L_0x10000180:
    // b25 @0x10000180
    _cse9 = __entry_x25 + 0xc0;
    t21 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)(_cse9))) + 0x28))));
    (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t21 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b29 @0x100001c0
    t0 = t21;
    goto L_0x100000c0;
  }
  // b8 @0x10000070
  // b11 @0x100000a0
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t19;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t19;
  if ((uint32_t)(((uint64_t)(t18) & 0xc0)) == 0x0) {
    // b17 @0x10000100
    // b23 @0x10000160
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(((uint32_t)(t18) >> 0x4)) & 0x3;
    // b31 @0x100001e0
    if ((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t18) >> 0x4)) & 0x3))) <= 0x1) {
      // b33 @0x10000200
      // b36 @0x10000230
      // b40 @0x10000270
      if ((uint32_t)(((uint64_t)(((uint32_t)(t18) >> 0x4)) & 0x3)) != 0x0) {
        // b45 @0x100002c0
        // b49 @0x10000300
        t39 = (*(uint64_t*)((uint64_t*)((t17 + 0x30))));
        if (t39 == 0x0) {
          // b54 @0x10000350
          // b58 @0x10000390
          t40 = (*(uint64_t*)((uint64_t*)((t17 + t19))));
          // b61 @0x100003c0
          t41 = (*(uint64_t*)((uint64_t*)((t40 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t41;
          // b64 @0x100003f0
          if (t41 == 0x0) {
            // b66 @0x10000410
            // b68 @0x10000430
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t18) & 0xf;
            // b69 @0x10000440
            if ((uint32_t)(((uint64_t)(t18) & 0xf)) <= 0x5) {
              // b70 @0x10000450
              // b72 @0x10000470
              t42 = (*(uint16_t*)((uint16_t*)((t17 + 0x1a))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t42;
              // b74 @0x10000490
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t19 | 0x1;
              // b77 @0x100004c0
              if (t42 != 0x0) {
                // b80 @0x100004f0
                // b85 @0x10000540
                t43 = (*(uint64_t*)((uint64_t*)((t17 + 0x28))));
                // b90 @0x10000590
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
                t0 = 0x1ea;
                goto L_0x100005e0;
              }
              // b81 @0x10000500
              t1 = 0x1b;
              t0 = 0x1;
              goto L_0x10000170;
            }
            // b71 @0x10000460
            // b73 @0x10000480
            if ((int32_t)((uint32_t)(((uint64_t)(t18) & 0xf))) <= 0x7) {
              // b75 @0x100004a0
              // b78 @0x100004d0
              if ((uint32_t)(((uint64_t)(t18) & 0xf)) != 0x6) {
                // b82 @0x10000510
                // b86 @0x10000550
                // b91 @0x100005a0
                if ((uint32_t)(((uint64_t)(t18) & 0xf)) != 0x7) {
                  // b96 @0x100005f0
                  // b101 @0x10000640
                  t1 = (uint64_t)(t18) & 0xf;
                  t0 = t19;
                  goto L_0x10000170;
                }
                // b97 @0x10000600
                // b102 @0x10000650
                t47 = (*(uint64_t*)((uint64_t*)((t17 + 0x28))));
                // b107 @0x100006a0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint8_t*)((uint8_t*)((t47 + t19))));
                // b113 @0x10000700
                t0 = t19;
                goto L_0x10000360;
              }
              // b83 @0x10000520
              // b87 @0x10000560
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x28))));
              // b92 @0x100005b0
              goto L_0x10000310;
            }
            // b76 @0x100004b0
            // b79 @0x100004e0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(t18) & 0xf) - 0x8;
            // b84 @0x10000530
            if (0x2 <= (uint32_t)((((uint64_t)(t18) & 0xf) - 0x8))) {
              // b88 @0x10000570
              // b93 @0x100005c0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t19;
              // b98 @0x10000610
              if ((uint32_t)(((uint64_t)(t18) & 0xf)) == 0xb) {
                // b104 @0x10000670
                // b109 @0x100006c0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint16_t*)((uint16_t*)((t17 + 0x1a))));
                // b114 @0x10000710
                t0 = 0x179d00;
                goto L_0x10000360;
              }
              // b103 @0x10000660
              // b108 @0x100006b0
              t1 = 0x2;
              t0 = 0x179d00;
              goto L_0x10000170;
            }
            // b89 @0x10000580
            // b94 @0x100005d0
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x38))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x28))));
            // b99 @0x10000620
            t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46 - 0x40;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620208d0;
            // b105 @0x10000680
            t48 = sub_16e220(__entry_x27, 0xffffffffffffffc0, t46 - 0x40, 0x8, 0x12, 0x170cd4, t17, 0x38);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620208d0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013430;
            // b110 @0x100006d0
            _cse10 = __entry_x25 + 0x70;
            t49 = (*(uint64_t*)((uint64_t*)(_cse10)));
            (*(uint64_t*)((uint64_t*)(_cse10))) = t49 - 0xb0;
            t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t49 + 0x8)))) = t50;
            t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t49 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t49 + 0x18)))) = t51;
            t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t49 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t49 + 0x28)))) = t52;
            t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t49 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t49 + 0x38)))) = t53;
            _cse11 = __entry_x25 + 0xc8;
            t54 = (*(uint64_t*)((uint64_t*)(_cse11)));
            _cse12 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t49 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
            (*(uint64_t*)((uint64_t*)((t49 + 0x48)))) = t54;
            _cse13 = __entry_x25 + 0xd8;
            t55 = (*(uint64_t*)((uint64_t*)(_cse13)));
            _cse14 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t49 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
            (*(uint64_t*)((uint64_t*)((t49 + 0x58)))) = t55;
            _cse15 = __entry_x25 + 0xe8;
            t56 = (*(uint64_t*)((uint64_t*)(_cse15)));
            _cse16 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t49 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
            (*(uint64_t*)((uint64_t*)((t49 + 0x68)))) = t56;
            _cse17 = __entry_x25 + 0xf8;
            t57 = (*(uint64_t*)((uint64_t*)(_cse17)));
            _cse18 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t49 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
            (*(uint64_t*)((uint64_t*)((t49 + 0x78)))) = t57;
            t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse11))) = t58;
            t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse13))) = t59;
            t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse15))) = t60;
            (*(uint64_t*)((uint64_t*)(_cse18))) = t49;
            (*(uint64_t*)((uint64_t*)(_cse17))) = 0x620208d0;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t61 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
            // b115 @0x10000720
            t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            t63 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            (*(uint64_t*)((uint64_t*)((t62 + 0x38)))) = t63;
            (*(uint64_t*)((uint64_t*)((t62 + 0x30)))) = t63;
            (*(uint64_t*)((uint64_t*)((t62 + 0x28)))) = t63;
            // b118 @0x10000750
            (*(uint64_t*)((uint64_t*)((t62 + 0x20)))) = t63;
            (*(uint64_t*)((uint64_t*)((t62 + 0x18)))) = t63;
            (*(uint64_t*)((uint64_t*)((t62 + 0x10)))) = t63;
            // b120 @0x10000770
            (*(uint64_t*)((uint64_t*)((t62 + t63)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            // b122 @0x10000790
            (*(uint64_t*)((uint64_t*)((t62 + 0x8)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620134c0;
            // b125 @0x100007c0
            _cse19 = t63 | t62;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
            t64 = sub_16e220(__entry_x27, 0x0, _cse19, t63, _cse19, 0x0, t62, 0x18);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620134c0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013500;
            // b126 @0x100007d0
            _cse20 = __entry_x25 + 0x70;
            t65 = (*(uint64_t*)((uint64_t*)(_cse20)));
            (*(uint64_t*)((uint64_t*)(_cse20))) = t65 - 0x80;
            t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t65))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t65 + 0x8)))) = t66;
            t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t65 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t65 + 0x18)))) = t67;
            t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t65 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t65 + 0x28)))) = t68;
            t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t65 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t65 + 0x38)))) = t69;
            _cse21 = __entry_x25 + 0xc8;
            t70 = (*(uint64_t*)((uint64_t*)(_cse21)));
            _cse22 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t65 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
            (*(uint64_t*)((uint64_t*)((t65 + 0x48)))) = t70;
            _cse23 = __entry_x25 + 0xd8;
            t71 = (*(uint64_t*)((uint64_t*)(_cse23)));
            _cse24 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t65 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
            (*(uint64_t*)((uint64_t*)((t65 + 0x58)))) = t71;
            _cse25 = __entry_x25 + 0xe8;
            t72 = (*(uint64_t*)((uint64_t*)(_cse25)));
            _cse26 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t65 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
            (*(uint64_t*)((uint64_t*)((t65 + 0x68)))) = t72;
            _cse27 = __entry_x25 + 0xf8;
            t73 = (*(uint64_t*)((uint64_t*)(_cse27)));
            _cse28 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t65 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
            (*(uint64_t*)((uint64_t*)((t65 + 0x78)))) = t73;
            t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse21))) = t74;
            t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse23))) = t75;
            t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse25))) = t76;
            (*(uint64_t*)((uint64_t*)(_cse28))) = t65;
            (*(uint64_t*)((uint64_t*)(_cse27))) = 0x620134c0;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t77 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
            // b127 @0x100007e0
            t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
            t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
            t80 = (*(uint64_t*)((uint64_t*)((t78 + t79))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t80;
            // b128 @0x100007f0
            t81 = (*(uint16_t*)((uint16_t*)((t78 + 0x10))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t81;
            // b129 @0x10000800
            t82 = (*(uint16_t*)((uint16_t*)((t80 + 0x20))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t82;
            // b130 @0x10000810
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t79;
            // b131 @0x10000820
            if ((uint32_t)(t81) >= (uint32_t)(t82)) {
              // b133 @0x10000840
              t2 = 0x0;
              t3 = 0x17b6c0;
              goto L_0x10000860;
            }
            // b132 @0x10000830
            // b134 @0x10000850
            t83 = (*(uint16_t*)((uint16_t*)((t78 + 0x12))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t83;
            // b136 @0x10000870
            t85 = (*(uint64_t*)((uint64_t*)((t80 + t79))));
            // b138 @0x10000890
            t101 = (*(uint32_t*)((uint32_t*)((t85 + (((uint64_t)(t83) & 0xffffffff) << 0x2)))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t101;
            // b139 @0x100008a0
            // b140 @0x100008b0
            // b141 @0x100008c0
            (*(uint8_t*)((uint8_t*)((t78 + 0x1e)))) = (uint8_t)(((uint64_t)((t101 >> 0x8)) & 0xffffffff));
            goto L_0x100008d0;
          }
          // b67 @0x10000420
          t1 = 0x19;
          t0 = t19;
          goto L_0x10000170;
        }
        // b53 @0x10000340
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint8_t*)((uint8_t*)((t39 + t19))));
        // b60 @0x100003b0
        t0 = t19;
        goto L_0x10000360;
      }
      // b46 @0x100002d0
      t1 = 0x18eaa8;
      t0 = t19;
      goto L_0x10000170;
    }
    // b34 @0x10000210
    goto L_0x10000240;
  }
  // b18 @0x10000110
  t1 = 0x1a;
  t0 = t19;
  goto L_0x10000170;
L_0x100002f0:
  // b48 @0x100002f0
  if (t38 == 0x0) {
    // b52 @0x10000330
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  }
  // b51 @0x10000320
  // b56 @0x10000370
  t1 = 0x0;
  t0 = 0x240;
L_0x10000170:
  // b24 @0x10000170
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020a50;
  // b28 @0x100001b0
  _cse29 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse31 = (uint32_t)(t20);
  _cse30 = _cse31 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t20;
  _cse32 = __entry_x25 + 0xd8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t24;
  _cse34 = __entry_x25 + 0xe8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t25;
  _cse36 = __entry_x25 + 0xf8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = t34;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t35 = sub_16e25c(__entry_x27, _cse30, 0x249, 0x19, 0x0, t1, 0x187594, t0);
  _cse37 = t26 + 0x10;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse37)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse37;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %304 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%302)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000f0:
  // b16 @0x100000f0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  }
  // b21 @0x10000140
  t1 = 0x0;
  goto L_0x10000170;
L_0x10000240:
  // b37 @0x10000240
  if ((uint32_t)(((uint64_t)(((uint32_t)(t18) >> 0x4)) & 0x3)) != 0x3) {
    // b41 @0x10000280
  } else {
    // b42 @0x10000290
  }
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t17 + 0x30))));
L_0x10000310:
  // b50 @0x10000310
  _cse38 = (__entry_x25 + 0xc0);
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint16_t*)((uint16_t*)(((*(uint64_t*)((uint64_t*)(_cse38))) + t19))));
  t0 = 0x18;
L_0x10000360:
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t19;
  // b59 @0x100003a0
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))) == 0x0) {
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  }
  // b62 @0x100003d0
  // b65 @0x10000400
  t1 = 0x0;
  goto L_0x10000170;
L_0x100008d0:
  // b142 @0x100008d0
  if ((uint32_t)(((uint64_t)(t101) & 0x3)) != 0x2) {
    // b143 @0x100008e0
    // b145 @0x10000900
    if ((uint32_t)(((uint64_t)(t101) & 0x3)) != 0x1) {
      // b147 @0x10000920
      // b150 @0x10000950
      if ((uint32_t)(((uint64_t)(t101) & 0x3)) == 0x0) {
        // b153 @0x10000980
        // b157 @0x100009c0
        // b161 @0x10000a00
        (*(uint16_t*)((uint16_t*)((t78 + 0x1c)))) = 0x1;
        // b165 @0x10000a40
        // b169 @0x10000a80
        // b173 @0x10000ac0
        (*(uint16_t*)((uint16_t*)((t78 + 0x18)))) = (uint16_t)(((uint64_t)((t101 >> 0x2)) & 0x3f));
        // b177 @0x10000b00
        // b181 @0x10000b40
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t101 >> 0x18)) & 0xf;
        // b185 @0x10000b80
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t101 >> 0x10)) & 0xff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t101 >> 0x1c)) & 0xffffffff;
        // b189 @0x10000bc0
      } else {
        // b154 @0x10000990
        // b158 @0x100009d0
        // b162 @0x10000a10
        t104 = (*(uint32_t*)((uint32_t*)((t85 + (((uint64_t)((uint32_t)(((uint64_t)(t83) + 0x1))) & 0xffffffff) << 0x2)))));
        // b166 @0x10000a50
        // b170 @0x10000a90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t85 + (((uint64_t)((uint32_t)(((uint64_t)(t83) + 0x2))) & 0xffffffff) << 0x2)))));
        // b174 @0x10000ad0
        // b178 @0x10000b10
        // b182 @0x10000b50
        t105 = (*(uint32_t*)((uint32_t*)((t85 + (((uint64_t)((uint32_t)(((uint64_t)(t83) + 0x4))) & 0xffffffff) << 0x2)))));
        // b186 @0x10000b90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t85 + (((uint64_t)((uint32_t)(((uint64_t)(t83) + 0x3))) & 0xffffffff) << 0x2)))));
        // b190 @0x10000bd0
        (*(uint16_t*)((uint16_t*)((t78 + 0x1c)))) = (uint16_t)(t105);
        // b194 @0x10000c10
        // b198 @0x10000c50
        // b202 @0x10000c90
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
        // b206 @0x10000cd0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t104 >> 0x2)) & 0xffc0;
        // b210 @0x10000d10
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t104 >> 0x2)) & 0xffc0) | ((uint64_t)((t101 >> 0x2)) & 0x3f);
        // b214 @0x10000d50
        (*(uint16_t*)((uint16_t*)((t78 + 0x18)))) = (uint16_t)((((uint64_t)((t104 >> 0x2)) & 0xffc0) | ((uint64_t)((t101 >> 0x2)) & 0x3f)));
        // b217 @0x10000d80
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t104) & 0xff;
      }
    } else {
      // b148 @0x10000930
      // b151 @0x10000960
      // b155 @0x100009a0
      t103 = (*(uint32_t*)((uint32_t*)((((((uint64_t)(t83) & 0xffffffff) << 0x2) + t85) + 0x4))));
      // b159 @0x100009e0
      // b163 @0x10000a20
      // b167 @0x10000a60
      (*(uint16_t*)((uint16_t*)((t78 + 0x1c)))) = (uint16_t)(((uint64_t)((t101 >> 0x10)) & 0xfff));
      // b171 @0x10000aa0
      // b175 @0x10000ae0
      // b179 @0x10000b20
      // b183 @0x10000b60
      // b187 @0x10000ba0
      (*(uint16_t*)((uint16_t*)((t78 + 0x18)))) = (uint16_t)((((uint64_t)((t103 >> 0x16)) & 0x3c0) | ((uint64_t)((t101 >> 0x2)) & 0x3f)));
      // b191 @0x10000be0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t101 >> 0x1c)) & 0xffffffff;
      // b195 @0x10000c20
      // b199 @0x10000c60
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t103) & 0xffff;
      // b203 @0x10000ca0
      // b207 @0x10000ce0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t103 >> 0x10)) & 0xfff;
      // b211 @0x10000d20
    }
  } else {
    // b144 @0x100008f0
    // b146 @0x10000910
    // b149 @0x10000940
    t102 = (*(uint32_t*)((uint32_t*)((t85 + (((uint64_t)((uint32_t)(((uint64_t)(t83) + 0x1))) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t102;
    // b152 @0x10000970
    // b156 @0x100009b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t85 + (((uint64_t)((uint32_t)(((uint64_t)(t83) + 0x2))) & 0xffffffff) << 0x2)))));
    // b160 @0x100009f0
    // b164 @0x10000a30
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t85 + (((uint64_t)((uint32_t)(((uint64_t)(t83) + 0x3))) & 0xffffffff) << 0x2)))));
    // b168 @0x10000a70
    // b172 @0x10000ab0
    (*(uint16_t*)((uint16_t*)((t78 + 0x1c)))) = (uint16_t)(((uint64_t)((t101 >> 0x10)) & 0xffffffff));
    // b176 @0x10000af0
    // b180 @0x10000b30
    // b184 @0x10000b70
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
    // b188 @0x10000bb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t102 >> 0x2)) & 0xffc0;
    // b192 @0x10000bf0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t102 >> 0x2)) & 0xffc0) | ((uint64_t)((t101 >> 0x2)) & 0x3f);
    // b196 @0x10000c30
    (*(uint16_t*)((uint16_t*)((t78 + 0x18)))) = (uint16_t)((((uint64_t)((t102 >> 0x2)) & 0xffc0) | ((uint64_t)((t101 >> 0x2)) & 0x3f)));
    // b200 @0x10000c70
  }
  // b193 @0x10000c00
  (*(uint16_t*)((uint16_t*)((t78 + 0x1a)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
  // b197 @0x10000c40
  t106 = (*(uint64_t*)((uint64_t*)((t78 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t106;
  // b201 @0x10000c80
  if (t106 == 0x0) {
    // b204 @0x10000cb0
    // b208 @0x10000cf0
    (*(uint64_t*)((uint64_t*)((t78 + 0x20)))) = t79;
    (*(uint64_t*)((uint64_t*)((t78 + 0x30)))) = t79;
    // b212 @0x10000d30
    goto L_0x10000d60;
  }
  // b205 @0x10000cc0
  // b209 @0x10000d00
  t107 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t107 & 0xff;
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b213 @0x10000d40
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t106 + ((uint64_t)((uint32_t)(t108)) & 0xffffffff);
  // b216 @0x10000d70
  (*(uint64_t*)((uint64_t*)((t78 + 0x20)))) = t106 + ((uint64_t)((uint32_t)(t108)) & 0xffffffff);
  // b219 @0x10000da0
  if ((uint32_t)((t107 & 0xff)) != 0x0) {
    // b222 @0x10000dd0
    // b226 @0x10000e10
    // b230 @0x10000e50
    // b233 @0x10000e80
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t79;
    // b236 @0x10000eb0
    // b239 @0x10000ee0
    // b243 @0x10000f20
    (*(uint64_t*)((uint64_t*)((t78 + 0x30)))) = (t106 + ((uint64_t)((uint32_t)(t108)) & 0xffffffff)) + (int64_t)((int32_t)((uint32_t)((t79 - (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t107) << 0x18)) & 0xffffffff))) >> 0x18)))))));
    // b246 @0x10000f50
    goto L_0x10000f70;
  }
  // b223 @0x10000de0
  // b227 @0x10000e20
  // b231 @0x10000e60
  // b234 @0x10000e90
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2000;
  // b237 @0x10000ec0
  if ((uint32_t)(((uint64_t)(t101) & 0x3000)) == 0x2000) {
    // b240 @0x10000ef0
    // b244 @0x10000f30
    // b247 @0x10000f60
    // b249 @0x10000f80
    if ((uint32_t)((((uint64_t)((t101 >> 0x8)) & 0x40) | 0x80)) == 0x80) {
      // b252 @0x10000fb0
      // b256 @0x10000ff0
      // b259 @0x10001020
      (*(uint64_t*)((uint64_t*)((t78 + 0x30)))) = t78 + 0x1c;
      // b261 @0x10001040
      goto L_0x10000f70;
    }
    // b251 @0x10000fa0
    // b255 @0x10000fe0
    goto L_0x10000f40;
  }
  // b241 @0x10000f00
L_0x10000f40:
  // b245 @0x10000f40
  (*(uint64_t*)((uint64_t*)((t78 + 0x30)))) = t79;
L_0x10000f70:
  // b248 @0x10000f70
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((t101 >> 0x8)) & 0xc0;
  // b250 @0x10000f90
  if ((uint32_t)(((uint64_t)((t101 >> 0x8)) & 0xc0)) == 0x80) {
    // b253 @0x10000fc0
    // b257 @0x10001000
    t112 = (*(uint64_t*)((uint64_t*)(((t106 + ((uint64_t)((uint32_t)(t108)) & 0xffffffff)) + t79))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t112;
    // b260 @0x10001030
    (*(uint64_t*)((uint64_t*)((t78 + 0x28)))) = t112;
    // b262 @0x10001050
  } else {
    // b254 @0x10000fd0
    // b258 @0x10001010
    (*(uint64_t*)((uint64_t*)((t78 + 0x28)))) = t106 + ((uint64_t)((uint32_t)(t108)) & 0xffffffff);
  }
L_0x10000d60:
  // b215 @0x10000d60
  // b218 @0x10000d90
  if ((uint32_t)(((uint64_t)((t101 >> 0x8)) & 0xe)) == 0x8) {
    // b220 @0x10000db0
    // b224 @0x10000df0
    t109 = (*(uint16_t*)((uint16_t*)((t78 + 0x16))));
    // b228 @0x10000e30
    t110 = (*(uint64_t*)((uint64_t*)((t80 + 0x8))));
    // b232 @0x10000e70
    // b235 @0x10000ea0
    t111 = (*(uint64_t*)((uint64_t*)((t110 + ((uint64_t)(t109) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t111;
    // b238 @0x10000ed0
    (*(uint64_t*)((uint64_t*)((t78 + 0x38)))) = t111;
    // b242 @0x10000f10
  } else {
    // b221 @0x10000dc0
    // b225 @0x10000e00
    (*(uint64_t*)((uint64_t*)((t78 + 0x38)))) = t79;
  }
  // b229 @0x10000e40
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  t2 = 0x1;
  t3 = 0x18;
L_0x10000860:
  // b135 @0x10000860
  t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e60;
  // b137 @0x10000880
  _cse39 = __entry_x25 + 0xf0;
  t86 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xc8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse42 = (uint32_t)(t84);
  _cse41 = _cse42 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse41;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t87;
  _cse43 = __entry_x25 + 0xd8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t84;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t88;
  _cse44 = __entry_x25 + 0xe8;
  t89 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t89;
  _cse46 = __entry_x25 + 0xf8;
  t90 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t86 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t86)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t86 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t86 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t86 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t86 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t86 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t86 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t96;
  t97 = (*(uint64_t*)((uint64_t*)((t86 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t86 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t97;
  t98 = (*(uint64_t*)((uint64_t*)((t86 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = (*(uint64_t*)((uint64_t*)((t86 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t98;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t86;
  t99 = sub_16e25c(__entry_x27, _cse41, 0x249, 0x1a, 0x0, t2, 0x187594, t3);
  _cse47 = t90 + 0x10;
  t100 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1101 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1099)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100005e0:
    // b95 @0x100005e0
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    t45 = (*(uint8_t*)((uint8_t*)((t43 + t44))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t45;
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t19;
    // b106 @0x10000690
    if (t45 != 0x0) {
      // b111 @0x100006e0
      // b116 @0x10000730
      t1 = 0x221;
      goto L_0x10000170;
    } else {
      // b112 @0x100006f0
      // b117 @0x10000740
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t44 + 0x1;
      // b119 @0x10000760
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t19 | 0x1;
      // b121 @0x10000780
      if ((t44 + 0x1) < (uint64_t)(t42)) {
        // b123 @0x100007a0
        t0 = 0x221;
        continue;
      } else {
        // b124 @0x100007b0
        t1 = t44 + 0x1;
        t0 = 0x221;
        goto L_0x10000170;
      }
    }
  }
}
