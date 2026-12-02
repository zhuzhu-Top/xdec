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
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t72, t73, t74, t75, t76, t77, t78, t79, t81, t82, t83, t85;
  uint64_t t86, t87, t90, t91, t93, t95, t96, t97, t99, t100, t112, t113;
  uint64_t t114, t115, t116, t117, t118, t119, t120, t121, t122, t123, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse21, _cse20, _cse22, _cse23, _cse25, _cse24;
  uint64_t _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37;
  uint64_t _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint8_t t80, t84, t88, t89, t92, t94, t98, t101, t102, t103, t104, t105;
  uint8_t t106, t107, t108, t109, t110, t111, t124, t125, t126;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t12 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t12 - 0xb0;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t12))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x8)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x18)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x28)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t12 + 0x38)))) = t16;
  _cse1 = __entry_x25 + 0xc8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x48)))) = t17;
  _cse3 = __entry_x25 + 0xd8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x58)))) = t18;
  _cse5 = __entry_x25 + 0xe8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x68)))) = t19;
  _cse7 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t12 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t12 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t23;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t12;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25 | t26;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t25;
  // b3 @0x10000020
  if ((t25 | t26) == 0x0) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t27) == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620601a0;
    t0 = 0x249;
    t1 = 0xc;
    t2 = 0x0;
    t3 = 0x187594;
    t4 = 0x173;
    goto L_0x10000060;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t43 != 0x0) {
    // b11 @0x100000a0
    // b13 @0x100000c0
    t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    if ((uint32_t)(t44) != 0x0) {
      // b14 @0x100000d0
      // b16 @0x100000f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25 | t27;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t25 | t43;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25 | t44;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62060160;
      // b17 @0x10000100
      t45 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1b, t25 | t43, t25 | t27, 0x0, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62060160;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f0c0;
      // b18 @0x10000110
      _cse9 = __entry_x25 + 0x70;
      t46 = (*(uint64_t*)((uint64_t*)(_cse9)));
      (*(uint64_t*)((uint64_t*)(_cse9))) = t46 - 0x80;
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t46))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t46 + 0x8)))) = t47;
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t46 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t46 + 0x18)))) = t48;
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t46 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t46 + 0x28)))) = t49;
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t46 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t46 + 0x38)))) = t50;
      _cse10 = __entry_x25 + 0xc8;
      t51 = (*(uint64_t*)((uint64_t*)(_cse10)));
      _cse11 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t46 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
      (*(uint64_t*)((uint64_t*)((t46 + 0x48)))) = t51;
      _cse12 = __entry_x25 + 0xd8;
      t52 = (*(uint64_t*)((uint64_t*)(_cse12)));
      _cse13 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t46 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
      (*(uint64_t*)((uint64_t*)((t46 + 0x58)))) = t52;
      _cse14 = __entry_x25 + 0xe8;
      t53 = (*(uint64_t*)((uint64_t*)(_cse14)));
      _cse15 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t46 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
      (*(uint64_t*)((uint64_t*)((t46 + 0x68)))) = t53;
      _cse16 = __entry_x25 + 0xf8;
      t54 = (*(uint64_t*)((uint64_t*)(_cse16)));
      _cse17 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t46 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)((t46 + 0x78)))) = t54;
      t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse10))) = t55;
      t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse12))) = t56;
      t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse14))) = t57;
      (*(uint64_t*)((uint64_t*)(_cse17))) = t46;
      (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62060160;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t58 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b19 @0x10000120
      t59 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t59 | t60;
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b20 @0x10000130
      // b21 @0x10000140
      // b22 @0x10000150
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x0;
      // b23 @0x10000160
      // b24 @0x10000170
      // b25 @0x10000180
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(((uint32_t)(((((uint64_t)((uint32_t)((t61 + 0x2))) & 0xffffffff) * 0xaaaaaaab) >> 0x20)) << 0x1)) & 0xfffffffc;
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
      // b28 @0x100001b0
      if (0x1 <= (int32_t)((uint32_t)(((uint64_t)(((uint32_t)(((((uint64_t)((uint32_t)((t61 + 0x2))) & 0xffffffff) * 0xaaaaaaab) >> 0x20)) << 0x1)) & 0xfffffffc)))) {
        // b29 @0x100001c0
        // b31 @0x100001e0
        if ((uint32_t)(((uint64_t)(((uint32_t)(((((uint64_t)((uint32_t)((t61 + 0x2))) & 0xffffffff) * 0xaaaaaaab) >> 0x20)) << 0x1)) & 0xfffffffc)) <= (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))))) {
          // b33 @0x10000200
          // b35 @0x10000220
          // b36 @0x10000230
          // b37 @0x10000240
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
          // b38 @0x10000250
          // b39 @0x10000260
          // b40 @0x10000270
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((((uint64_t)((uint32_t)(t61)) & 0xffffffff) * 0xaaaaaaab) >> 0x21) * 0x3;
          // b41 @0x10000280
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t61 - (((((uint64_t)((uint32_t)(t61)) & 0xffffffff) * 0xaaaaaaab) >> 0x21) * 0x3);
          // b42 @0x10000290
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t59;
          // b43 @0x100002a0
          if (0x1 > (int32_t)((uint32_t)((((((uint64_t)((uint32_t)(t61)) & 0xffffffff) * 0xaaaaaaab) >> 0x21) * 0x3)))) {
            // b45 @0x100002c0
            t10 = (uint64_t)((uint32_t)(t61)) & 0xffffffff;
            t11 = 0x179b24;
L_0x100002e0:
            // b47 @0x100002e0
            t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
            if ((uint32_t)(t77) == 0x2) {
              // b50 @0x10000310
              // b53 @0x10000340
              t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)(t78)));
              // b57 @0x10000380
              t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
              t80 = (*(uint8_t*)((uint8_t*)((t79 + (int64_t)((int32_t)((uint32_t)(t78)))))));
              // b60 @0x100003b0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t80) >> 0x2;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f6e0;
              // b63 @0x100003e0
              t85 = sub_16e2dc(__entry_x26, __entry_x27, 0x30598, (uint64_t)(t80), t79, 0x261, t10, 0x19);
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t85;
              // b66 @0x10000410
              t88 = (*(uint8_t*)((uint8_t*)((t85 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))))))));
              // b69 @0x10000440
              t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((uint32_t)(t91)) & 0xffffffff;
              // b72 @0x10000470
              t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              (*(uint8_t*)((uint8_t*)((t93 + ((uint64_t)((uint32_t)(t91)) & 0xffffffff))))) = t88;
              // b75 @0x100004a0
              t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
              t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
              t98 = (*(uint8_t*)((uint8_t*)((t96 + t97))));
              // b78 @0x100004d0
              // b81 @0x10000500
              t103 = (*(uint8_t*)((uint8_t*)(((t96 + t97) + 0x1))));
              // b84 @0x10000530
              // b87 @0x10000560
              // b90 @0x10000590
              // b93 @0x100005c0
              // b96 @0x100005f0
              t106 = (*(uint8_t*)((uint8_t*)((t85 + ((uint64_t)((uint32_t)((((uint64_t)(((uint32_t)(t98) << 0x4)) & 0x30) | ((uint64_t)(((uint32_t)(t103) >> 0x4)) & 0xffffffff)))) & 0xffffffff)))));
              // b99 @0x10000620
              // b102 @0x10000650
              (*(uint8_t*)((uint8_t*)((t93 + (((uint64_t)((uint32_t)(t91)) & 0xffffffff) | 0x1))))) = t106;
              // b105 @0x10000680
              t109 = (*(uint8_t*)((uint8_t*)(((t96 + t97) + 0x1))));
              // b108 @0x100006b0
              // b111 @0x100006e0
              // b114 @0x10000710
              t111 = (*(uint8_t*)((uint8_t*)((t85 + ((uint64_t)(((uint32_t)(t109) << 0x2)) & 0x3c)))));
              // b117 @0x10000740
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)((uint32_t)(t91)) & 0xffffffff) | 0x2;
              // b119 @0x10000760
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(t91)) & 0xffffffff) | 0x3;
              // b121 @0x10000780
              (*(uint8_t*)((uint8_t*)((t93 + (((uint64_t)((uint32_t)(t91)) & 0xffffffff) | 0x2))))) = t111;
              // b123 @0x100007a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t91 + 0x4;
              // b125 @0x100007c0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x3d;
              // b127 @0x100007e0
              (*(uint8_t*)((uint8_t*)((t93 + (((uint64_t)((uint32_t)(t91)) & 0xffffffff) | 0x3))))) = 0x3d;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f880;
              t5 = 0x19;
              t6 = 0x273;
              t7 = t93;
              t8 = 0x19;
              t9 = 0x3d;
              t10 = 0x1a;
              t11 = (uint64_t)((uint32_t)(t91)) & 0xffffffff;
              goto L_0x100001f0;
            }
            // b49 @0x10000300
            // b52 @0x10000330
            if ((uint32_t)(t77) == 0x1) {
              // b55 @0x10000360
              // b59 @0x100003a0
              t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)(t81)));
              // b62 @0x100003d0
              t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
              t84 = (*(uint8_t*)((uint8_t*)((t83 + (int64_t)((int32_t)((uint32_t)(t81)))))));
              // b65 @0x10000400
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t84) >> 0x2;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f590;
              // b68 @0x10000430
              t90 = sub_16e2dc(__entry_x26, __entry_x27, 0x30598, (uint64_t)(t84), t83, 0x261, 0x180550, 0x19);
              // b71 @0x10000460
              t92 = (*(uint8_t*)((uint8_t*)((t90 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))))))));
              // b74 @0x10000490
              t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((uint32_t)(t95)) & 0xffffffff;
              // b77 @0x100004c0
              t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
              (*(uint8_t*)((uint8_t*)((t100 + ((uint64_t)((uint32_t)(t95)) & 0xffffffff))))) = t92;
              // b80 @0x100004f0
              t102 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
              // b83 @0x10000520
              // b86 @0x10000550
              // b89 @0x10000580
              t105 = (*(uint8_t*)((uint8_t*)((t90 + ((uint64_t)(((uint32_t)(t102) << 0x4)) & 0x30)))));
              // b92 @0x100005b0
              // b95 @0x100005e0
              // b98 @0x10000610
              (*(uint8_t*)((uint8_t*)((t100 + (((uint64_t)((uint32_t)(t95)) & 0xffffffff) | 0x1))))) = t105;
              // b101 @0x10000640
              // b104 @0x10000670
              // b107 @0x100006a0
              (*(uint8_t*)((uint8_t*)((t100 + (((uint64_t)((uint32_t)(t95)) & 0xffffffff) | 0x2))))) = 0x3d;
              // b110 @0x100006d0
              // b113 @0x10000700
              (*(uint8_t*)((uint8_t*)((t100 + (((uint64_t)((uint32_t)(t95)) & 0xffffffff) | 0x3))))) = 0x3d;
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f6a0;
              // b116 @0x10000730
              _cse18 = __entry_x25 + 0xf0;
              t112 = (*(uint64_t*)((uint64_t*)(_cse18)));
              _cse19 = t95 + 0x4;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse19;
              _cse21 = (uint32_t)(t95);
              _cse20 = _cse21 & 0xffffffff;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse20 | 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t100;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x3d;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse20 | 0x2;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t90;
              _cse22 = __entry_x25 + 0xf8;
              t113 = (*(uint64_t*)((uint64_t*)(_cse22)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t113;
              t114 = (*(uint64_t*)((uint64_t*)((t112 + 0x8))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t112)));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t114;
              t115 = (*(uint64_t*)((uint64_t*)((t112 + 0x18))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x10))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t115;
              t116 = (*(uint64_t*)((uint64_t*)((t112 + 0x28))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x20))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t116;
              t117 = (*(uint64_t*)((uint64_t*)((t112 + 0x38))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x30))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t117;
              t118 = (*(uint64_t*)((uint64_t*)((t112 + 0x48))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x40))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t118;
              t119 = (*(uint64_t*)((uint64_t*)((t112 + 0x58))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x50))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t119;
              t120 = (*(uint64_t*)((uint64_t*)((t112 + 0x68))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t112 + 0x60))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t120;
              t121 = (*(uint64_t*)((uint64_t*)((t112 + 0x78))));
              (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((t112 + 0x70))));
              (*(uint64_t*)((uint64_t*)(_cse22))) = t121;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t112;
              t122 = sub_16e25c(__entry_x27, 0x4, _cse19, t100, 0x1b, 0x18e05c, 0x1a, _cse20);
              _cse23 = t113 + 0x10;
              t123 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
              __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1190 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1188)), const:i64(0x3)), const:i64(0x63000000))");
            }
            // b56 @0x10000370
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f880;
            t5 = 0x1;
            t6 = 0x187594;
            t7 = t77;
            t8 = 0x19;
            t9 = 0x34;
            goto L_0x100001f0;
          }
          // b44 @0x100002b0
          // b46 @0x100002d0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (int64_t)((int32_t)((uint32_t)((((((uint64_t)((uint32_t)(t61)) & 0xffffffff) * 0xaaaaaaab) >> 0x21) * 0x3))));
          // b48 @0x100002f0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (t59 | t60) + 0x2;
          // b51 @0x10000320
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + 0x3;
          // b54 @0x10000350
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x0;
          // b58 @0x10000390
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f300;
          // b61 @0x100003c0
          t82 = sub_16e2dc(__entry_x26, __entry_x27, 0x30598, 0x21b, t59, 0x0, 0x3, 0x206);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t82;
          goto L_0x100003f0;
        }
        // b34 @0x10000210
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f880;
        _cse25 = (uint32_t)(((((uint64_t)((uint32_t)((t61 + 0x2))) & 0xffffffff) * 0xaaaaaaab) >> 0x20)) << 0x1;
        _cse24 = _cse25 & 0xfffffffc;
        t5 = _cse24;
        t6 = 0x1d;
        t7 = 0x1d;
        t8 = 0xfffffffc;
        t9 = 0x1;
        t10 = _cse24;
        t11 = 0x249;
        goto L_0x100001f0;
      }
      goto L_0x100001d0;
    }
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620601a0;
    t0 = 0x249;
    t1 = 0x8;
    t2 = 0x0;
    t3 = 0x187594;
    t4 = 0x173;
    goto L_0x10000060;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620601a0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0xa;
  t2 = 0x0;
  t3 = 0x1a;
  t4 = 0x173;
  goto L_0x10000060;
L_0x10000040:
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620601a0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0xe;
  t2 = t25;
  t3 = 0x8;
  t4 = 0x179d00;
L_0x10000060:
  // b7 @0x10000060
  _cse26 = __entry_x25 + 0xf0;
  t28 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29;
  _cse28 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t30;
  _cse30 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse30)));
  _cse31 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31;
  _cse32 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse32)));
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t28 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t28 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t28 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t28 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((t28 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t28 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t28 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t28;
  t41 = sub_16e25c(__entry_x27, t0, 0x0, t1, t2, t3, t26, t4);
  _cse33 = t32 + 0x10;
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %189 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%187)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205f880;
  t5 = (uint64_t)(((uint32_t)(((((uint64_t)((uint32_t)((t61 + 0x2))) & 0xffffffff) * 0xaaaaaaab) >> 0x20)) << 0x1)) & 0xfffffffc;
  t6 = 0x249;
  t7 = 0x1d;
  t8 = 0xfffffffc;
  t9 = 0x1;
  t10 = 0x1d;
  t11 = 0x18;
L_0x100001f0:
  // b32 @0x100001f0
  _cse34 = __entry_x25 + 0xf0;
  t62 = (*(uint64_t*)((uint64_t*)(_cse34)));
  _cse35 = __entry_x25 + 0xc8;
  t63 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t63;
  _cse37 = __entry_x25 + 0xd8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t64;
  _cse39 = __entry_x25 + 0xe8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t65;
  _cse41 = __entry_x25 + 0xf8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t62 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t62)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t62 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((t62 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((t62 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t62 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((t62 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((t62 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((t62 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t62 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t72;
  t73 = (*(uint64_t*)((uint64_t*)((t62 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t62 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t73;
  t74 = (*(uint64_t*)((uint64_t*)((t62 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t62 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t74;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t62;
  t75 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t10, t11);
  _cse42 = t66 + 0x10;
  t76 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %499 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%497)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003f0:
    // b64 @0x100003f0
    t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20))));
    // b67 @0x10000420
    t89 = (*(uint8_t*)((uint8_t*)(((t86 + t87) - 0x2))));
    // b70 @0x10000450
    // b73 @0x10000480
    t94 = (*(uint8_t*)((uint8_t*)((t82 + ((uint64_t)(t89) >> 0x2)))));
    // b76 @0x100004b0
    t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    (*(uint8_t*)((uint8_t*)((t99 - 0x3)))) = t94;
    // b79 @0x100004e0
    t101 = (*(uint8_t*)((uint8_t*)(((t86 + t87) - 0x2))));
    // b82 @0x10000510
    t104 = (*(uint8_t*)((uint8_t*)(((t86 + t87) - 0x1))));
    // b85 @0x10000540
    // b88 @0x10000570
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (uint64_t)(((uint32_t)(t104) >> 0x4)) & 0xffffffff;
    // b91 @0x100005a0
    // b94 @0x100005d0
    // b97 @0x10000600
    t107 = (*(uint8_t*)((uint8_t*)((t82 + ((uint64_t)((uint32_t)((((uint64_t)(((uint32_t)(t101) << 0x4)) & 0x30) | ((uint64_t)(((uint32_t)(t104) >> 0x4)) & 0xffffffff)))) & 0xffffffff)))));
    // b100 @0x10000630
    (*(uint8_t*)((uint8_t*)((t99 - 0x2)))) = t107;
    // b103 @0x10000660
    t108 = (*(uint8_t*)((uint8_t*)(((t86 + t87) - 0x1))));
    // b106 @0x10000690
    t110 = (*(uint8_t*)((uint8_t*)((t86 + t87))));
    // b109 @0x100006c0
    // b112 @0x100006f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)(t110) >> 0x6)) & 0xffffffff;
    // b115 @0x10000720
    // b118 @0x10000750
    // b120 @0x10000770
    t124 = (*(uint8_t*)((uint8_t*)((t82 + ((uint64_t)((uint32_t)((((uint64_t)(((uint32_t)(t108) << 0x2)) & 0x3c) | ((uint64_t)(((uint32_t)(t110) >> 0x6)) & 0xffffffff)))) & 0xffffffff)))));
    // b122 @0x10000790
    (*(uint8_t*)((uint8_t*)((t99 - 0x1)))) = t124;
    // b124 @0x100007b0
    t125 = (*(uint8_t*)((uint8_t*)((t86 + t87))));
    // b126 @0x100007d0
    // b128 @0x100007f0
    t126 = (*(uint8_t*)((uint8_t*)((t82 + ((uint64_t)(t125) & 0x3f)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t126;
    // b129 @0x10000800
    (*(uint8_t*)((uint8_t*)((t99 + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t126;
    // b130 @0x10000810
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t87 + 0x3;
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t99 + 0x4;
    // b132 @0x10000830
    _cse43 = (__entry_x25 + 0xc0);
    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)(_cse43))) + 0x4;
    // b133 @0x10000840
    if ((int64_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))))) <= (int64_t)((t87 + 0x3))) {
      // b134 @0x10000850
      t10 = 0x173;
      t11 = 0x2;
      goto L_0x100002e0;
    } else {
      // b135 @0x10000860
      continue;
    }
  }
}
